// 功能：功能未能确认；检查条件 param_3 == 0xc。
// rea decompile_all
// name: switchD_00449858::caseD_1
// address: 0x449408
// body: available
// range: 0x449408-0x44954f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 switchD_00449858::caseD_1(long param_1,long param_2,int param_3,uint param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  
  if (param_3 == 0xc) {
    if (((param_4 & 0xff) >> 1 & 1) == 0) {
      return 0;
    }
  }
  else {
    if (param_3 != 0x10) {
      if (param_3 != 0x18) {
        return 0;
      }
      if (((param_4 & 0xff) >> 4 & 1) == 0) {
        return 0;
      }
      goto LAB_004494e0;
    }
    if ((param_4 & 0x12) != 0x12) {
      return 0;
    }
  }
  if ((*(byte *)(param_2 + 2) & 1) != 0) {
    (**(code **)(param_1 + 0x98))(param_1," backup");
  }
  (**(code **)(param_1 + 0x98))(param_1," id %u",*(undefined1 *)(param_2 + 3));
  if (param_3 == 0x10) {
    uVar2 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
    uVar4 = (*(ulong *)(param_2 + 4) & 0xff00ff00ff00ff00) >> 8 |
            (*(ulong *)(param_2 + 4) & 0xff00ff00ff00ff) << 8;
    uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
    (**(code **)(param_1 + 0x98))
              (param_1," hmac 0x%lx nonce 0x%x",uVar4 >> 0x20 | uVar4 << 0x20,
               uVar2 >> 0x10 | uVar2 << 0x10);
    return 1;
  }
  if (param_3 != 0x18) {
    if (param_3 == 0xc) {
      uVar2 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
      uVar3 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))
                (param_1," token 0x%x nonce 0x%x",uVar3 >> 0x10 | uVar3 << 0x10,
                 uVar2 >> 0x10 | uVar2 << 0x10);
      return 1;
    }
    return 1;
  }
LAB_004494e0:
  lVar5 = 0;
  (**(code **)(param_1 + 0x98))(param_1," hmac 0x");
  do {
    lVar1 = param_2 + lVar5;
    lVar5 = lVar5 + 1;
    (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d033,*(undefined1 *)(lVar1 + 4));
  } while (lVar5 != 0x14);
  return 1;
}

