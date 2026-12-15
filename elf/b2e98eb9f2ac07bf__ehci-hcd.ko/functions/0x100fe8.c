// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_00100fe8
// address: 0x100fe8
// body: available
// range: 0x100fe8-0x1010e3 inclusive
// range: 0x1010e8-0x101187 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00100fe8(long param_1,long param_2,int param_3)

{
  ulong uVar1;
  long lVar2;
  ushort uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  long *plVar7;
  char cVar8;
  ushort uVar9;
  char cVar10;
  uint uVar11;
  char cVar12;
  uint uVar13;
  
  _mcount();
  cVar8 = *(char *)(param_2 + 0x7b);
  cVar10 = *(char *)(param_2 + 0x7a);
  uVar13 = (uint)*(ushort *)(param_2 + 0x70);
  if (*(short *)(param_2 + 0x76) != 29999) {
    uVar6 = (uint)*(byte *)(param_2 + 0x78);
    uVar11 = uVar6 * 8;
    cVar12 = cVar8;
    if (param_3 < 0) {
      cVar10 = -cVar10;
      cVar12 = -cVar8;
      uVar13 = -uVar13;
    }
    uVar4 = *(byte *)(param_2 + 0x79) + uVar11;
    if (uVar4 < 0x40) {
      do {
        *(char *)(param_1 + (ulong)uVar4 + 0x2c2) =
             cVar10 + *(char *)(param_1 + (ulong)uVar4 + 0x2c2);
        uVar4 = uVar4 + *(byte *)(param_2 + 0x7c);
      } while (uVar4 < 0x40);
      cVar8 = *(char *)(param_2 + 0x7b);
    }
    if ((cVar8 != '\0') && (uVar11 < 0x40)) {
      do {
        uVar4 = uVar11 + 2;
        uVar9 = 0x400;
        do {
          uVar1 = (ulong)uVar4;
          uVar4 = uVar4 + 1;
          uVar3 = *(ushort *)(param_2 + 0x72) & uVar9;
          uVar9 = uVar9 << 1;
          if (uVar3 != 0) {
            *(char *)(param_1 + uVar1 + 0x2c2) = cVar12 + *(char *)(param_1 + uVar1 + 0x2c2);
          }
        } while (uVar11 + 8 != uVar4);
        uVar11 = uVar11 + *(byte *)(param_2 + 0x7c);
      } while (uVar11 < 0x40);
    }
    if (uVar13 != 0) {
      lVar5 = FUN_00100ec0(*(undefined8 *)(param_2 + 0x50));
      if (param_3 < 1) {
        lVar2 = *(long *)(param_2 + 0x60);
        plVar7 = *(long **)(param_2 + 0x68);
        *(long **)(lVar2 + 8) = plVar7;
        *plVar7 = lVar2;
        *(undefined8 *)(param_2 + 0x60) = 0xdead000000000100;
        *(undefined1 **)(param_2 + 0x68) = &DAT_dead000000000200;
      }
      else {
        plVar7 = *(long **)(lVar5 + 0x28);
        *(long *)(lVar5 + 0x28) = param_2 + 0x60;
        *(long *)(param_2 + 0x60) = lVar5 + 0x20;
        *(long **)(param_2 + 0x68) = plVar7;
        *plVar7 = param_2 + 0x60;
      }
      if (uVar6 < 8) {
        do {
          *(short *)(lVar5 + (ulong)uVar6 * 2) =
               (short)uVar13 + *(short *)(lVar5 + (ulong)uVar6 * 2);
          uVar6 = uVar6 + *(byte *)(param_2 + 0x7d);
        } while (uVar6 < 8);
        return;
      }
    }
  }
  return;
}

