// 功能：功能未能确认；可见对 _mcount、__alloc_skb 的调用。
// rea decompile_all
// name: cdc_ncm_fill_tx_frame
// address: 0x1014d8
// body: available
// range: 0x1014d8-0x101743 inclusive
// range: 0x101748-0x101ac7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5df9227568d7aae2a251dd4e943a09390f4ec4215872a06b598943f876c3fa3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long cdc_ncm_fill_tx_frame(long param_1,long param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  ushort uVar11;
  ushort uVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  
  uVar16 = 0;
  _mcount();
  lVar19 = *(long *)(param_1 + 0xd8);
  if ((*(uint *)(lVar19 + 0xd4) >> 1 & 1) != 0) {
    uVar16 = *(int *)(lVar19 + 0xdc) + -1 + (uint)*(ushort *)(lVar19 + 0x102) &
             -(uint)*(ushort *)(lVar19 + 0x102);
  }
  bVar1 = param_2 == 0;
  if (bVar1) {
    lVar20 = 0;
  }
  else {
    iVar2 = *(int *)(lVar19 + 200);
    lVar20 = *(long *)(lVar19 + 0xc0);
    *(int *)(lVar19 + 200) = param_3;
    *(long *)(lVar19 + 0xc0) = param_2;
    param_3 = iVar2;
  }
  lVar18 = *(long *)(lVar19 + 0xb8);
  if (lVar18 == 0) {
    lVar18 = __alloc_skb(*(undefined4 *)(lVar19 + 0xf4),0x2080020,0,0xffffffff);
    if (lVar18 == 0) {
      if (lVar20 == 0) {
        return 0;
      }
      __dev_kfree_skb_any(lVar20,1);
      *(long *)(*(long *)(param_1 + 200) + 0x168) = *(long *)(*(long *)(param_1 + 200) + 0x168) + 1;
      return 0;
    }
    uVar15 = 0;
    puVar8 = (undefined8 *)skb_put(lVar18,0xc);
    *puVar8 = 0;
    *(undefined4 *)(puVar8 + 1) = 0;
    *(undefined2 *)((long)puVar8 + 4) = 0xc;
    *(undefined4 *)puVar8 = 0x484d434e;
    sVar3 = *(short *)(lVar19 + 0x104);
    *(short *)(lVar19 + 0x104) = sVar3 + 1;
    *(short *)((long)puVar8 + 6) = sVar3;
    *(undefined4 *)(lVar19 + 0xec) = 0;
    *(undefined4 *)(lVar19 + 0x10c) = 0;
  }
  else {
    uVar15 = (uint)*(ushort *)(lVar19 + 0xec);
  }
  if (uVar15 < *(ushort *)(lVar19 + 0xfc)) {
    if (lVar20 == 0) goto LAB_001016dc;
    do {
      lVar14 = *(long *)(lVar18 + 200);
      uVar12 = *(ushort *)(lVar19 + 0x100);
      uVar11 = *(ushort *)(lVar19 + 0xfe);
      iVar2 = *(int *)(lVar20 + 0x78);
      uVar13 = (ulong)*(ushort *)(lVar14 + 10);
      if ((*(uint *)(lVar19 + 0xd4) >> 1 & 1) != 0) {
        piVar17 = *(int **)(lVar19 + 0xe0);
        if (param_3 == *piVar17) goto LAB_00101628;
        if (*piVar17 == 0) {
          if (uVar13 != 0) goto LAB_001015ac;
          iVar9 = *(int *)(lVar18 + 0x78);
          iVar10 = *(int *)(lVar19 + 0xf4);
          if ((ulong)*(uint *)(lVar19 + 0xdc) <=
              (ulong)(uint)(iVar10 - iVar9) - (ulong)((uint)uVar12 + (uint)uVar11 + iVar2))
          goto LAB_00101790;
        }
        else {
          iVar10 = *(int *)(lVar19 + 0xf4);
        }
LAB_001017a0:
        FUN_00101438(lVar18,uVar12,uVar11,iVar10);
LAB_001017b4:
        if (uVar15 == 0) {
          __dev_kfree_skb_any(lVar20,1);
          *(long *)(*(long *)(param_1 + 200) + 0x168) =
               *(long *)(*(long *)(param_1 + 200) + 0x168) + 1;
          *(undefined4 *)(lVar19 + 0xec) = 0;
          *(long *)(lVar19 + 0xb8) = lVar18;
          return 0;
        }
        if (*(long *)(lVar19 + 0xc0) != 0) {
          __dev_kfree_skb_any(*(long *)(lVar19 + 0xc0),1);
          *(long *)(*(long *)(param_1 + 200) + 0x168) =
               *(long *)(*(long *)(param_1 + 200) + 0x168) + 1;
        }
        uVar16 = (uint)*(ushort *)(lVar19 + 0xfc);
        *(long *)(lVar19 + 0xc0) = lVar20;
        *(int *)(lVar19 + 200) = param_3;
        *(uint *)(lVar19 + 0xec) = uVar15;
        *(int *)(lVar19 + 0x110) = *(int *)(lVar19 + 0x110) + 1;
        goto LAB_001017f8;
      }
      piVar17 = (int *)0x0;
      if (uVar13 == 0) {
LAB_0010171c:
        FUN_00101438(lVar18,*(undefined2 *)(lVar19 + 0x102),0,*(undefined4 *)(lVar19 + 0xf4));
LAB_001015dc:
        iVar9 = *(int *)(lVar18 + 0x78);
        iVar10 = *(int *)(lVar19 + 0xf4);
        if ((ulong)(uint)(iVar10 - iVar9) - (ulong)((uint)uVar12 + (uint)uVar11 + iVar2) <
            (ulong)*(uint *)(lVar19 + 0xdc)) {
          uVar12 = *(ushort *)(lVar19 + 0x100);
          uVar11 = *(ushort *)(lVar19 + 0xfe);
          goto LAB_001017a0;
        }
        if (piVar17 == (int *)0x0) {
LAB_00101790:
          *(short *)(lVar14 + 10) = (short)iVar9;
        }
        else {
          *(short *)((long)piVar17 + 6) = (short)iVar9;
        }
        if ((*(uint *)(lVar19 + 0xd4) >> 1 & 1) == 0) {
          pvVar6 = (void *)skb_put(lVar18,*(undefined4 *)(lVar19 + 0xdc));
          piVar17 = memset(pvVar6,0,(ulong)*(uint *)(lVar19 + 0xdc));
        }
        else {
          piVar17 = *(int **)(lVar19 + 0xe0);
        }
        *(undefined2 *)(piVar17 + 1) = 0xc;
        *piVar17 = param_3;
        uVar12 = *(ushort *)(lVar19 + 0x100);
        uVar11 = *(ushort *)(lVar19 + 0xfe);
      }
      else {
LAB_001015ac:
        piVar17 = (int *)(lVar14 + uVar13);
        iVar10 = *piVar17;
        while (param_3 != iVar10) {
          uVar13 = (ulong)*(ushort *)((long)piVar17 + 6);
          if (uVar13 == 0) {
            if ((*(uint *)(lVar19 + 0xd4) & 2) != 0) goto LAB_001015dc;
            goto LAB_0010171c;
          }
          piVar17 = (int *)(lVar14 + uVar13);
          iVar10 = *(int *)(lVar14 + uVar13);
        }
      }
LAB_00101628:
      FUN_00101438(lVar18,uVar12,uVar11,*(undefined4 *)(lVar19 + 0xf4));
      if ((piVar17 == (int *)0x0) ||
         (*(uint *)(lVar19 + 0xf4) < *(int *)(lVar20 + 0x78) + *(int *)(lVar18 + 0x78) + uVar16))
      goto LAB_001017b4;
      uVar12 = *(ushort *)(piVar17 + 1);
      uVar4 = (int)((ulong)uVar12 - 8 >> 2) - 1;
      uVar11 = (ushort)uVar4;
      *(short *)((long)piVar17 + (ulong)uVar11 * 4 + 10) = (short)*(int *)(lVar20 + 0x78);
      *(short *)(piVar17 + (ulong)uVar11 + 2) = (short)*(undefined4 *)(lVar18 + 0x78);
      *(ushort *)(piVar17 + 1) = uVar12 + 4;
      pvVar6 = (void *)skb_put(lVar18,*(undefined4 *)(lVar20 + 0x78));
      memcpy(pvVar6,*(void **)(lVar20 + 200),(ulong)*(uint *)(lVar20 + 0x78));
      *(int *)(lVar19 + 0x10c) = *(int *)(lVar19 + 0x10c) + *(int *)(lVar20 + 0x78);
      __dev_kfree_skb_any(lVar20,1);
      if (0x27 < (uVar4 & 0xffff)) {
        *(uint *)(lVar19 + 0xec) = uVar15;
        bVar1 = true;
        *(int *)(lVar19 + 0x114) = *(int *)(lVar19 + 0x114) + 1;
        goto joined_r0x00101ac0;
      }
      uVar15 = uVar15 + 1 & 0xffff;
      if (*(ushort *)(lVar19 + 0xfc) <= uVar15) break;
LAB_001016dc:
      lVar20 = *(long *)(lVar19 + 0xc0);
      *(undefined8 *)(lVar19 + 0xc0) = 0;
      param_3 = *(int *)(lVar19 + 200);
    } while (lVar20 != 0);
  }
  else if (lVar20 != 0) {
    __dev_kfree_skb_any(lVar20,1);
    *(long *)(*(long *)(param_1 + 200) + 0x168) = *(long *)(*(long *)(param_1 + 200) + 0x168) + 1;
    *(uint *)(lVar19 + 0xec) = uVar15;
    goto joined_r0x00101ac0;
  }
  *(uint *)(lVar19 + 0xec) = uVar15;
