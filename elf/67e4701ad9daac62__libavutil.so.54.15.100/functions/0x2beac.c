// 功能：实现 av_mul_q：处理相关业务逻辑；调用 av_reduce，读写参数对象字段，返回处理结果。
// 名称：av_mul_q
// 地址：0x2beac
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int * av_mul_q(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int local_30;
  int local_2c [2];

  local_30 = param_2;
  local_2c[0] = param_3;
  av_reduce(&local_30,local_2c,(int)((longlong)param_2 * (longlong)param_4),
            (int)((ulonglong)((longlong)param_2 * (longlong)param_4) >> 0x20),
            (longlong)param_3 * (longlong)param_5,0x7fffffff,0);
  *param_1 = local_30;
  param_1[1] = local_2c[0];
  return param_1;
}
