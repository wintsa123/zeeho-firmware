// 功能：功能未能确认；可见对 BUF_MEM_grow_clean 的调用。
// rea decompile_all
// name: FUN_00148bec
// address: 0x148bec
// body: available
// range: 0x148bec-0x148cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00148bec(long param_1,byte *param_2)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  
  uVar9 = *(ulong *)(param_2 + 8);
  if ((ulong)(*(long *)(param_2 + 0x18) + *(long *)(param_2 + 0x20)) <= uVar9) {
    uVar5 = *(ulong *)(param_1 + 0x5e8);
    if (uVar5 < 0x454c) {
      uVar5 = 0x454c;
    }
    if (uVar9 <= uVar5) {
      if (*(long *)(*(long *)(param_1 + 0xb0) + 0x1a8) == 0) {
        iVar4 = BUF_MEM_grow_clean(*(BUF_MEM **)(param_1 + 0x88),uVar9 + 0xc);
        if (iVar4 != 0) {
          lVar1 = *(long *)(param_1 + 0xa8);
          lVar2 = *(long *)(param_1 + 0xb0);
          *(ulong *)(lVar1 + 0x228) = uVar9;
          *(ulong *)(lVar2 + 0x198) = uVar9;
          bVar3 = *param_2;
          *(uint *)(lVar1 + 0x230) = (uint)bVar3;
          *(byte *)(lVar2 + 400) = bVar3;
          *(undefined2 *)(lVar2 + 0x1a0) = *(undefined2 *)(param_2 + 0x10);
          return 1;
        }
        uVar8 = 0x1b9;
        uVar7 = 7;
        uVar6 = 0x50;
      }
      else {
        if (*(ulong *)(*(long *)(param_1 + 0xb0) + 0x198) == uVar9) {
          return 1;
        }
        uVar8 = 0x1c8;
        uVar7 = 0x98;
        uVar6 = 0x2f;
      }
      goto LAB_00148c50;
    }
  }
  uVar8 = 0x1ae;
  uVar7 = 0x98;
  uVar6 = 0x2f;
LAB_00148c50:
  FUN_0014345c(param_1,uVar6,0x120,uVar7,"ssl/statem/statem_dtls.c",uVar8);
  return 0;
}

