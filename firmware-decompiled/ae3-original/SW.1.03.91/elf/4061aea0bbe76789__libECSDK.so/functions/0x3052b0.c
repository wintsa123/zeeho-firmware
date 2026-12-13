// 功能：设置 LogDirctory。
// rea decompile_all
// name: setLogDirctory
// address: 0x3052b0
// body: available
// range: 0x3052b0-0x305747 inclusive
// range: 0x30579c-0x3057a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3057a4 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void setLogDirctory(char *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ulong *puVar3;
  ulong uVar4;
  int iVar5;
  size_t sVar6;
  long lVar7;
  undefined8 *local_500;
  size_t local_4f8;
  undefined8 local_4f0 [2];
  ulong *local_4e0;
  size_t local_4d8;
  ulong local_4d0 [2];
  undefined8 *local_4c0;
  size_t local_4b8;
  undefined8 local_4b0 [2];
  ulong *local_4a0;
  size_t local_498;
  ulong local_490 [2];
  stat sStack_480;
  char local_3f0 [1008];
  
  sStack_480.__unused[1] = sStack_480.__unused[1] & 0xffffffffffffff00;
  memset((void *)((long)sStack_480.__unused + 9),0,0x3ff);
  local_500 = local_4f0;
  if (param_1 == (char *)0x0) {
    FUN_00303e30((string *)&local_500,0,0xffffffffffffffff);
    local_4d0[0] = local_4d0[0] & 0xffffffffffffff00;
    local_4e0 = local_4d0;
    local_4d8 = 0;
    if (DAT_00551280 != 0) goto LAB_003053b8;
LAB_00305338:
    local_4e0 = local_4d0;
    local_4d8 = 0;
    iVar5 = __xstat(0,param_1,&sStack_480);
    if (iVar5 != 0) {
      sprintf((char *)(sStack_480.__unused + 1),
              "[ECSDK][ERROR]ECLog setLogDirctory: logFile=%s not existed",param_1);
      goto LAB_00305370;
    }
    if (((uint)sStack_480.st_nlink >> 0xe & 1) == 0) {
      sprintf((char *)(sStack_480.__unused + 1),
              "[ECSDK][ERROR]ECLog setLogDirctory: logFile=%s is not a directory",param_1);
      goto LAB_00305370;
    }
    if (((uint)sStack_480.st_nlink >> 7 & 1) == 0) {
      sprintf((char *)(sStack_480.__unused + 1),
              "[ECSDK][ERROR]ECLog setLogDirctory: logFile=%s not have write permission",param_1);
      goto LAB_00305370;
    }
    std::__cxx11::string::find_last_of((string *)&local_500,"\\",0xffffffffffffffff,1);
    lVar7 = std::__cxx11::string::find_last_of((string *)&local_500,"/",0xffffffffffffffff,1);
    if (lVar7 == -1) {
      sprintf((char *)(sStack_480.__unused + 1),
              "[ECSDK][ERROR]ECLog setLogDirctory: logFile=%s format is not right",param_1);
      goto LAB_00305370;
    }
    if (local_4f8 - 1 != lVar7) {
      local_4c0 = local_4b0;
                    /* try { // try from 003054dc to 003054df has its CatchHandler @ 00305748 */
      FUN_00303e30((string *)&local_4c0,local_500,(undefined1 *)((long)local_500 + local_4f8));
      if (local_4b8 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003057a4 to 003057a7 has its CatchHandler @ 0030577c */
        std::__throw_length_error("basic_string::append");
      }
                    /* try { // try from 003054fc to 003054ff has its CatchHandler @ 0030577c */
      std::__cxx11::string::_M_append((string *)&local_4c0,"/",1);
      uVar2 = local_4f0[0];
      puVar1 = local_500;
      if (local_4c0 == local_4b0) {
        local_4f8 = local_4b8;
        if (local_4b8 != 0) {
          if (local_4b8 == 1) {
            *(undefined1 *)local_500 = (undefined1)local_4b0[0];
            local_4f8 = local_4b8;
          }
          else {
            memcpy(local_500,local_4c0,local_4b8);
            local_4f8 = local_4b8;
          }
        }
        *(undefined1 *)((long)local_500 + local_4f8) = 0;
      }
      else {
        if (local_500 != local_4f0) {
          local_500 = local_4c0;
          local_4f8 = local_4b8;
          local_4f0[0] = local_4b0[0];
          if (puVar1 != (undefined8 *)0x0) {
            local_4c0 = puVar1;
            local_4b0[0] = uVar2;
            goto LAB_0030553c;
          }
        }
        local_4f0[0] = local_4b0[0];
        local_4f8 = local_4b8;
        local_500 = local_4c0;
        local_4c0 = local_4b0;
      }
LAB_0030553c:
      local_4b8 = 0;
      *(undefined1 *)local_4c0 = 0;
      if (local_4c0 != local_4b0) {
        operator_delete(local_4c0);
      }
    }
                    /* try { // try from 0030556c to 0030571b has its CatchHandler @ 00305748 */
    std::operator+((string *)&local_500,(string *)&DAT_005512b0);
    uVar4 = local_4d0[0];
    puVar3 = local_4e0;
    if (local_4a0 == local_490) {
      sVar6 = local_498;
      if (local_498 != 0) {
        if (local_498 == 1) {
          *(undefined1 *)local_4e0 = (undefined1)local_490[0];
          sVar6 = local_498;
        }
        else {
          memcpy(local_4e0,local_4a0,local_498);
          sVar6 = local_498;
        }
      }
      *(undefined1 *)((long)local_4e0 + sVar6) = 0;
      local_4d8 = sVar6;
    }
    else {
      if (local_4e0 != local_4d0) {
        local_4e0 = local_4a0;
        local_4d8 = local_498;
        local_4d0[0] = local_490[0];
        if (puVar3 != (ulong *)0x0) {
          local_4a0 = puVar3;
          local_490[0] = uVar4;
          goto LAB_003055ac;
        }
      }
      local_4d0[0] = local_490[0];
      local_4d8 = local_498;
      local_4e0 = local_4a0;
      local_4a0 = local_490;
    }
LAB_003055ac:
    local_498 = 0;
    *(undefined1 *)local_4a0 = 0;
    if (local_4a0 != local_490) {
      operator_delete(local_4a0);
    }
    if ((DAT_005512a0 == (FILE *)0x0) &&
       (DAT_005512a0 = fopen((char *)local_4e0,"a+"), DAT_005512a0 == (FILE *)0x0)) {
      sprintf((char *)(sStack_480.__unused + 1),
              "[ECSDK][ERROR]ECLog setLogDirctory: logFile=%s create file error",(char *)local_4e0);
      goto LAB_00305370;
    }
    fseek(DAT_005512a0,0,2);
    lVar7 = ftell(DAT_005512a0);
    DAT_005512ac = (int)lVar7;
    printf("gCurPrintfSize = %d\n",DAT_005512ac);
    DAT_00551268 = 1;
    std::__cxx11::string::_M_assign((string *)&DAT_00551278,(string *)&local_500);
  }
  else {
    sVar6 = strlen(param_1);
    FUN_00303e30((string *)&local_500,param_1,param_1 + sVar6);
    local_4d0[0] = local_4d0[0] & 0xffffffffffffff00;
    local_4e0 = local_4d0;
    local_4d8 = 0;
    if (DAT_00551280 != 0) goto LAB_003053b8;
    if (*param_1 != '\0') goto LAB_00305338;
    sStack_480.__unused[1]._0_1_ = '[';
    sStack_480.__unused[1]._1_1_ = 'E';
    sStack_480.__unused[1]._2_1_ = 'C';
    sStack_480.__unused[1]._3_1_ = 'S';
    sStack_480.__unused[1]._4_1_ = 'D';
    sStack_480.__unused[1]._5_1_ = 'K';
    sStack_480.__unused[1]._6_1_ = ']';
    sStack_480.__unused[1]._7_1_ = '[';
    sStack_480.__unused[2]._0_1_ = 'E';
    sStack_480.__unused[2]._1_1_ = 'R';
    sStack_480.__unused[2]._2_1_ = 'R';
    sStack_480.__unused[2]._3_1_ = 'O';
    sStack_480.__unused[2]._4_1_ = 'R';
    sStack_480.__unused[2]._5_1_ = ']';
    sStack_480.__unused[2]._6_1_ = 'E';
    sStack_480.__unused[2]._7_1_ = 'C';
    builtin_strncpy(local_3f0,"Log setLogDirctory: logDirectory is invalid",0x2c);
LAB_00305370:
    DAT_00551268 = 0;
    if (DAT_005512a0 != (FILE *)0x0) {
                    /* try { // try from 00305380 to 003053a3 has its CatchHandler @ 00305748 */
      fclose(DAT_005512a0);
      DAT_005512a0 = (FILE *)0x0;
    }
    if (DAT_00551270 == (code *)0x0) {
      sVar6 = strlen((char *)(sStack_480.__unused + 1));
      fwrite(sStack_480.__unused + 1,sVar6,1,DAT_005512d0);
      fflush(DAT_005512d0);
    }
    else {
      (*DAT_00551270)(3,sStack_480.__unused + 1);
    }
  }
  if (local_4e0 != local_4d0) {
    operator_delete(local_4e0);
  }
LAB_003053b8:
  if (local_500 != local_4f0) {
    operator_delete(local_500);
  }
  return;
}

