// 功能：判断是否为 RtkInternalCommand。
// 名称：isRtkInternalCommand
// 地址：0x196b4
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

undefined4 isRtkInternalCommand(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0xfc6d || param_1 == 0xfc17) {
    uVar1 = 1;
  }
  else if (param_1 == 0xfc20 || param_1 == 0xfc61) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
