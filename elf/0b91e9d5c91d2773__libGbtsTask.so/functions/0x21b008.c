// 功能：实现 CsrBtGattScanReqSerFree：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtGattScanReqSerFree
// 地址：0x21b008
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattScanReqSerFree(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar2 = __stack_chk_guard;
  if (*(int *)(param_1 + 0xc) != 0) {
    CsrPmemFree();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 != 0) {
    if (*(char *)(param_1 + 0x10) != '\0') {
      uVar4 = 0;
      do {
        iVar1 = uVar4 * 8;
        uVar4 = uVar4 + 1 & 0xff;
        CsrPmemFree(*(undefined4 *)(iVar3 + iVar1 + 4));
        iVar3 = *(int *)(param_1 + 0x14);
      } while (uVar4 < *(byte *)(param_1 + 0x10));
    }
    CsrPmemFree();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
