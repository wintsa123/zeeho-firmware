// 功能：功能未能确认；通过 local_140 + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0042e898
// address: 0x42e898
// body: available
// range: 0x42e898-0x42e99b inclusive
// range: 0x42e9a0-0x42e9d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0042e898(undefined4 param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  uint local_218 [8];
  long local_1f8;
  long lStack_1f0;
  undefined8 local_190;
  long local_178;
  int local_158;
  undefined *local_140;
  undefined1 auStack_138 [312];
  
  local_190 = 0;
  FUN_00431e90(local_218,0x8000,0,auStack_138,&DAT_004f1910);
  local_140 = &DAT_004f1c48;
  FUN_004303f8(local_218);
  lVar3 = FUN_00430518(local_218,param_1);
  if (lVar3 == 0) {
    FUN_004313b8(local_218);
    return -1;
  }
  local_240 = *param_3;
  uStack_238 = param_3[1];
  local_230 = param_3[2];
  uStack_228 = param_3[3];
  local_218[0] = local_218[0] & 0xffffeff3 | 0x44;
  iVar1 = FUN_00420780(local_218,param_2,&local_240);
  if (iVar1 != -1) {
    if (local_158 < 1) {
      iVar2 = FUN_004305c0(local_218,local_1f8,lStack_1f0 - local_1f8);
    }
    else {
      iVar2 = FUN_0042d998(local_218,*(long *)(local_178 + 0x18),
                           *(long *)(local_178 + 0x20) - *(long *)(local_178 + 0x18) >> 2);
    }
    if (iVar2 != -1) goto LAB_0042e970;
  }
  iVar1 = -1;
LAB_0042e970:
  (**(code **)(local_140 + 0x10))(local_218,0);
  return iVar1;
}

