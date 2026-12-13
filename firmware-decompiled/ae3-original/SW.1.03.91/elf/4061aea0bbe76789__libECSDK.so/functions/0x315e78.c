// 功能：功能未能确认；可见对 x_InitMarkup、SetDoc 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::GetError[abi:cxx11]
// address: 0x315e78
// body: available
// range: 0x315e78-0x316db7 inclusive
// range: 0x316f44-0x316f4f inclusive
// range: 0x316fcc-0x316fd7 inclusive
// range: 0x316ff8-0x317003 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x316db4 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x316f4c to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x316fd4 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x317000 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other dec
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::GetError[abi:cxx11]() const */

void ECSDK_MARKUP::CMarkup::GetError_abi_cxx11_(void)

{
  ulong uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long in_x0;
  undefined8 *puVar5;
  ulong *puVar6;
  size_t sVar7;
  long *plVar8;
  string *in_x8;
  char *pcVar9;
  int iVar10;
  ulong *local_1e0;
  ulong local_1d8;
  ulong local_1d0 [2];
  undefined1 *local_1c0 [2];
  undefined1 auStack_1b0 [16];
  ulong *local_1a0 [2];
  ulong auStack_190 [2];
  ulong *local_180 [2];
  ulong auStack_170 [2];
  ulong *local_160;
  long local_158;
  ulong auStack_150 [2];
  ulong *local_140;
  ulong local_138;
  ulong local_130;
  undefined8 uStack_128;
  ulong *local_120;
  ulong local_118;
  ulong local_110 [2];
  undefined8 *local_100;
  long local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  ulong *local_e0;
  size_t local_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  ulong *local_c0;
  ulong local_b8;
  ulong local_b0 [2];
  long *local_a0;
  ulong local_98;
  long local_90;
  undefined8 uStack_88;
  undefined1 *local_80;
  undefined8 uStack_78;
  undefined1 local_70 [16];
  undefined1 *local_60;
  undefined8 local_58;
  undefined1 local_50 [20];
  uint local_3c;
  
  local_80 = local_70;
  uStack_78 = 0;
  pcVar9 = *(char **)(in_x0 + 0x20);
  local_60 = local_50;
  local_70[0] = 0;
  local_58 = 0;
  local_50[0] = 0;
                    /* try { // try from 00315ec4 to 00315ed3 has its CatchHandler @ 003170ac */
  x_InitMarkup((CMarkup *)&local_80);
  SetDoc((CMarkup *)&local_80,pcVar9);
  iVar10 = 0;
  *(string **)in_x8 = in_x8 + 0x10;
  *(undefined8 *)(in_x8 + 8) = 0;
  in_x8[0x10] = (string)0x0;
  do {
                    /* try { // try from 00315f10 to 00315f13 has its CatchHandler @ 00316fe8 */
    cVar2 = FindElem((CMarkup *)&local_80,0);
    if (cVar2 == '\0') {
      ~CMarkup((CMarkup *)&local_80);
      return;
    }
    local_1d0[0] = local_1d0[0] & 0xffffffffffffff00;
    local_1d8 = 0;
    local_1e0 = local_1d0;
                    /* try { // try from 00315f2c to 00315f2f has its CatchHandler @ 00316e0c */
    GetTagName_abi_cxx11_();
    iVar3 = std::__cxx11::string::compare((string *)local_1c0,"root_has_sibling");
    iVar4 = (int)(CMarkup *)&local_80;
    if (iVar3 == 0) {
                    /* try { // try from 00315f5c to 003160f7 has its CatchHandler @ 00316db8 */
      std::__cxx11::string::_M_replace
                ((string *)&local_1e0,0,local_1d8,"root element has sibling",0x18);
    }
    else {
      iVar3 = std::__cxx11::string::compare((string *)local_1c0,"no_root_element");
      if (iVar3 == 0) {
        std::__cxx11::string::_M_replace((string *)&local_1e0,0,local_1d8,"no root element",0xf);
      }
      else {
        iVar3 = std::__cxx11::string::compare((string *)local_1c0,"lone_end_tag");
        if (iVar3 == 0) {
          x_GetAttrib_abi_cxx11_(iVar4,(char *)(ulong)local_3c);
                    /* try { // try from 00316110 to 00316113 has its CatchHandler @ 003170e0 */
          puVar5 = (undefined8 *)
                   std::__cxx11::string::_M_replace((string *)&local_120,0,0,"lone end tag \'",0xe);
          if ((undefined8 *)*puVar5 == puVar5 + 2) {
            local_f0 = puVar5[2];
            uStack_e8 = puVar5[3];
            local_100 = &local_f0;
          }
          else {
            local_f0 = puVar5[2];
            local_100 = (undefined8 *)*puVar5;
          }
          local_f8 = puVar5[1];
          *puVar5 = puVar5 + 2;
          puVar5[1] = 0;
          *(undefined1 *)(puVar5 + 2) = 0;
          if (0x7fffffffffffffffU - local_f8 < 0xc) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00316f4c to 00316f4f has its CatchHandler @ 003170f0 */
            std::__throw_length_error("basic_string::append");
          }
                    /* try { // try from 0031616c to 0031616f has its CatchHandler @ 003170f0 */
          puVar5 = (undefined8 *)
                   std::__cxx11::string::_M_append((string *)&local_100,"\' at offset ",0xc);
          local_e0 = &local_d0;
          if ((ulong *)*puVar5 == puVar5 + 2) {
            local_d0 = puVar5[2];
            uStack_c8 = puVar5[3];
          }
          else {
            local_d0 = puVar5[2];
            local_e0 = (ulong *)*puVar5;
          }
          local_d8 = puVar5[1];
          *(undefined1 *)(puVar5 + 2) = 0;
          *puVar5 = puVar5 + 2;
          puVar5[1] = 0;
                    /* try { // try from 003161c0 to 003161c3 has its CatchHandler @ 003170e8 */
          x_GetAttrib_abi_cxx11_(iVar4,(char *)(ulong)local_3c);
          uVar1 = local_d0;
          if (local_e0 == &local_d0) {
            uVar1 = 0xf;
          }
          if (uVar1 < local_d8 + local_b8) {
            uVar1 = local_b0[0];
            if (local_c0 == local_b0) {
              uVar1 = 0xf;
            }
            if (uVar1 < local_d8 + local_b8) goto LAB_00316208;
                    /* try { // try from 00316928 to 0031692b has its CatchHandler @ 00316f50 */
            puVar5 = (undefined8 *)
                     std::__cxx11::string::_M_replace
                               ((string *)&local_c0,0,0,(char *)local_e0,local_d8);
            plVar8 = puVar5 + 2;
            local_a0 = (long *)*puVar5;
            if (local_a0 == plVar8) goto LAB_0031694c;
LAB_00316230:
            local_90 = puVar5[2];
          }
          else {
LAB_00316208:
                    /* try { // try from 0031620c to 0031620f has its CatchHandler @ 00316f50 */
            puVar5 = (undefined8 *)
                     std::__cxx11::string::_M_append((string *)&local_e0,(char *)local_c0,local_b8);
            plVar8 = puVar5 + 2;
            local_a0 = (long *)*puVar5;
            if (local_a0 != plVar8) goto LAB_00316230;
LAB_0031694c:
            local_a0 = &local_90;
            local_90 = puVar5[2];
            uStack_88 = puVar5[3];
          }
          local_98 = puVar5[1];
          *puVar5 = plVar8;
          puVar5[1] = 0;
          *(undefined1 *)(puVar5 + 2) = 0;
          std::__cxx11::string::operator=((string *)&local_1e0,(string *)&local_a0);
          if (local_a0 != &local_90) {
            operator_delete(local_a0);
          }
          if (local_c0 != local_b0) {
            operator_delete(local_c0);
          }
          if (local_e0 != &local_d0) {
            operator_delete(local_e0);
          }
          if (local_100 != &local_f0) {
            operator_delete(local_100);
          }
          if (local_120 != local_110) {
            operator_delete(local_120);
          }
        }
        else {
          iVar3 = std::__cxx11::string::compare((string *)local_1c0,"unended_start_tag");
          if (iVar3 != 0) {
            iVar3 = std::__cxx11::string::compare((string *)local_1c0,"first_tag_syntax");
            if (iVar3 == 0) {
                    /* try { // try from 003168c8 to 003168cb has its CatchHandler @ 00316db8 */
              x_GetAttrib_abi_cxx11_(iVar4,(char *)(ulong)local_3c);
                    /* try { // try from 003168e0 to 003168e3 has its CatchHandler @ 003170a0 */
              std::operator+("tag syntax error at offset ",(string *)&local_c0);
                    /* try { // try from 003168f8 to 003168fb has its CatchHandler @ 0031709c */
              std::operator+((string *)&local_a0," expecting tag name / ! or ?");
              std::__cxx11::string::operator=((string *)&local_1e0,(string *)local_1a0);
              puVar6 = local_1a0[0];
              if (local_1a0[0] != auStack_190) {
LAB_0031684c:
                operator_delete(puVar6);
              }
            }
            else {
              iVar3 = std::__cxx11::string::compare((string *)local_1c0,"exclamation_tag_syntax");
              if (iVar3 == 0) {
                    /* try { // try from 003167f8 to 003167fb has its CatchHandler @ 00316db8 */
                x_GetAttrib_abi_cxx11_(iVar4,(char *)(ulong)local_3c);
                    /* try { // try from 00316810 to 00316813 has its CatchHandler @ 003170a8 */
                std::operator+("tag syntax error at offset ",(string *)&local_c0);
                    /* try { // try from 0031682c to 0031682f has its CatchHandler @ 003170a4 */
                std::operator+((string *)&local_a0," expecting \'DOCTYPE\' [ or -");
                std::__cxx11::string::operator=((string *)&local_1e0,(string *)local_180);
                puVar6 = local_180[0];
                if (local_180[0] != auStack_170) goto LAB_0031684c;
              }
              else {
                iVar3 = std::__cxx11::string::compare((string *)local_1c0,"doctype_tag_syntax");
                if (iVar3 == 0) {
                    /* try { // try from 00316b44 to 00316b47 has its CatchHandler @ 00316db8 */
                  x_GetAttrib_abi_cxx11_(iVar4,(char *)(ulong)local_3c);
                    /* try { // try from 00316b5c to 00316b5f has its CatchHandler @ 00316e6c */
                  std::operator+("tag syntax error at offset ",(string *)&local_c0);
                    /* try { // try from 00316b78 to 00316b7b has its CatchHandler @ 00316e68 */
                  std::operator+((string *)&local_a0," expecting markup declaration");
                  std::__cxx11::string::operator=((string *)&local_1e0,(string *)&local_160);
                  puVar6 = local_160;
                  if (local_160 != auStack_150) goto LAB_0031684c;
                }
                else {
                  iVar3 = std::__cxx11::string::compare((string *)local_1c0,"comment_tag_syntax");
                  if (iVar3 == 0) {
                    /* try { // try from 00316ad4 to 00316ad7 has its CatchHandler @ 00316db8 */
                    x_GetAttrib_abi_cxx11_(iVar4,(char *)(ulong)local_3c);
                    /* try { // try from 00316aec to 00316aef has its CatchHandler @ 00317058 */
                    std::operator+("tag syntax error at offset ",(string *)&local_c0);
                    /* try { // try from 00316b08 to 00316b0b has its CatchHandler @ 00316e34 */
                    std::operator+((string *)&local_a0," expecting - to begin comment");
                    std::__cxx11::string::operator=((string *)&local_1e0,(string *)&local_140);
                    puVar6 = local_140;
                    if (local_140 != &local_130) goto LAB_0031684c;
                  }
                  else {
                    iVar3 = std::__cxx11::string::compare
                                      ((string *)local_1c0,"cdata_section_syntax");
                    if (iVar3 != 0) {
                      iVar3 = std::__cxx11::string::compare
                                        ((string *)local_1c0,"unterminated_tag_syntax");
                      if (iVar3 == 0) {
                    /* try { // try from 00316c48 to 00316c4b has its CatchHandler @ 00316db8 */
                        x_GetAttrib_abi_cxx11_(iVar4,(char *)(ulong)local_3c);
                    /* try { // try from 00316c60 to 00316c63 has its CatchHandler @ 0031703c */
                        std::operator+("unterminated tag at offset ",(string *)&local_a0);
                        std::__cxx11::string::operator=((string *)&local_1e0,(string *)&local_100);
                        if (local_100 != &local_f0) {
                          operator_delete(local_100);
                        }
                        if (local_a0 != &local_90) {
                          operator_delete(local_a0);
                        }
                      }
                      goto LAB_00315f60;
                    }
                    /* try { // try from 00316bc8 to 00316bcb has its CatchHandler @ 00316db8 */
                    x_GetAttrib_abi_cxx11_(iVar4,(char *)(ulong)local_3c);
                    /* try { // try from 00316be0 to 00316be3 has its CatchHandler @ 00316e78 */
                    std::operator+("tag syntax error at offset ",(string *)&local_c0);
                    /* try { // try from 00316bf8 to 00316bfb has its CatchHandler @ 00316e74 */
                    std::operator+((string *)&local_a0," expecting \'CDATA\'");
                    std::__cxx11::string::operator=((string *)&local_1e0,(string *)&local_120);
                    puVar6 = local_120;
                    if (local_120 != local_110) goto LAB_0031684c;
                  }
                }
              }
            }
            if (local_a0 != &local_90) {
              operator_delete(local_a0);
            }
            if (local_c0 != local_b0) {
              operator_delete(local_c0);
            }
            goto LAB_00315f60;
          }
                    /* try { // try from 003164a8 to 003164ab has its CatchHandler @ 00316db8 */
          x_GetAttrib_abi_cxx11_(iVar4,(char *)(ulong)local_3c);
                    /* try { // try from 003164c4 to 003164c7 has its CatchHandler @ 00316ff0 */
          std::operator+("start tag \'",(string *)local_180);
          if (0x7fffffffffffffffU - local_158 < 0xc) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00317000 to 00317003 has its CatchHandler @ 00317104 */
            std::__throw_length_error("basic_string::append");
          }
                    /* try { // try from 003164ec to 003164ef has its CatchHandler @ 00317104 */
          puVar5 = (undefined8 *)
                   std::__cxx11::string::_M_append((string *)&local_160,"\' at offset ",0xc);
          local_140 = &local_130;
          if ((ulong *)*puVar5 == puVar5 + 2) {
            local_130 = puVar5[2];
            uStack_128 = puVar5[3];
          }
          else {
            local_130 = puVar5[2];
            local_140 = (ulong *)*puVar5;
          }
          local_138 = puVar5[1];
          *(undefined1 *)(puVar5 + 2) = 0;
          *puVar5 = puVar5 + 2;
          puVar5[1] = 0;
                    /* try { // try from 00316544 to 00316547 has its CatchHandler @ 0031710c */
          x_GetAttrib_abi_cxx11_(iVar4,(char *)(ulong)local_3c);
          uVar1 = local_130;
          if (local_140 == &local_130) {
            uVar1 = 0xf;
          }
          if (uVar1 < local_138 + local_118) {
            uVar1 = local_110[0];
            if (local_120 == local_110) {
              uVar1 = 0xf;
            }
            if (uVar1 < local_138 + local_118) goto LAB_00316590;
                    /* try { // try from 00316974 to 00316977 has its CatchHandler @ 00317034 */
            puVar5 = (undefined8 *)
                     std::__cxx11::string::_M_replace
                               ((string *)&local_120,0,0,(char *)local_140,local_138);
          }
          else {
LAB_00316590:
                    /* try { // try from 00316594 to 00316597 has its CatchHandler @ 00317034 */
            puVar5 = (undefined8 *)
                     std::__cxx11::string::_M_append
                               ((string *)&local_140,(char *)local_120,local_118);
          }
          if ((undefined8 *)*puVar5 == puVar5 + 2) {
            local_f0 = puVar5[2];
            uStack_e8 = puVar5[3];
            local_100 = &local_f0;
          }
          else {
            local_f0 = puVar5[2];
            local_100 = (undefined8 *)*puVar5;
          }
          local_f8 = puVar5[1];
          *puVar5 = puVar5 + 2;
          puVar5[1] = 0;
          *(undefined1 *)(puVar5 + 2) = 0;
          if (0x7fffffffffffffffU - local_f8 < 0x1d) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00316fd4 to 00316fd7 has its CatchHandler @ 00316fd8 */
            std::__throw_length_error("basic_string::append");
          }
                    /* try { // try from 003165f0 to 003165f3 has its CatchHandler @ 00316fd8 */
          puVar5 = (undefined8 *)
                   std::__cxx11::string::_M_append
                             ((string *)&local_100," expecting end tag at offset ",0x1d);
          local_e0 = &local_d0;
          if ((ulong *)*puVar5 == puVar5 + 2) {
            local_d0 = puVar5[2];
            uStack_c8 = puVar5[3];
          }
          else {
            local_d0 = puVar5[2];
            local_e0 = (ulong *)*puVar5;
          }
          local_d8 = puVar5[1];
          *(undefined1 *)(puVar5 + 2) = 0;
          *puVar5 = puVar5 + 2;
          puVar5[1] = 0;
                    /* try { // try from 00316644 to 00316647 has its CatchHandler @ 00316fe0 */
          x_GetAttrib_abi_cxx11_(iVar4,(char *)(ulong)local_3c);
          uVar1 = local_d0;
          if (local_e0 == &local_d0) {
            uVar1 = 0xf;
          }
          if (uVar1 < local_d8 + local_b8) {
            uVar1 = local_b0[0];
            if (local_c0 == local_b0) {
              uVar1 = 0xf;
            }
            if (uVar1 < local_d8 + local_b8) goto LAB_00316688;
                    /* try { // try from 00316988 to 0031698b has its CatchHandler @ 00316e9c */
            puVar5 = (undefined8 *)
                     std::__cxx11::string::_M_replace
                               ((string *)&local_c0,0,0,(char *)local_e0,local_d8);
          }
          else {
LAB_00316688:
                    /* try { // try from 0031668c to 0031668f has its CatchHandler @ 00316e9c */
            puVar5 = (undefined8 *)
                     std::__cxx11::string::_M_append((string *)&local_e0,(char *)local_c0,local_b8);
          }
          local_a0 = &local_90;
          if ((long *)*puVar5 == puVar5 + 2) {
            local_90 = puVar5[2];
            uStack_88 = puVar5[3];
          }
          else {
            local_90 = puVar5[2];
            local_a0 = (long *)*puVar5;
          }
          local_98 = puVar5[1];
          *puVar5 = puVar5 + 2;
          puVar5[1] = 0;
          *(undefined1 *)(puVar5 + 2) = 0;
          std::__cxx11::string::operator=((string *)&local_1e0,(string *)&local_a0);
          if (local_a0 != &local_90) {
            operator_delete(local_a0);
          }
          if (local_c0 != local_b0) {
            operator_delete(local_c0);
          }
          if (local_e0 != &local_d0) {
            operator_delete(local_e0);
          }
          if (local_100 != &local_f0) {
            operator_delete(local_100);
          }
          if (local_120 != local_110) {
            operator_delete(local_120);
          }
          if (local_140 != &local_130) {
            operator_delete(local_140);
          }
          if (local_160 != auStack_150) {
            operator_delete(local_160);
          }
          if (local_180[0] != auStack_170) {
            operator_delete(local_180[0]);
          }
        }
      }
    }
