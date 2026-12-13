// 功能：LicenseManager：读取 ClientSetContent。
// rea decompile_all
// name: CarbitECSDK::LicenseManager::getClientSetContent
// address: 0x251838
// body: available
// range: 0x251838-0x251e5f inclusive
// range: 0x251eb4-0x251ecf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x251d78 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x251dec to 0x1eed50 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x251dfc to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x251ecc to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::LicenseManager::getClientSetContent(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string&, bool) */

undefined4
CarbitECSDK::LicenseManager::getClientSetContent
          (string *param_1,string *param_2,string *param_3,bool param_4)

{
  byte *pbVar1;
  int iVar2;
  ulong *puVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  long lVar7;
  size_t sVar8;
  long *plVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  byte *pbVar13;
  undefined4 uVar14;
  undefined1 auVar15 [16];
  int local_e0;
  ulong *local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  byte *local_a0;
  size_t local_98;
  byte local_90 [16];
  ulong *local_80;
  size_t local_78;
  ulong local_70 [2];
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined1 local_50 [16];
  uchar *local_40;
  ulong local_38;
  uchar local_30 [16];
  ulong *local_20;
  size_t local_18;
  ulong local_10 [2];
  
  ecLog(1,1,"DEBUG","[LicenseManager]getClientContent");
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)mLicenseFileMutex);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  local_40 = local_30;
  local_38 = 0;
  local_a0 = local_90;
  local_80 = local_70;
  local_60 = local_50;
  local_b0 = 0;
  uStack_a8 = 0;
  local_98 = 0;
  local_90[0] = 0;
  local_78 = 0;
  local_70[0] = local_70[0] & 0xffffffffffffff00;
  uStack_58 = 0;
  local_50[0] = 0;
  local_30[0] = '\0';
                    /* try { // try from 002518f8 to 00251913 has its CatchHandler @ 00251d7c */
  cVar4 = getLicenseContent(param_1,(string *)&local_60);
  if ((cVar4 != '\0') &&
     (iVar5 = aesDecryptBase64String(param_2,(string *)&local_60,(string *)&local_40), iVar5 == 0))
  {
    iVar5 = std::__cxx11::string::find_first_of((string *)&local_40,":",0,1);
    uVar11 = (ulong)iVar5;
    if (uVar11 != 0xffffffffffffffff) {
      local_20 = local_10;
      if (local_38 < uVar11) {
        uVar11 = local_38;
      }
                    /* try { // try from 00251964 to 00251ac7 has its CatchHandler @ 00251e18 */
      FUN_0024f5c8(&local_20,local_40,local_40 + uVar11);
      piVar6 = __errno_location();
      puVar3 = local_20;
      iVar2 = *piVar6;
      *piVar6 = 0;
      lVar7 = strtol((char *)local_20,(char **)&local_b8,10);
      if (puVar3 == local_b8) {
                    /* try { // try from 00251e08 to 00251e17 has its CatchHandler @ 00251ed0 */
        std::__throw_invalid_argument("stoi");
      }
      else if ((*piVar6 != 0x22) && (lVar7 + 0x80000000U < 0x100000000)) {
        local_e0 = (int)lVar7;
        if (*piVar6 == 0) {
          *piVar6 = iVar2;
        }
        if (local_20 != local_10) {
          operator_delete(local_20);
        }
        if (0x95 < lVar7) {
          ecLog(1,3,&DAT_003e7808,
                "[LicenseManager]getClientContent read times over, please connect network validation certificate"
               );
          uVar14 = 1;
          goto LAB_00251a0c;
        }
        uVar11 = (ulong)(iVar5 + 1);
        if (uVar11 == 0xffffffffffffffff) {
          local_38 = 0;
          *local_40 = '\0';
        }
        else if (uVar11 != 0) {
          if (local_38 < uVar11) {
            uVar11 = local_38;
          }
          std::__cxx11::string::_M_erase((string *)&local_40,0,uVar11);
        }
        goto LAB_00251ad0;
      }
      auVar15 = std::__throw_out_of_range("stoi");
                    /* catch(type#1 @ 004aeb18) { ... } // from try @ 00251964 with catch @ 00251e18
                        */
      if (auVar15._8_8_ != 1) {
                    /* catch() { ... } // from try @ 002518f8 with catch @ 00251d7c
                       catch() { ... } // from try @ 00251bc4 with catch @ 00251d7c */
        if (local_40 != local_30) {
          operator_delete(local_40);
        }
        if (local_60 != local_50) {
          operator_delete(local_60);
        }
        if (local_80 != local_70) {
          operator_delete(local_80);
        }
        if (local_a0 != local_90) {
          operator_delete(local_a0);
        }
        pthread_mutex_unlock((pthread_mutex_t *)mLicenseFileMutex);
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(auVar15._0_8_);
      }
      plVar9 = (long *)__cxa_begin_catch();
      uVar10 = (**(code **)(*plVar9 + 0x10))();
                    /* try { // try from 00251e50 to 00251e53 has its CatchHandler @ 00251ea4 */
      ecLog(1,4,"ERROR","[LicenseManager]getClientContent times to i error = %s",uVar10);
      __cxa_end_catch();
      uVar14 = 0xffffffff;
      goto LAB_00251a0c;
    }
    ecLog(1,3,&DAT_003e7808,"[LicenseManager]getClientContent no times content");
    local_e0 = 0;
LAB_00251ad0:
    uVar11 = local_38;
    if (0x20 < local_38) {
      uVar11 = 0x20;
    }
    local_20 = local_10;
                    /* try { // try from 00251af0 to 00251bb3 has its CatchHandler @ 00251e60 */
    FUN_0024f5c8(&local_20,local_40,local_40 + uVar11);
    uVar11 = local_70[0];
    puVar3 = local_80;
    if (local_20 == local_10) {
      sVar8 = local_18;
      if (local_18 != 0) {
        if (local_18 == 1) {
          *(undefined1 *)local_80 = (undefined1)local_10[0];
          sVar8 = local_18;
        }
        else {
          memcpy(local_80,local_20,local_18);
          sVar8 = local_18;
        }
      }
      *(undefined1 *)((long)local_80 + sVar8) = 0;
      local_78 = sVar8;
    }
    else {
      if (local_80 != local_70) {
        local_80 = local_20;
        local_78 = local_18;
        local_70[0] = local_10[0];
        if (puVar3 != (ulong *)0x0) {
          local_20 = puVar3;
          local_10[0] = uVar11;
          goto LAB_00251b30;
        }
      }
      local_70[0] = local_10[0];
      local_78 = local_18;
      local_80 = local_20;
      local_20 = local_10;
    }
LAB_00251b30:
    local_18 = 0;
    *(undefined1 *)local_20 = 0;
    if (local_20 != local_10) {
      operator_delete(local_20);
    }
    if (local_40 + 0x20 == local_40 + local_38) {
      local_38 = 0;
      *local_40 = '\0';
    }
    else {
      std::__cxx11::string::_M_erase((string *)&local_40,0,0x20);
    }
    iVar5 = std::__cxx11::string::find((string *)&local_40,'\0',0);
    uVar11 = (ulong)iVar5;
    if (uVar11 != 0xffffffffffffffff) {
      uVar12 = local_38 - uVar11;
      if (local_38 < uVar11) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00251ecc to 00251ecf has its CatchHandler @ 00251e60 */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase",
                   uVar11,local_38);
      }
      if (uVar12 == 0xffffffffffffffff) {
        local_40[uVar11] = '\0';
        local_38 = uVar11;
      }
      else if (uVar12 != 0) {
        std::__cxx11::string::_M_erase((string *)&local_40,uVar11,uVar12);
      }
    }
                    /* try { // try from 00251bc4 to 00251d7b has its CatchHandler @ 00251d7c */
    MD5(local_40,local_38,(uchar *)&local_b0);
    lVar7 = 0;
    do {
      local_20 = (ulong *)((ulong)local_20 & 0xffffffffff000000);
      sprintf((char *)&local_20,"%02x",(ulong)*(byte *)((long)&local_b0 + lVar7));
      sVar8 = strlen((char *)&local_20);
      if (0x7fffffffffffffff - local_98 < sVar8) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&local_a0,(char *)&local_20,sVar8);
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0x10);
    pbVar1 = local_a0 + local_98;
    for (pbVar13 = local_a0; pbVar1 != pbVar13; pbVar13 = pbVar13 + 1) {
      iVar5 = toupper((uint)*pbVar13);
      *pbVar13 = (byte)iVar5;
    }
    if ((local_78 == local_98) &&
       ((local_98 == 0 || (iVar5 = memcmp(local_80,local_a0,local_98), iVar5 == 0)))) {
      if (param_4) {
        writeClientSet(param_1,param_2,(string *)&local_40,local_e0 + 1);
      }
      std::__cxx11::string::_M_assign(param_3,(string *)&local_40);
      uVar14 = 0;
      goto LAB_00251a0c;
    }
    ecLog(1,4,"ERROR","[LicenseManager]getClientSetContent file content key invalid");
  }
  uVar14 = 0xffffffff;
LAB_00251a0c:
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  if (local_60 != local_50) {
    operator_delete(local_60);
  }
  if (local_80 != local_70) {
    operator_delete(local_80);
  }
  if (local_a0 != local_90) {
    operator_delete(local_a0);
  }
  pthread_mutex_unlock((pthread_mutex_t *)mLicenseFileMutex);
  return uVar14;
}

