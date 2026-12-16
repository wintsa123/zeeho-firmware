// 功能：实现 xmlStrchr：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：xmlStrchr
// 地址：0x6f71c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

byte * xmlStrchr(byte *param_1,uint param_2)

{
  byte *pbVar1;

  if (param_1 != (byte *)0x0) {
    pbVar1 = param_1;
    do {
      param_1 = pbVar1;
      if (*param_1 == 0) {
        return (byte *)0x0;
      }
      pbVar1 = param_1 + 1;
    } while (param_2 != *param_1);
  }
  return param_1;
}
