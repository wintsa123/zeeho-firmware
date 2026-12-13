// 功能：功能未能确认；检查条件 param_5 != 0。
// rea decompile_all
// name: FUN_0035bff8
// address: 0x35bff8
// body: available
// range: 0x35bff8-0x35c1cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035bff8(uint param_1,ushort *param_2,ushort *param_3,ushort *param_4,int param_5,
                 int *param_6)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ushort *puVar6;
  ushort *puVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  
  uVar8 = param_1 & 0x7f;
  if (-1 < (int)-param_1) {
    uVar8 = -(-param_1 & 0x7f);
  }
  uVar8 = (uint)(byte)(&DAT_0045d432)
                      [(ulong)*(ushort *)
                               (&DAT_00448430 +
                               (long)(int)(uVar8 + (uint)(ushort)(&DAT_00459030)
                                                                 [(int)param_1 / 0x80] * 0x80) * 2)
                       * 0xc];
  do {
    if (param_4 <= param_2) {
      return;
    }
    uVar2 = *param_2;
    uVar5 = (ulong)uVar2;
    if ((param_5 == 0) || ((uVar2 & 0xfc00) != 0xd800)) {
      iVar9 = 1;
    }
    else {
      iVar9 = 2;
      uVar5 = (ulong)(((uVar2 & 0x3ff) << 10 | param_2[1] & 0x3ff) + 0x10000);
    }
    bVar1 = (&DAT_0045d432)
            [(ulong)*(ushort *)
                     (&DAT_00448430 +
                     (long)(int)(((uint)uVar5 & 0x7f) +
                                (uint)(ushort)(&DAT_00459030)[uVar5 >> 7] * 0x80) * 2) * 0xc];
    if ((*(uint *)(&DAT_0044821c + (long)(int)uVar8 * 4) >> (ulong)(bVar1 & 0x1f) & 1) == 0) {
      return;
    }
    if (uVar8 == 0xb && bVar1 == 0xb) {
      puVar6 = param_2 + -1;
      if ((param_5 != 0) && ((param_2[-1] & 0xfc00) == 0xdc00)) {
        puVar6 = param_2 + -2;
      }
      bVar10 = 0;
      while (param_3 < puVar6) {
        puVar7 = puVar6 + -1;
        uVar5 = (ulong)puVar6[-1];
        if (param_5 != 0) {
          if ((puVar6[-1] & 0xfc00) == 0xdc00) {
            puVar7 = puVar6 + -2;
          }
          uVar2 = *puVar7;
          uVar5 = (ulong)uVar2;
          if ((uVar2 & 0xfc00) == 0xd800) {
            uVar5 = (ulong)(((uVar2 & 0x3ff) << 10 | puVar7[1] & 0x3ff) + 0x10000);
          }
        }
        puVar6 = puVar7;
        if ((&DAT_0045d432)
            [(ulong)*(ushort *)
                     (&DAT_00448430 +
                     (long)(int)(((uint)uVar5 & 0x7f) +
                                (uint)(ushort)(&DAT_00459030)[uVar5 >> 7] * 0x80) * 2) * 0xc] !=
            '\v') break;
        bVar10 = bVar10 + 1;
      }
      if ((bool)(bVar10 & 1)) {
        return;
      }
    }
    uVar4 = (uint)bVar1;
    uVar3 = (uint)bVar1;
    if (uVar4 == 3 || uVar4 == 0xd) {
      if (uVar8 == 0xe) {
        uVar4 = 0xe;
      }
      uVar3 = uVar4;
    }
    uVar8 = uVar3;
    param_2 = param_2 + iVar9;
    if (param_6 != (int *)0x0) {
      *param_6 = *param_6 + 1;
    }
  } while( true );
}

