// 功能：实现 BTPhone_updateCievCallStatusChange：设置、写入或发送数据；调用 __android_log_print、FUN_0003eb14、BTPhone_sm_do_sm，使用字符串 "%s "，并访问全局量 LAB_0003eebe，根据条件分支处理。
// 名称：BTPhone_updateCievCallStatusChange
// 地址：0x3edfc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTPhone_updateCievCallStatusChange(BTAddr_*, BTCievCall_e) */

bool BTPhone_updateCievCallStatusChange(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  btphone_sm_msg_t abStackY_a0 [128];

  iVar1 = param_2;
  __android_log_print(3,0,"%s\n","BTPhone_updateCievCallStatusChange",param_1,param_2,param_3);
  iVar2 = FUN_0003eb14(param_1);
  if (iVar2 == 0) {
    __android_log_print(6,0,"pCtrl NULL\n");
    return true;
  }
  iVar3 = *(int *)(iVar2 + 0xc);
  uVar4 = *(uint *)(iVar2 + 0x10);
  if (param_2 == 0) {
    if (iVar3 == 0) {
      if (1 < uVar4 - 3) goto LAB_0003eebe;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      goto LAB_0003625c;
    }
    if ((iVar3 == 1) || (iVar3 == 2)) {
      if (1 < uVar4 - 3) goto LAB_0003eebe;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      goto LAB_0003ee58;
    }
    if (iVar3 == 3) {
      if (2 < uVar4) {
        if (uVar4 != 4) goto LAB_0003eebe;
LAB_0003ee82:
        *(undefined4 *)(iVar2 + 0xc) = 0;
        *(undefined4 *)(iVar2 + 0x10) = 0;
        goto LAB_0003625c;
      }
    }
    else {
      if (iVar3 != 4) {
        return false;
      }
      if (2 < uVar4) {
        if (1 < uVar4 - 3) {
          return false;
        }
        goto LAB_0003ee82;
      }
    }
    *(undefined4 *)(iVar2 + 0xc) = 0;
    if (uVar4 == 0) goto LAB_0003625c;
  }
  else {
    if (param_2 != 1) {
      __android_log_print(6,0,"%s unexpect value:%d\n","BTPhone_updateCievCallStatusChange",param_2,
                          iVar1,param_3);
      return true;
    }
    if (iVar3 == 0) {
      if (uVar4 != 0) {
        if (1 < uVar4 - 1) goto LAB_0003eebe;
        *(undefined4 *)(iVar2 + 0x10) = 3;
        goto LAB_0003ee58;
      }
    }
    else {
      if ((iVar3 != 1) && (iVar3 != 2)) {
        if (1 < iVar3 - 3U) {
          return false;
        }
LAB_0003eebe:
        __android_log_print(5,0,"unexpected case!!\n");
        return false;
      }
      if (uVar4 != 0) goto LAB_0003eebe;
    }
    *(undefined4 *)(iVar2 + 0xc) = 3;
  }
LAB_0003ee58:
  (**(code **)(*spbt::BlueToothOperationFactory::oper + 0x368))
            (spbt::BlueToothOperationFactory::oper,param_1);
LAB_0003625c:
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
