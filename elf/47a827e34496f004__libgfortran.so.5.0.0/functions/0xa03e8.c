// 功能：实现 _gfortran_concat_string：处理相关业务逻辑；调用 memcpy、memset，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_concat_string
// 地址：0xa03e8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_concat_string
               (uint param_1,void *param_2,uint param_3,void *param_4,size_t param_5,void *param_6)

{
  void *__dest;

  if (param_3 < param_1) {
    param_1 = param_1 - param_3;
    __dest = (void *)(param_3 + (int)param_2);
    memcpy(param_2,param_4,param_3);
    if (param_5 < param_1) {
      memcpy(__dest,param_6,param_5);
      memset((void *)((int)__dest + param_5),0x20,param_1 - param_5);
      return;
    }
    param_2 = __dest;
  }
  else {
    param_6 = param_4;
  }
  memcpy(param_2,param_6,param_1);
  return;
}
