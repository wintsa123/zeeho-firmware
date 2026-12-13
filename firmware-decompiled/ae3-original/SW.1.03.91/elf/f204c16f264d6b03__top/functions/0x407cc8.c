// 功能：功能未能确认；可见对 strncpy、putp 的调用。
// rea decompile_all
// name: FUN_00407cc8
// address: 0x407cc8
// body: available
// range: 0x407cc8-0x40804f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00407cc8(int param_1)

{
  int iVar1;
  char *pcVar2;
  ushort **ppuVar3;
  size_t sVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  
  if (param_1 == 0) {
    lVar6 = *(long *)(cur_term + 0x20);
    DAT_00423620 = *(undefined **)(lVar6 + 0x2b8);
    if (DAT_00423620 == (undefined *)0x0) {
      DAT_00423620 = &DAT_0040fa6e;
    }
    DAT_00423630 = *(undefined **)(lVar6 + 0x1e8);
    if (DAT_00423630 == (undefined *)0x0) {
      DAT_00423630 = &DAT_0040fa6e;
    }
    DAT_00423640 = *(undefined **)(lVar6 + 0x278);
    if (DAT_00423640 == (undefined *)0x0) {
      DAT_00423640 = &DAT_0040fa6e;
    }
    DAT_00423650 = *(undefined **)(lVar6 + 0x298);
    if (DAT_00423650 == (undefined *)0x0) {
      DAT_00423650 = &DAT_0040fa6e;
    }
    DAT_00423660 = *(undefined **)(lVar6 + 0x290);
    if (DAT_00423660 == (undefined *)0x0) {
      DAT_00423660 = &DAT_0040fa6e;
    }
    DAT_00423670 = *(undefined **)(lVar6 + 0x288);
    if (DAT_00423670 == (undefined *)0x0) {
      DAT_00423670 = &DAT_0040fa6e;
    }
    DAT_00423680 = *(undefined **)(lVar6 + 0x260);
    if (DAT_00423680 == (undefined *)0x0) {
      DAT_00423680 = &DAT_0040fa6e;
    }
    DAT_00423690 = *(undefined **)(lVar6 + 0x520);
    if (DAT_00423690 == (undefined *)0x0) {
      DAT_00423690 = &DAT_0040fa6e;
    }
    DAT_004236a0 = *(undefined **)(lVar6 + 0x1b8);
    if (DAT_004236a0 == (undefined *)0x0) {
      DAT_004236a0 = &DAT_0040fa6e;
    }
    DAT_004236b0 = *(undefined **)(lVar6 + 0x268);
    if (DAT_004236b0 == (undefined *)0x0) {
      DAT_004236b0 = &DAT_0040fa6e;
    }
    DAT_004236c0 = *(undefined **)(lVar6 + 0x1d8);
    if (DAT_004236c0 == (undefined *)0x0) {
      DAT_004236c0 = &DAT_0040fa6e;
    }
    pcVar2 = (char *)FUN_004044ac(&DAT_0040f781);
    pcVar2 = strncpy(&DAT_00425cee,pcVar2,0x20);
    pcVar2[0x1f] = '\0';
    puVar5 = *(undefined **)(*(long *)(cur_term + 0x20) + 0x1e8);
    if (puVar5 == (undefined *)0x0) {
      puVar5 = &DAT_0040fa6e;
    }
    pcVar2 = (char *)FUN_004044ac(&DAT_0040f781,puVar5);
    pcVar2 = strncpy(&DAT_00425d0e,pcVar2,0x20);
    pcVar2[0x1f] = '\0';
    puVar5 = *(undefined **)(*(long *)(cur_term + 0x20) + 0x278);
    if (puVar5 == (undefined *)0x0) {
      puVar5 = &DAT_0040fa6e;
    }
    pcVar2 = (char *)FUN_004044ac(&DAT_0040f781,puVar5);
    pcVar2 = strncpy(&DAT_00425d2e,pcVar2,0x20);
    pcVar2[0x1f] = '\0';
    puVar5 = *(undefined **)(*(long *)(cur_term + 0x20) + 0x298);
    if (puVar5 == (undefined *)0x0) {
      puVar5 = &DAT_0040fa6e;
    }
    pcVar2 = (char *)FUN_004044ac(&DAT_0040f781,puVar5);
    strncpy(&DAT_00425d4e,pcVar2,0x20);
    DAT_00425d6d = 0;
    puVar5 = *(undefined **)(*(long *)(cur_term + 0x20) + 0x2c8);
    if (puVar5 == (undefined *)0x0) {
      puVar5 = &DAT_0040fa6e;
    }
    putp(puVar5);
    return 0;
  }
  if (param_1 == 1) {
    memset(&DAT_00425c6e,0,0x80);
    iVar1 = FUN_00407c68();
    if (iVar1 < 1) {
      return 0;
    }
  }
  else {
    if (DAT_00425d70 < DAT_00425d74) {
      lVar6 = (long)DAT_00425d70;
      DAT_00425d70 = DAT_00425d70 + 1;
      return (ulong)(&DAT_00425c6e)[lVar6];
    }
    DAT_00425d70 = 0;
    DAT_00425d74 = 0;
    memset(&DAT_00425c6e,0,0x80);
    iVar1 = FUN_00407c68();
    if (iVar1 < 1) {
      return 0;
    }
    ppuVar3 = __ctype_b_loc();
    uVar7 = (ulong)DAT_00425c6e;
    if (((*ppuVar3)[uVar7] >> 0xe & 1) != 0) {
      sVar4 = strlen((char *)&DAT_00425c6e);
      DAT_00425d70 = 1;
      DAT_00425d74 = (int)sVar4;
      return uVar7;
    }
  }
  pcVar2 = strrchr((char *)&DAT_00425c6e,0x1b);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = (char *)&DAT_00425c6e;
  }
  else if (&DAT_00425c6e < pcVar2) {
    pcVar2 = pcVar2 + -(ulong)(pcVar2[-1] == '\x1b');
  }
  lVar6 = 0;
  do {
    iVar1 = strcmp((&PTR_DAT_00423610)[lVar6 * 2],pcVar2);
    if (iVar1 == 0) {
      return (ulong)(uint)(&DAT_00423618)[(long)(int)lVar6 * 4];
    }
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0x1c);
  if (DAT_00425c6e != 0x1b) {
    return (ulong)DAT_00425c6e;
  }
  if (DAT_00425c6f == '\0') {
    return 0x1b;
  }
  return 0;
}

