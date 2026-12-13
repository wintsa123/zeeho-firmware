// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_00118a18
// address: 0x118a18
// body: available
// range: 0x118a18-0x118ab3 inclusive
// range: 0x118ab8-0x118aeb inclusive
// range: 0x118af0-0x118b0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00118a18(long *param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  
  _mcount();
  if ((param_2 & 0xffffff70) == 0) {
    lVar8 = *param_1;
    if (lVar8 == 0) {
      uVar5 = 0xfffffffd;
    }
    else {
      if (*(byte *)(lVar8 + 4) != 0) {
        plVar9 = (long *)(lVar8 + 0x98);
        do {
          iVar2 = (int)((long *)*plVar9)[2];
          if (iVar2 != 0) {
            lVar7 = *(long *)*plVar9;
            lVar1 = lVar7 + ((ulong)(iVar2 - 1) + 1) * 0x28;
            do {
              if (*(byte *)(lVar7 + 4) != 0) {
                lVar6 = *(long *)(lVar7 + 0x18);
                if (param_2 == *(byte *)(lVar6 + 2)) {
LAB_00118af0:
                  return (ulong)*(byte *)(lVar7 + 2);
                }
                pbVar4 = (byte *)(lVar6 + 0x52);
                while ((byte *)(lVar6 + (ulong)(*(byte *)(lVar7 + 4) - 1) * 0x50 + 0x52) != pbVar4)
                {
                  bVar3 = *pbVar4;
                  pbVar4 = pbVar4 + 0x50;
                  if (param_2 == bVar3) goto LAB_00118af0;
                }
              }
              lVar7 = lVar7 + 0x28;
            } while (lVar7 != lVar1);
          }
          plVar9 = plVar9 + 1;
        } while (plVar9 != (long *)(lVar8 + ((ulong)(*(byte *)(lVar8 + 4) - 1) + 0x14) * 8));
      }
      uVar5 = 0xfffffffe;
    }
  }
  else {
    uVar5 = 0xffffffea;
  }
  return uVar5;
}

