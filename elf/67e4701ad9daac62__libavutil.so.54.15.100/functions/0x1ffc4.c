// 功能：实现 av_fifo_grow：处理相关业务逻辑；调用 av_fifo_size、CARRY4、av_fifo_realloc2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_fifo_grow
// 地址：0x1ffc4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_fifo_grow(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar4 = param_1[3];
  iVar5 = *param_1;
  uVar1 = av_fifo_size();
  if (CARRY4(uVar1,param_2)) {
    return 0xffffffea;
  }
  iVar2 = av_fifo_size(param_1);
  param_2 = param_2 + iVar2;
  if (param_2 <= (uint)(iVar4 - iVar5)) {
    return 0;
  }
  uVar1 = param_2 * 2;
  if (param_2 * 2 < param_2) {
    uVar1 = param_2;
  }
  uVar3 = av_fifo_realloc2(param_1,uVar1);
  return uVar3;
}
