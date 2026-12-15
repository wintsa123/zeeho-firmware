// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_new_packet、FUN_00062ef4、avio_seek、av_free_packet、memcpy，操作全局量 LAB_00064ae0、LAB_00064ca2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00064a7c
// 地址：0x64a7c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00064a7c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  void *extraout_r1;
  int iVar3;
  int extraout_r1_00;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  void *local_38;
  undefined1 auStack_34 [3];
  byte local_31;
  char local_30;
  byte local_2f;
  uint local_2e;
  byte local_2a;
  byte local_29;

  iVar8 = *(int *)(param_1 + 0xc);
  iVar1 = av_new_packet(param_2,0xbc);
  if (iVar1 < 0) {
    return -0xc;
  }
  iVar1 = FUN_00062ef4(param_1,*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(iVar8 + 8),&local_38)
  ;
  uVar13 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
  *(undefined8 *)(param_2 + 0x40) = uVar13;
  if (iVar1 < 0) {
    av_free_packet(param_2);
    return iVar1;
  }
  if (*(void **)(param_2 + 0x18) != local_38) {
    memcpy(*(void **)(param_2 + 0x18),local_38,*(size_t *)(iVar8 + 8));
    local_38 = extraout_r1;
  }
  iVar1 = *(int *)(iVar8 + 8) + -0xbc;
  if (iVar1 < 1) {
    iVar1 = *(int *)(iVar8 + 0x2c);
  }
  else {
    avio_skip(*(undefined4 *)(param_1 + 0x10),local_38,iVar1,iVar1 >> 0x1f);
    iVar1 = *(int *)(iVar8 + 0x2c);
  }
  if (iVar1 == 0) goto LAB_00064ae0;
  iVar1 = *(int *)(param_2 + 0x18);
  if (((int)((uint)*(byte *)(iVar1 + 3) << 0x1a) < 0) && (*(byte *)(iVar1 + 4) != 0)) {
    uVar6 = ((*(byte *)(iVar1 + 5) ^ 0x10) & 0x1f) >> 4;
    if (*(byte *)(iVar1 + 4) < 7) {
      uVar6 = 1;
    }
    if (uVar6 != 0) goto LAB_00064ca2;
    uVar6 = *(uint *)(iVar1 + 6);
    uVar11 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
             uVar6 >> 0x18;
    uVar6 = (uint)(*(byte *)(iVar1 + 10) >> 7);
    uVar9 = (*(byte *)(iVar1 + 10) & 1) << 8 | (uint)*(byte *)(iVar1 + 0xb);
    uVar12 = uVar11 * 2 | uVar6;
    uVar13 = avio_seek(*(undefined4 *)(param_1 + 0x10),uVar6,0,0,1);
    iVar3 = (int)((ulonglong)uVar13 >> 0x20);
    uVar6 = (uint)uVar13;
    iVar1 = 0;
    iVar7 = iVar3;
    do {
      uVar4 = *(int *)(iVar8 + 8) * iVar1;
      avio_seek(*(undefined4 *)(param_1 + 0x10),iVar7,uVar6 + uVar4,
                iVar3 + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar6,uVar4),0);
      avio_read(*(undefined4 *)(param_1 + 0x10),auStack_34,0xc);
      if ((((int)((uint)local_31 << 0x1a) < 0) && ((byte)(local_30 - 7U) < 0xf9)) &&
         ((int)((uint)local_2f << 0x1b) < 0)) {
        uVar4 = local_2e << 0x18 | (local_2e >> 8 & 0xff) << 0x10 | (local_2e >> 0x10 & 0xff) << 8 |
                local_2e >> 0x18;
        uVar5 = uVar4 * 2 | (uint)(local_2a >> 7);
        uVar10 = uVar5 - uVar12;
        iVar7 = (((uint)CARRY4(uVar4,uVar4) - (uint)CARRY4(uVar11,uVar11)) - (uint)(uVar5 < uVar12))
                * 5 + (uint)CARRY4(uVar10,uVar10) * 2 + (uint)CARRY4(uVar10 * 2,uVar10 * 2) +
                (uint)CARRY4(uVar10 * 4,uVar10);
        uVar4 = ((local_2a & 1) << 8 | (uint)local_29) - uVar9;
        uVar2 = FUN_000adb1c(uVar10 * 300 + uVar4,
                             ((((iVar7 * 0x10 | uVar10 * 5 >> 0x1c) - iVar7) -
                              (uint)(uVar10 * 0x50 < uVar10 * 5)) * 2 +
                             (uint)CARRY4(uVar10 * 0x4b,uVar10 * 0x4b)) * 2 +
                             (uint)CARRY4(uVar10 * 0x96,uVar10 * 0x96) +
                             ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar10 * 300,uVar4),iVar1 + 1,
                             iVar1 + 1 >> 0x1f);
        *(undefined4 *)(iVar8 + 0x40) = uVar2;
        break;
      }
      iVar1 = iVar1 + 1;
      iVar7 = extraout_r1_00;
    } while (iVar1 != 0x2b9);
    avio_seek(*(undefined4 *)(param_1 + 0x10),0,uVar6,iVar3,0);
    iVar1 = (uint)CARRY4(uVar11,uVar11) * 5 + (uint)CARRY4(uVar12,uVar12) * 2 +
            (uint)CARRY4(uVar12 * 2,uVar12 * 2) + (uint)CARRY4(uVar12,uVar12 * 4);
    uVar6 = uVar12 * 300 + uVar9;
    iVar1 = ((((iVar1 * 0x10 | uVar12 * 5 >> 0x1c) - iVar1) - (uint)(uVar12 * 0x50 < uVar12 * 5)) *
             2 + (uint)CARRY4(uVar12 * 0x4b,uVar12 * 0x4b)) * 2 +
            (uint)CARRY4(uVar12 * 0x96,uVar12 * 0x96) + (uint)CARRY4(uVar12 * 300,uVar9);
  }
  else {
LAB_00064ca2:
    uVar6 = *(uint *)(iVar8 + 0x38);
    iVar1 = *(int *)(iVar8 + 0x3c);
  }
  uVar9 = *(uint *)(iVar8 + 0x40);
  *(uint *)(param_2 + 8) = uVar6;
  *(int *)(param_2 + 0xc) = iVar1;
  *(uint *)(param_2 + 0x30) = uVar9;
  *(uint *)(iVar8 + 0x38) = uVar6 + uVar9;
  *(uint *)(iVar8 + 0x3c) = iVar1 + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar6,uVar9);
LAB_00064ae0:
  *(undefined4 *)(param_2 + 0x20) = 0;
  return 0;
}
