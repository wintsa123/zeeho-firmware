// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0044b92c
// address: 0x44b92c
// body: available
// range: 0x44b92c-0x44baeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044b92c(long param_1,uint *param_2,undefined4 param_3,byte *param_4)

{
  undefined8 uVar1;
  undefined *puVar2;
  uint uVar3;
  char acStack_90 [24];
  char acStack_78 [24];
  undefined1 local_60 [48];
  undefined1 local_30 [48];
  
  DAT_00607348 = 0;
  if ((*(ulong *)(param_1 + 0x80) < 4) || ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < param_2)) {
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," [|nfs]");
    return;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_0046cac4(acStack_90,&DAT_00495995,0x14);
    uVar3 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
    uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
  }
  else {
    snprintf(acStack_90,0x14,"%u",0x801);
    uVar3 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
    uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
  }
  snprintf(acStack_78,0x14,"%u",uVar3);
  local_30[0] = 0;
  local_60[0] = 0;
  if (*param_4 >> 4 == 4) {
    uVar1 = FUN_00410814(param_1,param_4 + 0xc);
    FUN_0046cac4(local_60,uVar1,0x2e);
    puVar2 = (undefined *)FUN_00410814(param_1,param_4 + 0x10);
  }
  else if (*param_4 >> 4 == 6) {
    uVar1 = FUN_00411038(param_1,param_4 + 8);
    FUN_0046cac4(local_60,uVar1,0x2e);
    puVar2 = (undefined *)FUN_00411038(param_1,param_4 + 0x18);
  }
  else {
    FUN_0046cac4(local_60,&DAT_0047d704,0x2e);
    puVar2 = &DAT_0047d704;
  }
  FUN_0046cac4(local_30,puVar2,0x2e);
  (**(code **)(param_1 + 0x98))(param_1,"%s.%s > %s.%s: ",local_60,acStack_90,local_30,acStack_78);
  FUN_0044ac6c(param_1,param_2,param_3,param_4);
  return;
}

