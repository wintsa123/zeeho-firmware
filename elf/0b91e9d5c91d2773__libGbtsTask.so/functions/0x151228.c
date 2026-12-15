// 功能：实现 CsrBtPacResetLocalAppHeaderPar：清理、释放相关资源或注销对象；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtPacResetLocalAppHeaderPar
// 地址：0x151228
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacResetLocalAppHeaderPar(int param_1)

{
  int iVar1;
  int iVar2;

  *(undefined2 *)(param_1 + 0x62) = 0xffff;
  *(undefined4 *)(param_1 + 0x50) = 0;
  iVar1 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 0x59) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined2 *)(param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0x66) = 0;
  *(undefined1 *)(param_1 + 0x67) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
