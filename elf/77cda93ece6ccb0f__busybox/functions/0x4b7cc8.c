// 功能：功能未能确认；可见将 0 写入 DAT_00526cd0 的操作。
// rea decompile_all
// name: FUN_004b7cc8
// address: 0x4b7cc8
// body: available
// range: 0x4b7cc8-0x4b7ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004b7cc8(long param_1)

{
  bool bVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  char acStack_100 [128];
  undefined1 local_8;
  undefined1 local_7;
  
  pcVar9 = *(char **)(param_1 + 8);
  if (pcVar9 == (char *)0x0) {
LAB_004b7cf8:
    FUN_004a516c("usage: getopts OPTSTRING VAR [ARGS]");
    return true;
  }
  lVar11 = *(long *)(param_1 + 0x10);
  lVar12 = param_1 + 0x10;
  if (lVar11 == 0) goto LAB_004b7cf8;
  if (*(long *)(param_1 + 0x18) == 0) {
    lVar12 = *(long *)(DAT_00529358 + 0x80);
  }
  else {
    *(undefined8 *)(param_1 + 0x10) = **(undefined8 **)(DAT_00529358 + 0x80);
  }
  local_7 = 0;
  uVar13 = 0;
  if (*pcVar9 != ':') {
    uVar13 = 1;
    pcVar5 = (char *)FUN_004b6a5c("OPTERR");
    if ((pcVar5 != (char *)0x0) && (*pcVar5 == '0')) {
      uVar13 = (uint)(pcVar5[1] != '\0');
    }
  }
  uVar10 = 0;
  lVar6 = FUN_00401240(pcVar9);
  lVar6 = -(lVar6 + 0x20U & 0xfffffffffffffff0);
  FUN_00429700(acStack_100 + lVar6 + 0x80,&DAT_0050d31d,pcVar9);
  DAT_00526cd0 = 0;
  uVar3 = FUN_004a3e60(lVar12);
  lVar2 = DAT_00529358;
  do {
    DAT_00529cb0 = (undefined1 *)0x0;
    DAT_00526cd4 = uVar13;
    if (uVar10 < *(uint *)(lVar2 + 0x90)) {
      DAT_00526cd4 = 0;
    }
    iVar4 = FUN_0045ace0(uVar3,lVar12,acStack_100 + lVar6 + 0x80);
  } while ((-1 < iVar4) && (uVar10 = uVar10 + 1, uVar10 <= *(uint *)(lVar2 + 0x90)));
  uVar7 = FUN_004a53d0(DAT_00526cd0);
  FUN_004b6e70("OPTIND",uVar7);
  DAT_00526cd0 = 0;
  *(uint *)(lVar2 + 0x90) = uVar10;
  if ((iVar4 == 0x3f) && (acStack_100[lVar6 + 0x81] == ':')) {
    local_8 = (undefined1)DAT_00526cd8;
    puVar8 = &local_8;
  }
  else {
    puVar8 = DAT_00529cb0;
    if (DAT_00529cb0 == (undefined1 *)0x0) {
      uVar3 = FUN_00401240("OPTARG");
      FUN_004b71e0("OPTARG",uVar3);
      goto LAB_004b7e90;
    }
  }
  FUN_004b6e70("OPTARG",puVar8);
LAB_004b7e90:
  bVar1 = iVar4 < 0;
  if (bVar1) {
    iVar4 = 0x3f;
  }
  local_8 = (undefined1)iVar4;
  FUN_004b6e70(lVar11,&local_8);
  return bVar1;
}

