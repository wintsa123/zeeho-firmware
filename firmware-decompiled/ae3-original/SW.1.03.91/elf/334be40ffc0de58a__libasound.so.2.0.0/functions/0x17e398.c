// 功能：功能未能确认；可见对 snd_pcm_mmap_commit、__errno_location 的调用。
// rea decompile_all
// name: FUN_0017e398
// address: 0x17e398
// body: available
// range: 0x17e398-0x17e6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0017e398(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  undefined *puVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  int *piVar8;
  undefined4 uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  undefined1 auStack_8 [8];
  
  lVar12 = *(long *)(param_1 + 0x1b0);
  if (*(int *)(lVar12 + 0x48) != 3) {
    if (*(int *)(lVar12 + 0x48) != 5) {
      return 0x7fffffff;
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      return 0x7fffffff;
    }
  }
  lVar17 = *(long *)(lVar12 + 0x18);
  lVar19 = *(long *)(lVar17 + 0x20);
  uVar16 = *(ulong *)(lVar19 + 200);
  *(undefined8 *)(lVar12 + 0x50) = *(undefined8 *)(lVar17 + 0xf0);
  uVar6 = FUN_0017d634(param_1);
  if (uVar6 < *(ulong *)(param_1 + 0x88)) {
    uVar18 = FUN_0017d668(lVar17);
    if (uVar6 < uVar18) {
      uVar10 = (uVar16 - uVar18) - *(long *)(lVar17 + 0x58);
      if ((long)uVar10 < 0) {
        lVar14 = uVar18 - uVar6;
        lVar11 = -uVar10;
        if (-lVar14 == uVar10 || lVar11 < lVar14) {
          uVar10 = 1;
          lVar14 = lVar11;
        }
        else {
          uVar10 = 0x7fffffff;
        }
        uVar7 = FUN_0017ded0(lVar19);
        lVar19 = snd_pcm_mmap_commit(lVar19,uVar7,lVar14);
        puVar4 = snd_err_msg;
        if (lVar19 < 0) {
          piVar8 = __errno_location();
          (*(code *)puVar4)("pcm_share.c",0xf0,"_snd_pcm_share_missing",*piVar8,
                            "snd_pcm_mmap_commit error");
          return 0x7fffffff;
        }
        if (lVar14 != lVar19) {
          piVar8 = __errno_location();
          (*(code *)puVar4)("pcm_share.c",0xf4,"_snd_pcm_share_missing",*piVar8,
                            "commit returns %ld for size %ld",lVar19,lVar14);
        }
      }
      else if (uVar10 == 0) {
        uVar10 = 1;
      }
    }
    else {
      uVar10 = 0x7fffffff;
    }
    if (*(int *)(lVar12 + 0x48) == 3) {
      if (*(ulong *)(param_1 + 0x88) <= uVar6) {
        uVar7 = 4;
LAB_0017e570:
        FUN_0017e280(param_1,uVar7);
        goto LAB_0017e578;
      }
      uVar18 = *(ulong *)(param_1 + 0x88) - uVar6;
      if (uVar18 < uVar10) {
        uVar10 = uVar18;
      }
      uVar18 = *(long *)(param_1 + 0x70) - uVar6;
      if (0 < (long)uVar18) goto LAB_0017e5c4;
      bVar3 = true;
      iVar13 = 1;
    }
    else {
      if (*(int *)(lVar12 + 0x48) != 5) {
        (*(code *)snd_lib_error)
                  ("pcm_share.c",0x11c,"_snd_pcm_share_missing",0,"invalid shared PCM state %d");
        return 0x7fffffff;
      }
      if (*(int *)(param_1 + 0x14) == 0) {
        uVar18 = uVar16 - uVar6;
        if ((long)uVar18 < 1) {
          uVar7 = 1;
          goto LAB_0017e570;
        }
LAB_0017e5c4:
        bVar3 = true;
        if (uVar18 < uVar10) {
          uVar10 = uVar18;
        }
        iVar13 = 0;
      }
      else {
LAB_0017e578:
        bVar3 = false;
        iVar13 = 1;
      }
    }
  }
  else {
    iVar13 = 1;
    uVar10 = 0x7fffffff;
    bVar3 = false;
    uVar9 = 1;
    if (*(int *)(lVar12 + 0x48) != 5) {
      uVar9 = 4;
    }
    FUN_0017e280(param_1,uVar9);
  }
  if (*(int *)(lVar12 + 0x60) == iVar13) goto LAB_0017e628;
  if (*(int *)(param_1 + 0x14) == 0) {
    if (iVar13 == 0) {
      iVar5 = *(int *)(lVar12 + 100);
      goto LAB_0017e620;
    }
    iVar5 = *(int *)(lVar12 + 0x68);
LAB_0017e454:
    read(iVar5,auStack_8,1);
  }
  else {
    if (iVar13 == 0) {
      iVar5 = *(int *)(lVar12 + 100);
      goto LAB_0017e454;
    }
    iVar5 = *(int *)(lVar12 + 0x68);
LAB_0017e620:
    write(iVar5,auStack_8,1);
  }
  *(int *)(lVar12 + 0x60) = iVar13;
LAB_0017e628:
  if (!bVar3) {
    return 0x7fffffff;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    return uVar10;
  }
  if (*(int *)(lVar12 + 0x48) != 5) {
    return uVar10;
  }
  if (*(int *)(lVar12 + 0x30) != 0) {
    return uVar10;
  }
  uVar18 = *(ulong *)(lVar17 + 0x60);
  if (uVar6 < uVar18) {
    if (uVar18 - uVar6 < uVar10) {
      uVar10 = uVar18 - uVar6;
    }
    return uVar10;
  }
  uVar6 = 0;
  uVar15 = 0;
  if (uVar16 != 0) {
    uVar15 = *(ulong *)(lVar12 + 0x58) / uVar16;
  }
  uVar15 = *(ulong *)(lVar12 + 0x58) - uVar15 * uVar16;
  while (uVar6 < uVar18) {
    uVar2 = uVar16 - uVar15;
    if (uVar18 - uVar6 < uVar16 - uVar15) {
      uVar2 = uVar18 - uVar6;
    }
    uVar1 = uVar15 + uVar2;
    uVar6 = uVar6 + uVar2;
    snd_pcm_areas_silence
              (*(undefined8 *)(param_1 + 0x180),uVar15,*(undefined4 *)(param_1 + 0x40),uVar2,
               *(undefined4 *)(param_1 + 0x38));
    if (uVar16 <= uVar1) {
      uVar1 = 0;
    }
    uVar15 = uVar1;
  }
  *(undefined4 *)(lVar12 + 0x30) = 1;
  return uVar10;
}