joined_r0x00101ac0:
  if (uVar15 == 0) {
    *(long *)(lVar19 + 0xb8) = lVar18;
    return 0;
  }
  uVar16 = (uint)*(ushort *)(lVar19 + 0xfc);
  if (((bool)(uVar15 < *(ushort *)(lVar19 + 0xfc) & (bVar1 ^ 1U))) && (*(int *)(lVar19 + 0xd8) != 0)
     ) {
    *(long *)(lVar19 + 0xb8) = lVar18;
    if (uVar15 < 3) {
      *(undefined4 *)(lVar19 + 0xe8) = 2;
    }
    FUN_00100f00(lVar19);
    return 0;
  }
LAB_001017f8:
  if (uVar16 == uVar15) {
    *(int *)(lVar19 + 0x11c) = *(int *)(lVar19 + 0x11c) + 1;
  }
  if ((*(uint *)(lVar19 + 0xd4) >> 1 & 1) != 0) {
    lVar20 = *(long *)(lVar18 + 200);
    FUN_00101438(lVar18,*(undefined2 *)(lVar19 + 0x102),0,
                 *(int *)(lVar19 + 0xf4) - *(int *)(lVar19 + 0xdc));
    *(short *)(lVar20 + 10) = (short)*(undefined4 *)(lVar18 + 0x78);
    pvVar6 = (void *)skb_put(lVar18,*(undefined4 *)(lVar19 + 0xdc));
    memcpy(pvVar6,*(void **)(lVar19 + 0xe0),(ulong)*(uint *)(lVar19 + 0xdc));
    memset(*(void **)(lVar19 + 0xe0),0,(ulong)*(uint *)(lVar19 + 0xdc));
  }
  uVar16 = *(uint *)(lVar18 + 0x78);
  if (((*(uint *)(*(long *)(param_1 + 0x10) + 8) >> 9 & 1) == 0) &&
     (*(ushort *)(lVar19 + 0x108) < uVar16)) {
    uVar16 = *(int *)(lVar19 + 0xf4) - uVar16;
    pvVar6 = (void *)skb_put(lVar18,uVar16);
    memset(pvVar6,0,(ulong)uVar16);
    uVar16 = *(uint *)(lVar18 + 0x78);
  }
  else if (uVar16 < *(uint *)(lVar19 + 0xf4)) {
    uVar4 = *(uint *)(param_1 + 0x88);
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = uVar16 / uVar4;
    }
    if (uVar16 == uVar5 * uVar4) {
      puVar7 = (undefined1 *)skb_put(lVar18,1);
      *puVar7 = 0;
      uVar16 = *(uint *)(lVar18 + 0x78);
    }
  }
  *(short *)(*(long *)(lVar18 + 200) + 8) = (short)uVar16;
  *(undefined8 *)(lVar19 + 0xb8) = 0;
  *(ulong *)(lVar19 + 0x120) =
       *(long *)(lVar19 + 0x120) + (ulong)(*(int *)(lVar18 + 0x78) - *(uint *)(lVar19 + 0x10c));
  *(long *)(lVar19 + 0x128) = *(long *)(lVar19 + 0x128) + 1;
  *(ulong *)(lVar18 + 0x40) = (ulong)*(uint *)(lVar19 + 0x10c) - (ulong)*(uint *)(lVar18 + 0x78);
  *(ulong *)(lVar18 + 0x48) = (ulong)(ushort)uVar15;
  return lVar18;
}

