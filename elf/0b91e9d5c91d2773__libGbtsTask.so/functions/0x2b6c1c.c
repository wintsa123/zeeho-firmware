// 功能：实现 CsrUint16Des：处理相关业务逻辑；调用 block，读写参数对象字段。
// 名称：CsrUint16Des
// 地址：0x2b6c1c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b6c4a) */

void CsrUint16Des(undefined2 *param_1,int param_2,int *param_3)

{
  int iVar1;

  iVar1 = *param_3;
  *param_1 = CONCAT11(*(undefined1 *)(param_2 + iVar1 + 1),*(undefined1 *)(param_2 + iVar1));
  *param_3 = iVar1 + 2;
  return;
}
