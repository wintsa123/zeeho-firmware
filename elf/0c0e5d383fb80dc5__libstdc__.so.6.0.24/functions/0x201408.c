// 功能：功能未能确认；通过 *param_2 + 0x68 处的函数指针间接调用。
// rea decompile_all
// name: std::time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::put
// address: 0x201408
// body: available
// range: 0x201408-0x2016a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_put<char, std::ostreambuf_iterator<char, std::char_traits<char> >
   >::put(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, tm const*,
   char const*, char const*) const */

undefined1  [16]
std::time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::put
          (long *param_1,long *param_2,ulong param_3,long param_4,undefined1 param_5,
          undefined8 param_6,ctype *param_7,ctype *param_8)

{
  ctype *pcVar1;
  ctype cVar2;
  ctype cVar3;
  int iVar4;
  ctype *pcVar5;
  uint uVar6;
  ulong uVar7;
  ctype cVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [12];
  
  pcVar5 = use_facet<std::ctype<char>>((locale *)(param_4 + 0xd0));
  uVar7 = (ulong)((uint)param_3 & 0xff);
joined_r0x00201454:
  do {
    pcVar1 = param_7;
    if (pcVar1 == param_8) {
LAB_002014b4:
      auVar9._8_8_ = param_3 & 0xffffffffffffff00 | uVar7;
      auVar9._0_8_ = param_2;
      return auVar9;
    }
    param_7 = pcVar1 + 1;
    cVar3 = *pcVar1;
    cVar2 = pcVar5[(long)(int)(uint)(byte)cVar3 + 0x139];
    if (cVar2 == (ctype)0x0) {
      cVar2 = cVar3;
      if (*(code **)(*(long *)pcVar5 + 0x40) != ctype<char>::do_narrow) {
        cVar2 = (ctype)(**(code **)(*(long *)pcVar5 + 0x40))(pcVar5,cVar3,0);
      }
      if (cVar2 != (ctype)0x0) {
        pcVar5[(long)(int)(uint)(byte)cVar3 + 0x139] = cVar2;
        goto LAB_00201490;
      }
    }
    else {
LAB_00201490:
      if (cVar2 == (ctype)0x25) {
        if (param_8 == param_7) goto LAB_002014b4;
        cVar3 = pcVar1[1];
        cVar2 = pcVar5[(long)(int)(uint)(byte)cVar3 + 0x139];
        if (cVar2 == (ctype)0x0) {
          cVar2 = cVar3;
          if (*(code **)(*(long *)pcVar5 + 0x40) != ctype<char>::do_narrow) {
            cVar2 = (ctype)(**(code **)(*(long *)pcVar5 + 0x40))(pcVar5,(uint)(byte)cVar3,0);
          }
          if ((cVar2 != (ctype)0x0) &&
             (pcVar5[(long)(int)(uint)(byte)cVar3 + 0x139] = cVar2,
             cVar2 == (ctype)0x45 || cVar2 == (ctype)0x4f)) goto LAB_00201504;
LAB_0020160c:
          cVar8 = (ctype)0x0;
        }
        else {
          if (cVar2 != (ctype)0x45 && cVar2 != (ctype)0x4f) goto LAB_0020160c;
LAB_00201504:
          param_7 = pcVar1 + 2;
          if (param_8 == param_7) goto LAB_002014b4;
          cVar3 = pcVar1[2];
          uVar6 = (uint)(byte)cVar3;
          cVar8 = cVar2;
          cVar2 = pcVar5[(long)(int)uVar6 + 0x139];
          if (pcVar5[(long)(int)uVar6 + 0x139] == (ctype)0x0) {
            if (*(code **)(*(long *)pcVar5 + 0x40) != ctype<char>::do_narrow) {
              cVar3 = (ctype)(**(code **)(*(long *)pcVar5 + 0x40))(pcVar5,cVar3,0);
            }
            cVar2 = (ctype)0x0;
            if (cVar3 != (ctype)0x0) {
              pcVar5[(long)(int)uVar6 + 0x139] = cVar3;
              cVar2 = cVar3;
            }
          }
        }
        param_3 = param_3 & 0xffffffffffffff00;
        auVar10 = (**(code **)(*param_1 + 0x10))
                            (param_1,param_2,param_3 | uVar7,param_4,param_5,param_6,cVar2,cVar8);
        param_2 = auVar10._0_8_;
        uVar7 = (ulong)(auVar10._8_4_ & 0xff);
        param_7 = param_7 + 1;
        goto joined_r0x00201454;
      }
    }
    if ((int)uVar7 == 0) {
      if ((ctype *)param_2[5] < (ctype *)param_2[6]) {
        *(ctype *)param_2[5] = *pcVar1;
        param_2[5] = param_2[5] + 1;
      }
      else {
        iVar4 = (**(code **)(*param_2 + 0x68))(param_2);
        uVar7 = (ulong)(iVar4 == -1);
      }
    }
  } while( true );
}

