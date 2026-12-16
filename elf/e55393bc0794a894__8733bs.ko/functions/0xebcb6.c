// 功能：实现 phydm_cnvrt_2_sign：转换、编码或序列化数据；根据条件分支处理，返回处理结果。
// 名称：phydm_cnvrt_2_sign
// 地址：0xebcb6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint phydm_cnvrt_2_sign(uint param_1,uint param_2)

{
  if ((param_2 < 0x20) && ((param_1 >> (param_2 - 1 & 0xff) & 1) != 0)) {
    param_1 = param_1 - (1 << (param_2 & 0xff));
  }
  return param_1;
}
