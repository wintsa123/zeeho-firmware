// 功能：功能未能确认；检查条件 param_9 != 2。
// rea decompile_all
// name: std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_num
// address: 0x3b9868
// body: available
// range: 0x3b9868-0x3b9b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_num(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, int&, int, int, unsigned long,
   std::ios_base&, std::_Ios_Iostate&) const */

undefined1  [16]
std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_num(undefined8 param_1,long *param_2,ulong param_3,long *param_4,int param_5,int *param_6
              ,int param_7,int param_8,ulong param_9,long param_10,uint *param_11)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  ctype *pcVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  
  uVar8 = param_3 & 0xffffffff;
  uVar7 = 10;
  pcVar4 = use_facet<std::ctype<wchar_t>>((locale *)(param_10 + 0xd0));
  if (param_9 != 2) {
    uVar3 = 1000;
    if (param_9 != 4) {
      uVar3 = 1;
    }
    uVar7 = (ulong)uVar3;
  }
  iVar6 = 0;
  uVar9 = 0;
  if (param_2 == (long *)0x0) goto LAB_003b9a40;
LAB_003b98d8:
  if ((int)uVar8 == -1) {
    if ((uint *)param_2[2] < (uint *)param_2[3]) {
      uVar3 = *(uint *)param_2[2];
    }
    else {
      uVar3 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    if (uVar3 == 0xffffffff) goto LAB_003b9a40;
    uVar5 = (ulong)uVar3;
    if (param_4 == (long *)0x0) goto LAB_003b994c;
LAB_003b98e4:
    if (param_5 == -1) {
      bVar2 = false;
      uVar8 = uVar5;
LAB_003b9984:
      if ((int *)param_4[2] < (int *)param_4[3]) {
        param_5 = *(int *)param_4[2];
      }
      else {
        param_5 = (**(code **)(*param_4 + 0x48))(param_4);
      }
      if (param_5 == -1) {
        param_4 = (long *)0x0;
      }
      uVar5 = uVar8;
      if (((param_5 == -1) != bVar2) && (uVar9 < param_9)) {
        if (param_2 == (long *)0x0) {
          uVar5 = 0xffffffff;
        }
        else if ((int)uVar8 == -1) {
          if ((uint *)param_2[2] < (uint *)param_2[3]) {
            uVar3 = *(uint *)param_2[2];
          }
          else {
            uVar3 = (**(code **)(*param_2 + 0x48))(param_2);
          }
          uVar5 = (ulong)uVar3;
          bVar2 = uVar3 == 0xffffffff;
          if (bVar2) {
            uVar3 = 0xffffffff;
          }
          if (bVar2) {
            param_2 = (long *)0x0;
          }
          uVar8 = (ulong)uVar3;
        }
LAB_003b99c0:
        do {
          uVar3 = (**(code **)(*(long *)pcVar4 + 0x60))(pcVar4,uVar5,0x2a);
          uVar3 = (uVar3 & 0xff) - 0x30;
          if (9 < (uVar3 & 0xff)) goto LAB_003b995c;
          iVar6 = uVar3 + iVar6 * 10;
          iVar1 = (int)uVar7 * iVar6;
          if ((param_8 < iVar1) || ((int)uVar7 + iVar1 <= param_7)) goto LAB_003b995c;
          uVar7 = uVar7 / 10;
          if (param_2 != (long *)0x0) {
            if ((ulong)param_2[2] < (ulong)param_2[3]) {
              uVar8 = 0xffffffff;
              param_2[2] = param_2[2] + 4;
            }
            else {
              uVar8 = 0xffffffff;
              (**(code **)(*param_2 + 0x50))(param_2);
            }
          }
          uVar9 = uVar9 + 1;
          if (param_2 != (long *)0x0) goto LAB_003b98d8;
LAB_003b9a40:
          if (param_4 == (long *)0x0) {
LAB_003b9ab0:
            param_2 = (long *)0x0;
            uVar5 = uVar8;
            break;
          }
          bVar2 = true;
          param_2 = (long *)0x0;
          if (param_5 == -1) goto LAB_003b9984;
          if (param_9 <= uVar9) goto LAB_003b9ab0;
          param_2 = (long *)0x0;
          uVar5 = 0xffffffff;
        } while( true );
      }
    }
  }
  else {
    uVar5 = uVar8;
    if (param_4 != (long *)0x0) goto LAB_003b98e4;
LAB_003b994c:
    if (uVar9 < param_9) {
      uVar8 = uVar5;
      goto LAB_003b99c0;
    }
  }
  uVar8 = uVar5;
  if (uVar9 != param_9) {
LAB_003b995c:
    if (param_9 != 4 || uVar9 != 2) {
      *param_11 = *param_11 | 4;
      goto LAB_003b98fc;
    }
    iVar6 = iVar6 + -100;
  }
  *param_6 = iVar6;
LAB_003b98fc:
  auVar10._8_8_ = param_3 & 0xffffffff00000000 | uVar8;
  auVar10._0_8_ = param_2;
  return auVar10;
}

