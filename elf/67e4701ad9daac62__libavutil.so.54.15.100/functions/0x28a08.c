// 功能：实现 av_opt_ptr：处理相关业务逻辑；调用 av_opt_find2，根据条件分支处理，返回处理结果。
// 名称：av_opt_ptr
// 地址：0x28a08
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_opt_ptr(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;

  local_c = param_1;
  iVar1 = av_opt_find2(&local_c,param_3,0,0,2,0);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 8) + param_2;
  }
  return iVar2;
}
