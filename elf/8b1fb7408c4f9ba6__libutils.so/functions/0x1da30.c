// 功能：实现 strcpy16：处理相关业务逻辑；包含循环遍历，读写参数对象字段。
// 名称：strcpy16
// 地址：0x1da30
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void strcpy16(short *param_1,short *param_2)

{
  short sVar1;

  do {
    sVar1 = *param_2;
    *param_1 = sVar1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  } while (sVar1 != 0);
  return;
}
