// 功能：实现 BN_is_odd：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。
// 名称：BN_is_odd
// 地址：0x909d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint BN_is_odd(undefined4 *param_1)

{
  uint uVar1;

  if ((int)param_1[1] < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)*param_1 & 1;
  }
  return uVar1;
}
