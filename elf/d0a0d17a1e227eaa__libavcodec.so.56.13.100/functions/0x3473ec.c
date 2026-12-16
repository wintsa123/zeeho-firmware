// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "bfraction invalid "，并访问全局量 DAT_00b19fc8，根据条件分支处理。
// 名称：FUN_003473ec
// 地址：0x3473ec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_003473ec(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = param_2[2];
  uVar2 = *(uint *)(*param_2 + (uVar4 >> 3));
  uVar3 = ((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
           uVar2 >> 0x18) << (uVar4 & 7)) >> 0x19;
  sVar1 = *(short *)(DAT_00b19fc8 + uVar3 * 4);
  uVar2 = (uint)(int)sVar1 >> 0x1f;
  if ((int)sVar1 == 0x15) {
    uVar2 = 1;
  }
  uVar4 = (int)*(short *)(DAT_00b19fc8 + uVar3 * 4 + 2) + uVar4;
  uVar3 = param_2[4];
  if (uVar4 <= (uint)param_2[4]) {
    uVar3 = uVar4;
  }
  param_2[2] = uVar3;
  if (uVar2 == 0) {
    *(byte *)(param_1 + 0x2da4) = (byte)sVar1;
    *(undefined2 *)(param_1 + 0x1fd6) = *(undefined2 *)(&DAT_00572180 + (uint)(byte)sVar1 * 2);
    return 0;
  }
  av_log(*(undefined4 *)(param_1 + 0x254),0x10,"bfraction invalid\n",uVar4,param_4);
  return 0xbebbb1b7;
}
