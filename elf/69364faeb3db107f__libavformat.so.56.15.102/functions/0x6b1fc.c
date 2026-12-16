// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_find_nearest_q_idx、av_sub_q、av_log，使用字符串 "%d/%d input time base matched %d/%d container…"，并访问全局量 DAT_000be774，根据条件分支处理。
// 名称：FUN_0006b1fc
// 地址：0x6b1fc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined * FUN_0006b1fc(undefined4 param_1,int param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint local_28;
  uint local_24;

  iVar2 = av_find_nearest_q_idx(param_2,param_3,&DAT_000be774);
  iVar4 = iVar2 * 8;
  av_sub_q(&local_28,param_2,param_3,*(undefined4 *)(&DAT_000be774 + iVar4),
           *(undefined4 *)(&DAT_000be778 + iVar4));
  lVar1 = (longlong)(int)((local_28 ^ (int)local_28 >> 0x1f) - ((int)local_28 >> 0x1f)) * 1000;
  if (lVar1 == (int)local_24) {
    if (local_28 != 0 || local_24 != 0) {
      return (undefined *)0x0;
    }
  }
  else if (-1 < (int)((int)local_24 >> 0x1f ^
                     ((int)((ulonglong)lVar1 >> 0x20) - ((int)local_24 >> 0x1f)) -
                     (uint)((uint)lVar1 < local_24))) {
    return (undefined *)0x0;
  }
  iVar3 = *(int *)(&DAT_000be774 + iVar2 * 8);
  if (((longlong)iVar3 * (longlong)param_3 !=
       (longlong)param_2 * (longlong)*(int *)(&DAT_000be778 + iVar4)) ||
     ((param_3 == 0 || *(int *)(&DAT_000be778 + iVar4) == 0 &&
      ((iVar3 == 0 || param_2 == 0 || (param_2 >> 0x1f != iVar3 >> 0x1f)))))) {
    av_log(param_1,0x18,"%d/%d input time base matched %d/%d container time base\n",param_2,param_3,
           *(undefined4 *)(&DAT_000be7ac + iVar2 * 0x20),
           *(undefined4 *)(&DAT_000be7b0 + iVar2 * 0x20));
  }
  return &DAT_000be7ac + iVar2 * 0x20;
}
