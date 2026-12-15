// 功能：功能未能确认；可见对 atoi、glBindRenderbuffer 的调用。
// rea decompile_all
// name: FUN_00408ed8
// address: 0x408ed8
// body: available
// range: 0x408ed8-0x40912b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00408ed8(long param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined4 local_64;
  int local_60;
  int local_5c;
  char local_58;
  undefined4 local_54;
  undefined8 local_50;
  char local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  cVar1 = (**(code **)(**(long **)(param_1 + 0x78) + 0x40))(*(long **)(param_1 + 0x78),&local_64);
  if (cVar1 == '\0') {
    pcVar3 = "Error: Couldn\'t get GL visual config!\n";
  }
  else {
    local_58 = param_2 == -1 && param_3 == -1;
    local_50 = 0;
    local_54 = local_64;
    local_48 = '\0';
    local_44 = 0;
    local_60 = param_2;
    local_5c = param_3;
    (**(code **)(**(long **)(param_1 + 0x70) + 0x28))(*(long **)(param_1 + 0x70),&local_50);
    if (((local_48 == local_58) && (0 < (int)local_50)) && (0 < local_50._4_4_)) {
      return cVar1;
    }
    if (((int)local_50 == local_60) && (local_50._4_4_ == local_5c)) {
      return cVar1;
    }
    cVar1 = (**(code **)(**(long **)(param_1 + 0x70) + 0x20))(*(long **)(param_1 + 0x70),&local_60);
    if (cVar1 != '\0') {
      uVar4 = (**(code **)(**(long **)(param_1 + 0x70) + 0x28))
                        (*(long **)(param_1 + 0x70),&local_50);
      *(undefined8 *)(param_1 + 0x80) = uVar4;
      if ((DAT_0046cd01 == '\0') || (DAT_0046cd00 == '\0')) {
        *(int *)(param_1 + 8) = (int)local_50;
        iVar2 = local_50._4_4_;
      }
      else {
        iVar2 = atoi(DAT_0046ca70);
        *(int *)(param_1 + 8) = iVar2;
        iVar2 = atoi(DAT_0046ca78);
      }
      *(int *)(param_1 + 0xc) = iVar2;
      if (*(int *)(param_1 + 0x90) != 0) {
        glBindRenderbuffer(0x8d41);
        glRenderbufferStorage
                  (0x8d41,*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 8),
                   *(undefined4 *)(param_1 + 0xc));
      }
      if (*(int *)(param_1 + 0x94) != 0) {
        glBindRenderbuffer(0x8d41);
        glRenderbufferStorage
                  (0x8d41,*(undefined4 *)(param_1 + 0x8c),*(undefined4 *)(param_1 + 8),
                   *(undefined4 *)(param_1 + 0xc));
      }
      FUN_004414b0(&local_40,0x42700000,
                   (float)*(int *)(param_1 + 8) / (float)*(int *)(param_1 + 0xc),0x3f800000,
                   0x44800000);
      *(undefined4 *)(param_1 + 0x10) = local_40;
      *(undefined4 *)(param_1 + 0x14) = local_3c;
      *(undefined4 *)(param_1 + 0x18) = local_38;
      *(undefined4 *)(param_1 + 0x1c) = local_34;
      *(undefined4 *)(param_1 + 0x20) = local_30;
      *(undefined4 *)(param_1 + 0x24) = local_2c;
      *(undefined4 *)(param_1 + 0x28) = local_28;
      *(undefined4 *)(param_1 + 0x2c) = local_24;
      *(undefined4 *)(param_1 + 0x30) = local_20;
      *(undefined4 *)(param_1 + 0x34) = local_1c;
      *(undefined4 *)(param_1 + 0x38) = local_18;
      *(undefined4 *)(param_1 + 0x3c) = local_14;
      *(undefined4 *)(param_1 + 0x40) = local_10;
      *(undefined4 *)(param_1 + 0x44) = local_c;
      *(undefined4 *)(param_1 + 0x48) = local_8;
      *(undefined4 *)(param_1 + 0x4c) = local_4;
      return cVar1;
    }
    pcVar3 = "Error: Couldn\'t create native window!\n";
  }
  FUN_004411f0(pcVar3);
  return '\0';
}

