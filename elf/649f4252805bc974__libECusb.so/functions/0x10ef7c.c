// 功能：功能未能确认；可见对 usbi_log、usbi_parse_descriptor 的调用。
// rea decompile_all
// name: FUN_0010ef7c
// address: 0x10ef7c
// body: available
// range: 0x10ef7c-0x10ef7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0010ef7c(undefined8 param_1,long param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  byte bStack_30;
  char cStack_2f;
  undefined1 uStack_28;
  byte bStack_27;
  ushort uStack_26;
  
  if (param_3 == 0) {
    uVar4 = 0xfffffffb;
  }
  else if ((int)param_3 < 9) {
    uVar4 = 0xffffffff;
    usbi_log(param_1,1,"seek_to_next_config","short descriptor read %d/%d",param_3,9);
  }
  else {
    usbi_parse_descriptor(param_2,"bbwbbbbb",&uStack_28,0);
    uVar2 = (uint)bStack_27;
    if (uVar2 == 2) {
      if (DAT_00126460 != 0) {
        uVar4 = 0;
        usbi_parse_descriptor(param_2,&DAT_00112d08,&bStack_30,0);
        uVar2 = param_3;
        do {
          uVar2 = uVar2 - bStack_30;
          uVar4 = uVar4 + bStack_30;
          if ((int)uVar2 < 0) {
            iVar1 = -uVar2;
            pcVar3 = "bLength overflow by %d bytes";
LAB_0010f154:
            usbi_log(param_1,1,"seek_to_next_descriptor",pcVar3,iVar1);
            return 0xffffffff;
          }
          if (uVar2 == 0) {
            if (uStack_26 == param_3) {
              return param_3;
            }
            goto LAB_0010f0ec;
          }
          if (uVar2 == 1) {
            pcVar3 = "short descriptor read %d/2";
            iVar1 = 1;
            goto LAB_0010f154;
          }
          usbi_parse_descriptor(param_2 + (int)uVar4,&DAT_00112d08,&bStack_30,0);
        } while ((uVar4 == 0) || (cStack_2f != '\x02'));
        param_3 = uVar4;
        if (uStack_26 == uVar4) {
          return uVar4;
        }
LAB_0010f0ec:
        usbi_log(param_1,2,"seek_to_next_config","config length mismatch wTotalLength %d real %d",
                 uStack_26,param_3);
        return param_3;
      }
      uVar2 = (uint)uStack_26;
      if (8 < uStack_26) {
        if ((int)param_3 < (int)uVar2) {
          usbi_log(param_1,bStack_27,"seek_to_next_config","short descriptor read %d/%d",param_3,
                   uVar2);
          return param_3;
        }
        return (uint)uStack_26;
      }
      pcVar3 = "invalid wTotalLength %d";
    }
    else {
      pcVar3 = "descriptor is not a config desc (type 0x%02x)";
    }
    uVar4 = 0xffffffff;
    usbi_log(param_1,1,"seek_to_next_config",pcVar3,uVar2);
  }
  return uVar4;
}

