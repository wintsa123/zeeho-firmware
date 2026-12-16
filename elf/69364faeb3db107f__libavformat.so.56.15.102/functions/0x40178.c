// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rl32、av_add_index_entry、av_log、u、VectorShiftRight，使用字符串 "too many index entries %u (%x) "，并访问全局量 LAB_00040256，根据条件分支处理。
// 名称：FUN_00040178
// 地址：0x40178
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00040178(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;

  uVar8 = param_2 - 8;
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  uVar1 = avio_rl32(uVar5);
  uVar11 = avio_rl32(uVar5);
  uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar4 = (uint)uVar11;
  if (((*(uint *)(param_1 + 0x43c) & 2) != 0) ||
     (*(undefined4 **)(param_1 + 0x1c) == (undefined4 *)0x0)) goto LAB_00040256;
  uVar6 = **(undefined4 **)(param_1 + 0x1c);
  if (uVar4 < 0x3e9) {
    if (uVar8 < uVar4 << 2) goto LAB_00040246;
    uVar8 = uVar8 + uVar4 * -4;
    av_add_index_entry(uVar6);
    uVar2 = extraout_r1;
    if (uVar4 == 0) goto LAB_00040256;
  }
  else {
    av_log(param_1,0x10,"too many index entries %u (%x)\n",uVar4,uVar4);
    if (uVar8 < 4000) {
LAB_00040246:
      av_log(param_1,0x10,"invalid index length\n");
      uVar2 = extraout_r1_01;
      goto LAB_00040256;
    }
    uVar8 = param_2 - 0xfa8;
    uVar4 = 1000;
    av_add_index_entry(uVar6);
  }
  uVar11 = VectorShiftRight(CONCAT44(uVar1,uVar1),0x20);
  uVar3 = 0;
  uVar7 = 1;
  iVar9 = 0;
  do {
    uVar12 = avio_rl32(uVar5);
    uVar3 = uVar3 + 1;
    bVar10 = CARRY4((uint)uVar11,uVar7);
    av_add_index_entry(uVar6,(int)((ulonglong)uVar12 >> 0x20),(uint)uVar12 << 10,
                       (uint)uVar12 >> 0x16,uVar7,iVar9,0,0,0);
    uVar7 = (uint)uVar11 + uVar7;
    iVar9 = (int)((ulonglong)uVar11 >> 0x20) + iVar9 + (uint)bVar10;
  } while (uVar3 < uVar4);
  uVar2 = extraout_r1_00;
LAB_00040256:
  avio_skip(uVar5,uVar2,uVar8,(int)uVar8 >> 0x1f);
  return;
}
