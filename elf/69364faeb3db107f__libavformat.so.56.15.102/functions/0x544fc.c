// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_index_search_timestamp、av_log、avio_seek、avio_skip、avio_rl32，使用字符串 "could not find index entry for frame %lld "，并访问全局量 LAB_0005463c，根据条件分支处理。
// 名称：FUN_000544fc
// 地址：0x544fc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000544fc(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;

  iVar8 = *(int *)(param_1 + 0xc);
  iVar9 = *(int *)(*(int *)(param_1 + 0x1c) + *(int *)(iVar8 + 0x19c) * 4);
  bVar10 = *(uint *)(iVar9 + 0x3c) <= *(uint *)(iVar8 + 0x1a4);
  if (*(uint *)(iVar8 + 0x1a4) == *(uint *)(iVar9 + 0x3c)) {
    bVar10 = *(uint *)(iVar9 + 0x38) <= *(uint *)(iVar8 + 0x1a0);
  }
  if (bVar10) {
    return -0x20464f45;
  }
  iVar1 = av_index_search_timestamp(iVar9);
  if (iVar1 < 0) {
    av_log(param_1,0x10,"could not find index entry for frame %lld\n",iVar1,
           *(undefined4 *)(iVar8 + 0x1a0),*(undefined4 *)(iVar8 + 0x1a4));
    return -5;
  }
  puVar4 = (undefined4 *)(iVar1 * 0x18 + *(int *)(iVar9 + 0x198));
  uVar6 = *(undefined4 *)(iVar8 + ((int)puVar4[4] >> 2) * 4);
  avio_seek(uVar6,(int)puVar4[4] >> 2,*puVar4,puVar4[1],0);
  avio_skip(uVar6,extraout_r1,4,0);
  uVar11 = avio_rl32(uVar6);
  uVar3 = (uint)uVar11;
  if (uVar3 < 0x10) {
LAB_0005463c:
    iVar9 = -0x41444e49;
  }
  else {
    avio_skip(uVar6,(int)((ulonglong)uVar11 >> 0x20),0xc,0);
    if (*(int *)(*(int *)(iVar9 + 8) + 8) == 0) {
      avio_skip(uVar6,extraout_r1_00,8,0);
    }
    uVar11 = avio_rl32(uVar6);
    uVar2 = (uint)uVar11;
    avio_skip(uVar6,(int)((ulonglong)uVar11 >> 0x20),uVar2,0);
    if ((*(uint *)(iVar8 + *(int *)(iVar9 + 4) * 4 + 0x194) & 0xc0) != 0) {
      return -0x45574150;
    }
    iVar9 = *(int *)(iVar9 + 8);
    if (*(int *)(iVar9 + 8) == 0) {
      iVar9 = av_get_packet(uVar6,param_2,
                            *(int *)(iVar9 + 0x318) *
                            *(int *)(iVar9 + 0x7c) * *(int *)(iVar9 + 0x78) + 7 >> 3);
    }
    else {
      if ((0xffffffe7 < uVar2) || (uVar3 < uVar2 + 0x18)) goto LAB_0005463c;
      iVar9 = av_get_packet(uVar6,param_2,(uVar3 - 0x18) - uVar2);
    }
    if (-1 < iVar9) {
      iVar7 = *(int *)(param_1 + 0x18);
      uVar3 = *(uint *)(iVar8 + 0x1a0);
      iVar5 = *(int *)(iVar8 + 0x1a4);
      iVar1 = *(int *)(iVar8 + 0x19c) + 1;
      *(int *)(param_2 + 0x20) = *(int *)(iVar8 + 0x19c);
      *(uint *)(param_2 + 8) = uVar3;
      *(int *)(param_2 + 0xc) = iVar5;
      *(int *)(iVar8 + 0x19c) = iVar1;
      iVar9 = 0;
      if (iVar1 == iVar7) {
        *(undefined4 *)(iVar8 + 0x19c) = 0;
        *(uint *)(iVar8 + 0x1a0) = uVar3 + 1;
        *(uint *)(iVar8 + 0x1a4) = iVar5 + (uint)(0xfffffffe < uVar3);
      }
    }
  }
  return iVar9;
}