LAB_00315f60:
    if ((local_1d8 == 0) || (iVar10 = iVar10 + 1, iVar10 == 1)) {
      iVar3 = std::__cxx11::string::compare((string *)local_1c0,"file_error");
      if (iVar3 == 0) {
        x_GetAttrib_abi_cxx11_(iVar4,(char *)(ulong)local_3c);
        uVar1 = local_1d0[0];
        puVar6 = local_1e0;
        if (local_e0 == &local_d0) {
          sVar7 = local_d8;
          if (local_d8 != 0) {
            if (local_d8 == 1) {
              *(undefined1 *)local_1e0 = (undefined1)local_d0;
              sVar7 = local_d8;
            }
            else {
              memcpy(local_1e0,local_e0,local_d8);
              sVar7 = local_d8;
            }
          }
          *(undefined1 *)((long)local_1e0 + sVar7) = 0;
          local_1d8 = sVar7;
        }
        else {
          if (local_1e0 != local_1d0) {
            local_1e0 = local_e0;
            local_1d8 = local_d8;
            local_1d0[0] = local_d0;
            if (puVar6 != (ulong *)0x0) {
              local_e0 = puVar6;
              local_d0 = uVar1;
              goto LAB_00315fdc;
            }
          }
          local_1d0[0] = local_d0;
          local_1d8 = local_d8;
          local_1e0 = local_e0;
          local_e0 = &local_d0;
        }
LAB_00315fdc:
        local_d8 = 0;
        *(undefined1 *)local_e0 = 0;
        if (local_e0 != &local_d0) {
LAB_00315ff4:
          operator_delete(local_e0);
        }
      }
      else {
        iVar3 = std::__cxx11::string::compare((string *)local_1c0,"bom");
        if (iVar3 == 0) {
          std::__cxx11::string::_M_replace((string *)&local_1e0,0,local_1d8,"BOM +",5);
        }
        else {
          iVar3 = std::__cxx11::string::compare((string *)local_1c0,"read");
          if ((((iVar3 == 0) ||
               (iVar3 = std::__cxx11::string::compare((string *)local_1c0,"write"), iVar3 == 0)) ||
              (iVar3 = std::__cxx11::string::compare((string *)local_1c0,"converted_to"), iVar3 == 0
              )) || (iVar3 = std::__cxx11::string::compare((string *)local_1c0,"converted_from"),
                    iVar3 == 0)) {
            iVar3 = std::__cxx11::string::compare((string *)local_1c0,"converted_to");
            if (iVar3 == 0) {
                    /* try { // try from 00316334 to 00316353 has its CatchHandler @ 00316db8 */
              std::__cxx11::string::assign((string *)&local_1e0,"to ");
            }
            x_GetAttrib_abi_cxx11_(iVar4,(char *)(ulong)local_3c);
            if (local_d8 != 0) {
              local_a0 = &local_90;
                    /* try { // try from 00316374 to 00316377 has its CatchHandler @ 00316fb0 */
              FUN_0030b5f0((string *)&local_a0,local_e0,(undefined1 *)((long)local_e0 + local_d8));
                    /* try { // try from 00316384 to 00316387 has its CatchHandler @ 00316fb4 */
              std::__cxx11::string::append((string *)&local_a0," ");
                    /* try { // try from 00316390 to 00316393 has its CatchHandler @ 003170f8 */
              std::__cxx11::string::_M_append((string *)&local_1e0,(char *)local_a0,local_98);
              if (local_a0 != &local_90) {
                operator_delete(local_a0);
              }
            }
                    /* try { // try from 003163c0 to 003163c3 has its CatchHandler @ 00316fb0 */
            x_GetAttrib_abi_cxx11_(iVar4,(char *)(ulong)local_3c);
                    /* try { // try from 003163dc to 003163df has its CatchHandler @ 003170fc */
            puVar5 = (undefined8 *)
                     std::__cxx11::string::_M_replace((string *)&local_c0,0,0,"length ",7);
            local_a0 = &local_90;
            if ((long *)*puVar5 == puVar5 + 2) {
              local_90 = puVar5[2];
              uStack_88 = puVar5[3];
            }
            else {
              local_90 = puVar5[2];
              local_a0 = (long *)*puVar5;
            }
            local_98 = puVar5[1];
            *puVar5 = puVar5 + 2;
            puVar5[1] = 0;
            *(undefined1 *)(puVar5 + 2) = 0;
                    /* try { // try from 00316424 to 00316427 has its CatchHandler @ 00317004 */
            std::__cxx11::string::_M_append((string *)&local_1e0,(char *)local_a0,local_98);
            if (local_a0 != &local_90) {
              operator_delete(local_a0);
            }
            if (local_c0 != local_b0) {
              operator_delete(local_c0);
            }
            iVar3 = std::__cxx11::string::compare((string *)local_1c0,"converted_from");
            if (iVar3 == 0) {
                    /* try { // try from 0031689c to 0031689f has its CatchHandler @ 00316fb0 */
              std::__cxx11::string::append((string *)&local_1e0," to");
            }
          }
          else {
            iVar3 = std::__cxx11::string::compare((string *)local_1c0,"nulls_removed");
            if (iVar3 != 0) {
              iVar3 = std::__cxx11::string::compare((string *)local_1c0,"conversion_loss");
              if (iVar3 == 0) {
                    /* try { // try from 00316cbc to 00316d43 has its CatchHandler @ 00316db8 */
                std::__cxx11::string::assign((string *)&local_1e0,"(chars lost in conversion!)");
              }
              else {
                iVar3 = std::__cxx11::string::compare((string *)local_1c0,"utf8_detection");
                if (iVar3 == 0) {
                  std::__cxx11::string::assign((string *)&local_1e0,"(used UTF-8 detection)");
                }
                else {
                  iVar3 = std::__cxx11::string::compare((string *)local_1c0,"endian_swap");
                  if (iVar3 == 0) {
                    std::__cxx11::string::assign((string *)&local_1e0,"endian swap");
                  }
                  else {
                    iVar3 = std::__cxx11::string::compare((string *)local_1c0,"truncation_error");
                    if (iVar3 == 0) {
                      x_GetAttrib_abi_cxx11_(iVar4,(char *)(ulong)local_3c);
                    /* try { // try from 00316d58 to 00316d5b has its CatchHandler @ 00316e14 */
                      std::operator+("encoding ",(string *)&local_e0);
                    /* try { // try from 00316d70 to 00316d73 has its CatchHandler @ 00316e7c */
                      std::operator+((string *)&local_c0," adjustment error");
                      std::__cxx11::string::operator=((string *)&local_1e0,(string *)&local_a0);
                      if (local_a0 != &local_90) {
                        operator_delete(local_a0);
                      }
                      if (local_c0 != local_b0) {
                        operator_delete(local_c0);
                      }
                      goto LAB_00316464;
                    }
                  }
                }
              }
              goto LAB_00315ff8;
            }
                    /* try { // try from 003169f8 to 003169fb has its CatchHandler @ 00316db8 */
            x_GetAttrib_abi_cxx11_(iVar4,(char *)(ulong)local_3c);
                    /* try { // try from 00316a10 to 00316a13 has its CatchHandler @ 00317094 */
            std::operator+("removed ",(string *)&local_e0);
                    /* try { // try from 00316a28 to 00316a2b has its CatchHandler @ 0031705c */
            std::operator+((string *)&local_a0," nulls");
            std::__cxx11::string::operator=((string *)&local_1e0,(string *)&local_c0);
            if (local_c0 != local_b0) {
              operator_delete(local_c0);
            }
            if (local_a0 != &local_90) {
              operator_delete(local_a0);
            }
          }
LAB_00316464:
          if (local_e0 != &local_d0) goto LAB_00315ff4;
        }
      }
LAB_00315ff8:
      if (local_1d8 != 0) {
        if (*(long *)(in_x8 + 8) != 0) {
          if (*(long *)(in_x8 + 8) == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00316db4 to 00316db7 has its CatchHandler @ 00316db8 */
            std::__throw_length_error("basic_string::append");
          }
          std::__cxx11::string::_M_append(in_x8," ",1);
        }
        std::__cxx11::string::_M_append(in_x8,(char *)local_1e0,local_1d8);
      }
    }
    if (local_1c0[0] != auStack_1b0) {
      operator_delete(local_1c0[0]);
    }
    if (local_1e0 != local_1d0) {
      operator_delete(local_1e0);
    }
  } while( true );
}

