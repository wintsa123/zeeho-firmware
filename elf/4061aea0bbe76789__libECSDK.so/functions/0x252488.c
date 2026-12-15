// 功能：功能未能确认；可见对 Json::Reader::Reader、std::__cxx11::string::_M_replace 的调用。
// rea decompile_all
// name: CarbitECSDK::LicenseManager::decryptLicense
// address: 0x252488
// body: available
// range: 0x252488-0x252b93 inclusive
// range: 0x252c10-0x252c27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x252c24 to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::LicenseManager::decryptLicense(std::__cxx11::string&, std::__cxx11::string&) */

undefined4 __thiscall
CarbitECSDK::LicenseManager::decryptLicense(LicenseManager *this,string *param_1,string *param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  undefined8 *puVar8;
  string *psVar9;
  size_t sVar10;
  long lVar11;
  string *psVar12;
  ulong uVar13;
  undefined8 uVar14;
  long lVar15;
  long *plVar16;
  undefined4 uVar17;
  undefined1 *local_1f0;
  ulong local_1e8;
  undefined1 local_1e0 [16];
  undefined1 *local_1d0;
  undefined8 uStack_1c8;
  undefined1 local_1c0 [16];
  ulong *local_1b0;
  ulong uStack_1a8;
  ulong local_1a0 [2];
  string *local_190;
  ulong local_188;
  ulong local_180 [2];
  string *local_170;
  size_t local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined2 local_150;
  undefined6 uStack_14e;
  undefined2 uStack_148;
  undefined8 uStack_146;
  undefined8 local_13e;
  undefined8 uStack_136;
  undefined8 local_12e;
  undefined8 uStack_126;
  undefined8 local_11e;
  undefined4 local_116;
  undefined2 local_112;
  void *local_110 [5];
  undefined8 *local_e8;
  long local_c8;
  void *local_c0;
  long local_b0;
  long local_a0;
  long *local_98;
  long local_90;
  long lStack_88;
  long *local_78;
  undefined1 *local_70;
  undefined1 auStack_60 [56];
  undefined1 *local_28;
  undefined1 auStack_18 [24];
  
  Json::Reader::Reader((Reader *)local_110);
  local_1e0[0] = 0;
  local_1f0 = local_1e0;
  local_1d0 = local_1c0;
  local_1e8 = 0;
  uStack_1c8 = 0;
  local_1c0[0] = 0;
                    /* try { // try from 002524f0 to 00252523 has its CatchHandler @ 00252c50 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  psVar9 = Singleton<CarbitECSDK::ECContext>::sInstance;
  local_1b0 = local_1a0;
  FUN_0024f5c8((string *)&local_1b0,"carbit_license_","");
                    /* try { // try from 00252544 to 00252547 has its CatchHandler @ 00252c48 */
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x10,"%d",(string *)&local_190,(ulong)*(uint *)(this + 0x128));
  if (local_1b0 == local_1a0) {
    local_1a0[0] = 0xf;
  }
  if (local_1a0[0] < uStack_1a8 + local_188) {
    uVar13 = local_180[0];
    if (local_190 == (string *)local_180) {
      uVar13 = 0xf;
    }
    if (uVar13 < uStack_1a8 + local_188) goto LAB_0025258c;
                    /* try { // try from 00252a70 to 00252a73 has its CatchHandler @ 00252c58 */
    puVar8 = (undefined8 *)
             std::__cxx11::string::_M_replace((string *)&local_190,0,0,(char *)local_1b0,uStack_1a8)
    ;
    psVar12 = (string *)(puVar8 + 2);
    local_170 = (string *)*puVar8;
    if (local_170 != psVar12) goto LAB_002525b0;
LAB_00252a90:
    local_170 = (string *)&local_160;
    local_160 = puVar8[2];
    uStack_158 = puVar8[3];
  }
  else {
LAB_0025258c:
                    /* try { // try from 00252590 to 00252593 has its CatchHandler @ 00252c58 */
    puVar8 = (undefined8 *)
             std::__cxx11::string::_M_append((string *)&local_1b0,(char *)local_190,local_188);
    psVar12 = (string *)(puVar8 + 2);
    local_170 = (string *)*puVar8;
    if (local_170 == psVar12) goto LAB_00252a90;
LAB_002525b0:
    local_160 = puVar8[2];
  }
  local_168 = puVar8[1];
  *puVar8 = psVar12;
  puVar8[1] = 0;
  *(undefined1 *)(puVar8 + 2) = 0;
                    /* try { // try from 002525dc to 002525df has its CatchHandler @ 00252b94 */
  ECContext::getWorkspace(psVar9);
                    /* try { // try from 002525e8 to 002525eb has its CatchHandler @ 00252c28 */
  cVar6 = getLicenseContent((string *)&local_150,(string *)&local_1d0);
  if ((void *)CONCAT62(uStack_14e,local_150) != (void *)((long)&uStack_146 + 6)) {
    operator_delete((void *)CONCAT62(uStack_14e,local_150));
  }
  if (local_170 != (string *)&local_160) {
    operator_delete(local_170);
  }
  if (local_190 != (string *)local_180) {
    operator_delete(local_190);
  }
  if (local_1b0 != local_1a0) {
    operator_delete(local_1b0);
  }
  if (cVar6 == '\0') {
                    /* try { // try from 00252660 to 00252833 has its CatchHandler @ 00252c50 */
    ecLog(1,4,"ERROR","[LicenseManager]verifyLicense: getLicenseContent failed");
  }
  else {
    iVar7 = decryptBase64String(this,(string *)&local_1d0,(string *)&local_1f0);
    if (iVar7 == 0) {
      local_1b0 = local_1a0;
      FUN_0024f5c8((string *)&local_1b0,":","");
      iVar7 = std::__cxx11::string::find((string *)&local_1f0,(char *)local_1b0,0,uStack_1a8);
      if ((-1 < iVar7) &&
         (iVar7 = std::__cxx11::string::find((string *)&local_1f0,".",(long)iVar7,1), -1 < iVar7)) {
        iVar7 = std::__cxx11::string::find_first_of
                          ((string *)&local_1f0,(char *)local_1b0,0,uStack_1a8);
        if (-1 < iVar7) {
          local_190 = (string *)local_180;
          uVar13 = (long)iVar7;
          if (local_1e8 < (ulong)(long)iVar7) {
            uVar13 = local_1e8;
          }
                    /* try { // try from 0025289c to 002529ab has its CatchHandler @ 00252c60 */
          FUN_0024f5c8((string *)&local_190,local_1f0,local_1f0 + uVar13);
          psVar9 = *(string **)param_2;
          if (local_190 == (string *)local_180) {
            if (local_188 != 0) {
              if (local_188 == 1) {
                *psVar9 = local_180[0]._0_1_;
                psVar9 = *(string **)param_2;
              }
              else {
                memcpy(psVar9,local_190,local_188);
                psVar9 = *(string **)param_2;
              }
            }
            *(ulong *)(param_2 + 8) = local_188;
            psVar9[local_188] = (string)0x0;
          }
          else {
            if (psVar9 == param_2 + 0x10) {
              *(string **)param_2 = local_190;
              *(ulong *)(param_2 + 8) = local_188;
              *(ulong *)(param_2 + 0x10) = local_180[0];
            }
            else {
              uVar13 = *(ulong *)(param_2 + 0x10);
              *(string **)param_2 = local_190;
              *(ulong *)(param_2 + 8) = local_188;
              *(ulong *)(param_2 + 0x10) = local_180[0];
              if (psVar9 != (string *)0x0) {
                local_190 = psVar9;
                local_180[0] = uVar13;
                goto LAB_002528e8;
              }
            }
            local_190 = (string *)local_180;
          }
LAB_002528e8:
          local_188 = 0;
          *local_190 = (string)0x0;
          if (local_190 != (string *)local_180) {
            operator_delete(local_190);
          }
        }
        local_150 = 0;
        local_112 = 0;
        uStack_14e = 0;
        uStack_148 = 0;
        uStack_146 = 0;
        local_13e = 0;
        uStack_136 = 0;
        local_12e = 0;
        uStack_126 = 0;
        local_11e = 0;
        local_116 = 0;
        snprintf((char *)&local_150,0x40,":%d.",(ulong)*(uint *)(this + 0x128));
        sVar10 = strlen((char *)&local_150);
        lVar11 = std::__cxx11::string::find((string *)&local_1f0,(char *)&local_150,0,sVar10);
        if (lVar11 != -1) {
          sVar10 = strlen((char *)&local_150);
          uVar13 = sVar10 + lVar11;
          if (local_1e8 < uVar13) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00252c24 to 00252c27 has its CatchHandler @ 00252c60 */
            std::__throw_out_of_range_fmt
                      ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                       "basic_string::substr",uVar13);
          }
          local_170 = (string *)&local_160;
          FUN_0024f5c8(&local_170,local_1f0 + uVar13,local_1f0 + local_1e8);
          psVar9 = *(string **)param_1;
          if (local_170 == (string *)&local_160) {
            if (local_168 != 0) {
              if (local_168 == 1) {
                *psVar9 = local_160._0_1_;
                psVar9 = *(string **)param_1;
              }
              else {
                memcpy(psVar9,local_170,local_168);
                psVar9 = *(string **)param_1;
              }
            }
            *(size_t *)(param_1 + 8) = local_168;
            psVar9[local_168] = (string)0x0;
          }
          else {
            if (psVar9 == param_1 + 0x10) {
              *(string **)param_1 = local_170;
              *(size_t *)(param_1 + 8) = local_168;
              *(undefined8 *)(param_1 + 0x10) = local_160;
            }
            else {
              uVar14 = *(undefined8 *)(param_1 + 0x10);
              *(string **)param_1 = local_170;
              *(size_t *)(param_1 + 8) = local_168;
              *(undefined8 *)(param_1 + 0x10) = local_160;
              if (psVar9 != (string *)0x0) {
                local_170 = psVar9;
                local_160 = uVar14;
                goto LAB_002529e8;
              }
            }
            local_170 = (string *)&local_160;
          }
LAB_002529e8:
          local_168 = 0;
          *local_170 = (string)0x0;
          if (local_170 != (string *)&local_160) {
            operator_delete(local_170);
          }
          if (local_1b0 != local_1a0) {
            operator_delete(local_1b0);
          }
                    /* try { // try from 00252a3c to 00252a5f has its CatchHandler @ 00252c50 */
          ecLog(1,1,"DEBUG","[LicenseManager]decryptLicense: sn %s, uuid %s",*(undefined8 *)param_2,
                *(undefined8 *)param_1);
          uVar17 = 0;
          goto LAB_00252668;
        }
      }
      if (local_1b0 != local_1a0) {
        operator_delete(local_1b0);
      }
    }
    else {
      ecLog(1,4,"ERROR","[LicenseManager]verifyLicense: failed to decryptData");
    }
  }
  uVar17 = 0xfffffffd;
