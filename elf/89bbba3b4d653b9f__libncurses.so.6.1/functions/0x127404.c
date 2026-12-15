// 功能：功能未能确认；可见对 keybound_sp、strcmp 的调用。
// rea decompile_all
// name: keyname_sp
// address: 0x127404
// body: available
// range: 0x127404-0x1276ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * keyname_sp(long param_1,uint param_2)

{
  uint *puVar1;
  ushort uVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  uint *puVar7;
  char *pcVar8;
  int iVar9;
  undefined *puVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  char acStack_18 [2];
  char acStack_16 [22];
  
  uVar4 = _nc_tracing;
  if (param_2 == 0xffffffff) {
    return &DAT_00134185;
  }
  puVar7 = &DAT_001336c8;
  do {
    puVar1 = puVar7 + -1;
    if ((short)*puVar1 == -1) {
      puVar10 = (undefined *)0x0;
      goto LAB_0012746c;
    }
    uVar13 = *puVar7;
    puVar7 = puVar7 + 2;
  } while (param_2 != uVar13);
  puVar10 = &UNK_00133b9c + (short)*puVar1;
LAB_0012746c:
  if (0xff < param_2 || puVar10 != (undefined *)0x0) {
    if (param_1 == 0 || puVar10 != (undefined *)0x0) {
      return puVar10;
    }
    lVar11 = *(long *)(param_1 + 0x30);
    if (lVar11 == 0) {
      return (undefined *)0x0;
    }
    iVar14 = 0;
    _nc_tracing = 0;
    do {
      pcVar6 = (char *)keybound_sp(param_1,param_2,iVar14);
      if (pcVar6 == (char *)0x0) {
        _nc_tracing = uVar4;
        return (undefined *)0x0;
      }
      uVar2 = *(ushort *)(lVar11 + 0x3c);
      lVar15 = 0xcf0;
      for (iVar9 = 0x19e; iVar9 < (int)(uint)uVar2; iVar9 = iVar9 + 1) {
        pcVar8 = *(char **)(*(long *)(lVar11 + 0x20) + lVar15);
        if ((pcVar8 != (char *)0x0) && (iVar5 = strcmp(pcVar6,pcVar8), iVar5 == 0)) {
          puVar10 = *(undefined **)
                     (*(long *)(lVar11 + 0x30) +
                     (long)(int)((iVar9 - ((uint)uVar2 - (uint)*(ushort *)(lVar11 + 0x42))) +
                                (uint)*(ushort *)(lVar11 + 0x40) + (uint)*(ushort *)(lVar11 + 0x3e))
                     * 8);
          goto LAB_00127664;
        }
        lVar15 = lVar15 + 8;
      }
      puVar10 = (undefined *)0x0;
LAB_00127664:
      free(pcVar6);
      if (puVar10 != (undefined *)0x0) {
        _nc_tracing = uVar4;
        return puVar10;
      }
      iVar14 = iVar14 + 1;
    } while( true );
  }
  if (_DAT_0014b1f8 == (void *)0x0) {
    _DAT_0014b1f8 = calloc(0x100,8);
  }
  if (_DAT_0014b1f8 == (void *)0x0) {
    return (undefined *)0x0;
  }
  if (param_1 == 0) {
    uVar13 = 1;
  }
  else {
    uVar13 = (uint)(*(int *)(param_1 + 0x310) != 0);
  }
  if (_DAT_0014b200 != uVar13 + 1) {
    lVar11 = 0;
    _DAT_0014b200 = uVar13 + 1;
    do {
      if (*(void **)((long)_DAT_0014b1f8 + lVar11) != (void *)0x0) {
        free(*(void **)((long)_DAT_0014b1f8 + lVar11));
        *(undefined8 *)((long)_DAT_0014b1f8 + lVar11) = 0;
      }
      lVar11 = lVar11 + 8;
    } while (lVar11 != 0x800);
  }
  uVar12 = -(ulong)(param_2 >> 0x1f) & 0xfffffff800000000 | (ulong)param_2 << 3;
  if (*(long *)((long)_DAT_0014b1f8 + uVar12) != 0) goto LAB_001275b8;
  if ((0x7f < (int)param_2 & uVar13) == 0) {
    pcVar6 = acStack_18;
  }
  else {
    strcpy(acStack_18,"M-");
    param_2 = param_2 - 0x80;
    pcVar6 = acStack_16;
  }
  if ((int)param_2 < 0x20) {
    pcVar8 = "^%c";
    param_2 = param_2 + 0x40;
LAB_00127578:
    sprintf(pcVar6,pcVar8,(ulong)param_2);
  }
  else {
    if (param_2 != 0x7f) {
      pcVar8 = "%c";
      goto LAB_00127578;
    }
    strcpy(pcVar6,"^?");
  }
  pvVar3 = _DAT_0014b1f8;
  pcVar6 = strdup(acStack_18);
  *(char **)((long)pvVar3 + uVar12) = pcVar6;
LAB_001275b8:
  return *(undefined **)((long)_DAT_0014b1f8 + uVar12);
}

