// 功能：实现 hashmapHash：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：hashmapHash
// 地址：0x42183b7c
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

int hashmapHash(byte *param_1,int param_2)

{
  byte *pbVar1;

  pbVar1 = param_1 + param_2;
  for (; param_1 != pbVar1; param_1 = param_1 + 1) {
    param_2 = param_2 * 0x1f + (uint)*param_1;
  }
  return param_2;
}
