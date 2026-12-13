// 功能：功能未能确认；可见对 get_token_string、std::__cxx11::string::_M_append 的调用。
// rea decompile_all
// name: nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::exception_message[abi:cxx11]
// address: 0x2d7a28
// body: available
// range: 0x2d7a28-0x2d7e2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* nlohmann::detail::parser<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool,
   long, unsigned long, double, std::allocator, nlohmann::adl_serializer>
   >::exception_message[abi:cxx11](nlohmann::detail::lexer<nlohmann::basic_json<std::map,
   std::vector, std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> >::token_type) */

string * nlohmann::detail::
         parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
         ::exception_message_abi_cxx11_(string *param_1,long param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *local_a0 [2];
  undefined1 auStack_90 [16];
  undefined1 *local_80 [2];
  undefined1 auStack_70 [16];
  undefined1 *local_60 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_30 [16];
  char *local_20;
  ulong uStack_18;
  char acStack_10 [16];
  
  FUN_002d2f20(param_1,"syntax error - ");
  iVar2 = *(int *)(param_2 + 0x20);
  if (iVar2 == 0xe) {
                    /* try { // try from 002d7b50 to 002d7b53 has its CatchHandler @ 002d7f40 */
    FUN_002d2f20((string *)local_a0,*(undefined8 *)(param_2 + 0x80));
                    /* try { // try from 002d7b6c to 002d7b6f has its CatchHandler @ 002d7f4c */
    std::operator+((string *)local_a0,"; last read: \'");
                    /* try { // try from 002d7b80 to 002d7b83 has its CatchHandler @ 002d7f54 */
    lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
    ::get_token_string();
                    /* try { // try from 002d7b94 to 002d7b97 has its CatchHandler @ 002d7f5c */
    std::operator+((string *)local_80,(string *)local_60);
                    /* try { // try from 002d7bac to 002d7baf has its CatchHandler @ 002d7e2c */
    std::operator+((string *)local_40,"\'");
                    /* try { // try from 002d7bb8 to 002d7bbb has its CatchHandler @ 002d7eb0 */
    std::__cxx11::string::_M_append(param_1,local_20,uStack_18);
    if (local_20 != acStack_10) {
      operator_delete(local_20);
    }
    if (local_40[0] != auStack_30) {
      operator_delete(local_40[0]);
    }
    if (local_60[0] != auStack_50) {
      operator_delete(local_60[0]);
    }
    if (local_80[0] != auStack_70) {
      operator_delete(local_80[0]);
    }
    if (local_a0[0] != auStack_90) {
      operator_delete(local_a0[0]);
    }
  }
  else {
    if (iVar2 == 8) {
      pcVar3 = "\'[\'";
    }
    else if (iVar2 < 9) {
      if (iVar2 == 3) {
        pcVar3 = "null literal";
      }
      else if (iVar2 < 4) {
        if (iVar2 == 1) {
          pcVar3 = "true literal";
        }
        else if (iVar2 < 2) {
          pcVar3 = "<uninitialized>";
          if (iVar2 != 0) goto LAB_002d7b38;
        }
        else {
          pcVar3 = "false literal";
        }
      }
      else {
        pcVar3 = "string literal";
        if (iVar2 != 4) {
          pcVar3 = "number literal";
        }
      }
    }
    else if (iVar2 == 0xc) {
      pcVar3 = "\':\'";
    }
    else if (iVar2 < 0xd) {
      pcVar1 = "\'}\'";
      if (iVar2 < 0xb) {
        pcVar1 = "\'{\'";
      }
      pcVar3 = "\']\'";
      if (iVar2 != 10) {
        pcVar3 = pcVar1;
      }
    }
    else if (iVar2 == 0xf) {
      pcVar3 = "end of input";
    }
    else if (iVar2 == 0x10) {
      pcVar3 = "\'[\', \'{\', or a literal";
    }
    else if (iVar2 == 0xd) {
      pcVar3 = "\',\'";
    }
    else {
LAB_002d7b38:
      pcVar3 = "unknown token";
    }
                    /* try { // try from 002d7aa8 to 002d7aab has its CatchHandler @ 002d7f40 */
    FUN_002d2f20((string *)local_40,pcVar3);
                    /* try { // try from 002d7ac0 to 002d7ac3 has its CatchHandler @ 002d7f08 */
    std::operator+("unexpected ",(string *)local_40);
                    /* try { // try from 002d7acc to 002d7acf has its CatchHandler @ 002d7ed0 */
    std::__cxx11::string::_M_append(param_1,local_20,uStack_18);
    if (local_20 != acStack_10) {
      operator_delete(local_20);
    }
    if (local_40[0] != auStack_30) {
      operator_delete(local_40[0]);
    }
  }
  if (param_3 == 0) {
    return param_1;
  }
  if (param_3 == 9) {
    pcVar3 = "\'{\'";
    goto LAB_002d7c64;
  }
  if (param_3 < 10) {
    if (param_3 == 4) {
      pcVar3 = "string literal";
      goto LAB_002d7c64;
    }
    if (4 < param_3) {
      pcVar3 = "number literal";
      if (7 < param_3) {
        pcVar3 = "\'[\'";
      }
      goto LAB_002d7c64;
    }
    if (param_3 == 2) {
      pcVar3 = "false literal";
      goto LAB_002d7c64;
    }
    if (2 < param_3) {
      pcVar3 = "null literal";
      goto LAB_002d7c64;
    }
    pcVar3 = "true literal";
    if (param_3 == 1) goto LAB_002d7c64;
  }
  else {
    if (param_3 == 0xd) {
      pcVar3 = "\',\'";
      goto LAB_002d7c64;
    }
    if (param_3 < 0xe) {
      pcVar1 = "\':\'";
      if (param_3 < 0xc) {
        pcVar1 = "\']\'";
      }
      pcVar3 = "\'}\'";
      if (param_3 != 0xb) {
        pcVar3 = pcVar1;
      }
      goto LAB_002d7c64;
    }
    if (param_3 == 0xf) {
      pcVar3 = "end of input";
      goto LAB_002d7c64;
    }
    if (param_3 < 0xf) {
      pcVar3 = "<parse error>";
      goto LAB_002d7c64;
    }
    pcVar3 = "\'[\', \'{\', or a literal";
    if (param_3 == 0x10) goto LAB_002d7c64;
  }
  pcVar3 = "unknown token";
LAB_002d7c64:
                    /* try { // try from 002d7c68 to 002d7c6b has its CatchHandler @ 002d7f40 */
  FUN_002d2f20((string *)local_40,pcVar3);
                    /* try { // try from 002d7c7c to 002d7c7f has its CatchHandler @ 002d7f3c */
  std::operator+("; expected ",(string *)local_40);
                    /* try { // try from 002d7c88 to 002d7c8b has its CatchHandler @ 002d7f18 */
  std::__cxx11::string::_M_append(param_1,local_20,uStack_18);
  if (local_20 != acStack_10) {
    operator_delete(local_20);
  }
  if (local_40[0] == auStack_30) {
    return param_1;
  }
  operator_delete(local_40[0]);
  return param_1;
}

