// 功能：实现 CsrBtCmL2caDataStart：初始化、分配或创建对象并建立所需关联；调用 block、CsrBtCmL2caRestoreRxQueue，读写参数对象字段。
// 名称：CsrBtCmL2caDataStart
// 地址：0x1abf18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001abf3e) */

void CsrBtCmL2caDataStart(undefined4 param_1,int param_2)

{
  *(undefined2 *)(param_2 + 0x24) = 1;
  CsrBtCmL2caRestoreRxQueue();
  return;
}
