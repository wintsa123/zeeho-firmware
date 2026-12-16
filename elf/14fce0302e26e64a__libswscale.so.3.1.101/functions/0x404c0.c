// 功能：实现 sws_allocVec：初始化、分配或创建对象并建立所需关联；调用 av_malloc、av_freep，根据条件分支处理，返回处理结果。
// 名称：sws_allocVec
// 地址：0x404c0
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

int * sws_allocVec(int param_1)

{
  int *piVar1;
  int iVar2;
  int *local_14 [2];

  if (0xffffffe < param_1 - 1U) {
    return (int *)0x0;
  }
  piVar1 = (int *)av_malloc(8);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar1[1] = param_1;
  local_14[0] = piVar1;
  iVar2 = av_malloc(param_1 << 3);
  *piVar1 = iVar2;
  if (*local_14[0] == 0) {
    av_freep(local_14);
    return local_14[0];
  }
  return local_14[0];
}
