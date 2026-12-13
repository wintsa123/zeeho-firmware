// 功能：功能未能确认；可见对 QQmlType::typeId、QQmlPropertyCache::property 的调用。
// rea decompile_all
// name: FUN_002f39fc
// address: 0x2f39fc
// body: available
// range: 0x2f39fc-0x2f3d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_002f39fc(uint *param_1,undefined8 *param_2,undefined8 param_3,uint *param_4,uint *param_5
                   ,undefined4 *param_6,long param_7)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  undefined4 *puVar9;
  QQmlType *this;
  QQmlPropertyCache *this_00;
  uint *puVar10;
  uint **ppuVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 local_38;
  undefined8 local_30;
  uint **local_28;
  uint *local_20 [4];
  
  bVar2 = *(byte *)(param_7 + 1);
  *param_5 = 0;
  *(byte *)(param_7 + 1) = bVar2 | 0x20;
  if ((int)param_4[1] < 0) {
    local_28 = local_20;
    local_30 = 0x100000004;
    local_20[0] = param_4;
    do {
      uVar5 = FUN_002e3f98(param_2 + 1,param_3,param_4[1] & 0x7fffffff);
      lVar8 = FUN_0020f8d8(*(undefined8 *)(param_2[1] + 0x30),uVar5);
      param_4 = (uint *)(lVar8 + (ulong)*(uint *)(lVar8 + 0x1c) + (ulong)param_4[2] * 0x14);
      uVar12 = -(ulong)(local_30._4_4_ >> 0x1f) & 0xfffffff800000000 | (ulong)local_30._4_4_ << 3;
      ppuVar11 = (uint **)((long)local_28 + uVar12);
      while (local_28 != ppuVar11) {
        ppuVar11 = ppuVar11 + -1;
        if (param_4 == *ppuVar11) {
          FUN_00209238(&local_38,"Cyclic alias",0,0xffffffff);
          *param_1 = param_4[3];
          *(undefined8 *)(param_1 + 2) = local_38;
          FUN_001b9930();
          FUN_001be5ec(&local_38);
          goto LAB_002f3d3c;
        }
      }
      if (local_30._4_4_ == (uint)local_30) {
        FUN_0020adb0(&local_30,(ulong)local_30._4_4_,local_30._4_4_ << 1);
        iVar7 = local_30._4_4_;
        local_30 = CONCAT44(local_30._4_4_ + 1,(uint)local_30);
        local_28[iVar7] = param_4;
      }
      else {
        local_30 = CONCAT44(local_30._4_4_ + 1,(uint)local_30);
        *(uint **)((long)local_28 + uVar12) = param_4;
      }
    } while ((int)param_4[1] < 0);
    FUN_002f39fc(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
LAB_002f3d3c:
    if (local_28 == local_20) {
      return param_1;
    }
    free(local_28);
    return param_1;
  }
  uVar5 = FUN_002e3f98(param_2 + 1);
  lVar8 = param_2[1];
  puVar9 = (undefined4 *)FUN_0020f8d8(*(undefined8 *)(lVar8 + 0x30),uVar5);
  uVar6 = param_4[2];
  if (uVar6 == 0xffffffff) {
    this = (QQmlType *)FUN_002ed650(lVar8,*puVar9);
    if (this == (QQmlType *)0x0) {
      FUN_00209238(&local_30,"Invalid alias target",0,0xffffffff);
      *param_1 = puVar9[0xf];
      *(undefined8 *)(param_1 + 2) = local_30;
      FUN_001b9930();
      FUN_001be5ec(&local_30);
      return param_1;
    }
    if (*(long *)this == 0) {
      uVar6 = *(uint *)(*(long *)(this + 0x10) + 0xd8);
    }
    else {
      uVar6 = QQmlType::typeId(this);
    }
    *param_5 = uVar6;
    uVar14 = 0;
    uVar13 = 0;
    *param_6 = *(undefined4 *)(this + 0x1c);
    *(byte *)(param_7 + 2) = *(byte *)(param_7 + 2) & 0xe0 | *(byte *)(param_7 + 2) & 1 | 4;
    goto LAB_002f3bbc;
  }
  this_00 = (QQmlPropertyCache *)FUN_002091d0(*param_2,uVar5);
  puVar10 = (uint *)QQmlPropertyCache::property(this_00,uVar6 & 0xffff);
  uVar1 = *puVar10;
  uVar3 = *(ushort *)((long)puVar10 + 6);
  *param_5 = (uint)uVar3;
  uVar14 = uVar1 >> 0xb & 1;
  uVar13 = uVar1 >> 0xc & 1;
  if ((int)uVar6 >> 0x10 == 0) {
    if ((uVar1 >> 0x10 & 0x1e) != 6) {
      uVar12 = (ulong)(uVar1 >> 0x11) & 0xf;
      uVar6 = (uint)uVar12;
      if ((uVar6 < 10) && ((1L << uVar12 & 0x2fcU) != 0)) {
        *(byte *)(param_7 + 2) =
             *(byte *)(param_7 + 2) & 0xe0 | *(byte *)(param_7 + 2) & 1 | (byte)(uVar6 << 1);
      }
      if ((*puVar10 & 0x1e0000) == 0x100000) {
        *(byte *)(param_7 + 2) = *(byte *)(param_7 + 2) & 0xe0 | *(byte *)(param_7 + 2) & 1 | 0x12;
      }
      goto LAB_002f3bbc;
    }
LAB_002f3c5c:
    uVar6 = 2;
  }
  else {
    iVar7 = QQmlValueTypeFactory::metaObjectForMetaType((uint)uVar3);
    QMetaObject::property(iVar7);
    cVar4 = QMetaProperty::isEnumType();
    if (cVar4 != '\0') goto LAB_002f3c5c;
    QMetaObject::property(iVar7);
    uVar6 = QMetaProperty::userType();
  }
  *param_5 = uVar6;
LAB_002f3bbc:
  if ((*param_4 & 0x20000000) != 0) {
    uVar14 = 0;
  }
  *(byte *)(param_7 + 1) =
       *(byte *)(param_7 + 1) & 0xe0 |
       *(byte *)(param_7 + 1) & 7 | (byte)(uVar14 << 3) | (byte)(uVar13 << 4);
  *param_1 = 0;
  *(undefined8 **)(param_1 + 2) = &QArrayData::shared_null;
  return param_1;
}

