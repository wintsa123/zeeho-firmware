// 功能：功能未能确认；可见对 SUB41 的调用。
// rea decompile_all
// name: std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_num
// address: 0x1dc9e0
// body: available
// range: 0x1dc9e0-0x1dcd37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_num(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, int&, int, int, unsigned long,
   std::ios_base&, std::_Ios_Iostate&) const */

undefined1  [16]
std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_num
          (undefined8 param_1,long *param_2,ulong param_3,long *param_4,uint param_5,int *param_6,
          int param_7,int param_8,ulong param_9,long param_10,uint *param_11)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ctype *pcVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  
  uVar7 = param_3 & 0xffffffff;
  pcVar4 = use_facet<std::ctype<char>>((locale *)(param_10 + 0xd0));
  uVar6 = 10;
  if ((param_9 != 2) && (uVar6 = 1000, param_9 != 4)) {
    uVar6 = 1;
  }
  iVar5 = 0;
  uVar10 = 0;
  do {
    if (param_2 != (long *)0x0) {
      if ((int)uVar7 == -1) {
        if ((byte *)param_2[2] < (byte *)param_2[3]) {
          uVar7 = (ulong)*(byte *)param_2[2];
        }
        else {
          uVar3 = (**(code **)(*param_2 + 0x48))(param_2);
          if (uVar3 == 0xffffffff) goto LAB_001dcb78;
          uVar7 = (ulong)uVar3;
        }
      }
      iVar8 = 0;
      if (param_4 != (long *)0x0) goto LAB_001dca74;
      if (param_9 <= uVar10) goto LAB_001dcb80;
      goto LAB_001dca9c;
    }
LAB_001dcb78:
    param_2 = (long *)0x0;
    if (param_4 == (long *)0x0) {
LAB_001dcb80:
      if (uVar10 == param_9) goto LAB_001dcc08;
LAB_001dcb88:
      if (param_9 == 4 && uVar10 == 2) {
        iVar5 = iVar5 + -100;
LAB_001dcc08:
        *param_6 = iVar5;
      }
      else {
        *param_11 = *param_11 | 4;
      }
      auVar11._8_8_ = param_3 & 0xffffffff00000000 | uVar7;
      auVar11._0_8_ = param_2;
      return auVar11;
    }
    iVar8 = 1;
LAB_001dca74:
    iVar1 = 0;
    if (param_5 == 0xffffffff) {
      if ((byte *)param_4[2] < (byte *)param_4[3]) {
        param_5 = (uint)*(byte *)param_4[2];
      }
      else {
        param_5 = (**(code **)(*param_4 + 0x48))(param_4);
        if (param_5 == 0xffffffff) {
          iVar1 = 1;
          param_4 = (long *)0x0;
          goto LAB_001dca80;
        }
      }
      iVar1 = 0;
    }
LAB_001dca80:
    if ((iVar1 == iVar8) || (param_9 <= uVar10)) goto LAB_001dcb80;
    if (param_2 == (long *)0x0) {
      uVar9 = 0xff;
      uVar3 = 0xff;
    }
    else {
      if ((int)uVar7 == -1) {
        if ((byte *)param_2[2] < (byte *)param_2[3]) {
          uVar7 = (ulong)*(byte *)param_2[2];
        }
        else {
          uVar3 = (**(code **)(*param_2 + 0x48))(param_2);
          uVar7 = (ulong)uVar3;
          if (uVar3 == 0xffffffff) {
            uVar9 = 0xff;
            param_2 = (long *)0x0;
            uVar3 = 0xff;
            goto LAB_001dcaa4;
          }
        }
      }
LAB_001dca9c:
      uVar3 = (uint)uVar7 & 0xff;
      uVar9 = (uint)uVar7 & 0xff;
    }
LAB_001dcaa4:
    uVar2 = (uint)(byte)pcVar4[(long)(int)uVar9 + 0x139];
    if (pcVar4[(long)(int)uVar9 + 0x139] == (ctype)0x0) {
      uVar2 = uVar3;
      if (*(code **)(*(long *)pcVar4 + 0x40) != ctype<char>::do_narrow) {
        uVar2 = (**(code **)(*(long *)pcVar4 + 0x40))(pcVar4,uVar3,0x2a);
        uVar2 = uVar2 & 0xff;
      }
      if (uVar2 == 0x2a) goto LAB_001dcb88;
      pcVar4[(long)(int)uVar9 + 0x139] = SUB41(uVar2,0);
    }
    if (9 < (uVar2 - 0x30 & 0xff)) goto LAB_001dcb88;
    iVar5 = (uVar2 - 0x30) + iVar5 * 10;
    if ((param_8 < (int)(uVar6 * iVar5)) || ((int)(uVar6 + uVar6 * iVar5) <= param_7))
    goto LAB_001dcb88;
    uVar6 = uVar6 / 10;
    if (param_2 != (long *)0x0) {
      if ((ulong)param_2[2] < (ulong)param_2[3]) {
        uVar7 = 0xffffffff;
        param_2[2] = param_2[2] + 1;
      }
      else {
        uVar7 = 0xffffffff;
        (**(code **)(*param_2 + 0x50))(param_2);
      }
    }
    uVar10 = uVar10 + 1;
  } while( true );
}

