// 功能：功能未能确认；可见对 fputc、putchar 的调用。
// rea decompile_all
// name: FUN_0010ab54
// address: 0x10ab54
// body: available
// range: 0x10ab54-0x10ad8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010ab54(ulong *param_1,ulong *param_2,int param_3,ulong *param_4,undefined4 param_5)

{
  FILE *param0;
  int iVar1;
  ulong *puVar2;
  char *pcVar3;
  ulong *puVar4;
  undefined4 uVar5;
  
  puVar2 = param_4;
  while (puVar2 != (ulong *)0x0) {
    iVar1 = FUN_00119f64(param_5,(int)puVar2[1]);
    param0 = _stderr;
    if (iVar1 == 0) {
      pcVar3 = (char *)FUN_0011a058(param_5);
      fprintf(param0,"Fontconfig warning: FcPattern object %s does not accept value",pcVar3);
      FUN_0010f8b4(_stderr,puVar2[1],puVar2[2]);
      fputc(10,_stderr);
      if ((DAT_001455f8 >> 2 & 1) == 0) {
        return 0;
      }
      puts("Not adding");
      return 0;
    }
    puVar4 = (ulong *)*puVar2;
    if (((ulong)puVar4 & 1) != 0) {
      puVar4 = (ulong *)((long)puVar2 + ((ulong)puVar4 & 0xfffffffffffffffe));
    }
    puVar2 = puVar4;
  }
  if (param_2 == (ulong *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (undefined4)param_2[3];
  }
  puVar2 = param_4;
  while (puVar2 != (ulong *)0x0) {
    if ((int)puVar2[3] == 2) {
      *(undefined4 *)(puVar2 + 3) = uVar5;
    }
    puVar4 = (ulong *)*puVar2;
    if (((ulong)puVar4 & 1) != 0) {
      puVar4 = (ulong *)((long)puVar2 + ((ulong)puVar4 & 0xfffffffffffffffe));
    }
    puVar2 = puVar4;
  }
  if (param_3 == 0) {
    puVar2 = param_1;
    if (param_2 != (ulong *)0x0) {
      while( true ) {
        puVar4 = (ulong *)*puVar2;
        if ((puVar4 == (ulong *)0x0) || (puVar4 == param_2)) break;
        puVar2 = puVar4;
      }
    }
    param_2 = puVar2;
    if (((DAT_001455f8 >> 2 & 1) != 0) && (*param_2 == 0)) {
      puts("position not on list");
    }
  }
  else if (param_2 == (ulong *)0x0) {
    for (param_2 = param_1; (ulong *)*param_2 != (ulong *)0x0; param_2 = (ulong *)*param_2) {
    }
  }
  if ((DAT_001455f8 >> 2 & 1) == 0) {
    if (param_4 == (ulong *)0x0) {
      return 1;
    }
  }
  else {
    pcVar3 = "Append";
    if (param_3 == 0) {
      pcVar3 = "Prepend";
    }
    printf("%s list before ",pcVar3);
    FUN_0010f9cc(*param_1,*param_2);
    putchar(10);
    if (param_4 == (ulong *)0x0) goto LAB_0010ac08;
  }
  for (puVar2 = param_4; (ulong *)*puVar2 != (ulong *)0x0; puVar2 = (ulong *)*puVar2) {
  }
  *puVar2 = *param_2;
  *param_2 = (ulong)param_4;
LAB_0010ac08:
  if ((DAT_001455f8 >> 2 & 1) != 0) {
    pcVar3 = "Append";
    if (param_3 == 0) {
      pcVar3 = "Prepend";
    }
    printf("%s list after ",pcVar3);
    FUN_0010f934(*param_1);
    putchar(10);
  }
  return 1;
}

