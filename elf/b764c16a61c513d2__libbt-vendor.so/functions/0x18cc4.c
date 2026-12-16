// 功能：将调用转交给 ListAdd。
// 名称：ListAddToTail
// 地址：0x18cc4
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void ListAddToTail(undefined4 param_1,int param_2)

{
  ListAdd(param_1,*(undefined4 *)(param_2 + 4),param_2);
  return;
}
