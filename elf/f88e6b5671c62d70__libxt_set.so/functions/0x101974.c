// 功能：功能未能确认；可见对 strdup、strsep 的调用。
// rea decompile_all
// name: FUN_00101974
// address: 0x101974
// body: available
// range: 0x101974-0x101a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ae8dca6d6cb204fca019760085dcc6355103a1b512d6e31e64f4dbe7a2f555ec
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101a78 to 0x101170 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101974(char *param_1,long param_2)

{
  int iVar1;
  char *__ptr;
  undefined8 uVar2;
  char *__s1;
  undefined1 auVar3 [16];
  char *local_8;
  
  __ptr = strdup(param_1);
  local_8 = __ptr;
LAB_001019ac:
  do {
    auVar3._1_7_ = 0;
    auVar3[0] = *(byte *)(param_2 + 2);
    auVar3._8_8_ = local_8;
    if (*(byte *)(param_2 + 2) < 6) goto LAB_00101a60;
    if (local_8 == (char *)0x0) {
LAB_00101a64:
      free(__ptr);
      return;
    }
    uVar2 = (**(code **)(_xt_params + 0x28))(2,"Can\'t be more src/dst options than %i.",6);
    while( true ) {
      *(char *)(param_2 + 2) = (char)uVar2 + '\x01';
      __s1 = strsep(&local_8,",");
      iVar1 = strncmp(__s1,"src",3);
      if (iVar1 == 0) break;
      iVar1 = strncmp(__s1,"dst",3);
      if (iVar1 == 0) goto LAB_001019ac;
      auVar3 = (**(code **)(_xt_params + 0x28))
                         (2,"You must spefify (the comma separated list of) \'src\' or \'dst\'.");
LAB_00101a60:
      uVar2 = auVar3._0_8_;
      if (auVar3._8_8_ == 0) goto LAB_00101a64;
    }
    *(byte *)(param_2 + 3) =
         (byte)(1 << (ulong)(*(byte *)(param_2 + 2) & 0x1f)) | *(byte *)(param_2 + 3);
  } while( true );
}

