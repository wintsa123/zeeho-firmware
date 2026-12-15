// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、CARRY4、avio_seek、FUN_0006c5e8、av_log，使用字符串 "failed to read PartitionPack KLV "，并访问全局量 DAT_000bf990，根据条件分支处理。
// 名称：FUN_0006d278
// 地址：0x6d278
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0006d3da) */
/* WARNING: Removing unreachable block (ram,0x0006d404) */
/* WARNING: Removing unreachable block (ram,0x0006d420) */
/* WARNING: Removing unreachable block (ram,0x0006d422) */
/* WARNING: Removing unreachable block (ram,0x0006d424) */
/* WARNING: Removing unreachable block (ram,0x0006d430) */
/* WARNING: Removing unreachable block (ram,0x0006d516) */
/* WARNING: Removing unreachable block (ram,0x0006d46a) */
/* WARNING: Removing unreachable block (ram,0x0006d4cc) */
/* WARNING: Removing unreachable block (ram,0x0006d470) */
/* WARNING: Removing unreachable block (ram,0x0006d4d2) */
/* WARNING: Removing unreachable block (ram,0x0006d4e6) */
/* WARNING: Removing unreachable block (ram,0x0006d4f6) */
/* WARNING: Removing unreachable block (ram,0x0006d508) */
/* WARNING: Removing unreachable block (ram,0x0006d510) */
/* WARNING: Removing unreachable block (ram,0x0006d474) */
/* WARNING: Removing unreachable block (ram,0x0006d524) */
/* WARNING: Removing unreachable block (ram,0x0006d48c) */
/* WARNING: Removing unreachable block (ram,0x0006d4a2) */
/* WARNING: Removing unreachable block (ram,0x0006d4a4) */
/* WARNING: Removing unreachable block (ram,0x0006d534) */
/* WARNING: Removing unreachable block (ram,0x0006d4a6) */
/* WARNING: Removing unreachable block (ram,0x0006d4b8) */
/* WARNING: Removing unreachable block (ram,0x0006d4ba) */
/* WARNING: Removing unreachable block (ram,0x0006d4bc) */

int FUN_0006d278(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  bool bVar9;
  longlong lVar10;
  undefined8 uVar11;
  int local_70;
  int local_6c;
  int local_68;
  uint local_64;
  uint local_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int local_50;
  int iStack_4c;
  int iStack_48;
  uint uStack_44;
  uint local_40;
  int iStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;

  iVar5 = *(int *)(param_1 + 0x60);
  iVar6 = 0;
  if (iVar5 != 0) {
    uVar1 = *(uint *)(param_1 + 0x5c);
    uVar2 = *(int *)(iVar5 + 0x14) +
            ((int)uVar1 >> 0x1f) + (uint)CARRY4(*(uint *)(iVar5 + 0x10),uVar1);
    bVar9 = uVar2 <= *(uint *)(param_1 + 0x6c);
    if (*(uint *)(param_1 + 0x6c) == uVar2) {
      bVar9 = *(uint *)(iVar5 + 0x10) + uVar1 <= *(uint *)(param_1 + 0x68);
    }
    if (bVar9) {
      iVar6 = 0;
    }
    else {
      uVar1 = *(uint *)(iVar5 + 0x58);
      iVar5 = *(int *)(iVar5 + 0x5c);
      uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x10);
      avio_seek(uVar7);
      *(undefined4 *)(param_1 + 0x60) = 0;
      iVar6 = FUN_0006c5e8(&local_70,uVar7);
      if (iVar6 < 0) {
        av_log(*(undefined4 *)(param_1 + 0x1c),0x10,"failed to read PartitionPack KLV\n");
      }
      else {
        puVar3 = &DAT_000bf990;
        if ((((local_70 != 0x342b0e06) || (local_6c != 0x1010502)) || (local_68 != 0x102010d)) ||
           ((puVar3 = (undefined *)0x1, (local_64 & 0xff) != 1 ||
            (puVar3 = (undefined *)((local_64 >> 8 & 0xff) - 2), (undefined *)0x2 < puVar3)))) {
          av_log(*(undefined4 *)(param_1 + 0x1c),0x10,
                 "PreviousPartition @ %llx isn\'t a PartitionPack\n",puVar3,local_60,iStack_5c);
          return -0x41444e49;
        }
        iVar4 = (iStack_5c - iVar5) - (uint)(local_60 < uVar1);
        if (iVar4 < 0 ==
            (SBORROW4(iStack_5c,iVar5) != SBORROW4(iStack_5c - iVar5,(uint)(local_60 < uVar1)))) {
          iVar6 = -0x41444e49;
          av_log(*(undefined4 *)(param_1 + 0x1c),0x10,
                 "PreviousPartition for PartitionPack @ %llx indirectly points to itself\n",iVar4,
                 uVar1,iVar5);
        }
        else {
          iVar5 = *(int *)(param_1 + 0x1c);
          local_50 = local_70;
          iStack_4c = local_6c;
          iStack_48 = local_68;
          uStack_44 = local_64;
          local_40 = local_60;
          iStack_3c = iStack_5c;
          local_38 = uStack_58;
          uStack_34 = uStack_54;
          lVar10 = avio_seek(*(undefined4 *)(iVar5 + 0x10),iStack_5c,0,0,1);
          lVar10 = lVar10 + CONCAT44(uStack_34,local_38);
          uVar2 = (uint)lVar10;
          uVar8 = (uint)((ulonglong)lVar10 >> 0x20);
          iVar6 = FUN_0006bb90(param_1,*(undefined4 *)(iVar5 + 0x10),0,local_38,&local_50);
          uVar11 = avio_seek(*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x10),0,0,1);
          uVar1 = (uint)((ulonglong)uVar11 >> 0x20);
          bVar9 = uVar1 <= uVar8;
          if (uVar8 == uVar1) {
            bVar9 = (uint)uVar11 <= uVar2;
          }
          if (bVar9) {
            avio_seek(*(undefined4 *)(iVar5 + 0x10),0,uVar2,uVar8,0);
            if (-1 < iVar6) {
              return 1;
            }
            av_log(iVar5,0x10,"error reading header metadata\n");
          }
          else {
            iVar6 = -0x41444e49;
            av_log(iVar5,0x10,"read past end of KLV @ %#llx\n");
          }
        }
      }
    }
  }
  return iVar6;
}
