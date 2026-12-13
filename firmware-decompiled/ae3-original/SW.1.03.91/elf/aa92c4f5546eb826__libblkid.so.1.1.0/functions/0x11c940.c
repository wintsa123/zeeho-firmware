// 功能：功能未能确认；可见对 __errno_location、memcmp 的调用。
// rea decompile_all
// name: FUN_0011c940
// address: 0x11c940
// body: available
// range: 0x11c940-0x11ca8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011c940(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  void *__s1;
  int *piVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x8;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auStack_28 [40];
  
  lVar5 = param_2[2];
  __s1 = (void *)FUN_0010fa74(param_1,lVar5 << 10,0x240);
  if (__s1 == (void *)0x0) {
    piVar4 = __errno_location();
    if (*piVar4 != 0) {
      return -*piVar4;
    }
  }
  else {
    uVar6 = lVar5 << 1;
    uVar7 = uVar6 & 0xffffffff;
    iVar2 = memcmp(__s1,"LABELONE",8);
    if (iVar2 != 0) {
      __s1 = (void *)((long)__s1 + 0x200);
      iVar2 = memcmp(__s1,"LABELONE",8);
      if (iVar2 != 0) {
        return 1;
      }
      uVar7 = (ulong)((int)uVar6 + 1);
    }
    if (*(ulong *)((long)__s1 + 8) == uVar7) {
      uVar3 = 0xf597a6cf;
      lVar5 = 0;
      do {
        lVar1 = lVar5 + 0x14;
        lVar5 = lVar5 + 1;
        uVar3 = *(byte *)((long)__s1 + lVar1) ^ uVar3;
        uVar3 = *(uint *)(&DAT_00138a8c + ((ulong)uVar3 & 0xf) * 4) ^ uVar3 >> 4;
        uVar3 = *(uint *)(&DAT_00138a8c + ((ulong)uVar3 & 0xf) * 4) ^ uVar3 >> 4;
      } while (lVar5 != 0x1ec);
      iVar2 = FUN_001104c0(param_1,uVar3,*(undefined4 *)((long)__s1 + 0x10));
      if (iVar2 != 0) {
        FUN_0011c770(auStack_28,(long)__s1 + 0x20);
        FUN_0011ecac(param_1,extraout_x1,0x20,"%s",extraout_x8);
        FUN_0011e844(param_1,*param_2);
        FUN_00110cc4(param_1,0,0x2000);
        return 0;
      }
    }
  }
  return 1;
}

