// 功能：实现 ft_highpow2：处理相关业务逻辑；包含循环遍历，返回处理结果。
// 名称：ft_highpow2
// 地址：0x1d5c0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint ft_highpow2(uint param_1)

{
  uint uVar1;

  do {
    uVar1 = param_1;
    param_1 = uVar1 & uVar1 - 1;
  } while (param_1 != 0);
  return uVar1;
}
