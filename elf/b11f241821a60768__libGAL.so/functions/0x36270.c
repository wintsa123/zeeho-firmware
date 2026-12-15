// 功能：实现 gcoOS_StrToFloat：处理相关业务逻辑；调用 strtod，读写参数对象字段，返回处理结果。
// 名称：gcoOS_StrToFloat
// 地址：0x36270
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_StrToFloat(char *param_1,float *param_2)

{
  double dVar1;

  dVar1 = strtod(param_1,(char **)0x0);
  *param_2 = (float)dVar1;
  return 0;
}
