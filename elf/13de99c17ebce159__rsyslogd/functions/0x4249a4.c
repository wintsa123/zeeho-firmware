// 功能：功能未能确认；可见对 strlen、rsCStrSzStrCmp 的调用。
// rea decompile_all
// name: FUN_004249a4
// address: 0x4249a4
// body: available
// range: 0x4249a4-0x424b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004249a4(undefined8 *param_1,char *param_2,undefined8 param_3,code *param_4,
                undefined8 param_5)

{
  int iVar1;
  size_t sVar2;
  undefined8 uVar3;
  undefined4 local_1c;
  void *local_18;
  long local_10;
  long local_8;
  
  local_1c = 0;
  local_18 = (void *)0x0;
  local_10 = 0;
  do {
    iVar1 = FUN_00423714(&DAT_0045c3e0,&local_10,&local_1c,param_3);
    if (iVar1 == 0) {
      sVar2 = strlen(param_2);
      iVar1 = rsCStrSzStrCmp(local_10,param_2,sVar2);
      if (iVar1 == 0) {
        uVar3 = cstrGetSzStrNoNULL(local_10);
        iVar1 = FUN_00423fe8(uVar3,&local_8);
        if ((((iVar1 == 0) && (iVar1 = (**(code **)(local_8 + 0x20))(&local_18), iVar1 == 0)) &&
            (iVar1 = FUN_004247b8(local_18,*(undefined8 *)(local_8 + 0x40),param_3), iVar1 == 0)) &&
           (((param_4 == (code *)0x0 || (iVar1 = (*param_4)(local_18,param_5), iVar1 == 0)) &&
            ((*(code **)(local_8 + 0x48) == (code *)&LAB_00423434 ||
             (iVar1 = (**(code **)(local_8 + 0x48))(local_18), iVar1 == 0)))))) {
          iVar1 = 0;
          *param_1 = local_18;
          goto LAB_00424b00;
        }
      }
      else {
        iVar1 = -0x7ec;
      }
      break;
    }
    dbgprintf("objDeserialize error %d during header processing - trying to recover\n",iVar1);
    iVar1 = FUN_0042355c(param_3);
  } while (iVar1 == 0);
  if (local_18 != (void *)0x0) {
    free(local_18);
  }
LAB_00424b00:
  if (local_10 != 0) {
    rsCStrDestruct(&local_10);
  }
  return iVar1;
}

