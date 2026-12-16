// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_memdup、av_freep、FUN_0003f470、FUN_0003f720，操作全局量 LAB_0003a036、LAB_0003a052，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00039f84
// 地址：0x39f84
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00039f84(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *local_24;
  int *local_20;
  int *local_1c;

  piVar1 = (int *)av_memdup(param_1,0x10);
  local_1c = piVar1;
  if (piVar1 != (int *)0x0) {
    piVar1[2] = 0;
    piVar1[3] = 0;
    iVar2 = av_memdup(piVar1[1],*piVar1 << 2);
    piVar1[1] = iVar2;
    if ((local_1c[1] == 0) && (*(int *)(param_1 + 4) != 0)) {
      av_freep(&local_1c);
    }
  }
  local_24 = local_1c;
  local_20 = (int *)av_memdup(param_2,0x10);
  local_1c = local_20;
  if (local_20 == (int *)0x0) {
    if (local_24 == (int *)0x0) goto LAB_0003a036;
LAB_0003a052:
    local_20 = local_1c;
    av_freep(local_24 + 1);
  }
  else {
    local_20[2] = 0;
    local_20[3] = 0;
    iVar2 = av_memdup(local_20[1],*local_20 << 2);
    local_20[1] = iVar2;
    if ((local_1c[1] == 0) && (*(int *)(param_2 + 4) != 0)) {
      av_freep(&local_1c);
    }
    local_20 = local_1c;
    if (local_1c != (int *)0x0 && local_24 != (int *)0x0) {
      if (param_4 == 0) {
        local_1c = (int *)FUN_0003f470(local_24,local_1c,param_3);
      }
      else {
        local_1c = (int *)FUN_0003f720();
      }
      if (local_1c != (int *)0x0) {
        av_freep(local_1c + 1);
        av_freep(local_1c + 3);
        av_freep(&local_1c);
        return 1;
      }
      av_freep(local_24 + 1);
      av_freep(local_20 + 1);
      goto LAB_0003a036;
    }
    if (local_24 != (int *)0x0) goto LAB_0003a052;
  }
  if (local_20 != (int *)0x0) {
    av_freep(local_20 + 1);
  }
LAB_0003a036:
  av_freep(&local_24);
  av_freep(&local_20);
  return 0;
}
