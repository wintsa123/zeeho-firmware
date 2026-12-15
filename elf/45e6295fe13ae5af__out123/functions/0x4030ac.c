// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004030ac
// address: 0x4030ac
// body: available
// range: 0x4030ac-0x403197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bcc27da779ed2af1b0d42af271cc9309b04f224f7afeafb3b7580f8a80099ac0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004030ac(long *param_1,void *param_2,ulong param_3)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  size_t __n;
  
  if (param_1 == (long *)0x0) {
    lVar7 = 0;
  }
  else {
    uVar2 = *(uint *)((long)param_1 + 0x14);
    if ((uVar2 & 0xf) == 0) {
      if ((uVar2 >> 6 & 1) == 0) {
        if ((uVar2 >> 0xe & 1) == 0) {
          if (((uVar2 >> 8 & 1) == 0) && (uVar2 != 0x200)) {
            iVar4 = 0;
            if (uVar2 == 0x400) {
              iVar4 = 8;
            }
          }
          else {
            iVar4 = 4;
          }
        }
        else {
          iVar4 = 3;
        }
      }
      else {
        iVar4 = 2;
      }
    }
    else {
      iVar4 = 1;
    }
    lVar7 = 0;
    lVar6 = (long)(iVar4 * (int)param_1[2]);
    while (param_3 != 0) {
      uVar5 = param_1[3] - param_1[4];
      if (param_3 < uVar5) {
        uVar5 = param_3;
      }
      param_3 = param_3 - uVar5;
      lVar7 = lVar7 + uVar5;
      __n = lVar6 * uVar5;
      param_2 = memcpy(param_2,(void *)(*param_1 + param_1[4] * lVar6),__n);
      uVar1 = param_1[3];
      param_2 = (void *)((long)param_2 + __n);
      uVar3 = 0;
      if (uVar1 != 0) {
        uVar3 = (uVar5 + param_1[4]) / uVar1;
      }
      param_1[4] = (uVar5 + param_1[4]) - uVar3 * uVar1;
    }
  }
  return lVar7;
}

