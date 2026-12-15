// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_feof、avio_seek、avio_rl32、avio_rb32、FUN_000ad2d8，使用字符串 "unknown chunk %x "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00029a24
// 地址：0x29a24
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00029a24(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r1;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;

  iVar1 = avio_feof(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    uVar5 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
    iVar2 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
    uVar3 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
    iVar4 = *(int *)(*(int *)(**(int **)(param_1 + 0x1c) + 8) + 0x1a0);
    uVar6 = FUN_000ad2d8(0x7fffffff,iVar4);
    if ((uint)uVar6 < uVar3) {
      iVar1 = -0x41444e49;
    }
    else {
      iVar1 = avio_skip(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar6 >> 0x20),0x18,0);
      if (-1 < iVar1) {
        iVar4 = uVar3 * iVar4;
        if (iVar2 == 0x4b434c42) {
          iVar1 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,iVar4);
          *(undefined4 *)(param_2 + 0x20) = 0;
          *(undefined8 *)(param_2 + 0x40) = uVar5;
        }
        else {
          av_log(param_1,0x10,"unknown chunk %x\n",iVar2);
          avio_skip(*(undefined4 *)(param_1 + 0x10),extraout_r1,iVar4,0);
          iVar1 = -0x41444e49;
        }
      }
    }
  }
  else {
    iVar1 = -0x20464f45;
  }
  return iVar1;
}
