// 功能：BuiltStyledStreamWriter：写入 值。
// rea decompile_all
// name: Json::BuiltStyledStreamWriter::writeValue
// address: 0x193988
// body: available
// range: 0x193988-0x19406b inclusive
// range: 0x194098-0x1940a3 inclusive
// range: 0x1940dc-0x1940e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1940a0 to 0x136010 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1940e4 to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::BuiltStyledStreamWriter::writeValue(Json::Value const&) */

void __thiscall
Json::BuiltStyledStreamWriter::writeValue(BuiltStyledStreamWriter *this,Value *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  string *psVar4;
  Json *this_00;
  string *psVar5;
  Value *pVVar6;
  long lVar7;
  bool extraout_w1;
  int iVar8;
  char *pcVar9;
  double dVar10;
  undefined1 auVar11 [16];
  char *local_48;
  string *local_40;
  string *local_38;
  string *local_30;
  undefined8 uStack_28;
  string *local_20;
  string *local_18;
  string local_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined5 uStack_d;
  undefined8 uStack_8;
  
  uVar2 = Value::type(param_1);
  if (uVar2 != 3) {
    if (uVar2 < 4) {
      if (uVar2 == 1) {
        auVar11 = Value::asLargestInt();
        valueToString_abi_cxx11_(auVar11._0_8_,auVar11._8_8_);
                    /* try { // try from 00193c5c to 00193c5f has its CatchHandler @ 001940b0 */
        pushValue(this,(string *)&local_20);
      }
      else {
        if (uVar2 < 2) {
          pushValue(this,(string *)(this + 0x98));
          return;
        }
        auVar11 = Value::asLargestUInt();
        valueToString_abi_cxx11_(auVar11._0_8_,auVar11._8_8_);
                    /* try { // try from 00193adc to 00193adf has its CatchHandler @ 0019406c */
        pushValue(this,(string *)&local_20);
      }
    }
    else if (uVar2 == 5) {
      this_00 = (Json *)Value::asBool(param_1);
      valueToString_abi_cxx11_(this_00,extraout_w1);
                    /* try { // try from 00193cd0 to 00193cd3 has its CatchHandler @ 001940a8 */
      pushValue(this,(string *)&local_20);
    }
    else {
      if (4 < uVar2) {
        if (uVar2 == 6) {
          writeArrayValue(this,param_1);
          return;
        }
        if (uVar2 != 7) {
          return;
        }
        Value::getMemberNames_abi_cxx11_();
        if (local_38 == local_40) {
          local_20 = &local_10;
          local_18 = (string *)0x2;
          uStack_e = 0;
          local_10 = (string)0x7b;
          uStack_f = 0x7d;
                    /* try { // try from 00193a28 to 00193a2b has its CatchHandler @ 00194124 */
          pushValue(this,(string *)&local_20);
        }
        else {
          local_20 = &local_10;
          local_18 = (string *)0x1;
          local_10 = (string)0x7b;
          uStack_f = 0;
                    /* try { // try from 00193d4c to 00193d4f has its CatchHandler @ 00194120 */
          writeWithIndent(this,(string *)&local_20);
          if (local_20 != &local_10) {
            operator_delete(local_20);
          }
                    /* try { // try from 00193d68 to 00193daf has its CatchHandler @ 00194118 */
          indent(this);
          psVar5 = local_40;
          while( true ) {
            pVVar6 = (Value *)Value::operator[](param_1,psVar5);
            writeCommentBeforeValue(this,pVVar6);
            FUN_00190080((string *)&local_20,*(undefined8 *)psVar5,*(undefined4 *)(psVar5 + 8),
                         (byte)this[0xd8] >> 3 & 1);
                    /* try { // try from 00193db8 to 00193dbb has its CatchHandler @ 00194114 */
            writeWithIndent(this,(string *)&local_20);
            if (local_20 != &local_10) {
              operator_delete(local_20);
            }
                    /* try { // try from 00193dd4 to 00193e27 has its CatchHandler @ 00194118 */
            std::__ostream_insert<char,std::char_traits<char>>
                      (*(ostream **)(this + 8),*(char **)(this + 0x78),*(long *)(this + 0x80));
            writeValue(this,pVVar6);
            psVar5 = psVar5 + 0x20;
            if (local_38 == psVar5) break;
            std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 8),",",1);
            writeCommentAfterValueOnSameLine(this,pVVar6);
          }
          writeCommentAfterValueOnSameLine(this,pVVar6);
          unindent(this);
          local_20 = &local_10;
          local_18 = (string *)0x1;
          local_10 = (string)0x7d;
          uStack_f = 0;
                    /* try { // try from 00193e44 to 00193e47 has its CatchHandler @ 001940e8 */
          writeWithIndent(this,(string *)&local_20);
        }
        if (local_20 != &local_10) {
          operator_delete(local_20);
        }
        psVar5 = local_40;
        if (local_40 != local_38) {
          do {
            while( true ) {
              psVar4 = psVar5 + 0x20;
              if (*(string **)psVar5 == psVar5 + 0x10) break;
              operator_delete(*(string **)psVar5);
              psVar5 = psVar4;
              if (psVar4 == local_38) {
                local_38 = local_40;
                goto LAB_00193a74;
              }
            }
            psVar5 = psVar4;
          } while (local_38 != psVar4);
          local_38 = local_40;
        }
LAB_00193a74:
        if (local_38 == (string *)0x0) {
          return;
        }
        operator_delete(local_38);
        return;
      }
      cVar1 = Value::getString(param_1,&local_48,(char **)&local_40);
      if (cVar1 == '\0') {
        local_10 = (string)0x0;
        local_20 = &local_10;
        local_18 = (string *)0x0;
                    /* try { // try from 00193cf0 to 00193cf3 has its CatchHandler @ 001940a4 */
        pushValue(this,(string *)&local_20);
      }
      else {
        FUN_00190080((string *)&local_20,local_48,(int)local_40 - (int)local_48,
                     (byte)this[0xd8] >> 3 & 1);
                    /* try { // try from 00193ca8 to 00193cab has its CatchHandler @ 001940ac */
        pushValue(this,(string *)&local_20);
      }
    }
    if (local_20 == &local_10) {
      return;
    }
    operator_delete(local_20);
    return;
  }
  dVar10 = (double)Value::asDouble(param_1);
  if (ABS(dVar10) <= 1.79769313486232e+308) {
    local_20 = &local_10;
    uVar2 = *(uint *)(this + 0xdc);
    iVar8 = *(int *)(this + 0xe0);
    std::__cxx11::string::_M_construct((ulong)&local_20,'$');
    pcVar9 = "%.*g";
    if (iVar8 != 0) {
      pcVar9 = "%.*f";
    }
    while( true ) {
      iVar3 = snprintf((char *)local_20,(size_t)local_18,pcVar9,dVar10,(ulong)uVar2);
      if ((string *)(long)iVar3 < local_18) break;
      std::__cxx11::string::resize((ulong)&local_20,(char)iVar3 + '\x01');
    }
                    /* try { // try from 00193ed0 to 00194037 has its CatchHandler @ 001940b4 */
    std::__cxx11::string::resize((ulong)&local_20,(char)iVar3);
    local_18 = local_20 + (long)local_18;
    psVar5 = local_20;
    if (local_20 == local_18) {
      psVar5 = local_18;
    }
    else {
      while( true ) {
        if (*psVar5 == (string)0x2c) {
          *psVar5 = (string)0x2e;
        }
        psVar5 = psVar5 + 1;
        if (local_18 == psVar5) break;
      }
      local_18 = local_20;
    }
    local_18 = psVar5 + -(long)local_18;
    *psVar5 = (string)0x0;
    if (iVar8 == 1) {
      psVar5 = local_20 + (long)local_18;
      if (psVar5 == local_20) {
LAB_00193f78:
        local_18 = (string *)0x0;
        psVar5 = local_20;
      }
      else if (psVar5[-1] == (string)0x30) {
        do {
          local_18 = psVar5 + -1;
          if (local_20 == local_18) goto LAB_00193f78;
          psVar4 = psVar5 + -2;
          if (*psVar4 == (string)0x2e) {
            local_18 = psVar5 + -(long)local_20;
            goto LAB_00193f7c;
          }
          psVar5 = local_18;
        } while (*psVar4 == (string)0x30);
        local_18 = local_18 + -(long)local_20;
      }
      else {
      }
LAB_00193f7c:
      *psVar5 = (string)0x0;
    }
    cVar1 = (char)&local_20;
    lVar7 = std::__cxx11::string::find(cVar1,0x2e);
    if ((lVar7 == -1) && (lVar7 = std::__cxx11::string::find(cVar1,0x65), lVar7 == -1)) {
      if (0x7fffffffffffffffU - (long)local_18 < 2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001940a0 to 001940a3 has its CatchHandler @ 001940b4 */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)&local_20,0x1a3368);
    }
    local_40 = (string *)&local_30;
    if (local_20 == &local_10) {
      uStack_28 = uStack_8;
    }
    else {
      local_40 = local_20;
    }
    local_30 = (string *)CONCAT53(uStack_d,CONCAT12(uStack_e,CONCAT11(uStack_f,local_10)));
    local_38 = local_18;
    goto LAB_00193c0c;
  }
  if (NAN(dVar10)) {
    iVar8 = 0;
  }
  else {
    iVar8 = (0.0 <= dVar10) + 1;
  }
  psVar5 = (string *)&local_30;
  pcVar9 = (&PTR_DAT_001ccf80)[(ulong)((byte)this[0xd8] >> 2 & 1 ^ 1) * 3 + (long)iVar8];
  local_40 = psVar5;
  if (pcVar9 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  psVar4 = (string *)strlen(pcVar9);
  local_20 = psVar4;
  if (psVar4 < (string *)0x10) {
    if (psVar4 == (string *)0x1) {
      local_30 = (string *)CONCAT71(local_30._1_7_,*pcVar9);
    }
    else if (psVar4 != (string *)0x0) goto LAB_00193d14;
  }
  else {
    psVar5 = (string *)std::__cxx11::string::_M_create((ulong *)&local_40,(ulong)&local_20);
    local_30 = local_20;
    local_40 = psVar5;
LAB_00193d14:
    memcpy(psVar5,pcVar9,(size_t)psVar4);
    psVar5 = local_40;
  }
  local_38 = local_20;
  psVar5[(long)local_20] = (string)0x0;
LAB_00193c0c:
                    /* try { // try from 00193c14 to 00193c17 has its CatchHandler @ 001940b8 */
  pushValue(this,(string *)&local_40);
  if (local_40 != (string *)&local_30) {
    operator_delete(local_40);
  }
  return;
}

