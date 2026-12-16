// 功能：实现 BTPhone_updateCievCallSetupStatusChange：设置、写入或发送数据；调用 __android_log_print、FUN_0003eb14、BTPhone_sm_do_sm，使用字符串 "%s "，并访问全局量 LAB_0003efda，根据条件分支处理。
// 名称：BTPhone_updateCievCallSetupStatusChange
// 地址：0x3ef08
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTPhone_updateCievCallSetupStatusChange(BTAddr_*, BTCievCallSetup_e) */

bool BTPhone_updateCievCallSetupStatusChange(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  btphone_sm_msg_t abStackY_a0 [128];

  uVar8 = param_1;
  iVar1 = param_2;
  __android_log_print(3,0,"%s\n","BTPhone_updateCievCallSetupStatusChange",param_1,param_2,param_3);
  iVar2 = FUN_0003eb14(param_1);
  if (iVar2 == 0) {
    __android_log_print(6,0,"pCtrl NULL\n");
    return true;
  }
  iVar3 = *(int *)(iVar2 + 0xc);
  iVar5 = *(int *)(iVar2 + 0x10);
  if (param_2 == 0) {
    if (iVar3 == 0) {
      uVar7 = iVar5 - 1;
      if (1 < uVar7) {
        if (iVar5 != 3) goto LAB_0003efda;
        *(undefined4 *)(iVar2 + 0xc) = 3;
      }
      *(undefined4 *)(iVar2 + 0x10) = 0;
LAB_0003625c:
      (**(code **)(*spbt::BlueToothOperationFactory::oper + 0x368))
                (spbt::BlueToothOperationFactory::oper,param_1);
      __android_log_print(3,0,"%s\n","BTPhone_updateCallState");
      iVar1 = FUN_0003eb14(param_1);
      if (iVar1 != 0) {
        BTPhone_sm_do_sm(abStackY_a0 + 0x90);
      }
      else {
        __android_log_print(6,0,"pCtrl NULL\n");
      }
      return iVar1 == 0;
    }
    uVar7 = iVar3 - 1;
    if (uVar7 < 2) {
      if ((iVar5 == 0) || (iVar5 - 3U < 2)) {
        uVar8 = 0;
        goto LAB_0003ef82;
      }
    }
    else {
      if ((iVar3 == 3) && (iVar5 == 0)) goto LAB_0003ef8c;
      if (iVar5 - 1U < 2) goto LAB_0003ef9c;
    }
  }
  else if (param_2 == 1) {
    if (iVar3 == 0) {
      if ((iVar5 != 0) && (1 < iVar5 - 3U)) {
        return false;
      }
      uVar8 = 1;
LAB_0003ef82:
      *(undefined4 *)(iVar2 + 0xc) = uVar8;
      goto LAB_0003625c;
    }
    uVar7 = iVar3 - 3;
    if (uVar7 < 2) {
      if (iVar5 != 0) {
        return false;
      }
LAB_0003ef9c:
      *(int *)(iVar2 + 0x10) = param_2;
      goto LAB_0003625c;
    }
  }
  else {
    uVar7 = param_2 - 2;
    if (1 < uVar7) {
      __android_log_print(6,0,"%s unexpect value:%d\n","BTPhone_updateCievCallSetupStatusChange",
                          param_2,iVar1,param_3);
      return true;
    }
    if (iVar3 == 0) {
      if ((iVar5 == 0) || (iVar5 - 3U < 2)) {
        uVar8 = 2;
        goto LAB_0003ef82;
      }
    }
    else if (iVar3 == 2) {
      if (iVar5 == 0) {
LAB_0003ef8c:
        uVar4 = 3;
        pcVar6 = "No status change\n";
        goto LAB_0003efe2;
      }
    }
    else {
      uVar7 = iVar3 - 3;
      if (uVar7 < 2) {
        if (iVar5 == 0) {
          *(undefined4 *)(iVar2 + 0x10) = 2;
          goto LAB_0003625c;
        }
        if (iVar5 == 2) goto LAB_0003ef8c;
      }
    }
  }
LAB_0003efda:
  uVar4 = 5;
  pcVar6 = "unexpected case!!\n";
LAB_0003efe2:
  __android_log_print(uVar4,0,pcVar6,uVar7,uVar8,iVar1,param_3);
  return false;
}
