// 功能：功能未能确认；可见对 snd_pcm_state、snd_pcm_direct_slave_recover 的调用。
// rea decompile_all
// name: FUN_0018ade4
// address: 0x18ade4
// body: available
// range: 0x18ade4-0x18b09b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0018ade4(long param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  clockid_t __clock_id;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1 auVar17 [16];
  
  lVar10 = *(long *)(param_1 + 0x1b0);
  iVar3 = snd_pcm_state(*(undefined8 *)(lVar10 + 0x28));
  if (iVar3 == 4) {
    iVar3 = snd_pcm_direct_slave_recover(lVar10);
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  else if (iVar3 == 8) {
    *(undefined4 *)(lVar10 + 0x80) = 8;
    return -0x13;
  }
  iVar3 = snd_pcm_direct_client_chk_xrun(lVar10,param_1);
  if (iVar3 == 0) {
    if (*(int *)(lVar10 + 0xe4) != 0) {
      snd_pcm_hwsync(*(undefined8 *)(lVar10 + 0x28));
    }
    uVar16 = *(ulong *)(lVar10 + 0x58);
    lVar11 = *(long *)(param_1 + 0x1b0);
    lVar14 = -2;
    while (lVar12 = **(long **)(*(long *)(lVar11 + 0x28) + 0x130), lVar12 != lVar14) {
      auVar17 = snd_pcm_hw_fast_tstamp();
      *(undefined1 (*) [16])(lVar11 + 0x98) = auVar17;
      lVar14 = lVar12;
    }
    *(long *)(lVar11 + 0x58) = lVar14;
    uVar13 = *(long *)(lVar10 + 0x58) - uVar16;
    if (uVar13 == 0) {
      return 0;
    }
    if ((long)uVar13 < 0) {
      uVar13 = (*(long *)(lVar10 + 0x58) + *(long *)(lVar10 + 0x70)) - uVar16;
    }
    lVar14 = *(long *)(param_1 + 0x1b0);
    uVar15 = *(ulong *)(lVar14 + 0x40);
    plVar4 = (long *)FUN_0018abc8(param_1);
    plVar5 = (long *)FUN_0018abc8(*(undefined8 *)(lVar14 + 0x28));
    uVar6 = *(ulong *)(param_1 + 200);
    uVar7 = 0;
    if (uVar6 != 0) {
      uVar7 = uVar15 / uVar6;
    }
    lVar11 = uVar15 - uVar7 * uVar6;
    uVar6 = *(ulong *)(lVar14 + 0x68);
    uVar7 = 0;
    if (uVar6 != 0) {
      uVar7 = uVar16 / uVar6;
    }
    lVar12 = uVar16 - uVar7 * uVar6;
    uVar16 = uVar13;
    while (uVar16 != 0) {
      uVar7 = *(ulong *)(param_1 + 200) - lVar11;
      if (uVar16 + lVar11 <= *(ulong *)(param_1 + 200)) {
        uVar7 = uVar16;
      }
      if (*(ulong *)(lVar14 + 0x68) < lVar12 + uVar7) {
        uVar7 = *(ulong *)(lVar14 + 0x68) - lVar12;
      }
      uVar16 = uVar16 - uVar7;
      uVar1 = *(uint *)(lVar14 + 0xf0);
      uVar2 = *(undefined4 *)(*(long *)(lVar14 + 0x20) + 0x15c);
      if (*(int *)(lVar14 + 0xe0) == 0) {
        for (lVar9 = 0; uVar8 = (uint)lVar9, uVar8 < uVar1; lVar9 = lVar9 + 1) {
          if (*(long *)(lVar14 + 0xf8) != 0) {
            uVar8 = *(uint *)(*(long *)(lVar14 + 0xf8) + lVar9 * 4);
          }
          snd_pcm_area_copy(plVar4 + lVar9 * 2,lVar11,plVar5 + (ulong)uVar8 * 2,lVar12,
                            uVar7 & 0xffffffff,uVar2);
        }
      }
      else {
        iVar3 = snd_pcm_format_physical_width(uVar2);
        uVar15 = (ulong)uVar1;
        uVar6 = (ulong)(uint)(iVar3 / 8);
        memcpy((void *)(*plVar4 + lVar11 * uVar15 * uVar6),
               (void *)(*plVar5 + lVar12 * uVar15 * uVar6),uVar7 * uVar15 * uVar6);
      }
      uVar15 = *(ulong *)(lVar14 + 0x68);
      uVar6 = 0;
      if (uVar15 != 0) {
        uVar6 = (lVar12 + uVar7) / uVar15;
      }
      lVar12 = (lVar12 + uVar7) - uVar6 * uVar15;
      uVar15 = *(ulong *)(param_1 + 200);
      uVar6 = 0;
      if (uVar15 != 0) {
        uVar6 = (lVar11 + uVar7) / uVar15;
      }
      lVar11 = (lVar11 + uVar7) - uVar6 * uVar15;
    }
    uVar7 = *(ulong *)(param_1 + 0xa0);
    uVar13 = uVar13 + *(long *)(lVar10 + 0x40);
    uVar16 = 0;
    if (uVar7 != 0) {
      uVar16 = uVar13 / uVar7;
    }
    uVar6 = *(ulong *)(param_1 + 0x88);
    *(ulong *)(lVar10 + 0x40) = uVar13 - uVar16 * uVar7;
    if (uVar7 <= uVar6) {
      return 0;
    }
    uVar16 = FUN_0018abac(param_1);
    if (uVar16 < *(ulong *)(param_1 + 0x88)) {
      if (*(ulong *)(lVar10 + 0x48) < uVar16) {
        *(ulong *)(lVar10 + 0x48) = uVar16;
        return 0;
      }
      return 0;
    }
    __clock_id = 1;
    if ((*(int *)(param_1 + 100) != 1) && (__clock_id = 0, *(int *)(param_1 + 100) == 2)) {
      __clock_id = 4;
    }
    clock_gettime(__clock_id,(timespec *)(lVar10 + 0x88));
    *(ulong *)(lVar10 + 0x48) = uVar16;
    *(undefined4 *)(lVar10 + 0x80) = 4;
  }
  return -0x20;
}

