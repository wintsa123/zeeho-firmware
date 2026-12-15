// 功能：功能未能确认；可见对 QQmlType::typeId、QQmlPropertyCache::ensureResolved 的调用。
// rea decompile_all
// name: FUN_0020ae64
// address: 0x20ae64
// body: available
// range: 0x20ae64-0x20b23b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0020ae64(uint *param_1,undefined8 *param_2,undefined8 param_3,uint *param_4,uint *param_5
                   ,undefined4 *param_6,long param_7)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  code *pcVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  long *plVar9;
  undefined8 *puVar10;
  QQmlType *this;
  QQmlPropertyCache *this_00;
  uint *puVar11;
  long lVar12;
  uint **ppuVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined8 *puVar18;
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
      uVar6 = FUN_00209430(param_2 + 1,param_3,param_4[1] & 0x7fffffff);
      plVar9 = (long *)FUN_0020941c(*(long *)(param_2[1] + 0x30) + 0xf0,uVar6);
      puVar11 = param_4 + 2;
      param_4 = (uint *)**(undefined8 **)(*plVar9 + 0x58);
      for (uVar7 = 0; uVar7 != *puVar11; uVar7 = uVar7 + 1) {
        param_4 = *(uint **)(param_4 + 6);
      }
      uVar14 = -(ulong)(local_30._4_4_ >> 0x1f) & 0xfffffff800000000 | (ulong)local_30._4_4_ << 3;
      ppuVar13 = (uint **)((long)local_28 + uVar14);
      while (local_28 != ppuVar13) {
        ppuVar13 = ppuVar13 + -1;
        if (param_4 == *ppuVar13) {
          FUN_00209238(&local_38,"Cyclic alias",0,0xffffffff);
          *param_1 = param_4[3];
          *(undefined8 *)(param_1 + 2) = local_38;
          FUN_001b9930();
          FUN_001be5ec(&local_38);
          goto LAB_0020b1fc;
        }
      }
      if (local_30._4_4_ == (uint)local_30) {
        FUN_0020adb0(&local_30,(ulong)local_30._4_4_,local_30._4_4_ << 1);
        iVar8 = local_30._4_4_;
        local_30 = CONCAT44(local_30._4_4_ + 1,(uint)local_30);
        local_28[iVar8] = param_4;
      }
      else {
        local_30 = CONCAT44(local_30._4_4_ + 1,(uint)local_30);
        *(uint **)((long)local_28 + uVar14) = param_4;
      }
    } while ((int)param_4[1] < 0);
    FUN_0020ae64(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
LAB_0020b1fc:
    if (local_28 == local_20) {
      return param_1;
    }
    free(local_28);
    return param_1;
  }
  uVar6 = FUN_00209430(param_2 + 1);
  puVar18 = (undefined8 *)param_2[1];
  puVar10 = (undefined8 *)FUN_0020941c(puVar18[6] + 0xf0,uVar6);
  uVar7 = param_4[2];
  if (uVar7 == 0xffffffff) {
    puVar17 = (undefined4 *)*puVar10;
    this = (QQmlType *)FUN_002057a0(*puVar18,*puVar17);
    if (this == (QQmlType *)0x0) {
      FUN_00209238(&local_30,"Invalid alias target",0,0xffffffff);
      *param_1 = puVar17[6];
      *(undefined8 *)(param_1 + 2) = local_30;
      FUN_001b9930();
      FUN_001be5ec(&local_30);
      return param_1;
    }
    if (*(long *)this == 0) {
      uVar7 = *(uint *)(*(long *)(this + 0x10) + 0xd8);
    }
    else {
      uVar7 = QQmlType::typeId(this);
    }
    *param_5 = uVar7;
    uVar16 = 0;
    uVar15 = 0;
    *param_6 = *(undefined4 *)(this + 0x1c);
    *(byte *)(param_7 + 2) = *(byte *)(param_7 + 2) & 0xe0 | *(byte *)(param_7 + 2) & 1 | 4;
    goto LAB_0020b040;
  }
  uVar16 = uVar7 & 0xffff;
  this_00 = (QQmlPropertyCache *)FUN_002091d0(*param_2,uVar6);
  while( true ) {
    lVar12 = *(long *)(this_00 + 0x28);
    iVar8 = *(int *)(this_00 + 0x18);
    if (iVar8 + *(int *)(lVar12 + 4) <= (int)uVar16) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0x20b23c);
      (*pcVar4)();
    }
    if (iVar8 <= (int)uVar16) break;
    this_00 = *(QQmlPropertyCache **)(this_00 + 0x10);
  }
  puVar11 = (uint *)QQmlPropertyCache::ensureResolved
                              (this_00,(QQmlPropertyData *)
                                       (lVar12 + *(long *)(lVar12 + 0x10) +
                                                 (long)(int)(uVar16 - iVar8) * 0x20));
  uVar1 = *puVar11;
  uVar3 = *(ushort *)((long)puVar11 + 6);
  *param_5 = (uint)uVar3;
  uVar16 = uVar1 >> 0xb & 1;
  uVar15 = uVar1 >> 0xc & 1;
  if ((int)uVar7 >> 0x10 == 0) {
    if ((uVar1 >> 0x10 & 0x1e) != 6) {
      uVar14 = (ulong)(uVar1 >> 0x11) & 0xf;
      uVar7 = (uint)uVar14;
      if ((uVar7 < 10) && ((1L << uVar14 & 0x2fcU) != 0)) {
        *(byte *)(param_7 + 2) =
             *(byte *)(param_7 + 2) & 0xe0 | *(byte *)(param_7 + 2) & 1 | (byte)(uVar7 << 1);
      }
      if ((*puVar11 & 0x1e0000) == 0x100000) {
        *(byte *)(param_7 + 2) = *(byte *)(param_7 + 2) & 0xe0 | *(byte *)(param_7 + 2) & 1 | 0x12;
      }
      goto LAB_0020b040;
    }
LAB_0020b11c:
    uVar7 = 2;
  }
  else {
    iVar8 = QQmlValueTypeFactory::metaObjectForMetaType((uint)uVar3);
    QMetaObject::property(iVar8);
    cVar5 = QMetaProperty::isEnumType();
    if (cVar5 != '\0') goto LAB_0020b11c;
    QMetaObject::property(iVar8);
    uVar7 = QMetaProperty::userType();
  }
  *param_5 = uVar7;
LAB_0020b040:
  if ((*param_4 & 0x20000000) != 0) {
    uVar16 = 0;
  }
  *(byte *)(param_7 + 1) =
       *(byte *)(param_7 + 1) & 0xe0 |
       *(byte *)(param_7 + 1) & 7 | (byte)(uVar16 << 3) | (byte)(uVar15 << 4);
  *param_1 = 0;
  *(undefined8 **)(param_1 + 2) = &QArrayData::shared_null;
  return param_1;
}

