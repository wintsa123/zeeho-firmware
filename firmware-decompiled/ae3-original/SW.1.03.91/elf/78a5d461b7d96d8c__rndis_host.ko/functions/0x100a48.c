// 功能：功能未能确认；可见对 _mcount、skb_pull 的调用。
// rea decompile_all
// name: rndis_rx_fixup
// address: 0x100a48
// body: available
// range: 0x100a48-0x100af3 inclusive
// range: 0x100af8-0x100b8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed89230a831a3883330c0b02419faa7273030d3ae01c87c0db1bf03fd1d17d3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rndis_rx_fixup(long param_1,long param_2)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  
  _mcount();
  lVar5 = *(long *)(param_1 + 200);
  uVar1 = *(uint *)(param_2 + 0x78);
  if (uVar1 < *(ushort *)(lVar5 + 0x246)) {
    return 0;
  }
  if (uVar1 == 0) {
LAB_00100adc:
    uVar2 = 1;
  }
  else {
    piVar4 = *(int **)(param_2 + 200);
    uVar7 = piVar4[1];
    iVar3 = piVar4[2];
    iVar6 = piVar4[3];
    if ((*piVar4 == 1 && uVar7 <= uVar1) && (iVar6 + iVar3 + 8U <= uVar7)) {
      do {
        skb_pull(param_2,iVar3 + 8);
        if ((uint)(iVar6 - *(int *)(param_2 + 0x78)) < 0x2d) {
          skb_trim(param_2,iVar6);
          goto LAB_00100adc;
        }
        lVar5 = skb_clone(param_2,0x2080020);
        if (lVar5 == 0) goto LAB_00100adc;
        skb_pull(param_2,uVar7 - 0x2c);
        skb_trim(lVar5,iVar6);
        usbnet_skb_return(param_1,lVar5);
        if (*(uint *)(param_2 + 0x78) == 0) goto LAB_00100adc;
        piVar4 = *(int **)(param_2 + 200);
        uVar7 = piVar4[1];
        iVar3 = piVar4[2];
        iVar6 = piVar4[3];
      } while ((*piVar4 == 1 && uVar7 <= *(uint *)(param_2 + 0x78)) && (iVar3 + iVar6 + 8U <= uVar7)
              );
      lVar5 = *(long *)(param_1 + 200);
    }
    uVar2 = 0;
    *(long *)(lVar5 + 0x198) = *(long *)(lVar5 + 0x198) + 1;
  }
  return uVar2;
}

