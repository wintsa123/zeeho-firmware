// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_seek、avio_feof、avio_r8、av_new_packet、VectorShiftRight，操作全局量 DAT_000ae16c、DAT_000ae17c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024318
// 地址：0x24318
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00024318(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined8 uVar13;

  iVar11 = *(int *)(**(int **)(param_1 + 0x1c) + 8);
  uVar13 = avio_seek(*(undefined4 *)(param_1 + 0x10),**(int **)(param_1 + 0x1c),0,0,1);
  puVar9 = *(uint **)(param_1 + 0xc);
  iVar1 = avio_feof(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    uVar2 = avio_r8(*(undefined4 *)(param_1 + 0x10));
    iVar1 = *(int *)(iVar11 + 0x30);
    uVar4 = (uVar2 & 0x7f) >> 3;
    if (iVar1 == 0x12000) {
      uVar4 = (byte)(&DAT_000ae16c)[uVar4] + 1;
    }
    else {
      if (iVar1 != 0x12001) {
        return 0xfffffffb;
      }
      uVar4 = (uint)(byte)(&DAT_000ae17c)[uVar4];
      if (uVar4 == 0) {
        return 0xfffffffb;
      }
    }
    iVar1 = av_new_packet(param_2,uVar4);
    if (iVar1 == 0) {
      uVar5 = *puVar9;
      uVar7 = puVar9[1];
      VectorShiftRight(CONCAT44(uVar4,uVar4),0x20);
      bVar12 = 0xfffffffe < uVar7;
      if (uVar7 == 0xffffffff) {
        bVar12 = ~uVar4 <= uVar5;
      }
      if (!bVar12) {
        uVar6 = puVar9[2];
        iVar1 = **(int **)(param_1 + 0x1c);
        *puVar9 = uVar4 + uVar5;
        puVar9[1] = uVar7 + CARRY4(uVar4,uVar5);
        puVar9[2] = uVar6 + 1;
        puVar9[3] = puVar9[3] + (uint)(0xfffffffe < uVar6);
        iVar10 = *(int *)(iVar1 + 8);
        iVar1 = FUN_000adbbc();
        *(int *)(iVar10 + 0x48) = iVar1 * 400;
      }
      *(undefined4 *)(param_2 + 0x20) = 0;
      *(undefined8 *)(param_2 + 0x40) = uVar13;
      **(undefined1 **)(param_2 + 0x18) = (char)uVar2;
      uVar3 = *(undefined4 *)(param_1 + 0x10);
      if (*(int *)(iVar11 + 0x30) == 0x12000) {
        uVar8 = 0xa0;
      }
      else {
        uVar8 = 0x140;
      }
      *(undefined4 *)(param_2 + 0x30) = uVar8;
      iVar1 = avio_read(uVar3,*(int *)(param_2 + 0x18) + 1,uVar4 - 1);
      if (uVar4 - 1 == iVar1) {
        return 0;
      }
      av_free_packet(param_2);
      return 0xfffffffb;
    }
  }
  return 0xfffffffb;
}
