// 功能：实现 CID_FsmConnectCfmAclError：初始化、分配或创建对象并建立所需关联；调用 L2CA_MapFixedCidCfm、CID_StandardDestroy、MCB_RetryCidFifoPush、CID_SendConnectCfm、ap_is_log_enable，使用字符串 "%s status0:0x%x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CID_FsmConnectCfmAclError
// 地址：0x26ecb8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmConnectCfmAclError(int param_1,short *param_2)

{
  short sVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar3 = __stack_chk_guard;
  sVar1 = *param_2;
  if (*(ushort *)(param_1 + 10) - 1 < 0x3f) {
    L2CA_MapFixedCidCfm(param_1,0,*(undefined2 *)(param_1 + 0x26),0x801);
    CID_StandardDestroy(param_1);
  }
  else {
    if ((sVar1 == 0x13 || sVar1 == 0x16) &&
       (*(ushort *)(param_1 + 10) == 0 && *(char *)(param_1 + 0x2e) != '\0')) {
      MCB_RetryCidFifoPush(*(undefined2 *)(param_1 + 8));
      CID_SendConnectCfm(param_1,0x818);
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"%s status0:0x%x","CID_FsmConnectCfmAclError",sVar1);
      }
      L2CA_ConnectReq(*(int *)(param_1 + 4) + -0x4c,*(short *)(*(int *)(param_1 + 0x20) + 6) + -1,
                      *(undefined2 *)(param_1 + 0x24),*(undefined2 *)(param_1 + 0x28),
                      *(undefined4 *)(param_1 + 0x18));
      *(undefined1 *)(param_1 + 0x31) = 1;
    }
    else {
      cVar2 = (char)sVar1;
      if (cVar2 == '\x05') {
        uVar5 = 3;
      }
      else {
        uVar5 = 0x801;
        if (cVar2 == '\x06') {
          uVar5 = 0x802;
        }
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"%s status1:0x%x result:0x%x",
                            "CID_FsmConnectCfmAclError",cVar2,uVar5);
      }
      CID_SendConnectCfm(param_1,uVar5);
    }
    CID_StandardDestroy(param_1);
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
