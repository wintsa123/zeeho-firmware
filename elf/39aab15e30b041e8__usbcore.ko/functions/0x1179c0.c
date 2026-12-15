// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: FUN_001179c0
// address: 0x1179c0
// body: available
// range: 0x1179c0-0x117b93 inclusive
// range: 0x117b98-0x117bc3 inclusive
// range: 0x117bc8-0x117beb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001179c0(long param_1,ulong param_2,ulong param_3,long *param_4)

{
  ulong uVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  int iVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined2 local_8;
  
  _mcount();
  plVar11 = *(long **)(param_1 + 200);
  lVar12 = *param_4;
  lVar16 = plVar11[2];
  mutex_lock(lVar16 + 0xf8);
  if ((plVar11 == (long *)*plVar11) || (*(int *)(plVar11[2] + 0x18) == 0)) {
    uVar17 = 0xffffffffffffffed;
  }
  else if (lVar12 < 0) {
    uVar17 = 0xffffffffffffffea;
  }
  else {
    if (lVar12 < 0x12) {
      uVar10 = 0x12 - (int)lVar12;
      local_18 = *(undefined8 *)(lVar16 + 0x348);
      uStack_10 = *(undefined8 *)(lVar16 + 0x350);
      local_8 = *(undefined2 *)(lVar16 + 0x358);
      uVar13 = (ulong)uVar10;
      if (param_3 < uVar10) {
        uVar10 = (uint)param_3;
        uVar13 = param_3;
      }
      lVar4 = sp_el0;
      bVar5 = CARRY8(param_2,uVar13);
      uVar17 = param_2 + uVar13;
      uVar1 = 0;
      if (!bVar5 || uVar17 == 0) {
        uVar1 = *(ulong *)(lVar4 + 8);
      }
      if (bVar5) {
        uVar17 = 0xffffffffffffffff;
      }
      uVar7 = uVar13;
      if (!CARRY8(uVar17,~uVar1) && !CARRY8(uVar17 + ~uVar1,(ulong)bVar5) ||
          uVar17 == uVar1 + !bVar5) {
        uVar7 = __arch_copy_to_user(param_2,(long)&local_18 + lVar12,uVar13);
      }
      if (uVar7 != 0) {
LAB_00117bbc:
        uVar17 = 0xfffffffffffffff2;
        goto LAB_00117b6c;
      }
      uVar17 = (ulong)uVar10;
      param_2 = param_2 + uVar13;
      param_3 = param_3 - uVar13;
      *param_4 = *param_4 + uVar17;
    }
    else {
      uVar17 = 0;
    }
    if ((param_3 != 0) && (uVar10 = (uint)*(byte *)(lVar16 + 0x359), *(byte *)(lVar16 + 0x359) != 0)
       ) {
      iVar14 = 0;
      lVar12 = 0x12;
      lVar4 = sp_el0;
      do {
        lVar9 = *param_4;
        iVar3 = (int)lVar12 - (int)lVar9;
        lVar8 = lVar9 - lVar12;
        lVar6 = *(long *)(*(long *)(lVar16 + 0x478) + (long)iVar14 * 8);
        uVar2 = *(ushort *)(lVar6 + 2);
        uVar15 = (uint)uVar2 + iVar3;
        lVar12 = lVar12 + (ulong)uVar2;
        if (lVar9 < lVar12) {
          if (param_3 < uVar15) {
            uVar15 = (uint)param_3;
          }
          uVar2 = *(ushort *)(*(long *)(lVar16 + 0x368) + (long)iVar14 * 0x2a8 + 2);
          uVar10 = (uint)uVar2 + iVar3;
          if (lVar8 < (long)(ulong)uVar2) {
            if (uVar15 < uVar10) {
              uVar10 = uVar15;
            }
            uVar7 = (ulong)uVar10;
            bVar5 = CARRY8(param_2,uVar7);
            uVar13 = param_2 + uVar7;
            uVar1 = 0;
            if (!bVar5 || uVar13 == 0) {
              uVar1 = *(ulong *)(lVar4 + 8);
            }
            if (bVar5) {
              uVar13 = 0xffffffffffffffff;
            }
            if (!CARRY8(uVar13,~uVar1) && !CARRY8(uVar13 + ~uVar1,(ulong)bVar5) ||
                uVar13 == uVar1 + !bVar5) {
              uVar7 = __arch_copy_to_user(param_2,lVar6 + lVar8);
            }
            if (uVar7 != 0) goto LAB_00117bbc;
            lVar9 = *param_4;
          }
          uVar13 = (ulong)uVar15;
          param_3 = param_3 - uVar13;
          *param_4 = uVar13 + lVar9;
          param_2 = param_2 + uVar13;
          uVar17 = uVar17 + uVar13;
          if (param_3 == 0) break;
          uVar10 = (uint)*(byte *)(lVar16 + 0x359);
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < (int)uVar10);
    }
  }
LAB_00117b6c:
  mutex_unlock(lVar16 + 0xf8);
  return uVar17;
}

