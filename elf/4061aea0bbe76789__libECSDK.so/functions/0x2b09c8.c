// 功能：功能未能确认；可见对 strlen、qrcodegen_encodeSegmentsAdvanced 的调用。
// rea decompile_all
// name: qrcodegen_encodeText
// address: 0x2b09c8
// body: available
// range: 0x2b09c8-0x2b0c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
qrcodegen_encodeText
          (char *param_1,long param_2,undefined1 *param_3,undefined4 param_4,undefined4 param_5,
          int param_6,undefined4 param_7,undefined1 param_8)

{
  int iVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  undefined8 local_80;
  long lStack_78;
  undefined8 local_70;
  undefined1 local_59;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 *local_48;
  long local_40;
  char *local_38;
  undefined8 local_30;
  long local_28;
  undefined8 local_20;
  ulong local_18;
  size_t local_10;
  ulong local_8;
  
  local_59 = param_8;
  local_58 = param_7;
  local_54 = param_6;
  local_50 = param_5;
  local_4c = param_4;
  local_48 = param_3;
  local_40 = param_2;
  local_38 = param_1;
  local_10 = strlen(param_1);
  if (local_10 == 0) {
    uVar2 = qrcodegen_encodeSegmentsAdvanced
                      (0,0,local_4c,local_50,local_54,local_58,local_59,local_40,local_48);
    return uVar2;
  }
  iVar1 = (local_54 * 4 + 0x11) * (local_54 * 4 + 0x11);
  iVar4 = iVar1 + 7;
  iVar1 = iVar1 + 0xe;
  if (-1 < iVar4) {
    iVar1 = iVar4;
  }
  local_18 = (ulong)((iVar1 >> 3) + 1);
  cVar3 = qrcodegen_isNumeric(local_38);
  if (cVar3 == '\0') {
    cVar3 = qrcodegen_isAlphanumeric(local_38);
    if (cVar3 == '\0') {
      if (local_10 <= local_18) {
        for (local_8 = 0; local_8 < local_10; local_8 = local_8 + 1) {
          *(char *)(local_40 + local_8) = local_38[local_8];
        }
        local_30 = CONCAT44(local_30._4_4_,4);
        iVar4 = FUN_002b3b2c(4,local_10);
        local_20 = CONCAT44(local_20._4_4_,iVar4);
        if (iVar4 != -1) {
          local_30 = CONCAT44((int)local_10,(undefined4)local_30);
          local_28 = local_40;
          goto LAB_002b0bc4;
        }
      }
    }
    else {
      uVar5 = qrcodegen_calcSegmentBufferSize(2,local_10);
      if (uVar5 <= local_18) {
        qrcodegen_makeAlphanumeric(&local_80,local_38,local_40);
        local_30 = local_80;
        local_28 = lStack_78;
        local_20 = local_70;
        goto LAB_002b0bc4;
      }
    }
  }
  else {
    uVar5 = qrcodegen_calcSegmentBufferSize(1,local_10);
    if (uVar5 <= local_18) {
      qrcodegen_makeNumeric(&local_80,local_38,local_40);
      local_30 = local_80;
      local_28 = lStack_78;
      local_20 = local_70;
LAB_002b0bc4:
      uVar2 = qrcodegen_encodeSegmentsAdvanced
                        (&local_30,1,local_4c,local_50,local_54,local_58,local_59,local_40,local_48)
      ;
      return uVar2;
    }
  }
  *local_48 = 0;
  return 0;
}

