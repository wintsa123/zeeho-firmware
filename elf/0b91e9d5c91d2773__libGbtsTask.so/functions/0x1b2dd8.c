// 功能：实现 CsrBtCmReturnConnIdServerStruct：处理相关业务逻辑；调用 block，读写参数对象字段。
// 名称：CsrBtCmReturnConnIdServerStruct
// 地址：0x1b2dd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001b2df8) */

void CsrBtCmReturnConnIdServerStruct(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + 1) = param_3;
  *param_1 = param_2;
  return;
}
