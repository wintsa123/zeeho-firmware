// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00404d04
// address: 0x404d04
// body: available
// range: 0x404d04-0x404e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00404d04(long param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  undefined8 uVar2;
  ulong __n;
  ulong uVar3;
  code *pcVar4;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_3 < 4) {
    return -1;
  }
  uVar3 = *(ulong *)(param_1 + 0x80);
  if ((3 < uVar3) && (param_2 <= (byte *)(uVar3 - 4))) {
    uVar1 = ((int)(*param_2 + 0x1f) >> 5) * 4;
    if (uVar1 < 0x11) {
      if (((uVar1 <= param_3 - 4) && (__n = (ulong)uVar1, __n <= uVar3)) &&
         (param_2 + 4 <= (byte *)(uVar3 - __n))) {
        local_10 = 0;
        uStack_8 = 0;
        memcpy(&local_10,param_2 + 4,__n);
        pcVar4 = *(code **)(param_1 + 0x98);
        uVar2 = FUN_00411038(param_1,&local_10);
        (*pcVar4)(param_1,&DAT_00499e95,uVar2,*param_2);
        if (param_2[1] != 0) {
          pcVar4 = *(code **)(param_1 + 0x98);
          uVar2 = FUN_0046c6e4(&DAT_00499bd0,"none");
          (*pcVar4)(param_1,", Options [%s]",uVar2);
        }
        (**(code **)(param_1 + 0x98))(param_1,", metric %u",CONCAT11(param_2[2],param_2[3]));
        return uVar1 + 4;
      }
    }
    else {
      (**(code **)(param_1 + 0x98))(param_1," bogus prefixlen /%d");
    }
  }
  return -1;
}

