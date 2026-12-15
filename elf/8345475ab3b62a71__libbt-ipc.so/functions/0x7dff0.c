// 功能：反量化单个 SBC 码字：按分配位数从 dequant 表取值，结合 scale factor 移位并四舍五入得到频域样本。
// 名称：OI_SBC_Dequant
// 地址：0x7dff0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int OI_SBC_Dequant(int param_1,int param_2,uint param_3)

{
  int iVar1;

  if (param_3 < 2) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 * 2 * *(int *)(dequant_long_scaled + param_3 * 4) +
            *(int *)(dequant_long_scaled + param_3 * 4) + -0x5cbda342 >> (0xfU - param_2 & 0xff);
  }
  return iVar1;
}
