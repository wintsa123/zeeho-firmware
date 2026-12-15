// 功能：调用 memset 按字节填充内存。
// 名称：CsrBtPacResetRemoteAppHeaderPar
// 地址：0x151278
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001512a8) */

void CsrBtPacResetRemoteAppHeaderPar(int param_1)

{
  *(undefined2 *)(param_1 + 0x1a) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  memset((void *)(param_1 + 0x1d),0,0x30);
  return;
}
