// 功能：功能未能确认；可见将 0x25 写入 param_1 偏移 0x71c8 处的操作。
// rea decompile_all
// name: FUN_0010dad8
// address: 0x10dad8
// body: available
// range: 0x10dad8-0x10dc93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010dad8(long param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined4 uVar8;
  
  if (*(long *)(param_1 + 0x4ec0) < 0) {
    if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
      fprintf(_stderr,
              "[src/libmpg123/libmpg123.c:%i] error: decode_update() has been called before reading the first MPEG frame! Internal programming error.\n"
              ,0x201);
    }
    *(undefined4 *)(param_1 + 0x71c8) = 0x25;
    return 0xffffffff;
  }
  *(uint *)(param_1 + 0x4ee0) = *(uint *)(param_1 + 0x4ee0) | 4;
  lVar3 = FUN_001057ac();
  iVar2 = FUN_001083c4(param_1);
  if (iVar2 < 0) {
    return 0xffffffff;
  }
  if (iVar2 == 1) {
    *(undefined4 *)(param_1 + 4) = 1;
  }
  lVar4 = *(long *)(param_1 + 0x6f18);
  if (lVar4 == lVar3) {
    *(undefined4 *)(param_1 + 0x4e6c) = 0;
  }
  else {
    if (lVar4 == lVar3 >> 1) {
      uVar8 = 1;
    }
    else {
      uVar8 = 2;
      if (lVar4 != lVar3 >> 2) {
        uVar8 = 3;
      }
    }
    *(undefined4 *)(param_1 + 0x4e6c) = uVar8;
  }
  uVar1 = *(uint *)(param_1 + 0x4e6c);
  if (-1 < (int)uVar1) {
    if ((int)uVar1 < 3) {
      *(int *)(param_1 + 0x4e60) = 0x20 >> (uVar1 & 0x1f);
      uVar7 = *(long *)(param_1 + 0x4e78) >> ((ulong)uVar1 & 0x3f);
    }
    else {
      if (uVar1 != 3) goto LAB_0010db8c;
      iVar2 = FUN_0010f96c(param_1);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      lVar3 = FUN_001057ac(param_1);
      if (*(long *)(param_1 + 0x6f18) < lVar3) {
        *(int *)(param_1 + 0x4e60) = (int)*(long *)(param_1 + 0x6f18) << 5;
        lVar3 = FUN_001057ac(param_1);
        uVar8 = 0;
        if (lVar3 != 0) {
          uVar8 = (undefined4)((long)*(int *)(param_1 + 0x4e60) / lVar3);
        }
      }
      else {
        uVar8 = 0x20;
      }
      lVar3 = *(long *)(param_1 + 0x6f18);
      lVar4 = *(long *)(param_1 + 0x4e78);
      *(undefined4 *)(param_1 + 0x4e60) = uVar8;
      uVar6 = FUN_001057ac(param_1);
      uVar7 = 0;
      if (uVar6 != 0) {
        uVar7 = (ulong)(lVar3 << 0xf) / uVar6;
      }
      uVar7 = uVar7 * lVar4 + 0x7fff >> 0xf;
    }
    uVar5 = FUN_00108bb0(param_1,uVar7);
    *(undefined8 *)(param_1 + 0x6f28) = uVar5;
  }
LAB_0010db8c:
  uVar7 = *(ulong *)(param_1 + 0x7070) & 7;
  if (uVar7 == 0) {
    iVar2 = 3;
    if (*(int *)(param_1 + 0x6f10) != 1) {
      iVar2 = -1;
    }
  }
  else {
    iVar2 = (int)uVar7 + -1;
  }
  *(int *)(param_1 + 0x4e58) = iVar2;
  iVar2 = FUN_0010af58(param_1);
  if ((iVar2 == 0) && (iVar2 = FUN_00107074(param_1), iVar2 == 0)) {
    FUN_00107d4c(param_1);
    return 0;
  }
  return 0xffffffff;
}

