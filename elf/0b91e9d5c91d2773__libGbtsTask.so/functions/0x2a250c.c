// 功能：从输入缓冲区逐字段反序列化 CsrDspmOperatorDestroyCfm 消息。
// 名称：CsrDspmOperatorDestroyCfmDes
// 地址：0x2a250c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrDspmOperatorDestroyCfmDes(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_20;
  int local_1c;

  uVar3 = 0;
  local_1c = __stack_chk_guard;
  iVar1 = CsrPmemAlloc(0xc);
  local_20 = 0;
  CsrUint16Des(iVar1,param_1,&local_20);
  CsrUint16Des(iVar1 + 2,param_1,&local_20);
  CsrUint8Des(iVar1 + 4,param_1,&local_20);
  CsrUint8Des(iVar1 + 5,param_1,&local_20);
  *(undefined4 *)(iVar1 + 8) = 0;
  if (*(byte *)(iVar1 + 5) != 0) {
    iVar2 = CsrPmemAlloc((uint)*(byte *)(iVar1 + 5) << 1);
    *(int *)(iVar1 + 8) = iVar2;
    if (*(char *)(iVar1 + 5) != '\0') {
      while( true ) {
        CsrUint16Des(iVar2 + uVar3 * 2,param_1,&local_20);
        uVar3 = uVar3 + 1 & 0xffff;
        if (*(byte *)(iVar1 + 5) <= uVar3) break;
        iVar2 = *(int *)(iVar1 + 8);
      }
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}
