// 功能：功能未能确认；通过 *param_2 + 0x68 处的函数指针间接调用。
// rea decompile_all
// name: std::time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::put
// address: 0x3c2338
// body: available
// range: 0x3c2338-0x3c24eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::put(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t, tm
   const*, wchar_t const*, wchar_t const*) const */

undefined1  [16]
std::time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::put
          (long *param_1,long *param_2,ulong param_3,long param_4,undefined4 param_5,
          undefined8 param_6,int *param_7,int *param_8)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  ctype *pcVar5;
  char cVar6;
  ulong uVar7;
  int *piVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [12];
  
  uVar7 = (ulong)((uint)param_3 & 0xff);
  pcVar5 = use_facet<std::ctype<wchar_t>>((locale *)(param_4 + 0xd0));
  while (piVar8 = param_7, piVar8 != param_8) {
    while( true ) {
      param_7 = piVar8 + 1;
      cVar2 = (**(code **)(*(long *)pcVar5 + 0x60))(pcVar5,*piVar8,0);
      if (cVar2 != '%') break;
      if (param_8 == param_7) goto LAB_003c2484;
      cVar2 = (**(code **)(*(long *)pcVar5 + 0x60))(pcVar5,piVar8[1],0);
      if (cVar2 == 'E' || cVar2 == 'O') {
        param_7 = piVar8 + 2;
        if (param_8 == param_7) goto LAB_003c2484;
        cVar3 = (**(code **)(*(long *)pcVar5 + 0x60))(pcVar5,piVar8[2],0);
        cVar6 = cVar2;
      }
      else {
        cVar6 = '\0';
        cVar3 = cVar2;
      }
      piVar8 = param_7 + 1;
      auVar10 = (**(code **)(*param_1 + 0x10))
                          (param_1,param_2,param_3 & 0xffffffffffffff00 | uVar7,param_4,param_5,
                           param_6,cVar3,cVar6);
      param_2 = auVar10._0_8_;
      uVar7 = (ulong)(auVar10._8_4_ & 0xff);
      param_3 = param_3 & 0xffffffffffffff00;
      if (param_8 == piVar8) goto LAB_003c2484;
    }
    if ((int)uVar7 == 0) {
      piVar1 = (int *)param_2[5];
      iVar4 = *piVar8;
      if (piVar1 < (int *)param_2[6]) {
        *piVar1 = iVar4;
        param_2[5] = (long)(piVar1 + 1);
      }
      else {
        iVar4 = (**(code **)(*param_2 + 0x68))(param_2,iVar4);
      }
      uVar7 = (ulong)(iVar4 == -1);
    }
  }
LAB_003c2484:
  auVar9._8_8_ = param_3 & 0xffffffffffffff00 | uVar7;
  auVar9._0_8_ = param_2;
  return auVar9;
}

