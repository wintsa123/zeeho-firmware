// 功能：功能未能确认；可见对 builtin_strncpy、strncmp 的调用。
// rea decompile_all
// name: FUN_0043149c
// address: 0x43149c
// body: available
// range: 0x43149c-0x4317b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043149c(char *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  int *piVar5;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  char *local_48;
  char *local_38;
  char *local_30;
  ulong local_28;
  ulong local_20;
  long local_18;
  char *local_10;
  long local_8;
  
  local_48 = param_1;
  local_8 = FUN_00430988();
  iVar3 = FUN_0042ffec(local_48,"Qbtrace-conf:");
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    local_10 = local_48 + 0xd;
    cVar2 = FUN_00409e64(local_8 + 0x18,&DAT_004cb8f8);
    if ((cVar2 == '\0') && (cVar2 = FUN_00409e64(local_8 + 0x18,&DAT_004ca8c8), cVar2 == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      builtin_strncpy(local_48,"E.Must select a single thread.",0x1f);
      uVar4 = 0xffffffff;
    }
    else {
      local_70 = *(undefined8 *)(local_8 + 0x18);
      uStack_68 = *(undefined8 *)(local_8 + 0x20);
      local_60 = *(undefined8 *)(local_8 + 0x28);
      local_18 = FUN_00424f00(&local_70);
      if (local_18 == 0) {
        builtin_strncpy(local_48,"E.No such thread.",0x12);
        uVar4 = 0xffffffff;
      }
      else {
        iVar3 = FUN_0042ffec(local_10,"bts:size=");
        if (iVar3 == 0) {
          iVar3 = strncmp(local_10,"pt:size=",8);
          if (iVar3 != 0) {
            builtin_strncpy(local_48,"E.Bad Qbtrace configuration option.",0x24);
            return 0xffffffff;
          }
          local_38 = (char *)0x0;
          piVar5 = __errno_location();
          *piVar5 = 0;
          local_20 = strtoul(local_10 + 8,&local_38,0x10);
          if ((((local_38 == (char *)0x0) || (*local_38 != '\0')) ||
              (piVar5 = __errno_location(), *piVar5 != 0)) || (0xffffffff < local_20)) {
            builtin_strncpy(local_48,"E.Bad size value.",0x12);
            return 0xffffffff;
          }
          DAT_004d0840 = (undefined4)local_20;
        }
        else {
          local_30 = (char *)0x0;
          piVar5 = __errno_location();
          *piVar5 = 0;
          local_28 = strtoul(local_10 + 9,&local_30,0x10);
          if (((local_30 == (char *)0x0) || (*local_30 != '\0')) ||
             ((piVar5 = __errno_location(), *piVar5 != 0 || (0xffffffff < local_28)))) {
            builtin_strncpy(local_48,"E.Bad size value.",0x12);
            return 0xffffffff;
          }
          DAT_004d083c = (undefined4)local_28;
        }
        FUN_0042e538(local_48);
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}

