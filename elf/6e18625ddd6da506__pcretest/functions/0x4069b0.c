// 功能：功能未能确认；可见对 fprintf 的调用。
// rea decompile_all
// name: FUN_004069b0
// address: 0x4069b0
// body: available
// range: 0x4069b0-0x406afb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8cec7898ede4788fdd38bf30c94fc4451f66063419fae33ac6236ca708487092
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004069b0(char *param_1,FILE *param_2,int param_3,char *param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_004067d8(param_1,&DAT_0040a19f,3);
  if (iVar1 == 0) {
    uVar2 = 0x100000;
  }
  else {
    iVar1 = FUN_004067d8(param_1,&DAT_0040a1b1,3);
    if (iVar1 == 0) {
      uVar2 = 0x200000;
    }
    else {
      iVar1 = FUN_004067d8(param_1,&DAT_0040a1af,5);
      if (iVar1 == 0) {
        uVar2 = 0x300000;
      }
      else {
        iVar1 = FUN_004067d8(param_1,&DAT_0040a1ac,8);
        if (iVar1 == 0) {
          uVar2 = 0x500000;
        }
        else {
          iVar1 = FUN_004067d8(param_1,&DAT_0040a1a3,4);
          if (iVar1 == 0) {
            uVar2 = 0x400000;
          }
          else {
            iVar1 = FUN_004067d8(param_1,&DAT_0040a1a8,0xc);
            if (iVar1 == 0) {
              uVar2 = 0x800000;
            }
            else {
              iVar1 = FUN_004067d8(param_1,"bsr_unicode>",0xc);
              if (iVar1 == 0) {
                uVar2 = 0x1000000;
              }
              else if ((param_3 == 0) && (iVar1 = FUN_004067d8(param_1,&DAT_0040a1c2,3), iVar1 == 0)
                      ) {
                uVar2 = 0x2000000;
              }
              else {
                fprintf(param_2,"Unknown %s at: <%s\n",param_4,param_1);
                uVar2 = 0;
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}

