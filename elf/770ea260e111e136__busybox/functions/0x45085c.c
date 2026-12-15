// 功能：功能未能确认；可见对 strlen、strcpy 的调用。
// rea decompile_all
// name: FUN_0045085c
// address: 0x45085c
// body: available
// range: 0x45085c-0x450957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045085c(undefined4 param_1,undefined1 param_2,char *param_3,int param_4)

{
  int iVar1;
  size_t sVar2;
  char acStack_200 [100];
  char local_19c [8];
  char acStack_194 [8];
  char local_18c [8];
  char acStack_184 [32];
  undefined1 local_164;
  
  sVar2 = strlen(param_3);
  iVar1 = param_4 + 1 + (int)sVar2;
  memset(acStack_200,0,0x200);
  strcpy(acStack_200,"././@LongLink");
  builtin_strncpy(local_19c,"0000000",8);
  builtin_strncpy(acStack_194,"0000000",8);
  builtin_strncpy(local_18c,"0000000",8);
  builtin_strncpy(acStack_184,"00000000000",0xc);
  builtin_strncpy(acStack_184 + 0xc,"00000000000",0xc);
  FUN_00450790(acStack_184,0xc,(long)iVar1);
  local_164 = param_2;
  FUN_004507f0(param_1,acStack_200);
  FUN_00408dc0(param_1,param_3,(long)(iVar1 + param_4 * -2));
  FUN_00408dc0(param_1,&DAT_004a83e8,(long)(param_4 * 2));
  memset(acStack_200,0,(ulong)(uint)-iVar1 & 0x1ff);
  FUN_00408dc0(param_1,acStack_200,(ulong)(uint)-iVar1 & 0x1ff);
  return;
}

