// 功能：实现 odm_sign_conversion：转换、编码或序列化数据；根据条件分支处理，返回处理结果。
// 名称：odm_sign_conversion
// 地址：0xe84d0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint odm_sign_conversion(uint param_1,uint param_2)

{
  if ((param_1 >> (param_2 - 1 & 0xff) & 1) != 0) {
    param_1 = param_1 - (1 << (param_2 & 0xff));
  }
  return param_1;
}
