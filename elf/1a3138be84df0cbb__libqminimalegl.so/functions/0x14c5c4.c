// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x1b6 处的操作。
// rea decompile_all
// name: FUN_0014c5c4
// address: 0x14c5c4
// body: available
// range: 0x14c5c4-0x14cf2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0014c5c4(undefined8 param_1,long param_2,undefined8 param_3,int param_4,long param_5)

{
  long lVar1;
  undefined2 uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  long *plVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  undefined8 uVar20;
  uint local_3c;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  long local_10;
  
  lVar17 = *(long *)(param_2 + 0x370);
  bVar4 = false;
  bVar3 = false;
  for (lVar11 = 0; (int)lVar11 < param_4; lVar11 = lVar11 + 1) {
    lVar18 = *(long *)(param_5 + lVar11 * 0x10);
    if (lVar18 == 0x69677066) {
      bVar3 = true;
    }
    else if (lVar18 == 0x69677073) {
      bVar4 = true;
    }
  }
  if (((*(long *)(*(long *)(param_2 + 0xf0) + 0x68) == 0) &&
      (lVar11 = FUN_00148bd4(param_2,0x676c7966), lVar11 == 0)) &&
     (lVar11 = FUN_00148bd4(param_2,0x43464620), lVar11 == 0)) {
    lVar11 = FUN_00148bd4(param_2,0x43464632);
    bVar5 = lVar11 != 0;
  }
  else {
    bVar5 = true;
  }
  iVar8 = (**(code **)(param_2 + 0x340))(param_2,0x73626978,param_1,0);
  if ((iVar8 == 0) || (!bVar5)) {
    if (*(code **)(lVar17 + 0x88) == (code *)0x0) {
      bVar5 = false;
      goto LAB_0014c758;
    }
    local_3c = (**(code **)(lVar17 + 0x88))(param_2,param_1);
    bVar6 = local_3c == 0;
    bVar5 = false;
  }
  else {
    bVar5 = true;
LAB_0014c758:
    bVar6 = false;
  }
  if ((iVar8 == 0 || !bVar6) &&
     (local_3c = (**(code **)(lVar17 + 0x30))(param_2,param_1), local_3c != 0)) {
    return local_3c;
  }
  iVar8 = (**(code **)(param_2 + 0x340))(param_2,0x43424c43,param_1,0);
  iVar9 = (**(code **)(param_2 + 0x340))(param_2,0x43424454,param_1,0);
  if (iVar8 == 0 || iVar9 == 0) {
    bVar5 = false;
  }
  if (0x3ff0 < (ushort)(*(short *)(param_2 + 0x152) - 0x10U)) {
    return 8;
  }
  local_3c = (**(code **)(lVar17 + 0x48))(param_2,param_1);
  local_3c = (**(code **)(lVar17 + 0x40))(param_2,param_1);
  local_3c = (**(code **)(lVar17 + 0x60))(param_2,param_1);
  uVar10 = (**(code **)(lVar17 + 0x58))(param_2,param_1);
  local_3c = uVar10;
  if (bVar6) goto LAB_0014c8a0;
  local_3c = (**(code **)(lVar17 + 0x38))(param_2,param_1,0);
  if (local_3c == 0) {
    local_3c = (**(code **)(lVar17 + 0xb8))(param_2,param_1,0);
    if ((local_3c & 0xff) == 0x8e) {
      local_3c = 0x93;
LAB_0014ccb4:
      plVar14 = *(long **)(*(long *)(param_2 + 0xf0) + 0x68);
      if ((plVar14 != (long *)0x0) && (*(long *)(*plVar14 + 0x10) != 0)) {
        *(undefined2 *)(param_2 + 0x1b6) = 0;
        local_3c = 0;
      }
    }
  }
  else if ((local_3c & 0xff) == 0x8e) {
    if (*(long *)(param_2 + 0x118) != 0x74727565) {
      local_3c = 0x8f;
      goto LAB_0014ccb4;
    }
    bVar5 = false;
    local_3c = 0;
  }
  if (local_3c != 0) {
    return local_3c;
  }
  local_3c = (**(code **)(lVar17 + 0x38))(param_2,param_1,1);
  if ((local_3c == 0) && (local_3c = (**(code **)(lVar17 + 0xb8))(param_2,param_1,1), local_3c == 0)
     ) {
    *(undefined1 *)(param_2 + 0x1f0) = 1;
  }
  else if ((char)local_3c != -0x72) {
    return local_3c;
  }
  local_3c = (**(code **)(lVar17 + 0x50))(param_2,param_1);
  if (local_3c != 0) {
    *(undefined2 *)(param_2 + 0x268) = 0xffff;
  }
LAB_0014c8a0:
  if (*(code **)(lVar17 + 0xc0) != (code *)0x0) {
    local_3c = (**(code **)(lVar17 + 0xc0))(param_2,param_1);
  }
  local_3c = (**(code **)(lVar17 + 0x80))(param_2,param_1);
  local_3c = (**(code **)(lVar17 + 0x78))(param_2,param_1);
  local_3c = (**(code **)(lVar17 + 0x70))(param_2,param_1);
  *(ulong *)(param_2 + 0x20) = (ulong)*(ushort *)(param_2 + 0x1d0);
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  if ((*(short *)(param_2 + 0x268) == -1) || ((*(ushort *)(param_2 + 700) >> 8 & 1) == 0)) {
    lVar11 = param_2 + 0x28;
    local_3c = FUN_0014a024(param_2,0x15,lVar11);
    if (local_3c != 0) {
      return local_3c;
    }
    uVar19 = 0;
    if ((*(long *)(param_2 + 0x28) == 0) && (!bVar3)) {
      uVar19 = FUN_0014a024(param_2,0x10,lVar11);
      if (uVar19 != 0) {
        return uVar19;
      }
    }
    local_3c = uVar19;
    if ((*(long *)(param_2 + 0x28) == 0) &&
       (local_3c = FUN_0014a024(param_2,1,lVar11), local_3c != 0)) {
      return local_3c;
    }
    local_3c = FUN_0014a024(param_2,0x16,param_2 + 0x30);
    if (local_3c != 0) {
      return local_3c;
    }
    uVar19 = 0;
    if ((*(long *)(param_2 + 0x30) == 0) && (!bVar4)) {
      uVar19 = FUN_0014a024(param_2,0x11,param_2 + 0x30);
      if (uVar19 != 0) {
        return uVar19;
      }
    }
    local_3c = uVar19;
    lVar11 = *(long *)(param_2 + 0x30);
  }
  else {
    if ((!bVar3) && (local_3c = FUN_0014a024(param_2,0x10,param_2 + 0x28), local_3c != 0)) {
      return local_3c;
    }
    if ((*(long *)(param_2 + 0x28) == 0) &&
       (local_3c = FUN_0014a024(param_2,1,param_2 + 0x28), local_3c != 0)) {
      return local_3c;
    }
    if ((!bVar4) && (local_3c = FUN_0014a024(param_2,0x11,param_2 + 0x30), local_3c != 0)) {
      return local_3c;
    }
    lVar11 = *(long *)(param_2 + 0x30);
  }
  if ((lVar11 != 0) || (local_3c = FUN_0014a024(param_2,2,param_2 + 0x30), local_3c == 0)) {
    uVar12 = *(ulong *)(param_2 + 0x10);
    if (*(int *)(param_2 + 0x4f8) - 2U < 2) {
      uVar12 = uVar12 | 0x4000;
    }
    if (bVar5) {
      uVar12 = uVar12 | 1;
    }
    uVar15 = uVar12 | 0x18;
    if ((uVar10 == 0) && (*(long *)(param_2 + 0x2f0) != 0x30000)) {
      uVar15 = uVar12 | 0x218;
    }
    if (*(long *)(param_2 + 0x308) != 0) {
      uVar15 = uVar15 | 4;
    }
    if (*(char *)(param_2 + 0x1f0) != '\0') {
      uVar15 = uVar15 | 0x20;
    }
    if (*(int *)(param_2 + 0x51c) != 0) {
      uVar15 = uVar15 | 0x40;
    }
    if ((*(uint *)(param_2 + 0x488) & 1) != 0) {
      lVar11 = FUN_00148bd4(param_2,0x676c7966);
      if ((lVar11 != 0) && (lVar11 = FUN_00148bd4(param_2,0x67766172), lVar11 != 0)) {
        uVar15 = uVar15 | 0x100;
      }
      lVar11 = FUN_00148bd4(param_2,0x43464632);
      if (lVar11 != 0) {
        uVar15 = uVar15 | 0x100;
      }
    }
    *(ulong *)(param_2 + 0x10) = uVar15;
    if ((!bVar5) || (*(short *)(param_2 + 0x268) == -1)) {
      uVar12 = ((ulong)*(ushort *)(param_2 + 0x180) & 1) << 1;
      if ((*(ushort *)(param_2 + 0x180) >> 1 & 1) != 0) {
        uVar12 = uVar12 | 1;
      }
    }
    else {
      uVar12 = (ulong)((*(ushort *)(param_2 + 700) & 0x201) != 0);
      if ((*(ushort *)(param_2 + 700) >> 5 & 1) != 0) {
        uVar12 = uVar12 | 2;
      }
    }
    *(ulong *)(param_2 + 0x18) = *(ulong *)(param_2 + 0x18) | uVar12;
    FUN_0014c354(param_2);
    iVar8 = *(int *)(param_2 + 0x48);
    lVar11 = 0;
    bVar3 = false;
    while ((int)lVar11 < iVar8) {
      lVar16 = *(long *)(*(long *)(param_2 + 0x50) + lVar11 * 8);
      lVar18 = 0;
      do {
        if (((uint)*(ushort *)(lVar16 + 0xc) == *(uint *)((long)&DAT_0019adf8 + lVar18)) &&
           (((uint)*(ushort *)(lVar16 + 0xe) == *(uint *)((long)&DAT_0019adfc + lVar18) ||
            (*(uint *)((long)&DAT_0019adfc + lVar18) == 0xffffffff)))) {
          iVar9 = *(int *)((long)&DAT_0019ae00 + lVar18);
          goto LAB_0014ce34;
        }
        lVar18 = lVar18 + 0xc;
      } while (lVar18 != 0x84);
      iVar9 = 0;
LAB_0014ce34:
      lVar11 = lVar11 + 1;
      *(int *)(lVar16 + 8) = iVar9;
      if (iVar9 == 0x756e6963 || iVar9 == 0x73796d62) {
        bVar3 = true;
      }
    }
    if (!bVar3) {
      local_2c = 0x10003;
      local_30 = 0x756e6963;
      local_38 = param_2;
      uVar10 = FUN_00127e08(&DAT_001b64f8,0,&local_38,0);
      if ((uVar10 != 0) && ((uVar10 & 0xff) != 0xa3)) {
        return uVar10;
      }
      local_3c = 0;
    }
    uVar10 = *(uint *)(param_2 + 0x4fc);
    if (uVar10 != 0) {
      uVar19 = (uint)*(ushort *)(param_2 + 0x152);
      uVar20 = *(undefined8 *)(*(long *)(param_2 + 0xc0) + 0x38);
      if ((*(ushort *)(param_2 + 0x152) == 0) ||
         (iVar8 = (int)*(short *)(param_2 + 0x26a), *(short *)(param_2 + 0x268) == -1)) {
        iVar8 = 1;
        uVar19 = 1;
      }
      uVar13 = FUN_001278a4(uVar20,0x20,0,uVar10,0,&local_3c);
      *(undefined8 *)(param_2 + 0x40) = uVar13;
      if (local_3c != 0) {
        return local_3c;
      }
      lVar11 = FUN_001278a4(uVar20,4,0,uVar10,0,&local_3c);
      if (local_3c != 0) {
        return local_3c;
      }
      lVar18 = 0;
      uVar12 = 0;
      while( true ) {
        iVar9 = (int)uVar12;
        if (uVar10 <= (uint)lVar18) break;
        lVar16 = *(long *)(param_2 + 0x40);
        local_3c = (**(code **)(lVar17 + 0xd8))(param_2,lVar18,&local_38);
        uVar15 = uVar12;
        if (local_3c == 0) {
          lVar1 = lVar16 + uVar12 * 0x20;
          *(short *)(lVar16 + uVar12 * 0x20) = (short)(local_10 >> 6);
          uVar2 = 0;
          if (uVar19 != 0) {
            uVar2 = (undefined2)
                    ((int)((uVar19 >> 1) + iVar8 * (uint)(ushort)local_38) / (int)uVar19);
          }
          *(undefined2 *)(lVar1 + 2) = uVar2;
          *(long *)(lVar1 + 0x10) = (long)(int)((uint)(ushort)local_38 << 6);
          lVar16 = (long)(int)((uint)local_38._2_2_ << 6);
          *(long *)(lVar1 + 8) = lVar16;
          *(long *)(lVar1 + 0x18) = lVar16;
          if (((ushort)local_38 != 0) && (local_38._2_2_ != 0)) {
            uVar15 = (ulong)(iVar9 + 1);
            *(uint *)(lVar11 + uVar12 * 4) = (uint)lVar18;
          }
        }
        lVar18 = lVar18 + 1;
        uVar12 = uVar15;
      }
      uVar20 = FUN_001278a4(uVar20,4,uVar10,uVar12,lVar11,&local_3c);
      if (iVar9 != 0) {
        *(undefined8 *)(param_2 + 0x500) = uVar20;
        *(int *)(param_2 + 0x38) = iVar9;
        *(ulong *)(param_2 + 0x10) = *(ulong *)(param_2 + 0x10) | 2;
      }
    }
    if ((*(ulong *)(param_2 + 0x10) & 3) == 0) {
      *(ulong *)(param_2 + 0x10) = *(ulong *)(param_2 + 0x10) | 1;
    }
    if ((*(ulong *)(param_2 + 0x10) & 1) != 0) {
      *(long *)(param_2 + 0x68) = (long)*(short *)(param_2 + 0x178);
      *(long *)(param_2 + 0x70) = (long)*(short *)(param_2 + 0x17a);
      *(long *)(param_2 + 0x78) = (long)*(short *)(param_2 + 0x17c);
      *(long *)(param_2 + 0x80) = (long)*(short *)(param_2 + 0x17e);
      *(undefined2 *)(param_2 + 0x88) = *(undefined2 *)(param_2 + 0x152);
      *(short *)(param_2 + 0x8a) = *(short *)(param_2 + 0x198);
      *(short *)(param_2 + 0x8c) = *(short *)(param_2 + 0x19a);
      *(short *)(param_2 + 0x8e) =
           (*(short *)(param_2 + 0x198) + *(short *)(param_2 + 0x19c)) - *(short *)(param_2 + 0x19a)
      ;
      if (((*(ulong *)(param_2 + 0x88) & 0xffffffff0000) == 0) &&
         (*(short *)(param_2 + 0x268) != -1)) {
        if ((*(ulong *)(param_2 + 0x2c0) & 0xffffffff0000) == 0) {
          *(short *)(param_2 + 0x8a) = *(short *)(param_2 + 0x2c8);
          sVar7 = *(short *)(param_2 + 0x2c8) + *(short *)(param_2 + 0x2ca);
          *(short *)(param_2 + 0x8c) = -*(short *)(param_2 + 0x2ca);
        }
        else {
          *(short *)(param_2 + 0x8a) = *(short *)(param_2 + 0x2c2);
          sVar7 = (*(short *)(param_2 + 0x2c2) + *(short *)(param_2 + 0x2c6)) -
                  *(short *)(param_2 + 0x2c4);
          *(short *)(param_2 + 0x8c) = *(short *)(param_2 + 0x2c4);
        }
        *(short *)(param_2 + 0x8e) = sVar7;
      }
      *(undefined2 *)(param_2 + 0x90) = *(undefined2 *)(param_2 + 0x19e);
      if (*(char *)(param_2 + 0x1f0) == '\0') {
        uVar2 = *(undefined2 *)(param_2 + 0x8e);
      }
      else {
        uVar2 = *(undefined2 *)(param_2 + 0x206);
      }
      *(undefined2 *)(param_2 + 0x92) = uVar2;
      *(short *)(param_2 + 0x96) = *(short *)(param_2 + 0x302);
      *(short *)(param_2 + 0x94) = *(short *)(param_2 + 0x300) - *(short *)(param_2 + 0x302) / 2;
    }
  }
  return local_3c;
}

