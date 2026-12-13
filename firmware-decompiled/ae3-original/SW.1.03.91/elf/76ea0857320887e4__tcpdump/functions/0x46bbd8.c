// 功能：功能未能确认；可见对 __ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_0046bbd8
// address: 0x46bbd8
// body: available
// range: 0x46bbd8-0x46bd17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0046bbd8(long param_1,undefined8 param_2,undefined8 param_3,long param_4,uint param_5,
                uint param_6)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  ushort **ppuVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar7 = (ulong)param_5;
  uVar6 = uVar7;
  do {
    uVar2 = (uint)uVar6;
    if (((param_6 <= uVar2) || (*(long *)(param_1 + 0x80) == 0)) ||
       (uVar3 = *(long *)(param_1 + 0x80) - 1, uVar3 < param_4 + uVar6)) goto LAB_0046bc28;
    bVar1 = *(byte *)(param_4 + uVar6);
    if (bVar1 == 10) {
      iVar5 = uVar2 + 1;
LAB_0046bc78:
      (**(code **)(param_1 + 0x98))(param_1,"%s%.*s",param_3,uVar2 - param_5,param_4 + uVar7);
      return iVar5;
    }
    if (bVar1 == 0xd) {
      if (param_6 <= uVar2 + 1) {
        return 0;
      }
      if (param_4 + uVar6 + 1 <= uVar3) {
        if (*(char *)(param_4 + uVar6 + 1) != '\n') {
          return 0;
        }
        iVar5 = uVar2 + 2;
        goto LAB_0046bc78;
      }
LAB_0046bc28:
      (**(code **)(param_1 + 0x98))
                (param_1,"%s%.*s[!%s]",param_3,uVar2 - param_5,param_4 + uVar7,param_2);
      return 0;
    }
    if ((char)bVar1 < '\0') {
      return 0;
    }
    ppuVar4 = __ctype_b_loc();
    if ((((*ppuVar4)[bVar1] >> 0xe & 1) == 0) && (bVar1 != 9)) {
      return 0;
    }
    uVar6 = uVar6 + 1;
  } while( true );
}

