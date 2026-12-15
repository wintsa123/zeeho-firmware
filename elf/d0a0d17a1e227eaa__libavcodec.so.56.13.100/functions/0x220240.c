// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、limit，使用字符串 "motion offset < 0 (%d) "，根据条件分支处理，返回处理结果。
// 名称：FUN_00220240
// 地址：0x220240
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00220240(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = param_1[0x40] - *param_2;
  if (iVar2 < 0) {
    av_log(*param_1,0x10,"motion offset < 0 (%d)\n");
    uVar1 = 0xbebbb1b7;
  }
  else if ((int)param_1[0x43] < iVar2) {
    av_log(*param_1,0x10,"motion offset above limit (%d >= %d)\n",iVar2,param_1[0x43]);
    uVar1 = 0xbebbb1b7;
  }
  else if (*(int *)param_1[0x35] == 0) {
    av_log(*param_1,0x10,"Invalid decode type, corrupted header?\n");
    uVar1 = 0xffffffea;
  }
  else {
    (*(code *)param_1[(uint)(param_1[0x39] == 0) * 4 + 1])
              (param_1[0x40],*(int *)param_1[0x35] + iVar2,param_2[8],8);
    uVar1 = 0;
  }
  return uVar1;
}
