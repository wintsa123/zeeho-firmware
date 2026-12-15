// 功能：功能未能确认；可见对 memcmp、fputs_unlocked 的调用。
// rea decompile_all
// name: FUN_0045fc8c
// address: 0x45fc8c
// body: available
// range: 0x45fc8c-0x45fe37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045fc8c(undefined8 param_1,ulong param_2,void *param_3,byte *param_4)

{
  long lVar1;
  int iVar2;
  uint __c;
  uint uVar3;
  ulong uVar4;
  byte *pbVar5;
  
  if (((((DAT_004be484 >> 0xd & 1) == 0) && ((char)DAT_004be0a8 != '\0')) &&
      (DAT_004be090 == param_2)) &&
     (iVar2 = memcmp(param_3,param_4,(ulong)DAT_004be090), iVar2 == 0)) {
    if (DAT_004be0a8._1_1_ == '\0') {
      puts("*");
      DAT_004be0a8._1_1_ = '\x01';
    }
  }
  else {
    DAT_004be0a8._1_1_ = '\0';
    DAT_004be0a8._0_1_ = '\x01';
    uVar4 = 0;
    while (uVar3 = (uint)uVar4, uVar3 < (uint)DAT_004be070) {
      if (uVar3 == 0) {
        (*_DAT_004be080)(param_1,0);
      }
      else {
        printf("%*s",(ulong)((byte)DAT_004be0ac - 0x30),&DAT_004abdba);
      }
      lVar1 = DAT_004be078 + uVar4 * 0x20;
      (**(code **)(lVar1 + 8))(param_2,param_4,*(undefined8 *)(lVar1 + 0x10));
      lVar1 = DAT_004be078 + uVar4 * 0x20;
      if (*(int *)(lVar1 + 0x18) != 0) {
        iVar2 = 0;
        if (((long)(char)(&DAT_004a94ce)[*(uint *)(lVar1 + 4)] & 0xffffffffU) != 0) {
          iVar2 = (int)((DAT_004be090 - param_2) /
                       ((long)(char)(&DAT_004a94ce)[*(uint *)(lVar1 + 4)] & 0xffffffffU));
        }
        printf("%*s",(ulong)(uint)(iVar2 + *(int *)(lVar1 + 0x1c) * iVar2),&DAT_004abdba);
        fputs_unlocked("  >",stdout);
        pbVar5 = param_4;
        while (pbVar5 != param_4 + param_2) {
          __c = (uint)*pbVar5;
          if (0x5e < __c - 0x20) {
            __c = 0x2e;
          }
          putchar_unlocked(__c);
          pbVar5 = pbVar5 + 1;
        }
        putchar_unlocked(0x3c);
      }
      putchar_unlocked(10);
      uVar4 = (ulong)(uVar3 + 1);
    }
  }
  return;
}

