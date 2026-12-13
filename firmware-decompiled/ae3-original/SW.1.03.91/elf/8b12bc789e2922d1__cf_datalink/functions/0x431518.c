// 功能：功能未能确认；可见对 std::__cxx11::string::_M_assign、SUB81 的调用。
// rea decompile_all
// name: FUN_00431518
// address: 0x431518
// body: available
// range: 0x431518-0x431b5b inclusive
// range: 0x431b84-0x431bc3 inclusive
// range: 0x431be8-0x431bf7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x431b4c to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x431b58 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x431b90 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x431ba0 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x431bb0 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x431bc0 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x431bf4 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer b
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


char FUN_00431518(uint *param_1,byte *param_2,long param_3)

{
  string *psVar1;
  string *this;
  uint *puVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  long *plVar5;
  uint uVar6;
  byte bVar7;
  undefined1 uVar8;
  byte bVar9;
  ushort uVar10;
  undefined1 *puVar11;
  long lVar12;
  char cVar13;
  ulong uVar14;
  ctype *pcVar15;
  byte *local_50;
  long local_48;
  string local_40;
  undefined7 uStack_3f;
  long local_38;
  undefined1 auStack_30 [16];
  string local_20;
  string sStack_1f;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  long local_18;
  undefined1 auStack_10 [16];
  
  uVar6 = param_1[0x26];
  if (uVar6 == 0xb) {
    std::__cxx11::string::_M_assign((string *)(param_1 + 0x44),(string *)(param_1 + 0x34));
    FUN_00428210(param_1 + 2);
    return '\0';
  }
  local_50 = param_2;
  local_48 = param_3;
  if (uVar6 == 0x10) {
    std::__cxx11::string::_M_assign((string *)(param_1 + 0x44),(string *)(param_1 + 0x34));
    FUN_00428210(param_1 + 2);
    FUN_0042dc80(&local_20,*(undefined8 *)(param_3 + 0x70),*(long *)(param_1 + 0x44),
                 *(long *)(param_1 + 0x44) + *(long *)(param_1 + 0x46));
    if (local_18 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00431b58 to 00431b5b has its CatchHandler @ 00431b5c */
      FUN_0040d388(0,"Invalid collate element.");
    }
    uVar8 = *(undefined1 *)CONCAT44(uStack_1c,CONCAT22(uStack_1e,CONCAT11(sStack_1f,local_20)));
                    /* try { // try from 004317b4 to 004317db has its CatchHandler @ 00431b5c */
    pcVar15 = std::use_facet<std::ctype<char>>(*(locale **)(param_3 + 0x68));
    local_40 = (string)(**(code **)(*(long *)pcVar15 + 0x20))(pcVar15,uVar8);
    FUN_0042dfc8(param_3,&local_40);
    lVar12 = local_48;
    if (local_18 == 1) {
      bVar7 = *(byte *)CONCAT44(uStack_1c,CONCAT22(uStack_1e,CONCAT11(sStack_1f,local_20)));
      if (*local_50 == 0) {
        *local_50 = 1;
        local_50[1] = bVar7;
      }
      else {
        bVar9 = local_50[1];
                    /* try { // try from 00431a04 to 00431a5f has its CatchHandler @ 00431b80 */
        pcVar15 = std::use_facet<std::ctype<char>>(*(locale **)(local_48 + 0x68));
        (**(code **)(*(long *)pcVar15 + 0x20))(pcVar15,bVar9);
        FUN_0042dfc8(lVar12);
        local_50[1] = bVar7;
      }
    }
    else if (*param_2 != 0) {
      bVar7 = param_2[1];
      pcVar15 = std::use_facet<std::ctype<char>>(*(locale **)(param_3 + 0x68));
      local_40 = (string)(**(code **)(*(long *)pcVar15 + 0x20))(pcVar15,bVar7);
      FUN_0042dfc8(param_3,&local_40);
      *param_2 = 0;
    }
    puVar11 = (undefined1 *)CONCAT44(uStack_1c,CONCAT22(uStack_1e,CONCAT11(sStack_1f,local_20)));
    if (puVar11 != auStack_10) {
      operator_delete(puVar11);
    }
    return '\x01';
  }
  if (uVar6 == 0x11) {
    std::__cxx11::string::_M_assign((string *)(param_1 + 0x44),(string *)(param_1 + 0x34));
    FUN_00428210(param_1 + 2);
    if (*param_2 != 0) {
      bVar7 = param_2[1];
      pcVar15 = std::use_facet<std::ctype<char>>(*(locale **)(param_3 + 0x68));
      local_20 = (string)(**(code **)(*(long *)pcVar15 + 0x20))(pcVar15,bVar7);
      FUN_0042dfc8(param_3);
      *param_2 = 0;
    }
    FUN_0042dc80(&local_40,*(undefined8 *)(param_3 + 0x70),*(long *)(param_1 + 0x44),
                 *(long *)(param_1 + 0x44) + *(long *)(param_1 + 0x46));
    if (local_38 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00431bf4 to 00431bf7 has its CatchHandler @ 00431bc4 */
      FUN_0040d388(0,"Invalid equivalence class.");
    }
                    /* try { // try from 00431894 to 004318df has its CatchHandler @ 00431bc4 */
    FUN_0042de90(&local_20,*(undefined8 *)(param_3 + 0x70),CONCAT71(uStack_3f,local_40),
                 CONCAT71(uStack_3f,local_40) + local_38);
    std::__cxx11::string::operator=(&local_40,&local_20);
    puVar11 = (undefined1 *)CONCAT44(uStack_1c,CONCAT22(uStack_1e,CONCAT11(sStack_1f,local_20)));
    if (puVar11 != auStack_10) {
      operator_delete(puVar11);
    }
    plVar5 = *(long **)(param_3 + 0x20);
    if (plVar5 == *(long **)(param_3 + 0x28)) {
                    /* try { // try from 00431a74 to 00431a77 has its CatchHandler @ 00431bc4 */
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
      _M_realloc_insert<std::__cxx11::string_const&>
                ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                 (param_3 + 0x18),plVar5,&local_40);
    }
    else {
      *plVar5 = (long)(plVar5 + 2);
      FUN_0040bb60(plVar5,CONCAT71(uStack_3f,local_40),CONCAT71(uStack_3f,local_40) + local_38);
      *(long *)(param_3 + 0x20) = *(long *)(param_3 + 0x20) + 0x20;
    }
    if ((undefined1 *)CONCAT71(uStack_3f,local_40) == auStack_30) {
      return '\x01';
    }
    operator_delete((undefined1 *)CONCAT71(uStack_3f,local_40));
    return '\x01';
  }
  if (uVar6 == 0xf) {
    std::__cxx11::string::_M_assign((string *)(param_1 + 0x44),(string *)(param_1 + 0x34));
    FUN_00428210(param_1 + 2);
    if (*param_2 != 0) {
      bVar7 = param_2[1];
      pcVar15 = std::use_facet<std::ctype<char>>(*(locale **)(param_3 + 0x68));
      local_20 = (string)(**(code **)(*(long *)pcVar15 + 0x20))(pcVar15,bVar7);
      FUN_0042dfc8(param_3);
      *param_2 = 0;
    }
    uVar14 = FUN_0042a158(*(undefined8 *)(param_3 + 0x70),*(long *)(param_1 + 0x44),
                          *(long *)(param_1 + 0x44) + *(long *)(param_1 + 0x46),1);
    uVar6 = ~((uint)(uVar14 >> 0x10) & 0xff) & 1;
    if ((uVar14 & 0xffff) != 0) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      *(byte *)(param_3 + 0x62) = *(byte *)(param_3 + 0x62) | (byte)(uVar14 >> 0x10);
      *(ushort *)(param_3 + 0x60) = (ushort)uVar14 | *(ushort *)(param_3 + 0x60);
      return '\x01';
    }
  }
  else {
    cVar13 = FUN_004294d8();
    lVar12 = local_48;
    if (cVar13 != '\0') {
      bVar7 = **(byte **)(param_1 + 0x44);
      if (*local_50 == 0) {
        *local_50 = 1;
        local_50[1] = bVar7;
      }
      else {
        bVar9 = local_50[1];
        pcVar15 = std::use_facet<std::ctype<char>>(*(locale **)(local_48 + 0x68));
        local_20 = (string)(**(code **)(*(long *)pcVar15 + 0x20))(pcVar15,bVar9);
        FUN_0042dfc8(lVar12);
        local_50[1] = bVar7;
      }
      return cVar13;
    }
    if (param_1[0x26] == 0x1c) {
      psVar1 = (string *)(param_1 + 0x34);
      this = (string *)(param_1 + 0x44);
      puVar2 = param_1 + 2;
      std::__cxx11::string::_M_assign(this,psVar1);
      FUN_00428210(puVar2);
      bVar7 = *param_2;
      if (bVar7 == 0) {
        if ((*param_1 >> 4 & 1) == 0) {
          if (param_1[0x26] != 0xb) {
                    /* WARNING: Subroutine does not return */
            FUN_0040d388(8,
                         "Unexpected dash in bracket expression. For POSIX syntax, a dash is not treated literally only when it is at beginning or end."
                        );
          }
          std::__cxx11::string::_M_assign(this,psVar1);
          FUN_00428210(puVar2);
          FUN_0042e1a0(&local_50,0x2d);
          return '\0';
        }
LAB_004319e4:
        FUN_0042e1a0(&local_50,0x2d);
        return '\x01';
      }
      cVar13 = FUN_004294d8(param_1);
      if (cVar13 == '\0') {
        if (param_1[0x26] != 0x1c) {
          if (param_1[0x26] != 0xb) {
                    /* WARNING: Subroutine does not return */
            FUN_0040d388(8,"Character is expected after a dash.");
          }
          goto LAB_004319e4;
        }
        std::__cxx11::string::_M_assign(this,psVar1);
        FUN_00428210(puVar2);
        local_20 = *(string *)(param_2 + 1);
        if ((byte)local_20 < 0x2e) {
          sStack_1f = (string)0x2d;
          FUN_00430e90(param_3 + 0x30,&local_20);
          *param_2 = 0;
          return bVar7;
        }
      }
      else {
        local_20 = *(string *)(param_2 + 1);
        sStack_1f = **(string **)(param_1 + 0x44);
        if ((byte)local_20 <= (byte)sStack_1f) {
          FUN_00430e90(param_3 + 0x30,&local_20);
          *param_2 = 0;
          return cVar13;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0040d388(8,"Invalid range in bracket expression.");
    }
    if (param_1[0x26] != 0xe) {
                    /* WARNING: Subroutine does not return */
      FUN_0040d388(4,"Unexpected character in bracket expression.");
    }
    std::__cxx11::string::_M_assign((string *)(param_1 + 0x44),(string *)(param_1 + 0x34));
    FUN_00428210(param_1 + 2);
    if (*param_2 != 0) {
      bVar7 = param_2[1];
      pcVar15 = std::use_facet<std::ctype<char>>(*(locale **)(param_3 + 0x68));
      local_20 = (string)(**(code **)(*(long *)pcVar15 + 0x20))(pcVar15,bVar7);
      FUN_0042dfc8(param_3);
      *param_2 = 0;
    }
    pbVar3 = *(byte **)(param_1 + 0x44);
    uVar10 = *(ushort *)(*(long *)(*(long *)(param_1 + 0x62) + 0x30) + (ulong)*pbVar3 * 2);
    uVar14 = FUN_0042a158(*(undefined8 *)(param_3 + 0x70),pbVar3,pbVar3 + *(long *)(param_1 + 0x46),
                          1);
    local_20 = SUB81(uVar14,0);
    sStack_1f = SUB81(uVar14 >> 8,0);
    uStack_1e = (undefined2)(uVar14 >> 0x10);
    uVar6 = ~((uint)(uVar14 >> 0x10) & 0xff) & 1;
    if ((uVar14 & 0xffff) != 0) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      if ((uVar10 & 0x100) == 0) {
        *(byte *)(param_3 + 0x62) = *(byte *)(param_3 + 0x62) | (byte)(uVar14 >> 0x10);
        *(ushort *)(param_3 + 0x60) = (ushort)uVar14 | *(ushort *)(param_3 + 0x60);
        return '\x01';
      }
      puVar4 = *(undefined4 **)(param_3 + 0x50);
      if (puVar4 == *(undefined4 **)(param_3 + 0x58)) {
        FUN_0042d918(param_3 + 0x48,puVar4,&local_20);
        return '\x01';
      }
      *puVar4 = (int)uVar14;
      *(undefined4 **)(param_3 + 0x50) = puVar4 + 1;
      return '\x01';
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0040d388(0,"Invalid character class.");
}

