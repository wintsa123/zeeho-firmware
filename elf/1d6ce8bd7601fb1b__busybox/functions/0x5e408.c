// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005cfd0、FUN_00095996、CARRY4、FUN_000956cc、FUN_0008b878，操作全局量 DAT_000d9a80、LAB_0005e430，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005e408
// 地址：0x5e408
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005e408(int param_1)

{
  byte bVar1;
  longlong lVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  longlong lVar11;
  undefined8 local_48;
  undefined8 local_40;
  undefined1 auStack_38 [32];

  if (*(int *)(DAT_000d9a80 + 4) == 0) {
    uVar6 = FUN_0005cfd0(DAT_000d9a80 + 0x24);
    iVar8 = FUN_00095996(uVar6,*(undefined4 *)(param_1 + 0xc),&local_48,6);
    bVar10 = CARRY4((uint)local_48,(uint)local_48);
    local_48._0_4_ = (uint)local_48 * 2;
    local_48._4_4_ = local_48._4_4_ * 2 + (uint)bVar10;
    lVar2 = CONCAT44(local_48._4_4_,(uint)local_48);
    bVar10 = CARRY4((uint)local_40,(uint)local_40);
    local_40._0_4_ = (uint)local_40 * 2;
    local_40._4_4_ = local_40._4_4_ * 2 + (uint)bVar10;
    lVar11 = CONCAT44(local_40._4_4_,(uint)local_40);
    if (iVar8 != 0) {
      FUN_000956cc(9);
      return;
    }
  }
  else {
    iVar8 = 0;
    uVar9 = 0;
    pbVar3 = (byte *)FUN_0005cfd0(DAT_000d9a80 + 0x54);
    local_48 = 0;
    local_40 = 0;
LAB_0005e430:
    do {
      do {
        pbVar7 = pbVar3;
        pbVar3 = pbVar7 + 1;
        bVar1 = *pbVar7;
      } while (bVar1 == 0x20);
    } while (bVar1 == 9);
    lVar11 = local_40;
    lVar2 = local_48;
    if (bVar1 != 0) {
      if (bVar1 == 10) {
        iVar8 = 0;
      }
      else {
        iVar8 = iVar8 + 1;
        if (iVar8 == 3) {
          pbVar4 = (byte *)FUN_0008b878(pbVar7,0x20);
          if (uVar9 == 0) {
LAB_0005e476:
            uVar9 = (int)pbVar4 - (int)pbVar7;
            if (0x1e < uVar9) {
              uVar9 = 0x1f;
            }
            FUN_0008ba74(auStack_38,pbVar7,uVar9);
            pbVar7 = pbVar4;
            goto LAB_0005e490;
          }
          iVar5 = FUN_0008ba20(auStack_38,pbVar7,uVar9);
          if ((iVar5 != 0) || (9 < pbVar7[uVar9] - 0x30)) goto LAB_0005e476;
LAB_0005e4d4:
          do {
            bVar1 = *pbVar4;
            pbVar3 = pbVar4;
            if (bVar1 == 10) break;
            pbVar4 = pbVar4 + 1;
          } while (bVar1 != 0);
        }
        else {
          if (iVar8 == 6) {
            lVar11 = FUN_0009d94a(pbVar7,0,10);
            local_48 = lVar11 + local_48;
          }
          else if (iVar8 == 10) {
            lVar11 = FUN_0009d94a(pbVar7,0,10);
            local_40 = lVar11 + local_40;
            pbVar4 = pbVar7;
            goto LAB_0005e4d4;
          }
LAB_0005e490:
          do {
            bVar1 = *pbVar7;
            pbVar3 = pbVar7;
            pbVar7 = pbVar7 + 1;
          } while (0x20 < bVar1);
        }
      }
      goto LAB_0005e430;
    }
  }
  local_48._4_4_ = (uint)((ulonglong)lVar2 >> 0x20);
  local_48._0_4_ = (uint)lVar2;
  local_40._4_4_ = (uint)((ulonglong)lVar11 >> 0x20);
  local_40._0_4_ = (uint)lVar11;
  bVar10 = *(uint *)(param_1 + 0x14) <= local_48._4_4_;
  if (local_48._4_4_ == *(uint *)(param_1 + 0x14)) {
    bVar10 = *(uint *)(param_1 + 0x10) <= (uint)local_48;
  }
  local_48 = *(longlong *)(param_1 + 0x10);
  if (!bVar10) {
    local_48 = lVar2;
  }
  *(longlong *)(param_1 + 0x10) = lVar2;
  local_48 = lVar2 - local_48;
  bVar10 = *(uint *)(param_1 + 0x1c) <= local_40._4_4_;
  if (local_40._4_4_ == *(uint *)(param_1 + 0x1c)) {
    bVar10 = *(uint *)(param_1 + 0x18) <= (uint)local_40;
  }
  local_40 = *(longlong *)(param_1 + 0x18);
  if (!bVar10) {
    local_40 = lVar11;
  }
  *(longlong *)(param_1 + 0x18) = lVar11;
  local_40 = lVar11 - local_40;
  FUN_0005d318((uint)local_48 * 0x200,
               (int)((ulonglong)local_48 >> 0x20) * 0x200 | (uint)local_48 >> 0x17);
  FUN_00059520(0x20);
  FUN_0005d318((int)(local_40 << 9),(int)((ulonglong)(local_40 << 9) >> 0x20));
  return;
}
