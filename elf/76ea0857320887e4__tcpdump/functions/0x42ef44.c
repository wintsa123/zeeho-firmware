// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0042ef44
// address: 0x42ef44
// body: available
// range: 0x42ef44-0x42f07f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0042ef44(long param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  uint param4;
  int iVar3;
  void *pvVar4;
  char *param3;
  long lVar5;
  undefined4 local_38 [2];
  char acStack_30 [48];
  
  bVar1 = *param_2;
  if (((bVar1 < 0x60) || (param_3 < 0xd)) ||
     (iVar3 = memcmp(param_2 + 1,&DAT_00481dd0,0xc), iVar3 != 0)) {
    iVar3 = FUN_0041d39c(param_1,param_2,param_3,acStack_30,0x2e);
  }
  else {
    param4 = bVar1 - 0x60;
    if (0x20 < (int)param4) {
      return -1;
    }
    local_38[0] = 0;
    uVar2 = bVar1 - 0x59 >> 3;
    if (param_3 - 1 < uVar2 + 0xc) {
      return -3;
    }
    pvVar4 = memcpy(local_38,param_2 + 0xd,(ulong)uVar2);
    if ((param4 & 7) != 0) {
      lVar5 = (ulong)uVar2 - 1;
      *(byte *)((long)pvVar4 + lVar5) =
           (byte)(0xff00 >> (param4 & 7)) & *(byte *)((long)pvVar4 + lVar5);
    }
    iVar3 = uVar2 + 0xd;
    param3 = (char *)FUN_00410814(param_1,pvVar4);
    snprintf(acStack_30,0x2e,"%s/%d",param3,param4);
  }
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,acStack_30);
  return iVar3;
}

