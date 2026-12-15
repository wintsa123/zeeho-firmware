// 功能：功能未能确认；根据 param_4 分派处理分支。
// rea decompile_all
// name: FUN_0042bb28
// address: 0x42bb28
// body: available
// range: 0x42bb28-0x42bc5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0042bb28(undefined8 param_1,long param_2,ulong param_3,uint param_4,undefined8 param_5,
            undefined8 param_6,undefined8 *param_7)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  
  if (param_2 == 0) {
    FUN_00427ff0(2,"WPA: KCK not set - cannot calculate MIC");
  }
  else {
    switch(param_4) {
    case 0:
      if ((int)param_3 == 0x8000) {
        pcVar2 = "WPA: EAPOL-Key MIC using AES-CMAC (AKM-defined - OSEN)";
        goto LAB_0042bc08;
      }
      pcVar2 = "WPA: EAPOL-Key MIC algorithm not known (AKM-defined - akmp=0x%x)";
      break;
    case 1:
      FUN_00427ff0(2,"WPA: EAPOL-Key MIC using HMAC-MD5");
      uVar1 = FUN_0045b274(param_1,param_2,param_5,param_6,param_7);
      return uVar1;
    case 2:
      FUN_00427ff0(2,"WPA: EAPOL-Key MIC using HMAC-SHA1");
      uVar1 = FUN_0045b370(param_1,param_2,param_5,param_6,&local_40);
      if ((int)uVar1 == 0) {
        *param_7 = local_40;
        param_7[1] = uStack_38;
        return uVar1;
      }
      return 0xffffffff;
    case 3:
      pcVar2 = "WPA: EAPOL-Key MIC using AES-CMAC";
LAB_0042bc08:
      FUN_00427ff0(2,pcVar2);
      uVar1 = FUN_0045c19c(param_1,param_5,param_6,param_7);
      return uVar1;
    default:
      pcVar2 = "WPA: EAPOL-Key MIC algorithm not known (ver=%d)";
      param_3 = (ulong)param_4;
    }
    FUN_00427ff0(2,pcVar2,param_3);
  }
  return 0xffffffff;
}

