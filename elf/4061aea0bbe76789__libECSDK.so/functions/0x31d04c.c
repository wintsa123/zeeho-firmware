// 功能：功能未能确认；可见对 std::__throw_system_error、memcmp 的调用。
// rea decompile_all
// name: FUN_0031d04c
// address: 0x31d04c
// body: available
// range: 0x31d04c-0x31d04f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0031d04c(long param_1,undefined8 *param_2,int param_3)

{
  long *plVar1;
  size_t sVar2;
  void *pvVar3;
  ulong uVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x30));
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  lVar12 = param_1 + 8;
  lVar10 = *(long *)(param_1 + 0x10);
  if (param_3 != 0) {
    if (lVar10 == 0) {
LAB_0031d24c:
      lVar9 = FUN_0031cc68(param_1,lVar12);
    }
    else {
      pvVar3 = (void *)*param_2;
      uVar4 = param_2[1];
      lVar11 = lVar12;
      do {
        while( true ) {
          lVar9 = lVar10;
          uVar13 = *(ulong *)(lVar9 + 0x28);
          sVar2 = uVar13;
          if (uVar4 < uVar13) {
            sVar2 = uVar4;
          }
          if (sVar2 != 0) break;
LAB_0031d1e0:
          uVar8 = uVar13 - uVar4;
          if (0x7fffffff < (long)uVar8) goto LAB_0031d274;
          if (-0x80000001 < (long)uVar8) goto LAB_0031d1f8;
LAB_0031d1fc:
          plVar1 = (long *)(lVar9 + 0x18);
          lVar10 = *plVar1;
          lVar9 = lVar11;
          if (*plVar1 == 0) goto LAB_0031d204;
        }
        uVar7 = memcmp(*(void **)(lVar9 + 0x20),pvVar3,sVar2);
        uVar8 = (ulong)uVar7;
        if (uVar7 == 0) goto LAB_0031d1e0;
LAB_0031d1f8:
        if ((int)uVar8 < 0) goto LAB_0031d1fc;
LAB_0031d274:
        lVar10 = *(long *)(lVar9 + 0x10);
        lVar11 = lVar9;
      } while (*(long *)(lVar9 + 0x10) != 0);
LAB_0031d204:
      bVar5 = lVar9 == lVar12;
      lVar12 = lVar9;
      if (bVar5) goto LAB_0031d24c;
      uVar13 = *(ulong *)(lVar9 + 0x28);
      sVar2 = uVar4;
      if (uVar13 < uVar4) {
        sVar2 = uVar13;
      }
      if (sVar2 == 0) {
LAB_0031d22c:
        uVar8 = uVar4 - uVar13;
        if ((long)uVar8 < 0x80000000) {
          if ((long)uVar8 < -0x80000000) goto LAB_0031d24c;
          goto LAB_0031d248;
        }
      }
      else {
        uVar7 = memcmp(pvVar3,*(void **)(lVar9 + 0x20),sVar2);
        uVar8 = (ulong)uVar7;
        if (uVar7 == 0) goto LAB_0031d22c;
LAB_0031d248:
        if ((int)uVar8 < 0) goto LAB_0031d24c;
      }
    }
    *(int *)(lVar9 + 0x44) = *(int *)(lVar9 + 0x44) + 1;
    goto code_r0x0031d178;
  }
  if (lVar10 == 0) {
LAB_0031d14c:
    lVar9 = FUN_0031cc68(param_1,lVar12);
  }
  else {
    pvVar3 = (void *)*param_2;
    uVar4 = param_2[1];
    lVar11 = lVar12;
    do {
      while( true ) {
        lVar9 = lVar10;
        uVar13 = *(ulong *)(lVar9 + 0x28);
        sVar2 = uVar13;
        if (uVar4 < uVar13) {
          sVar2 = uVar4;
        }
        if (sVar2 != 0) break;
LAB_0031d0e0:
        uVar8 = uVar13 - uVar4;
        if (0x7fffffff < (long)uVar8) goto LAB_0031d284;
        if (-0x80000001 < (long)uVar8) goto LAB_0031d0f8;
LAB_0031d0fc:
        plVar1 = (long *)(lVar9 + 0x18);
        lVar10 = *plVar1;
        lVar9 = lVar11;
        if (*plVar1 == 0) goto LAB_0031d104;
      }
      uVar7 = memcmp(*(void **)(lVar9 + 0x20),pvVar3,sVar2);
      uVar8 = (ulong)uVar7;
      if (uVar7 == 0) goto LAB_0031d0e0;
LAB_0031d0f8:
      if ((int)uVar8 < 0) goto LAB_0031d0fc;
LAB_0031d284:
      lVar10 = *(long *)(lVar9 + 0x10);
      lVar11 = lVar9;
    } while (*(long *)(lVar9 + 0x10) != 0);
LAB_0031d104:
    bVar5 = lVar9 == lVar12;
    lVar12 = lVar9;
    if (bVar5) goto LAB_0031d14c;
    uVar13 = *(ulong *)(lVar9 + 0x28);
    sVar2 = uVar4;
    if (uVar13 < uVar4) {
      sVar2 = uVar13;
    }
    if (sVar2 == 0) {
LAB_0031d12c:
      uVar8 = uVar4 - uVar13;
      if ((long)uVar8 < 0x80000000) {
        if ((long)uVar8 < -0x80000000) goto LAB_0031d14c;
        goto LAB_0031d148;
      }
    }
    else {
      uVar7 = memcmp(pvVar3,*(void **)(lVar9 + 0x20),sVar2);
      uVar8 = (ulong)uVar7;
      if (uVar7 == 0) goto LAB_0031d12c;
LAB_0031d148:
      if ((int)uVar8 < 0) goto LAB_0031d14c;
    }
  }
  *(int *)(lVar9 + 0x40) = *(int *)(lVar9 + 0x40) + 1;
code_r0x0031d178:
  iVar6 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x30));
  return iVar6;
}

