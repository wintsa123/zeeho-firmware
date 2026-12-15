// 功能：功能未能确认；可见对 std::__cxx11::string::_M_assign、SUB81 的调用。
// rea decompile_all
// name: FUN_00430ee8
// address: 0x430ee8
// body: available
// range: 0x430ee8-0x43147b inclusive
// range: 0x4314a4-0x4314e3 inclusive
// range: 0x431508-0x431517 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x43146c to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x431478 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4314b0 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4314c0 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4314d0 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4314e0 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x431514 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer b
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


char FUN_00430ee8(uint *param_1,byte *param_2,long param_3)

{
  string *psVar1;
  string *this;
  uint *puVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  long *plVar5;
  uint uVar6;
  byte bVar7;
  ushort uVar8;
  undefined1 *puVar9;
  char cVar10;
  ulong uVar11;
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
    FUN_0042dc80(&local_20,*(undefined8 *)(param_3 + 0x68),*(long *)(param_1 + 0x44),
                 *(long *)(param_1 + 0x44) + *(long *)(param_1 + 0x46));
    if (local_18 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00431478 to 0043147b has its CatchHandler @ 0043147c */
      FUN_0040d388(0,"Invalid collate element.");
    }
    local_40 = *(string *)CONCAT44(uStack_1c,CONCAT22(uStack_1e,CONCAT11(sStack_1f,local_20)));
                    /* try { // try from 00431160 to 00431163 has its CatchHandler @ 0043147c */
    FUN_0042dfc8(param_3,&local_40);
    if (local_18 == 1) {
      bVar7 = *(byte *)CONCAT44(uStack_1c,CONCAT22(uStack_1e,CONCAT11(sStack_1f,local_20)));
      if (*local_50 == 0) {
        *local_50 = 1;
        local_50[1] = bVar7;
      }
      else {
                    /* try { // try from 00431378 to 0043139b has its CatchHandler @ 004314a0 */
        FUN_0042dfc8(local_48);
        local_50[1] = bVar7;
      }
    }
    else if (*param_2 != 0) {
      local_40 = *(string *)(param_2 + 1);
      FUN_0042dfc8(param_3,&local_40);
      *param_2 = 0;
    }
    puVar9 = (undefined1 *)CONCAT44(uStack_1c,CONCAT22(uStack_1e,CONCAT11(sStack_1f,local_20)));
    if (puVar9 != auStack_10) {
      operator_delete(puVar9);
    }
    return '\x01';
  }
  if (uVar6 == 0x11) {
    std::__cxx11::string::_M_assign((string *)(param_1 + 0x44),(string *)(param_1 + 0x34));
    FUN_00428210(param_1 + 2);
    if (*param_2 != 0) {
      local_20 = *(string *)(param_2 + 1);
      FUN_0042dfc8(param_3);
      *param_2 = 0;
    }
    FUN_0042dc80(&local_40,*(undefined8 *)(param_3 + 0x68),*(long *)(param_1 + 0x44),
                 *(long *)(param_1 + 0x44) + *(long *)(param_1 + 0x46));
    if (local_38 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00431514 to 00431517 has its CatchHandler @ 004314e4 */
      FUN_0040d388(0,"Invalid equivalence class.");
    }
                    /* try { // try from 00431204 to 0043124f has its CatchHandler @ 004314e4 */
    FUN_0042de90(&local_20,*(undefined8 *)(param_3 + 0x68),CONCAT71(uStack_3f,local_40),
                 CONCAT71(uStack_3f,local_40) + local_38);
    std::__cxx11::string::operator=(&local_40,&local_20);
    puVar9 = (undefined1 *)CONCAT44(uStack_1c,CONCAT22(uStack_1e,CONCAT11(sStack_1f,local_20)));
    if (puVar9 != auStack_10) {
      operator_delete(puVar9);
    }
    plVar5 = *(long **)(param_3 + 0x20);
    if (plVar5 == *(long **)(param_3 + 0x28)) {
                    /* try { // try from 004313b0 to 004313b3 has its CatchHandler @ 004314e4 */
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
      local_20 = *(string *)(param_2 + 1);
      FUN_0042dfc8(param_3);
      *param_2 = 0;
    }
    uVar11 = FUN_0042a158(*(undefined8 *)(param_3 + 0x68),*(long *)(param_1 + 0x44),
                          *(long *)(param_1 + 0x44) + *(long *)(param_1 + 0x46),0);
    uVar6 = ~((uint)(uVar11 >> 0x10) & 0xff) & 1;
    if ((uVar11 & 0xffff) != 0) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      *(byte *)(param_3 + 0x62) = *(byte *)(param_3 + 0x62) | (byte)(uVar11 >> 0x10);
      *(ushort *)(param_3 + 0x60) = (ushort)uVar11 | *(ushort *)(param_3 + 0x60);
      return '\x01';
    }
  }
  else {
    cVar10 = FUN_004294d8();
    if (cVar10 != '\0') {
      bVar7 = **(byte **)(param_1 + 0x44);
      if (*local_50 == 0) {
        *local_50 = 1;
        local_50[1] = bVar7;
      }
      else {
        local_20 = *(string *)(local_50 + 1);
        FUN_0042dfc8(local_48);
        local_50[1] = bVar7;
      }
      return cVar10;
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
          FUN_0042e0d0(&local_50,0x2d);
          return '\0';
        }
LAB_00431354:
        FUN_0042e0d0(&local_50,0x2d);
        return '\x01';
      }
      cVar10 = FUN_004294d8(param_1);
      if (cVar10 == '\0') {
        if (param_1[0x26] != 0x1c) {
          if (param_1[0x26] != 0xb) {
                    /* WARNING: Subroutine does not return */
            FUN_0040d388(8,"Character is expected after a dash.");
          }
          goto LAB_00431354;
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
          return cVar10;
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
      local_20 = *(string *)(param_2 + 1);
      FUN_0042dfc8(param_3);
      *param_2 = 0;
    }
    pbVar3 = *(byte **)(param_1 + 0x44);
    uVar8 = *(ushort *)(*(long *)(*(long *)(param_1 + 0x62) + 0x30) + (ulong)*pbVar3 * 2);
    uVar11 = FUN_0042a158(*(undefined8 *)(param_3 + 0x68),pbVar3,pbVar3 + *(long *)(param_1 + 0x46),
                          0);
    local_20 = SUB81(uVar11,0);
    sStack_1f = SUB81(uVar11 >> 8,0);
    uStack_1e = (undefined2)(uVar11 >> 0x10);
    uVar6 = ~((uint)(uVar11 >> 0x10) & 0xff) & 1;
    if ((uVar11 & 0xffff) != 0) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      if ((uVar8 & 0x100) == 0) {
        *(byte *)(param_3 + 0x62) = *(byte *)(param_3 + 0x62) | (byte)(uVar11 >> 0x10);
        *(ushort *)(param_3 + 0x60) = (ushort)uVar11 | *(ushort *)(param_3 + 0x60);
        return '\x01';
      }
      puVar4 = *(undefined4 **)(param_3 + 0x50);
      if (puVar4 == *(undefined4 **)(param_3 + 0x58)) {
        FUN_0042d918(param_3 + 0x48,puVar4,&local_20);
        return '\x01';
      }
      *puVar4 = (int)uVar11;
      *(undefined4 **)(param_3 + 0x50) = puVar4 + 1;
      return '\x01';
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0040d388(0,"Invalid character class.");
}

