// 功能：实现 CsrBtGattConnFsmBredrConnectReq：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtBdAddrEqZero、FUN_002d6578，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGattConnFsmBredrConnectReq
// 地址：0x2d7f44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmBredrConnectReq(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined2 local_26;
  int local_24;

  iVar5 = *param_1;
  iVar4 = *(int *)(iVar5 + 0xc);
  local_24 = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"%s","CsrBtGattConnFsmBredrConnectReq");
  }
  if ((((*(uint *)(iVar4 + 0x14) & 0xffffff7f) == 0) && (*(char *)(iVar4 + 8) == '\0')) &&
     (iVar1 = CsrBtBdAddrEqZero(iVar4 + 0xc), iVar1 == 0)) {
    uVar2 = *(undefined4 *)(iVar4 + 0x14);
    uVar3 = *(undefined4 *)(iVar4 + 4);
    *(undefined2 *)(param_2 + 0x18) = 0;
    *(undefined4 *)(param_2 + 0x1c) = uVar2;
    iVar1 = FUN_002d6578(iVar5,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc),
                         *(undefined4 *)(iVar4 + 0x10),uVar3,param_2,1,0,0,&local_26);
    CsrBtGattStdBtConnIdCfmSend
              (0x8026,*(undefined4 *)(iVar4 + 4),local_26,0x2e,*(undefined4 *)(param_2 + 0x20));
    if (iVar1 == 0x3fff) {
      CsrBtGattNewReqHandler
                (iVar5,*(undefined4 *)(iVar5 + 0xc),0x20000,*(undefined4 *)(iVar4 + 4),0x2d5411,0,0)
      ;
      *(undefined4 *)(iVar5 + 0xc) = 0;
    }
  }
  else {
    CsrBtGattStdBtConnIdCfmSend(0x8026,*(undefined4 *)(iVar4 + 4),1,0x2e,0);
    iVar1 = 9;
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}
