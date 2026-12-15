// 功能：功能未能确认；可见对 __errno_location 的调用。
// rea decompile_all
// name: FUN_0011aaac
// address: 0x11aaac
// body: available
// range: 0x11aaac-0x11ac5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011aaac(undefined8 param_1,long param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  int *piVar4;
  char *pcVar5;
  ulong uVar6;
  uint *puVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  
  lVar3 = FUN_0010fa74(param_1,*(long *)(param_2 + 0x10) << 10,0x71);
  if (lVar3 != 0) {
    if ((1 << (ulong)(*(byte *)(lVar3 + 0x6c) & 0x1f)) << (ulong)(*(byte *)(lVar3 + 0x6d) & 0x1f) !=
        0) {
      uVar8 = *(uint *)(lVar3 + 0x60);
      lVar10 = 10000;
      uVar9 = ((ulong)(uVar8 - 2) << ((ulong)*(byte *)(lVar3 + 0x6d) & 0x3f)) +
              (ulong)*(uint *)(lVar3 + 0x58) << ((ulong)*(byte *)(lVar3 + 0x6c) & 0x3f);
      do {
        pcVar5 = (char *)FUN_0010fa74(param_1,uVar9,0x20);
        if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) break;
        if (*pcVar5 == -0x7d) {
          uVar8 = (uint)(byte)pcVar5[1] * 2;
          if ((byte)pcVar5[1] != 0xf && 0x1d < uVar8) {
            uVar8 = 0x1e;
          }
          FUN_0011ebb0(param_1,pcVar5 + 2,uVar8,1);
          goto LAB_0011ac14;
        }
        uVar9 = uVar9 + 0x20;
        uVar6 = (ulong)(uint)((1 << (ulong)(*(byte *)(lVar3 + 0x6c) & 0x1f)) <<
                             (ulong)(*(byte *)(lVar3 + 0x6d) & 0x1f));
        uVar2 = 0;
        if (uVar6 != 0) {
          uVar2 = uVar9 / uVar6;
        }
        if (uVar9 == uVar2 * uVar6) {
          puVar7 = (uint *)FUN_0010fa74(param_1,((ulong)*(uint *)(lVar3 + 0x50) <<
                                                ((ulong)*(byte *)(lVar3 + 0x6c) & 0x3f)) +
                                                (ulong)uVar8 * 4,4);
          if (puVar7 == (uint *)0x0) break;
          uVar8 = *puVar7;
          if (0xffffff4 < uVar8 - 2) break;
          uVar9 = ((ulong)(uVar8 - 2) << ((ulong)*(byte *)(lVar3 + 0x6d) & 0x3f)) +
                  (ulong)*(uint *)(lVar3 + 0x58) << ((ulong)*(byte *)(lVar3 + 0x6c) & 0x3f);
        }
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
      piVar4 = __errno_location();
      if (*piVar4 != 0) {
        return -*piVar4;
      }
LAB_0011ac14:
      FUN_0011ecac(param_1,lVar3 + 100,4,"%02hhX%02hhX-%02hhX%02hhX",*(undefined1 *)(lVar3 + 0x67),
                   *(undefined1 *)(lVar3 + 0x66),*(undefined1 *)(lVar3 + 0x65),
                   *(undefined1 *)(lVar3 + 100));
      FUN_0011e89c(param_1,&DAT_001389e9,*(undefined1 *)(lVar3 + 0x69),*(undefined1 *)(lVar3 + 0x68)
                  );
      return 0;
    }
  }
  piVar4 = __errno_location();
  iVar1 = -*piVar4;
  if (*piVar4 == 0) {
    iVar1 = 1;
  }
  return iVar1;
}

