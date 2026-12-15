// 功能：实现 av_probe_input_format2：转换、编码或序列化数据；调用 av_probe_input_format3，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_probe_input_format2
// 地址：0x3e670
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 av_probe_input_format2(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int local_c;

  uVar1 = av_probe_input_format3(param_1,param_2,&local_c);
  if (*param_3 < local_c) {
    *param_3 = local_c;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
