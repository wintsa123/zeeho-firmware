// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、SBORROW4、av_get_packet，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000abf5c
// 地址：0xabf5c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000abf5c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;

  iVar5 = **(int **)(param_1 + 0x1c);
  uVar3 = **(uint **)(param_1 + 0xc);
  uVar4 = (*(uint **)(param_1 + 0xc))[1];
  uVar6 = avio_seek(*(undefined4 *)(param_1 + 0x10),param_2,0,0,1);
  uVar1 = uVar3 - (uint)uVar6;
  iVar2 = (uVar4 - (int)((ulonglong)uVar6 >> 0x20)) - (uint)(uVar3 < (uint)uVar6);
  if (iVar2 < (int)(uint)(uVar1 == 0)) {
    iVar2 = -0x20464f45;
  }
  else {
    uVar3 = *(uint *)(*(int *)(iVar5 + 8) + 0x1b0);
    if ((int)uVar3 < 2) {
      uVar3 = 0x8b6;
    }
    iVar5 = (int)uVar3 >> 0x1f;
    if ((int)((iVar2 - iVar5) - (uint)(uVar1 < uVar3)) < 0 !=
        (SBORROW4(iVar2,iVar5) != SBORROW4(iVar2 - iVar5,(uint)(uVar1 < uVar3)))) {
      uVar3 = uVar1;
    }
    iVar2 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,uVar3);
    if (-1 < iVar2) {
      *(undefined4 *)(param_2 + 0x20) = 0;
    }
  }
  return iVar2;
}
