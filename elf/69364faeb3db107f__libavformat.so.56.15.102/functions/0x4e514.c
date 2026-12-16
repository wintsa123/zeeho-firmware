// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、avio_feof、avio_rl32、avio_skip、av_get_packet，操作全局量 LAB_0004e57e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004e514
// 地址：0x4e514
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0004e514(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined8 uVar9;

  uVar8 = avio_seek(*(undefined4 *)(param_1 + 0x10),param_2,0,0,1);
  while( true ) {
    iVar1 = avio_feof(*(undefined4 *)(param_1 + 0x10));
    if (iVar1 != 0) {
      return -0x20464f45;
    }
    iVar1 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
    uVar9 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
    uVar2 = (uint)uVar9;
    uVar5 = uVar2 + 1;
    if (uVar5 == 0) {
      return -0x20464f45;
    }
    if (iVar1 == 0x62773130) break;
    uVar6 = 0;
    uVar5 = uVar2;
    if (iVar1 == 0x63643030) goto LAB_0004e57e;
    iVar1 = avio_skip(*(undefined4 *)(param_1 + 0x10));
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  uVar6 = 1;
LAB_0004e57e:
  if (uVar2 < 8) {
    return -0x41444e49;
  }
  uVar3 = avio_rl32(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar9 >> 0x20),uVar5);
  iVar1 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
  iVar4 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,uVar2 - 8);
  uVar5 = iVar1 << 0x13;
  bVar7 = (int)uVar5 < 0;
  *(undefined4 *)(param_2 + 0x20) = uVar6;
  if (bVar7) {
    uVar5 = *(uint *)(param_2 + 0x24);
  }
  *(undefined4 *)(param_2 + 8) = uVar3;
  *(undefined8 *)(param_2 + 0x40) = uVar8;
  if (bVar7) {
    *(uint *)(param_2 + 0x24) = uVar5 | 1;
  }
  *(undefined4 *)(param_2 + 0xc) = 0;
  return iVar4;
}
