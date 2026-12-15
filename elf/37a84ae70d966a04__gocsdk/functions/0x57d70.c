// 功能：将 param_2 写入 param_1 偏移 0xdbfc 处的字段。
// 名称：FUN_00057d70
// 地址：0x57d70
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00057d70(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xdbfc) = param_2;
  return;
}
