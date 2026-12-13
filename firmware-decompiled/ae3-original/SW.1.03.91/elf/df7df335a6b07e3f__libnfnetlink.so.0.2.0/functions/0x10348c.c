// 功能：功能未能确认；可见对 nfnl_check_attributes 的调用。
// rea decompile_all
// name: nfnl_handle_packet
// address: 0x10348c
// body: available
// range: 0x10348c-0x1035b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 69627b41fd6152261dcaa4c96792de4be82516b45e52855fd7e6825536e23ea2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 nfnl_handle_packet(long param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  long lVar6;
  int iVar7;
  code *pcVar8;
  long lVar9;
  long lVar10;
  undefined1 auStack_e0 [128];
  
  do {
    if (param_3 < 0x10) {
      return 0;
    }
    uVar4 = *param_2;
    if (uVar4 < 0x10) {
      return 0xffffffff;
    }
    if (param_3 < uVar4) {
      return 0xffffffff;
    }
    uVar1 = uVar4 + 3 & 0xfffffffc;
    uVar2 = (ushort)param_2[1] & 0xff;
    uVar5 = (ushort)param_2[1] >> 8;
    uVar3 = param_3;
    if (uVar1 < param_3) {
      uVar3 = uVar1;
    }
    if (0x10 < uVar5) {
      return 0xffffffff;
    }
    if (uVar4 < 0x14) {
      return 0xffffffff;
    }
    lVar9 = param_1 + (ulong)uVar5 * 0x18;
    if (*(byte *)(lVar9 + 0x45) <= uVar2) {
      return 0xffffffff;
    }
    lVar10 = (ulong)uVar2 * 0x18;
    uVar5 = *(ushort *)(*(long *)(lVar9 + 0x48) + lVar10 + 0x10);
    if (uVar5 != 0) {
      lVar6 = -((ulong)uVar5 * 8 + 0x16 & 0xffff0);
      iVar7 = nfnl_check_attributes(param_1,param_2,auStack_e0 + lVar6 + 0x80);
      if (-1 < iVar7) {
        pcVar8 = *(code **)(*(long *)(lVar9 + 0x48) + lVar10);
        if (pcVar8 == (code *)0x0) goto LAB_001035ac;
        iVar7 = (*pcVar8)(param_2,auStack_e0 + lVar6 + 0x80,
                          *(undefined8 *)(*(long *)(lVar9 + 0x48) + lVar10 + 8));
      }
      if (iVar7 < 0) {
        return 0xffffffff;
      }
    }
LAB_001035ac:
    param_3 = param_3 - uVar3;
    param_2 = (uint *)((long)param_2 + (ulong)uVar3);
  } while( true );
}

