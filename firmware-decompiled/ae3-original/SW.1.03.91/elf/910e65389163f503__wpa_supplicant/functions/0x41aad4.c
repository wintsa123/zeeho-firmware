// 功能：功能未能确认；函数体调用了 FUN_00414d00。
// rea decompile_all
// name: FUN_0041aad4
// address: 0x41aad4
// body: available
// range: 0x41aad4-0x41ac7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41ab2c to 0x414d00 FUN_00414d00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0041aad4(long param_1,long param_2,long param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  
  lVar10 = *(long *)(param_1 + 0xf60);
  if (lVar10 == 0) {
    uVar4 = FUN_00414d00(param_2,param_3,"Not associated to a WMM AP, WMM AC is Disabled\n");
    return uVar4;
  }
  uVar5 = FUN_00414d00(param_2,param_3,"WMM AC is Enabled\n");
  plVar8 = (long *)(param_1 + 0xf80);
  uVar5 = uVar5 & 0xffffffff;
  uVar4 = 0;
  do {
    iVar3 = (int)uVar5;
    bVar1 = *(byte *)(lVar10 + (-(uVar4 >> 0x1f & 1) & 0xfffffffc00000000 |
                               (uVar4 & 0xffffffff) << 2));
    plVar9 = plVar8 + -3;
    iVar2 = FUN_00414d00(param_2 + iVar3,param_3 - iVar3,"%s: acm=%d uapsd=%d\n",
                         (&PTR_DAT_004ca1e0)[uVar4],bVar1 & 1,bVar1 >> 1 & 1);
    uVar5 = (ulong)(uint)(iVar3 + iVar2);
    iVar2 = 0;
    do {
      lVar6 = *plVar9;
      if (lVar6 != 0) {
        iVar2 = iVar2 + 1;
        iVar7 = (int)uVar5;
        iVar3 = FUN_00414d00(param_2 + iVar7,param_3 - iVar7,
                             "\tTSID=%u UP=%u\n\tAddress = %02x:%02x:%02x:%02x:%02x:%02x\n\tWMM AC dir = %s\n\tTotal admitted time = %u\n\n"
                             ,*(byte *)(lVar6 + 8) >> 1 & 0xf,*(byte *)(lVar6 + 9) >> 3 & 7,
                             *(undefined1 *)(param_1 + 0x100),*(undefined1 *)(param_1 + 0x101),
                             *(undefined1 *)(param_1 + 0x102),*(undefined1 *)(param_1 + 0x103),
                             *(undefined1 *)(param_1 + 0x104),*(undefined1 *)(param_1 + 0x105),
                             (&PTR_s_Uplink_004ca200)[(ulong)(*(byte *)(lVar6 + 8) >> 5) & 3],
                             *(undefined2 *)(lVar6 + 0x3d));
        uVar5 = (ulong)(uint)(iVar7 + iVar3);
      }
      plVar9 = plVar9 + 1;
    } while (plVar9 != plVar8);
    if (iVar2 == 0) {
      iVar3 = (int)uVar5;
      iVar2 = FUN_00414d00(param_2 + iVar3,param_3 - iVar3,"\t(No Traffic Stream)\n\n");
      uVar5 = (ulong)(uint)(iVar3 + iVar2);
    }
    uVar4 = uVar4 + 1;
    plVar8 = plVar8 + 3;
  } while (uVar4 != 4);
  return uVar5;
}

