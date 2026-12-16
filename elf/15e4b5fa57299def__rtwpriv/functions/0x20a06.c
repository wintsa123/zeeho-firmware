// 功能：将 param_3 写入 param_1 偏移 param_2 处的字段。
// 名称：FUN_00020a06
// 地址：0x20a06
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00020a06(int param_1,int param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + param_2) = param_3;
  return;
}
