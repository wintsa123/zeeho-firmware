// 功能：swap::C_to_F()：摄氏度转华氏度，按 1.8*C 加 32 计算，余数部分四舍五入（>=5 进 1）。
// 名称：C_to_F
// 地址：0x3f0b8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* swap::C_to_F(int) */

undefined8 swap::C_to_F(int param_1)

{
  int iVar1;

  iVar1 = (param_1 * 0x12) / 10;
  if ((param_1 * 0x12) % 10 < 5) {
    iVar1 = iVar1 + 0x20;
  }
  else {
    iVar1 = iVar1 + 0x21;
  }
  return CONCAT44(param_1 * 0x3333333e,iVar1);
}
