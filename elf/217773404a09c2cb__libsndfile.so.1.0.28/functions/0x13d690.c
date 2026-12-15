// 功能：功能未能确认；可见对 strlen、strstr 的调用。
// rea decompile_all
// name: FUN_0013d690
// address: 0x13d690
// body: available
// range: 0x13d690-0x13d94f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013d690(long param_1,ulong param_2,char *param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  size_t sVar4;
  uint *puVar5;
  ulong uVar6;
  char *pcVar7;
  void *pvVar8;
  long lVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  void *__ptr;
  char acStack_80 [128];
  
  if (param_3 == (char *)0x0) {
    return 0x3c;
  }
  uVar3 = (uint)param_2;
  sVar4 = strlen(param_3);
  uVar12 = *(uint *)(param_1 + 0x121c);
  uVar2 = uVar12 & 0xffffffef;
  if (uVar2 == 0x20) {
    if (((*(uint *)(param_1 + 0x2f78) >> 8 & 1) == 0) ||
       ((*(int *)(param_1 + 0x2fd8) != 0 && ((*(uint *)(param_1 + 0x2f78) >> 9 & 1) == 0)))) {
      return 0x36;
    }
    if (sVar4 == 0 && uVar3 != 3) {
      return 0x3c;
    }
  }
  puVar5 = (uint *)(param_1 + 0x2d60);
  iVar11 = 0;
  do {
    if (*puVar5 == uVar3) {
      *puVar5 = 0xffffffff;
    }
    if (*puVar5 == 0) break;
    iVar11 = iVar11 + 1;
    puVar5 = puVar5 + 4;
  } while (iVar11 != 0x20);
  if ((uVar12 == 0x30) || (*(int *)(param_1 + 0x2fd8) != 0)) {
    if ((*(uint *)(param_1 + 0x2f78) >> 9 & 1) == 0) {
      return 0x3b;
    }
    uVar12 = 0x800;
  }
  else {
    uVar12 = 0x400;
  }
  if (iVar11 == 0x20) {
    return 0x39;
  }
  if (iVar11 == 0) {
    if (*(long *)(param_1 + 0x2f70) != 0) {
      pcVar10 = "SFE_STR_WEIRD : k == 0 && psf->strings.storage_used != 0\n";
      goto LAB_0013d760;
    }
  }
  else if (*(long *)(param_1 + 0x2f70) == 0) {
    pcVar10 = "SFE_STR_WEIRD : k != 0 && psf->strings.storage_used == 0\n";
LAB_0013d760:
    FUN_0012b2d0(param_1,pcVar10);
    return 0x3d;
  }
  if (0x10 < uVar3) {
LAB_0013d8bc:
    FUN_0012b2d0(param_1,"%s : SFE_STR_BAD_TYPE\n","psf_store_string");
    return 0x3a;
  }
  uVar6 = 1L << (param_2 & 0x3f);
  pcVar10 = param_3;
  if ((uVar6 & 0x103f6) == 0) {
    if (((uint)uVar6 >> 3 & 1) == 0) goto LAB_0013d8bc;
    if (uVar2 == 0x20) {
      pcVar10 = acStack_80;
      pcVar7 = strstr(param_3,"libsndfile");
      if (pcVar7 == (char *)0x0) {
        if (*param_3 == '\0') {
          __snprintf_chk(pcVar10,0x80,1,0x80,&DAT_0014bb4c,"libsndfile","1.0.28");
        }
        else {
          __snprintf_chk(pcVar10,0x80,1,0x80,"%s (%s-%s)",param_3,"libsndfile","1.0.28");
        }
      }
      else {
        snprintf(pcVar10,0x80,"%s",param_3);
      }
    }
  }
  sVar4 = strlen(pcVar10);
  sVar4 = sVar4 + 1;
  if (*(ulong *)(param_1 + 0x2f68) < *(long *)(param_1 + 0x2f70) + 1 + sVar4) {
    __ptr = *(void **)(param_1 + 0x2f60);
    uVar6 = sVar4 + *(ulong *)(param_1 + 0x2f68) * 2 + 1;
    if (uVar6 < 0x100) {
      uVar6 = 0x100;
    }
    pvVar8 = realloc(__ptr,uVar6);
    *(void **)(param_1 + 0x2f60) = pvVar8;
    if (pvVar8 == (void *)0x0) {
      *(void **)(param_1 + 0x2f60) = __ptr;
      return 0x11;
    }
    *(ulong *)(param_1 + 0x2f68) = uVar6;
  }
  lVar1 = param_1 + (long)iVar11 * 0x10;
  *(uint *)(lVar1 + 0x2d60) = uVar3;
  lVar9 = *(long *)(param_1 + 0x2f70);
  *(uint *)(lVar1 + 0x2d64) = uVar12;
  *(long *)(lVar1 + 0x2d68) = lVar9;
  memcpy((void *)(*(long *)(param_1 + 0x2f60) + lVar9),pcVar10,sVar4);
  *(size_t *)(param_1 + 0x2f70) = *(long *)(param_1 + 0x2f70) + sVar4;
  *(uint *)(param_1 + 0x2f78) = *(uint *)(param_1 + 0x2f78) | uVar12;
  return 0;
}

