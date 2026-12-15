// 功能：实现 av_reallocp_array：处理相关业务逻辑；调用 av_realloc_f，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_reallocp_array
// 地址：0x248a8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_reallocp_array(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = av_realloc_f(*param_1);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    return 0;
  }
  if (param_2 == 0 || param_3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffff4;
  }
  return uVar2;
}
