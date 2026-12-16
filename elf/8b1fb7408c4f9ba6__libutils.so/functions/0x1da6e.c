// 功能：实现 strnlen16：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：strnlen16
// 地址：0x1da6e
// 组件：libutils.so
// 反编译器：Ghidra 12.2

int strnlen16(short *param_1,int param_2)

{
  short *psVar1;

  psVar1 = param_1;
  while ((param_2 != 0 && (*psVar1 != 0))) {
    param_2 = param_2 + -1;
    psVar1 = psVar1 + 1;
  }
  return (int)psVar1 - (int)param_1 >> 1;
}
