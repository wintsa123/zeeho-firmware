// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_rescale_q、avio_seek、av_log，使用字符串 "could not seek to frame %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007ac0c
// 地址：0x7ac0c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0007ac0c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int extraout_r1;
  int iVar2;
  uint *puVar3;

  iVar2 = **(int **)(param_1 + 0x1c);
  puVar3 = *(uint **)(param_1 + 0xc);
  if (*(int *)(iVar2 + 0x5c) == 0) {
    iVar2 = -1;
  }
  else {
    uVar1 = av_rescale_q(param_3,param_4,*(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(iVar2 + 0x2c)
                         ,*(undefined4 *)(iVar2 + 0x60),*(int *)(iVar2 + 0x5c));
    if (uVar1 < *puVar3) {
      avio_seek(*(undefined4 *)(param_1 + 0x10));
      iVar2 = extraout_r1 >> 0x1f;
    }
    else {
      av_log(param_1,0x10,"could not seek to frame %d\n",uVar1);
      iVar2 = -1;
    }
  }
  return iVar2;
}
