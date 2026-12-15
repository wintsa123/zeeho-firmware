// 功能：功能未能确认；可见对 xtables_option_parse、strcmp 的调用。
// rea decompile_all
// name: FUN_00100c24
// address: 0x100c24
// body: available
// range: 0x100c24-0x100dc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: de6fc71ba9d073a52b94efb95ddb1fc8e765c809e809fc736b99627db14199c4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100c24(char *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  ulong uVar4;
  ulong uVar5;
  code *pcVar6;
  ulong *puVar7;
  
  puVar7 = *(ulong **)(param_1 + 0x18);
  xtables_option_parse();
  iVar1 = *(int *)(*(long *)(param_1 + 0x10) + 0xc);
  if (iVar1 == 1) {
    param_1 = *(char **)param_1;
    iVar2 = strcmp(param_1,"original");
    if (iVar2 == 0) {
      *(undefined1 *)((long)puVar7 + 0x11) = 0;
    }
    else {
      iVar2 = strcmp(param_1,"reply");
      if (iVar2 == 0) {
        *(undefined1 *)((long)puVar7 + 0x11) = 1;
      }
      else {
        iVar2 = strcmp(param_1,"both");
        if (iVar2 != 0) {
          pcVar3 = "Unknown --connbytes-dir `%s\'";
          pcVar6 = *(code **)(_xt_params + 0x28);
          goto LAB_00100d40;
        }
        *(undefined1 *)((long)puVar7 + 0x11) = 2;
      }
    }
  }
  else if (iVar1 == 0) {
    uVar4 = *(ulong *)(param_1 + 0x28);
    *puVar7 = uVar4;
    puVar7[1] = 0xffffffffffffffff;
    if (param_1[0x25] == '\x02') {
      puVar7[1] = *(ulong *)(param_1 + 0x30);
    }
    uVar5 = puVar7[1];
    if (uVar5 < uVar4) {
      (**(code **)(_xt_params + 0x28))(2,"%llu should be less than %llu");
    }
    if (param_1[0x24] != '\0') {
      *puVar7 = uVar5;
      puVar7[1] = uVar4;
    }
  }
  else if (iVar1 == 2) {
    while( true ) {
      param_1 = *(char **)param_1;
      iVar2 = strcmp(param_1,"packets");
      if (iVar2 == 0) break;
      iVar2 = strcmp(param_1,"bytes");
      if (iVar2 == 0) {
        *(undefined1 *)(puVar7 + 2) = 1;
        return;
      }
      iVar2 = strcmp(param_1,"avgpkt");
      if (iVar2 == 0) {
        *(char *)(puVar7 + 2) = (char)iVar1;
        return;
      }
      pcVar3 = "Unknown --connbytes-mode `%s\'";
      pcVar6 = *(code **)(_xt_params + 0x28);
LAB_00100d40:
      (*pcVar6)(2,pcVar3,param_1);
    }
    *(undefined1 *)(puVar7 + 2) = 0;
  }
  return;
}

