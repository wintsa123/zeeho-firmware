// 功能：功能未能确认；可见对 std::__cxx11::string::_M_assign、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00424208
// address: 0x424208
// body: available
// range: 0x424208-0x424a9f inclusive
// range: 0x424b74-0x424b7f inclusive
// range: 0x424c48-0x424c4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x424b7c to 0x4093e0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x424c48 to 0x409210 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00424208(long param_1,long param_2,long param_3,string *param_4,string *param_5)

{
  ulong uVar1;
  int iVar2;
  long *plVar3;
  undefined8 *puVar4;
  ulong *puVar5;
  char *pcVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong *puVar12;
  ulong local_70;
  ulong *puStack_68;
  ulong *local_60;
  undefined8 uStack_58;
  undefined1 local_50 [16];
  ulong *local_40;
  long local_38;
  ulong local_30;
  char acStack_28 [24];
  undefined7 local_10;
  undefined1 uStack_9;
  undefined7 uStack_8;
  
  if ((0x1f < (ulong)(*(long *)(param_2 + 0x218) - *(long *)(param_2 + 0x210))) &&
     (*(int *)(param_3 + 0x20) == 0xce)) {
    FUN_0040cdd8((string *)&local_40,"Content-Type");
    lVar8 = param_3 + 0x48;
    uVar9 = 0;
    if (local_38 != 0) {
      uVar9 = 0;
      puVar12 = local_40;
      do {
        puVar5 = (ulong *)((long)puVar12 + 1);
        uVar9 = uVar9 * 0x21 & 0x3ffffffffffffff ^
                (ulong)(byte)(&DAT_00449828)[(int)(uint)(byte)*puVar12];
        puVar12 = puVar5;
      } while ((ulong *)((long)local_40 + local_38) != puVar5);
    }
    uVar7 = *(ulong *)(param_3 + 0x50);
    uVar1 = 0;
    if (uVar7 != 0) {
      uVar1 = uVar9 / uVar7;
    }
    plVar3 = (long *)FUN_004199a0(lVar8,uVar9 - uVar1 * uVar7,(string *)&local_40);
    if ((plVar3 == (long *)0x0) || (lVar10 = *plVar3, lVar10 == 0)) {
      if (local_40 != &local_30) {
        operator_delete(local_40);
      }
    }
    else {
      if (local_40 != &local_30) {
        operator_delete(local_40);
      }
      std::__cxx11::string::_M_assign(param_4,(string *)(lVar10 + 0x28));
      FUN_00419508(lVar8,lVar10);
    }
    lVar10 = tpidr_el0;
    local_10 = 0x737271706f6e6d;
    local_40 = (ulong *)0x3736353433323130;
    local_38._0_1_ = '8';
    local_38._1_1_ = '9';
    local_38._2_1_ = 'A';
    local_38._3_1_ = 'B';
    local_38._4_1_ = 'C';
    local_38._5_1_ = 'D';
    local_38._6_1_ = 'E';
    local_38._7_1_ = 'F';
    local_30._0_1_ = 'G';
    local_30._1_1_ = 'H';
    local_30._2_1_ = 'I';
    local_30._3_1_ = 'J';
    local_30._4_1_ = 'K';
    local_30._5_1_ = 'L';
    local_30._6_1_ = 'M';
    local_30._7_1_ = 'N';
    builtin_strncpy(acStack_28,"OPQRSTUVWXYZabcdefghijkl",0x18);
    uStack_9 = 0x74;
    uStack_8 = 0x7a7978777675;
    if ((*(ulong *)(lVar10 + 0x48) & 1) == 0) {
      FUN_0041df18(lVar10 + 0x50,(string *)&local_60);
      *(ulong *)(lVar10 + 0x48) = 1;
    }
    local_60 = (ulong *)local_50;
    lVar11 = 0x10;
    uStack_58 = 0;
    local_50[0] = 0;
    do {
      uVar9 = FUN_0040f510(lVar10 + 0x50);
                    /* try { // try from 00424774 to 00424777 has its CatchHandler @ 00424b1c */
      std::__cxx11::string::push_back((string *)&local_60,(char)((string *)&local_40)[uVar9 % 0x3e])
      ;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    uVar9 = std::char_traits<char>::length("--cpp-httplib-multipart-data-");
                    /* try { // try from 004247a4 to 004247a7 has its CatchHandler @ 00424b68 */
    puVar4 = (undefined8 *)
             std::__cxx11::string::_M_replace
                       ((string *)&local_60,0,0,"--cpp-httplib-multipart-data-",uVar9);
    local_40 = &local_30;
    if ((ulong *)*puVar4 == puVar4 + 2) {
      local_30 = puVar4[2];
      acStack_28._0_8_ = puVar4[3];
    }
    else {
      local_30 = puVar4[2];
      local_40 = (ulong *)*puVar4;
    }
    local_38 = puVar4[1];
    *puVar4 = puVar4 + 2;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    if (local_60 != (ulong *)local_50) {
      operator_delete(local_60);
    }
    std::__cxx11::string::operator=(param_5,(string *)&local_40);
    if (local_40 != &local_30) {
      operator_delete(local_40);
    }
    FUN_0040cdd8((string *)&local_40,"Content-Type");
                    /* try { // try from 00424830 to 00424833 has its CatchHandler @ 00424ad8 */
    std::operator+("multipart/byteranges; boundary=",param_5);
                    /* try { // try from 00424840 to 00424843 has its CatchHandler @ 00424aa0 */
    FUN_00424110(lVar8,(string *)&local_40,(string *)&local_60);
    if (local_60 != (ulong *)local_50) {
      operator_delete(local_60);
    }
    if (local_40 != &local_30) {
      operator_delete(local_40);
    }
  }
  iVar2 = FUN_0041a508(param_2,param_3);
  lVar8 = *(long *)(param_3 + 0xc0);
  if (lVar8 == 0) {
    puVar12 = *(ulong **)(param_3 + 0x130);
    if (puVar12 != (ulong *)0x0) {
      puVar5 = *(ulong **)(param_2 + 0x210);
      if ((*(ulong **)(param_2 + 0x218) == puVar5) || (*(int *)(param_3 + 0x20) != 0xce)) {
        puVar5 = puVar12;
      }
      else if ((long)*(ulong **)(param_2 + 0x218) - (long)puVar5 == 0x10) {
        local_70 = *puVar5;
        puVar5 = (ulong *)((puVar5[1] - local_70) + 1);
        puStack_68 = puVar5;
        FUN_00412560(&local_60,&local_70,puVar12);
                    /* try { // try from 004248fc to 004248ff has its CatchHandler @ 00424b60 */
        FUN_0040cdd8(&local_40,"Content-Range");
                    /* try { // try from 0042490c to 0042490f has its CatchHandler @ 00424b3c */
        FUN_00424110(param_3 + 0x48,&local_40,&local_60);
        if (local_40 != &local_30) {
          operator_delete(local_40);
        }
        if (local_60 != (ulong *)local_50) {
          operator_delete(local_60);
        }
      }
      else {
        local_40 = (ulong *)0x0;
        FUN_004126e0(param_2,param_5,param_4,puVar12,&local_40,&local_40,&local_40);
        puVar5 = local_40;
      }
      FUN_0040cdd8(&local_40,"Content-Length");
                    /* try { // try from 004242cc to 004242cf has its CatchHandler @ 00424bd8 */
      __gnu_cxx::__to_xstring<std::__cxx11::string,char>(vsnprintf,0x20,"%lu",&local_60,puVar5);
                    /* try { // try from 004242dc to 004242df has its CatchHandler @ 00424bb0 */
      FUN_00424110(param_3 + 0x48,&local_40,&local_60);
      if (local_60 != (ulong *)local_50) {
        operator_delete(local_60);
      }
      puVar12 = local_40;
      if (local_40 == &local_30) {
        return;
      }
      goto LAB_004243b8;
    }
    if (*(long *)(param_3 + 0x148) == 0) {
      return;
    }
    if (*(char *)(param_3 + 0x178) == '\0') {
      return;
    }
    FUN_0040cdd8(&local_60,"Transfer-Encoding");
                    /* try { // try from 00424418 to 0042441b has its CatchHandler @ 00424be4 */
    FUN_0040cdd8(&local_40,"chunked");
    param_3 = param_3 + 0x48;
                    /* try { // try from 0042442c to 0042442f has its CatchHandler @ 00424be0 */
    FUN_00424110(param_3,&local_60,&local_40);
    if (local_40 != &local_30) {
      operator_delete(local_40);
    }
    if (local_60 != (ulong *)local_50) {
      operator_delete(local_60);
    }
    if (iVar2 == 0) {
      return;
    }
    FUN_0040cdd8(&local_60,"Content-Encoding");
    if (iVar2 - 1U < 3) {
      pcVar6 = (&PTR_LAB_00449928)[iVar2 - 1U];
    }
    else {
      pcVar6 = "";
    }
                    /* try { // try from 00424488 to 0042448b has its CatchHandler @ 00424b6c */
    FUN_0040cdd8(&local_40,pcVar6);
                    /* try { // try from 00424498 to 0042449b has its CatchHandler @ 00424b70 */
    FUN_00424110(param_3,&local_60,&local_40);
    if (local_40 != &local_30) {
      operator_delete(local_40);
    }
    if (local_60 != (ulong *)local_50) {
      operator_delete(local_60);
    }
    FUN_0040cdd8(&local_60,&LAB_0044afb8);
                    /* try { // try from 004244e0 to 004244e3 has its CatchHandler @ 00424c50 */
    FUN_0040cdd8(&local_40,"Accept-Encoding");
                    /* try { // try from 004244f0 to 004244f3 has its CatchHandler @ 00424c4c */
    FUN_00424110(param_3,&local_60,&local_40);
  }
  else {
    puVar12 = *(ulong **)(param_2 + 0x210);
    if ((puVar12 != *(ulong **)(param_2 + 0x218)) && (*(int *)(param_3 + 0x20) == 0xce)) {
      if ((long)*(ulong **)(param_2 + 0x218) - (long)puVar12 == 0x10) {
        uVar9 = *puVar12;
        puStack_68 = (ulong *)((puVar12[1] - uVar9) + 1);
        local_70 = uVar9;
        FUN_00412560(&local_60,&local_70,lVar8);
                    /* try { // try from 00424998 to 0042499b has its CatchHandler @ 00424b80 */
        FUN_0040cdd8((string *)&local_40,"Content-Range");
                    /* try { // try from 004249a8 to 004249ab has its CatchHandler @ 00424ae0 */
        FUN_00424110(param_3 + 0x48,(string *)&local_40,&local_60);
        if (local_40 != &local_30) {
          operator_delete(local_40);
        }
                    /* try { // try from 004249d4 to 004249d7 has its CatchHandler @ 00424b80 */
        std::__cxx11::string::substr((ulong)(param_3 + 0xb8),uVar9);
        std::__cxx11::string::operator=((string *)(param_3 + 0xb8),(string *)&local_40);
        if (local_40 != &local_30) {
          operator_delete(local_40);
        }
        if (local_60 != (ulong *)local_50) {
          operator_delete(local_60);
        }
      }
      else {
        local_30 = local_30 & 0xffffffffffffff00;
        local_40 = &local_30;
        local_38 = 0;
                    /* try { // try from 00424584 to 00424587 has its CatchHandler @ 00424b88 */
        FUN_00412a30(param_2,param_5,param_4,lVar8,&local_40,&local_40,&local_40,param_3);
        lVar8 = *(long *)(param_3 + 0xc0);
        puVar12 = *(ulong **)(param_3 + 0xb8);
        if (puVar12 == (ulong *)(param_3 + 200)) {
          if (local_40 == &local_30) {
            if (lVar8 == 0) {
              if (local_38 == 0) goto LAB_00424a30;
              *(long *)(param_3 + 0xc0) = local_38;
              *(ulong *)(param_3 + 200) = local_30;
              *(undefined8 *)(param_3 + 0xd0) = acStack_28._0_8_;
            }
            else if (local_38 == 0) {
              *(undefined8 *)(param_3 + 0xc0) = 0;
              *(undefined1 *)(param_3 + 200) = 0;
            }
            else {
              *(long *)(param_3 + 0xc0) = local_38;
              *(ulong *)(param_3 + 200) = local_30;
              *(undefined8 *)(param_3 + 0xd0) = acStack_28._0_8_;
            }
          }
          else {
            *(ulong **)(param_3 + 0xb8) = local_40;
            *(ulong *)(param_3 + 200) = local_30;
LAB_00424a30:
            *(long *)(param_3 + 0xc0) = local_38;
          }
        }
        else {
          uVar9 = *(ulong *)(param_3 + 200);
          if (local_40 == &local_30) {
            *(ulong **)(param_3 + 0xb8) = (ulong *)(param_3 + 200);
            *(ulong *)(param_3 + 200) = local_30;
            *(undefined8 *)(param_3 + 0xd0) = acStack_28._0_8_;
          }
          else {
            *(ulong **)(param_3 + 0xb8) = local_40;
            *(ulong *)(param_3 + 200) = local_30;
          }
          *(long *)(param_3 + 0xc0) = local_38;
          local_40 = puVar12;
          local_38 = lVar8;
          local_30 = uVar9;
          if (puVar12 != &local_30) {
            operator_delete(puVar12);
          }
        }
      }
    }
    if ((iVar2 != 0) && (*(long *)(param_1 + 0x370) != 0)) {
      iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x310));
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar2);
      }
      if (*(long *)(param_1 + 0x370) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00424c48 to 00424c4b has its CatchHandler @ 00424c54 */
        std::__throw_bad_function_call();
      }
                    /* try { // try from 00424534 to 00424537 has its CatchHandler @ 00424c28 */
      (**(code **)(param_1 + 0x378))(param_1 + 0x360,param_2,param_3);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x310));
    }
    __gnu_cxx::__to_xstring<std::__cxx11::string,char>
              (vsnprintf,0x20,"%lu",&local_60,*(undefined8 *)(param_3 + 0xc0));
                    /* try { // try from 00424380 to 00424383 has its CatchHandler @ 00424c20 */
    FUN_0040cdd8(&local_40,"Content-Length");
                    /* try { // try from 00424390 to 00424393 has its CatchHandler @ 00424be8 */
    FUN_00424110(param_3 + 0x48,&local_40,&local_60);
  }
  if (local_40 != &local_30) {
    operator_delete(local_40);
  }
  puVar12 = local_60;
  if (local_60 == (ulong *)local_50) {
    return;
  }
LAB_004243b8:
  operator_delete(puVar12);
  return;
}

