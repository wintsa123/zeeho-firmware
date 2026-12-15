// 功能：功能未能确认；可见对 __ctype_b_loc、_IO_getc 的调用。
// rea decompile_all
// name: pcap_next_etherent
// address: 0x11aef4
// body: available
// range: 0x11aef4-0x11b093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * pcap_next_etherent(_IO_FILE *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  ushort **ppuVar4;
  long lVar5;
  undefined1 *puVar6;
  
  memset(&DAT_00145660,0,0x80);
LAB_0011af28:
  do {
    do {
      iVar3 = FUN_0011ae80(param_1);
      if (iVar3 == -1) {
        return (undefined1 *)0x0;
      }
    } while (iVar3 == 10);
    ppuVar4 = __ctype_b_loc();
    if (((*ppuVar4)[iVar3] >> 0xc & 1) != 0) {
      lVar5 = 0;
      do {
        bVar1 = FUN_0011ae2c(iVar3);
        iVar3 = _IO_getc(param_1);
        if (iVar3 == -1) {
          return (undefined1 *)0x0;
        }
        if (((*ppuVar4)[iVar3] >> 0xc & 1) != 0) {
          bVar2 = FUN_0011ae2c(iVar3);
          bVar1 = bVar1 << 4 | bVar2;
          iVar3 = _IO_getc(param_1);
          if (iVar3 == -1) {
            return (undefined1 *)0x0;
          }
        }
        (&DAT_00145660)[lVar5] = bVar1;
        if (iVar3 != 0x3a) break;
        iVar3 = _IO_getc(param_1);
        if (iVar3 == -1) {
          return (undefined1 *)0x0;
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 != 6);
      if (((*ppuVar4)[iVar3] >> 0xd & 1) != 0) {
        iVar3 = FUN_0011ae80(param_1);
        if (iVar3 == -1) {
          return (undefined1 *)0x0;
        }
        if (iVar3 == 10) goto LAB_0011af28;
        if (iVar3 != 0x23) {
          puVar6 = &DAT_00145666;
          while( true ) {
            *puVar6 = (char)iVar3;
            iVar3 = _IO_getc(param_1);
            if (iVar3 == -1) {
              return (undefined1 *)0x0;
            }
            if ((((*ppuVar4)[iVar3] >> 0xd & 1) != 0) || (puVar6 + 1 == (undefined1 *)0x1456df))
            break;
            puVar6 = puVar6 + 1;
          }
          puVar6[1] = 0;
          if (iVar3 != 10) {
            FUN_0011aec4(param_1);
          }
          return &DAT_00145660;
        }
      }
    }
    iVar3 = FUN_0011aec4(param_1);
    if (iVar3 == -1) {
      return (undefined1 *)0x0;
    }
  } while( true );
}

