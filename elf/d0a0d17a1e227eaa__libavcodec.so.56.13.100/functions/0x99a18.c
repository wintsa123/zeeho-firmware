// 功能：实现 av_rdft_init：初始化、分配或创建对象并建立所需关联；调用 av_malloc、FUN_00047770、av_freep，根据条件分支处理，返回处理结果。
// 名称：av_rdft_init
// 地址：0x99a18
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int av_rdft_init(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int local_14 [2];

  local_14[0] = av_malloc(0x58);
  if ((local_14[0] == 0) || (iVar1 = FUN_00047770(local_14[0],param_1,param_2), iVar1 == 0)) {
    return local_14[0];
  }
  av_freep(local_14);
  return local_14[0];
}