LAB_00252668:
  if (local_1d0 != local_1c0) {
    operator_delete(local_1d0);
  }
  if (local_1f0 != local_1e0) {
    operator_delete(local_1f0);
  }
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  plVar1 = local_98;
  plVar2 = local_78;
  plVar16 = local_98;
  plVar3 = local_78;
  plVar4 = local_98;
  if (local_70 != auStack_60) {
    operator_delete(local_70);
    plVar1 = local_98;
    plVar2 = local_78;
    plVar16 = local_98;
    plVar3 = local_78;
    plVar4 = local_98;
  }
  while( true ) {
    local_98 = plVar4;
    local_78 = plVar3;
    plVar3 = local_78;
    plVar4 = local_98;
    plVar16 = plVar16 + 1;
    if (local_78 <= plVar16) break;
    lVar15 = *plVar16;
    lVar11 = lVar15 + 0x200;
    local_98 = plVar1;
    local_78 = plVar2;
    do {
      if (*(void **)(lVar15 + 0x18) != (void *)(lVar15 + 0x28)) {
        operator_delete(*(void **)(lVar15 + 0x18));
      }
      lVar15 = lVar15 + 0x40;
      plVar1 = local_98;
      plVar2 = local_78;
    } while (lVar11 != lVar15);
  }
  bVar5 = local_98 == local_78;
  lVar11 = local_b0;
  local_98 = plVar1;
  local_78 = plVar2;
  if (bVar5) {
    for (; lVar11 != local_90; lVar11 = lVar11 + 0x40) {
      if (*(void **)(lVar11 + 0x18) != (void *)(lVar11 + 0x28)) {
        operator_delete(*(void **)(lVar11 + 0x18));
      }
    }
  }
  else {
    for (; lVar11 != local_a0; lVar11 = lVar11 + 0x40) {
      if (*(void **)(lVar11 + 0x18) != (void *)(lVar11 + 0x28)) {
        operator_delete(*(void **)(lVar11 + 0x18));
      }
    }
    for (lVar11 = lStack_88; local_90 != lVar11; lVar11 = lVar11 + 0x40) {
      if (*(void **)(lVar11 + 0x18) != (void *)(lVar11 + 0x28)) {
        operator_delete(*(void **)(lVar11 + 0x18));
      }
    }
  }
  if (local_c0 != (void *)0x0) {
    if (local_98 < local_78 + 1) {
      do {
        plVar16 = local_98 + 1;
        operator_delete((void *)*local_98);
        local_98 = plVar16;
      } while (plVar16 < local_78 + 1);
    }
    operator_delete(local_c0);
  }
  if (local_110[0] != (void *)0x0) {
    if (local_e8 < (undefined8 *)(local_c8 + 8U)) {
      do {
        puVar8 = local_e8 + 1;
        operator_delete((void *)*local_e8);
        local_e8 = puVar8;
      } while (puVar8 < (undefined8 *)(local_c8 + 8U));
    }
    operator_delete(local_110[0]);
  }
  return uVar17;
}

