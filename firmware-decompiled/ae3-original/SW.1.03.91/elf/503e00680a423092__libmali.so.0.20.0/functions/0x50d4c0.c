// 功能：功能未能确认；可见对 std::__throw_system_error、pthread_once 的调用。
// rea decompile_all
// name: FUN_0050d4c0
// address: 0x50d4c0
// body: available
// range: 0x50d4c0-0x50f2f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x13b69f8 in non-writable block .got.plt, which contains the relocation for _ZSt15__once_callable; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x13b6a08 in non-writable block .got.plt, which contains the relocation for _ZSt11__once_call; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x50e728 to 0x107ce30 std::__throw_system_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x50f2f4 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0050d4c0(undefined8 param_1,char *param_2,undefined8 param_3,undefined4 *param_4,
            undefined8 param_5,undefined8 param_6)

{
  allocator *paVar1;
  void *__src;
  undefined4 uVar2;
  bool bVar3;
  undefined1 *puVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  allocator *paVar11;
  undefined8 *puVar12;
  size_t sVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  char *pcVar17;
  int *piVar18;
  undefined **ppuVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  code *pcVar24;
  void *__src_00;
  code *pcVar25;
  uint uVar26;
  undefined *puVar27;
  undefined8 *puVar28;
  undefined4 uVar29;
  long *plVar30;
  string *psVar31;
  long *plVar32;
  undefined8 uVar33;
  long lVar34;
  ulong uVar35;
  string *psVar36;
  undefined *puVar37;
  string *psVar38;
  long lVar39;
  float fVar40;
  undefined1 auVar41 [16];
  undefined8 in_stack_fffffffffffffc58;
  undefined4 uVar42;
  ulong local_328;
  char *local_2e0;
  undefined1 *local_2d8;
  undefined1 *local_2d0;
  undefined1 auStack_2c8 [4];
  undefined1 local_2c4;
  undefined1 auStack_2c0 [4];
  undefined1 local_2bc;
  allocator local_2b8 [8];
  undefined8 local_2b0;
  string *local_2a8 [2];
  undefined1 local_298;
  undefined1 local_297;
  byte local_290;
  byte local_28f;
  undefined4 local_28c;
  byte local_288;
  undefined4 local_284;
  byte local_280;
  undefined4 local_27c;
  byte local_278;
  byte local_277;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  byte local_258;
  byte local_257;
  undefined4 local_254;
  long local_250;
  long local_248;
  string *local_240;
  string *local_238;
  undefined4 local_228;
  undefined4 local_220;
  undefined4 local_21c;
  byte local_218;
  undefined4 local_214;
  byte local_210;
  undefined4 local_20c;
  byte local_208;
  byte local_207;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  byte local_1e8;
  byte local_1e7;
  undefined4 local_1e4;
  long local_1e0;
  long local_1d8;
  string *local_1d0;
  string *local_1c8;
  string *local_1c0;
  undefined4 local_1b8;
  undefined8 local_1b0;
  long local_1a8;
  undefined4 local_1a0;
  undefined1 *local_198;
  uint local_190;
  uint local_18c;
  undefined1 auStack_188 [8];
  undefined1 *local_180;
  undefined4 local_178;
  undefined4 local_174;
  undefined1 auStack_170 [128];
  undefined1 *local_f0;
  undefined1 *local_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined1 auStack_d8 [160];
  undefined8 local_38;
  undefined1 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  puVar28 = *(undefined8 **)(*(long *)(param_2 + 8) + 0x20);
  FUN_00ed90f4(*puVar28);
  local_1a0 = CONCAT22(local_1a0._2_2_,0x100);
  local_1b0 = "module_metadata";
  local_1a0 = CONCAT31(local_1a0._1_3_,3);
  lVar10 = FUN_00efdacc(puVar28,&local_1b0);
  if (lVar10 == 0) {
LAB_0050ef50:
    bVar5 = false;
LAB_0050d55c:
    cVar6 = FUN_01007bf8();
    if (cVar6 == '\0') goto LAB_0050d56c;
LAB_0050de7c:
    FUN_00ff5320(&DAT_013dce08);
  }
  else {
    lVar10 = FUN_00ef12dc(lVar10,0);
    lVar10 = *(long *)(*(long *)(lVar10 + (ulong)*(uint *)(lVar10 + 8) * -8) + 0x10);
    if (lVar10 == 0) goto LAB_0050ef50;
    bVar5 = true;
    if (*(long *)(lVar10 + 0x10) != 0) goto LAB_0050d55c;
    if (*(int **)(lVar10 + 0x18) == (int *)0x0) {
      piVar18 = *(int **)(lVar10 + 0x20);
      if ((((piVar18 == (int *)0x0) && (piVar18 = *(int **)(lVar10 + 0x28), piVar18 == (int *)0x0))
          && (piVar18 = *(int **)(lVar10 + 0x30), piVar18 == (int *)0x0)) &&
         (piVar18 = *(int **)(lVar10 + 0x38), piVar18 == (int *)0x0)) {
        if (*(int **)(lVar10 + 0x40) == (int *)0x0) goto LAB_0050ef50;
        bVar5 = **(int **)(lVar10 + 0x40) == 1;
      }
      else {
        bVar5 = *piVar18 == 1;
      }
      goto LAB_0050d55c;
    }
    bVar5 = **(int **)(lVar10 + 0x18) == 1;
    cVar6 = FUN_01007bf8();
    if (cVar6 != '\0') goto LAB_0050de7c;
LAB_0050d56c:
    DAT_013dce10 = DAT_013dce10 + 1;
  }
  if (DAT_013b9e70 != '\0') {
    if (*(char *)(*(long *)(param_2 + 8) + 0x28) != '\0') {
      DAT_013e4488 = 1;
    }
    DAT_013ebfd8 = 0;
    DAT_013f3ab8 = 0;
    DAT_013f2058 = 0;
    DAT_013ed430 = 1;
    DAT_013f2348 = 0;
    DAT_013eda10 = 0x10;
    uVar29 = **(undefined4 **)(*(long *)(*(long *)(param_2 + 8) + 0x80) + 8);
    cVar6 = FUN_003b64a0(uVar29,1);
    if ((cVar6 == '\0') || (cVar6 = FUN_003b62e0(uVar29,1), cVar6 == '\0')) {
      cVar6 = FUN_003b62e0(uVar29,0);
      if (cVar6 == '\0') {
        DAT_013f3b70 = 10;
      }
    }
    else {
      DAT_013f3b70 = 10;
    }
    DAT_013b9e70 = '\0';
  }
  cVar6 = FUN_01007bf8();
  if (cVar6 == '\0') {
    DAT_013dce10 = DAT_013dce10 + -1;
  }
  else {
    FUN_00ff533c(&DAT_013dce08);
  }
  local_288 = local_288 & 0xf9 | 1;
  local_28f = local_28f & 0xfe;
  local_280 = local_280 & 0xfc;
  local_277 = local_277 & 0xe0;
  local_290 = 0;
  local_278 = 8;
  local_28c = 0;
  local_284 = 1;
  local_27c = 0;
  local_274 = 0;
  local_270 = 1;
  local_26c = 0;
  local_268 = 1;
  local_264 = 0;
  local_260 = 0;
  local_25c = 0;
  FUN_00f9b644(&local_258);
  local_260 = 2;
  if (*(char *)(param_4 + 5) == '\0') {
    switch(*param_4) {
    case 1:
      lVar10 = *(long *)(param_2 + 8);
      if (*(int *)(lVar10 + 0x90) == 1) {
        puVar27 = &DAT_013dcb68;
        local_228 = 9;
      }
      else {
        puVar27 = &DAT_013dcf20;
        local_228 = 1;
      }
      break;
    case 2:
      lVar10 = *(long *)(param_2 + 8);
      if (*(int *)(lVar10 + 0x90) == 1) {
        puVar27 = &DAT_013dd008;
        local_228 = 10;
      }
      else {
        puVar27 = &DAT_013dce18;
        local_228 = 2;
      }
      break;
    default:
      lVar10 = *(long *)(param_2 + 8);
      puVar27 = &DAT_013dcd98;
      local_228 = 8;
      break;
    case 4:
      lVar10 = *(long *)(param_2 + 8);
      if (*(int *)(lVar10 + 0x90) == 1) {
        puVar27 = &DAT_013dce88;
        local_228 = 0xb;
      }
      else {
        puVar27 = &DAT_013dcf98;
        local_228 = 3;
      }
      break;
    case 5:
      lVar10 = *(long *)(param_2 + 8);
      puVar27 = &DAT_013dcc48;
      local_228 = 5;
      break;
    case 6:
      lVar10 = *(long *)(param_2 + 8);
      puVar27 = &DAT_013dcd28;
      local_228 = 6;
      break;
    case 7:
      lVar10 = *(long *)(param_2 + 8);
      puVar27 = &DAT_013dccb8;
      local_228 = 4;
    }
  }
  else {
    lVar10 = *(long *)(param_2 + 8);
    puVar27 = &DAT_013dcbd8;
    local_228 = 7;
  }
  iVar8 = *(int *)(*(long *)(*(long *)(lVar10 + 0x80) + 8) + 8);
  if (iVar8 == 0) {
    lVar10 = 0;
  }
  else {
    lVar10 = 8;
    if (iVar8 != 1) {
      lVar10 = 0x10;
    }
  }
  uVar33 = tpidr_el0;
  pcVar25 = (code *)PTR_013b69f8;
  auVar41 = (*pcVar25)(&PTR_013b69f8,uVar33);
  ppuVar19 = &PTR____class_type_info_013b4000;
  pcVar24 = FUN_0050cd20;
  lVar21 = 0x50c000;
  *(undefined8 **)(auVar41._8_8_ + auVar41._0_8_) = &local_1b0;
  pcVar25 = (code *)PTR_013b6a08;
  auVar41 = (*pcVar25)(&PTR_013b6a08);
  *(code **)(auVar41._8_8_ + auVar41._0_8_) = pcVar24;
  local_1a8 = lVar21 + 0xd60;
  local_1b0 = param_2;
  if (ppuVar19[0x155] == (undefined *)0x0) {
    iVar8 = -1;
LAB_0050e724:
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar8);
  }
  iVar8 = pthread_once((pthread_once_t *)&DAT_013dcf90,__once_proxy);
  if (iVar8 != 0) goto LAB_0050e724;
  cVar6 = FUN_01007bf8();
  uVar29 = 0;
  if (cVar6 == '\0') {
    *(int *)(puVar27 + 8) = *(int *)(puVar27 + 8) + 1;
  }
  else {
    cVar6 = FUN_00ff5320(puVar27);
    if (cVar6 == '\0') goto LAB_0050dce8;
  }
  psVar31 = (string *)0x0;
  local_210 = local_210 & 0xfc | local_280 & 1 | (local_280 >> 1 & 1) << 1;
  local_21c = local_28c;
  local_218 = local_218 & 0xf8 |
              local_288 & 1 | (local_288 >> 1 & 1) << 1 | (local_288 >> 2 & 1) << 2;
  local_208 = local_278 & 1 | (local_278 >> 1 & 1) << 1 | (local_278 >> 2 & 1) << 2 |
              (local_278 >> 3 & 1) << 3 | (local_278 >> 4 & 1) << 4 | (local_278 >> 5 & 1) << 5 |
              (local_278 >> 6 & 1) << 6 | local_278 & 0x80;
  local_214 = local_284;
  local_207 = local_207 & 0xe0 |
              local_277 & 1 | (local_277 >> 1 & 1) << 1 | (local_277 >> 2 & 1) << 2 |
              (local_277 >> 3 & 1) << 3 | (local_277 >> 4 & 1) << 4;
  local_20c = local_27c;
  local_204 = local_274;
  local_200 = local_270;
  local_1fc = local_26c;
  local_1f8 = local_268;
  local_220 = (float)CONCAT31(CONCAT21(local_220._2_2_,local_220._1_1_ & 0xfe | local_28f & 1),
                              local_290 & 1 | (local_290 >> 1 & 1) << 1 | (local_290 >> 2 & 1) << 2
                              | (local_290 >> 3 & 1) << 3 | (local_290 >> 4 & 1) << 4 |
                              (local_290 >> 5 & 1) << 5 | (local_290 >> 6 & 1) << 6 |
                              local_290 & 0x80);
  local_1f4 = local_264;
  local_1e8 = local_258 & 1 | (local_258 >> 1 & 1) << 1 | (local_258 >> 2 & 1) << 2 |
              (local_258 >> 3 & 1) << 3 | (local_258 >> 4 & 1) << 4 | (local_258 >> 5 & 1) << 5 |
              (local_258 >> 6 & 1) << 6 | local_258 & 0x80;
  local_1e7 = local_1e7 & 0xc0 |
              local_257 & 1 | (local_257 >> 1 & 1) << 1 | (local_257 >> 2 & 1) << 2 |
              (local_257 >> 3 & 1) << 3 | (local_257 >> 4 & 1) << 4 | (local_257 >> 5 & 1) << 5;
  local_1f0 = local_260;
  local_1ec = local_25c;
  local_1e4 = local_254;
  std::string::string((string *)&local_1e0,(string *)&local_250);
  std::string::string((string *)&local_1d8,(string *)&local_248);
  local_1d0 = (string *)0x0;
  uVar35 = (long)local_238 - (long)local_240;
  local_1c8 = (string *)0x0;
  local_1c0 = (string *)0x0;
  if ((long)uVar35 >> 3 != 0) {
    if (0x1fffffffffffffff < (ulong)((long)uVar35 >> 3)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    psVar31 = operator_new(uVar35);
  }
  psVar38 = local_238;
  uVar42 = (undefined4)((ulong)in_stack_fffffffffffffc58 >> 0x20);
  local_1c0 = psVar31 + uVar35;
  local_1d0 = psVar31;
  if (local_240 != local_238) {
    psVar36 = local_240;
    local_1c8 = psVar31;
    do {
      if (psVar31 != (string *)0x0) {
        std::string::string(psVar31,psVar36);
      }
      uVar42 = (undefined4)((ulong)in_stack_fffffffffffffc58 >> 0x20);
      psVar36 = psVar36 + 8;
      psVar31 = psVar31 + 8;
    } while (psVar38 != psVar36);
  }
  local_1b8 = local_228;
  puVar37 = puVar27 + 0x28;
  if (bVar5 != false) {
    puVar37 = puVar27 + 0x10;
  }
  plVar32 = *(long **)(puVar37 + lVar10);
  uVar2 = **(undefined4 **)(*(long *)(*(long *)(param_2 + 8) + 0x80) + 8);
  local_1c8 = psVar31;
  std::string::string((string *)&local_2e0,(string *)(puVar28 + 0x15));
  cVar6 = FUN_003b64a0(uVar2,6);
  if (cVar6 == '\0') {
LAB_0050da6c:
    if (plVar32 == (long *)0x0) goto LAB_0050df80;
LAB_0050da70:
    plVar30 = plVar32 + 1;
    goto LAB_0050da78;
  }
  local_298 = 4;
  local_297 = 1;
  local_2a8[0] = (string *)&local_2e0;
  FUN_0100e744(&local_1b0,(string *)local_2a8);
  if ((int)local_1a8 == 0x30) {
    FUN_01010d00(&local_1b0,0x32);
  }
  else {
    FUN_01010d00(&local_1b0,0x33);
  }
  FUN_0100e9d0((string *)local_2a8,local_1b0,*(undefined8 *)(local_1b0 + -0x18));
  std::string::swap((string *)&local_2e0,(string *)local_2a8);
  paVar11 = (allocator *)(local_2a8[0] + -0x18);
  if (paVar11 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    psVar31 = local_2a8[0] + -8;
    do {
      iVar8 = *(int *)psVar31;
      cVar6 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(psVar31,0x10);
      if (bVar3) {
        *(int *)psVar31 = iVar8 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy(paVar11);
    }
  }
  std::string::string((string *)local_2a8,local_2e0,*(ulong *)(local_2e0 + -0x18),local_2b8);
  std::string::swap((string *)(puVar28 + 0x15),(string *)local_2a8);
  paVar11 = (allocator *)(local_2a8[0] + -0x18);
  if (paVar11 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    psVar31 = local_2a8[0] + -8;
    do {
      iVar8 = *(int *)psVar31;
      cVar6 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(psVar31,0x10);
      if (bVar3) {
        *(int *)psVar31 = iVar8 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy(paVar11);
    }
  }
  if ((allocator *)(local_1b0 + -0x18) == (allocator *)&std::string::_Rep::_S_empty_rep_storage)
  goto LAB_0050da6c;
  piVar18 = (int *)(local_1b0 + -8);
  do {
    iVar8 = *piVar18;
    cVar6 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar18,0x10);
    if (bVar3) {
      *piVar18 = iVar8 + -1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  if (0 < iVar8) goto LAB_0050da6c;
  std::string::_Rep::_M_destroy((allocator *)(local_1b0 + -0x18));
  if (plVar32 != (long *)0x0) goto LAB_0050da70;
LAB_0050df80:
  local_2d8 = &DAT_0140e830;
  lVar21 = FUN_01007728((string *)&local_2e0,&local_2d8);
  local_2d0 = &DAT_0140e830;
  if (bVar5 != false) {
    std::string::assign((string *)&local_2d0,"+suppress-inf-and-nan",0x15);
  }
  pcVar17 = (char *)FUN_003b6a80(uVar2);
  local_2b0 = *(undefined8 *)(local_2e0 + -0x18);
  if (pcVar17 == (char *)0x0) {
    sVar13 = 0;
  }
  else {
    sVar13 = strlen(pcVar17);
  }
  puVar4 = local_2d0;
  uVar33 = *(undefined8 *)(local_2d0 + -0x18);
  pcVar25 = *(code **)(lVar21 + 0x58);
  if (pcVar25 == (code *)0x0) {
LAB_0050ef08:
    if ((undefined8 *)(local_2d0 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_0050cf00(local_2d0 + -0x18,&local_1b0);
    }
    if ((undefined8 *)(local_2d8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_0050cf00(local_2d8 + -0x18,&local_1b0);
    }
    if (local_2e0 + -0x18 != (char *)&std::string::_Rep::_S_empty_rep_storage) {
      FUN_0050cf00(local_2e0 + -0x18,&local_1b0);
    }
LAB_0050ef48:
    bVar5 = false;
  }
  else {
    local_297 = 1;
    local_2a8[0] = (string *)local_2b8;
    local_298 = 5;
    FUN_0100e744(&local_1b0,local_2a8);
    local_2bc = 0;
    local_2c4 = 0;
    lVar21 = (*pcVar25)(lVar21,&local_1b0,pcVar17,sVar13,puVar4,uVar33,&local_220,auStack_2c0,
                        auStack_2c8,CONCAT44(uVar42,2),0);
    if ((allocator *)(local_1b0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar18 = (int *)(local_1b0 + -8);
      do {
        iVar8 = *piVar18;
        cVar6 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar18,0x10);
        if (bVar3) {
          *piVar18 = iVar8 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1b0 + -0x18));
      }
    }
    if (lVar21 == 0) goto LAB_0050ef08;
    FUN_00babe58(lVar21,2);
    plVar32 = operator_new(0x18);
    plVar30 = plVar32 + 1;
    *plVar32 = 0;
    plVar32[1] = 0;
    plVar32[2] = 0;
    FUN_00714154(plVar30);
    plVar14 = (long *)*plVar32;
    *plVar32 = lVar21;
    if (plVar14 != (long *)0x0) {
      (**(code **)(*plVar14 + 8))();
      lVar21 = *plVar32;
    }
    if (*(int *)(lVar21 + 0x1c8) - 0x30U < 2) {
      FUN_0054eb84(plVar30,*(long *)(lVar21 + 0x1e0),
                   *(undefined8 *)(*(long *)(lVar21 + 0x1e0) + -0x18),local_1b8,
                   *(undefined4 *)(*(long *)(*(long *)(*(long *)(param_2 + 8) + 0x80) + 8) + 8),
                   bVar5,lVar21,1,puVar27 + 0x40,0);
    }
    *(long **)(puVar37 + lVar10) = plVar32;
    if ((allocator *)(local_2d0 + -0x18) == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      paVar11 = (allocator *)(local_2d8 + -0x18);
      if (paVar11 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_0050e148;
    }
    else {
      piVar18 = (int *)(local_2d0 + -8);
      do {
        iVar8 = *piVar18;
        cVar6 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar18,0x10);
        if (bVar5) {
          *piVar18 = iVar8 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2d0 + -0x18));
      }
      paVar11 = (allocator *)(local_2d8 + -0x18);
      if (paVar11 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_0050e148:
        paVar1 = paVar11 + 0x10;
        do {
          iVar8 = *(int *)paVar1;
          cVar6 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(paVar1,0x10);
          if (bVar5) {
            *(int *)paVar1 = iVar8 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy(paVar11);
        }
      }
    }
LAB_0050da78:
    puVar37 = puVar27 + 0x40;
    local_180 = auStack_170;
    lVar10 = *plVar32;
    local_f0 = &DAT_0140e830;
    local_e8 = auStack_d8;
    local_30 = auStack_20;
    local_174 = 0x10;
    local_18c = 8;
    local_dc = 8;
    local_24 = 8;
    local_190 = 0;
    local_178 = 0;
    local_e0 = 0;
    local_38 = 0;
    local_28 = 0;
    local_198 = auStack_188;
    FUN_00e9efd8(&local_1b0);
    std::string::assign((string *)&local_f0,(string *)(lVar10 + 0xd0));
    local_1b0 = (char *)CONCAT71(local_1b0._1_7_,*(undefined1 *)(lVar10 + 0x10));
    local_1b0 = (char *)CONCAT44(*(undefined4 *)(lVar10 + 0x14),(undefined4)local_1b0);
    local_1a8 = *(long *)(lVar10 + 0x18);
    local_1a0 = *(undefined4 *)(lVar10 + 0x20);
    if (&local_198 != (undefined1 **)(lVar10 + 0x28)) {
      uVar26 = *(uint *)(lVar10 + 0x30);
      uVar35 = (ulong)uVar26;
      local_328 = (ulong)local_190;
      if (local_328 < uVar35) {
        if (local_18c < uVar35) {
          local_328 = 0;
          local_190 = 0;
          FUN_00ffe354(&local_198,auStack_188,uVar35,1);
          __src_00 = *(void **)(lVar10 + 0x28);
          uVar35 = (ulong)*(uint *)(lVar10 + 0x30);
        }
        else {
          __src_00 = *(void **)(lVar10 + 0x28);
          if ((local_328 != 0) && (local_190 != 0)) {
            memmove(local_198,__src_00,local_328);
            __src_00 = *(void **)(lVar10 + 0x28);
            uVar35 = (ulong)*(uint *)(lVar10 + 0x30);
          }
        }
        __src = (void *)((long)__src_00 + local_328);
        if (__src == (void *)((long)__src_00 + uVar35)) goto LAB_0050db5c;
        memcpy(local_198 + local_328,__src,(long)((long)__src_00 + uVar35) - (long)__src);
        local_190 = uVar26;
      }
      else if ((uVar35 == 0) || (uVar26 == 0)) {
LAB_0050db5c:
        local_190 = uVar26;
      }
      else {
        memmove(local_198,*(void **)(lVar10 + 0x28),uVar35);
        local_190 = uVar26;
      }
    }
    FUN_0050d200(&local_180,lVar10 + 0x40);
    FUN_0050d2e0(&local_e8,lVar10 + 0xd8);
    FUN_0050d3e0(&local_30,lVar10 + 400);
    FUN_00efe14c(puVar28,&local_1b0);
    FUN_00e9f174(&local_1b0);
    if ((allocator *)(local_2e0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar18 = (int *)(local_2e0 + -8);
      do {
        iVar8 = *piVar18;
        cVar6 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar18,0x10);
        if (bVar5) {
          *piVar18 = iVar8 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2e0 + -0x18));
      }
    }
    if (*(long *)(puVar27 + 0x58) != *(long *)(puVar27 + 0x48)) {
      FUN_0101f120(puVar37);
    }
    *(undefined8 *)(puVar27 + 0x68) = param_6;
    FUN_00716cc4(plVar30,puVar28);
    lVar10 = FUN_007126b4(plVar30);
    if (*(char *)(lVar10 + 8) != '\0') {
      lVar10 = *(long *)(*(long *)(param_2 + 8) + 0x78);
      if (lVar10 != 0) {
        bVar5 = false;
        puVar12 = (undefined8 *)FUN_007126b4(plVar30);
        FUN_00512fc0(lVar10,0x51,0,"%s",*puVar12);
        goto LAB_0050dc20;
      }
      goto LAB_0050ef48;
    }
    if ((*(long *)(puVar27 + 0x58) != *(long *)(puVar27 + 0x48)) &&
       (FUN_0101f120(puVar37), *(long *)(puVar27 + 0x58) != *(long *)(puVar27 + 0x48))) {
      FUN_0101f120(puVar37);
    }
    *(undefined8 *)(puVar27 + 0x68) = 0;
    bVar5 = true;
  }
LAB_0050dc20:
  psVar38 = local_1c8;
  psVar31 = local_1d0;
  if (local_1d0 != local_1c8) {
    do {
      while( true ) {
        paVar11 = (allocator *)(*(long *)psVar31 + -0x18);
        if (paVar11 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_0050dc34:
        psVar31 = psVar31 + 8;
        if (psVar38 == psVar31) goto LAB_0050dc88;
      }
      piVar18 = (int *)(*(long *)psVar31 + -8);
      do {
        iVar8 = *piVar18;
        cVar6 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar18,0x10);
        if (bVar3) {
          *piVar18 = iVar8 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (0 < iVar8) goto LAB_0050dc34;
      psVar31 = psVar31 + 8;
      std::string::_Rep::_M_destroy(paVar11);
    } while (psVar38 != psVar31);
LAB_0050dc88:
    psVar38 = local_1d0;
  }
  if (psVar38 != (string *)0x0) {
    operator_delete(psVar38);
  }
  if ((allocator *)(local_1d8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar18 = (int *)(local_1d8 + -8);
    do {
      iVar8 = *piVar18;
      cVar6 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar18,0x10);
      if (bVar3) {
        *piVar18 = iVar8 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1d8 + -0x18));
    }
  }
  if ((allocator *)(local_1e0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar18 = (int *)(local_1e0 + -8);
    do {
      iVar8 = *piVar18;
      cVar6 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar18,0x10);
      if (bVar3) {
        *piVar18 = iVar8 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1e0 + -0x18));
    }
  }
  cVar6 = FUN_01007bf8();
  if (cVar6 == '\0') {
    *(int *)(puVar27 + 8) = *(int *)(puVar27 + 8) + -1;
  }
  else {
    cVar6 = FUN_00ff533c(puVar27);
    if (cVar6 == '\0') goto LAB_0050dce8;
  }
  if (!bVar5) goto LAB_0050dce8;
  if (*(char *)(*(long *)(param_2 + 8) + 0x28) != '\0') {
    cVar6 = FUN_003b64a0(**(undefined4 **)(*(long *)(*(long *)(param_2 + 8) + 0x80) + 8),6);
    if (cVar6 == '\0') {
      cVar6 = FUN_003b64a0(**(undefined4 **)(*(long *)(*(long *)(param_2 + 8) + 0x80) + 8),5);
      if (cVar6 == '\0') goto LAB_0050dce4;
      local_1b0 = "bifrost.static.alt.cycle.count";
    }
    else {
      local_1b0 = "valhall.static.alt.cycle.count";
    }
    local_1a0 = CONCAT22(local_1a0._2_2_,0x100);
    local_1a0 = CONCAT31(local_1a0._1_3_,3);
    lVar10 = FUN_00efdacc(puVar28,&local_1b0);
    lVar21 = *(long *)(*(long *)(param_2 + 8) + 0x30);
    cVar6 = *(char *)(*(long *)(param_2 + 8) + 0x29);
    if (lVar10 != 0) {
      uVar26 = 0;
      while (uVar9 = FUN_00ef12d0(lVar10), uVar26 < uVar9) {
        lVar15 = FUN_00ef12dc(lVar10,uVar26);
        uVar33 = *(undefined8 *)(*(long *)(lVar15 + (ulong)*(uint *)(lVar15 + 8) * -8) + 0x80);
        FUN_00ec4f80(uVar33);
        FUN_00ed90f4();
        lVar16 = FUN_00efcee8(uVar33,"function_metadata",0x11);
        if (lVar16 == 0) {
          lVar22 = *(long *)(param_2 + 8);
LAB_0050e2b4:
          uVar9 = *(uint *)(lVar15 + 8);
          lVar16 = lVar15 + (ulong)uVar9 * -8;
          lVar34 = *(long *)(lVar16 + 8);
          if (uVar9 < 3) {
            lVar20 = 0;
            lVar39 = 0;
          }
          else {
            lVar20 = *(long *)(lVar16 + 0x10);
            lVar39 = 0;
            if (uVar9 != 3) {
              lVar39 = *(long *)(lVar16 + 0x18);
            }
          }
          lVar23 = (ulong)uVar26 * 0x6c;
          lVar16 = lVar21 + lVar23;
          cVar7 = FUN_003b64a0(**(undefined4 **)(*(long *)(lVar22 + 0x80) + 8),5);
          lVar22 = *(long *)(*(long *)(lVar34 + (ulong)*(uint *)(lVar34 + 8) * -8) + 0x80);
          uVar9 = *(uint *)(lVar22 + 0x20);
          puVar28 = *(undefined8 **)(lVar22 + 0x18);
          if (cVar7 == '\0') {
            if (0x40 < uVar9) {
              puVar28 = (undefined8 *)*puVar28;
            }
            *(float *)(lVar16 + 0x24) = (float)puVar28 * 0.25;
            lVar22 = *(long *)(*(long *)(lVar34 + (ulong)*(uint *)(lVar34 + 8) * -8 + 0x58) + 0x80);
            puVar28 = *(undefined8 **)(lVar22 + 0x18);
            if (0x40 < *(uint *)(lVar22 + 0x20)) {
              puVar28 = (undefined8 *)*puVar28;
            }
            *(float *)(lVar16 + 0x30) = (float)puVar28 * 0.25;
            lVar22 = *(long *)(*(long *)(lVar34 + (ulong)*(uint *)(lVar34 + 8) * -8 + 0x60) + 0x80);
            puVar28 = *(undefined8 **)(lVar22 + 0x18);
            if (0x40 < *(uint *)(lVar22 + 0x20)) {
              puVar28 = (undefined8 *)*puVar28;
            }
            *(float *)(lVar16 + 0x3c) = (float)puVar28 * 0.25;
          }
          else {
            if (0x40 < uVar9) {
              puVar28 = (undefined8 *)*puVar28;
            }
            *(float *)(lVar16 + 0x24) = (float)puVar28 * 0.25;
          }
          lVar22 = *(long *)(*(long *)(lVar34 + (ulong)*(uint *)(lVar34 + 8) * -8 + 8) + 0x80);
          puVar28 = *(undefined8 **)(lVar22 + 0x18);
          if (0x40 < *(uint *)(lVar22 + 0x20)) {
            puVar28 = (undefined8 *)*puVar28;
          }
          *(float *)(lVar16 + 0x48) = (float)puVar28;
          lVar22 = *(long *)(*(long *)(lVar34 + (ulong)*(uint *)(lVar34 + 8) * -8 + 0x10) + 0x80);
          puVar28 = *(undefined8 **)(lVar22 + 0x18);
          if (0x40 < *(uint *)(lVar22 + 0x20)) {
            puVar28 = (undefined8 *)*puVar28;
          }
          *(float *)(lVar16 + 0x54) = (float)puVar28;
          lVar22 = *(long *)(*(long *)(lVar34 + (ulong)*(uint *)(lVar34 + 8) * -8 + 0x18) + 0x80);
          puVar28 = *(undefined8 **)(lVar22 + 0x18);
          if (0x40 < *(uint *)(lVar22 + 0x20)) {
            puVar28 = (undefined8 *)*puVar28;
          }
          *(int *)(lVar21 + lVar23) = (int)puVar28;
          lVar22 = *(long *)(*(long *)(lVar34 + (ulong)*(uint *)(lVar34 + 8) * -8 + 0x20) + 0x80);
          puVar28 = *(undefined8 **)(lVar22 + 0x18);
          if (0x40 < *(uint *)(lVar22 + 0x20)) {
            puVar28 = (undefined8 *)*puVar28;
          }
          *(int *)(lVar16 + 4) = (int)puVar28;
          lVar22 = *(long *)(*(long *)(lVar34 + (ulong)*(uint *)(lVar34 + 8) * -8 + 0x28) + 0x80);
          puVar28 = *(undefined8 **)(lVar22 + 0x18);
          if (0x40 < *(uint *)(lVar22 + 0x20)) {
            puVar28 = (undefined8 *)*puVar28;
          }
          *(int *)(lVar16 + 8) = (int)puVar28;
          lVar22 = *(long *)(*(long *)(lVar34 + (ulong)*(uint *)(lVar34 + 8) * -8 + 0x30) + 0x80);
          puVar28 = *(undefined8 **)(lVar22 + 0x18);
          if (0x40 < *(uint *)(lVar22 + 0x20)) {
            puVar28 = (undefined8 *)*puVar28;
          }
          *(float *)(lVar16 + 0xc) = (float)((ulong)puVar28 & 0xffffffff);
          lVar22 = *(long *)(*(long *)(lVar34 + (ulong)*(uint *)(lVar34 + 8) * -8 + 0x38) + 0x80);
          puVar28 = *(undefined8 **)(lVar22 + 0x18);
          if (0x40 < *(uint *)(lVar22 + 0x20)) {
            puVar28 = (undefined8 *)*puVar28;
          }
          *(float *)(lVar16 + 0x18) = (float)((ulong)puVar28 & 0xffffffff);
          lVar22 = *(long *)(*(long *)(lVar34 + (ulong)*(uint *)(lVar34 + 8) * -8 + 0x40) + 0x80);
          puVar28 = *(undefined8 **)(lVar22 + 0x18);
          if (0x40 < *(uint *)(lVar22 + 0x20)) {
            puVar28 = (undefined8 *)*puVar28;
          }
          *(float *)(lVar16 + 0x60) = (float)((ulong)puVar28 & 0xffffffff);
          if (lVar20 == 0) {
            bVar5 = false;
            *(undefined4 *)(lVar16 + 0x28) = 0xbf800000;
            *(undefined4 *)(lVar16 + 0x34) = 0xbf800000;
            *(undefined4 *)(lVar16 + 0x40) = 0xbf800000;
            *(undefined4 *)(lVar16 + 0x4c) = 0xbf800000;
            *(undefined4 *)(lVar16 + 0x58) = 0xbf800000;
            *(undefined4 *)(lVar16 + 0x10) = 0xbf800000;
            *(undefined4 *)(lVar16 + 0x1c) = 0xbf800000;
            *(undefined4 *)(lVar16 + 100) = 0xbf800000;
          }
          else {
            lVar22 = *(long *)(*(long *)(lVar20 + (ulong)*(uint *)(lVar20 + 8) * -8) + 0x80);
            uVar9 = *(uint *)(lVar22 + 0x20);
            puVar28 = *(undefined8 **)(lVar22 + 0x18);
            if (cVar7 == '\0') {
              if (0x40 < uVar9) {
                puVar28 = (undefined8 *)*puVar28;
              }
              *(float *)(lVar16 + 0x28) = (float)puVar28 * 0.25;
              lVar22 = *(long *)(*(long *)(lVar20 + (ulong)*(uint *)(lVar20 + 8) * -8 + 0x58) + 0x80
                                );
              puVar28 = *(undefined8 **)(lVar22 + 0x18);
              if (0x40 < *(uint *)(lVar22 + 0x20)) {
                puVar28 = (undefined8 *)*puVar28;
              }
              *(float *)(lVar16 + 0x34) = (float)puVar28 * 0.25;
              lVar22 = *(long *)(*(long *)(lVar20 + (ulong)*(uint *)(lVar20 + 8) * -8 + 0x60) + 0x80
                                );
              puVar28 = *(undefined8 **)(lVar22 + 0x18);
              if (0x40 < *(uint *)(lVar22 + 0x20)) {
                puVar28 = (undefined8 *)*puVar28;
              }
              *(float *)(lVar16 + 0x40) = (float)puVar28 * 0.25;
            }
            else {
              if (0x40 < uVar9) {
                puVar28 = (undefined8 *)*puVar28;
              }
              *(float *)(lVar16 + 0x28) = (float)puVar28 * 0.25;
            }
            lVar22 = *(long *)(*(long *)(lVar20 + (ulong)*(uint *)(lVar20 + 8) * -8 + 8) + 0x80);
            puVar28 = *(undefined8 **)(lVar22 + 0x18);
            if (0x40 < *(uint *)(lVar22 + 0x20)) {
              puVar28 = (undefined8 *)*puVar28;
            }
            *(float *)(lVar16 + 0x4c) = (float)puVar28;
            lVar22 = *(long *)(*(long *)(lVar20 + (ulong)*(uint *)(lVar20 + 8) * -8 + 0x10) + 0x80);
            puVar28 = *(undefined8 **)(lVar22 + 0x18);
            if (0x40 < *(uint *)(lVar22 + 0x20)) {
              puVar28 = (undefined8 *)*puVar28;
            }
            *(float *)(lVar16 + 0x58) = (float)puVar28;
            lVar22 = *(long *)(*(long *)(lVar20 + (ulong)*(uint *)(lVar20 + 8) * -8 + 0x30) + 0x80);
            puVar28 = *(undefined8 **)(lVar22 + 0x18);
            if (0x40 < *(uint *)(lVar22 + 0x20)) {
              puVar28 = (undefined8 *)*puVar28;
            }
            *(float *)(lVar16 + 0x10) = (float)((ulong)puVar28 & 0xffffffff);
            lVar22 = *(long *)(*(long *)(lVar20 + (ulong)*(uint *)(lVar20 + 8) * -8 + 0x38) + 0x80);
            puVar28 = *(undefined8 **)(lVar22 + 0x18);
            if (0x40 < *(uint *)(lVar22 + 0x20)) {
              puVar28 = (undefined8 *)*puVar28;
            }
            *(float *)(lVar16 + 0x1c) = (float)((ulong)puVar28 & 0xffffffff);
            lVar22 = *(long *)(*(long *)(lVar20 + (ulong)*(uint *)(lVar20 + 8) * -8 + 0x40) + 0x80);
            puVar28 = *(undefined8 **)(lVar22 + 0x18);
            if (0x40 < *(uint *)(lVar22 + 0x20)) {
              puVar28 = (undefined8 *)*puVar28;
            }
            bVar5 = true;
            *(float *)(lVar16 + 100) = (float)((ulong)puVar28 & 0xffffffff);
          }
          if (lVar39 == 0) {
            bVar3 = false;
            *(undefined4 *)(lVar16 + 0x2c) = 0xbf800000;
            *(undefined4 *)(lVar16 + 0x38) = 0xbf800000;
            *(undefined4 *)(lVar16 + 0x44) = 0xbf800000;
            *(undefined4 *)(lVar16 + 0x50) = 0xbf800000;
            *(undefined4 *)(lVar16 + 0x5c) = 0xbf800000;
            *(undefined4 *)(lVar16 + 0x14) = 0xbf800000;
            *(undefined4 *)(lVar16 + 0x20) = 0xbf800000;
            *(undefined4 *)(lVar16 + 0x68) = 0xbf800000;
          }
          else {
            if (cVar7 == '\0') {
              lVar22 = *(long *)(*(long *)(lVar39 + (ulong)*(uint *)(lVar39 + 8) * -8) + 0x80);
              puVar28 = *(undefined8 **)(lVar22 + 0x18);
              if (0x40 < *(uint *)(lVar22 + 0x20)) {
                puVar28 = (undefined8 *)*puVar28;
              }
              *(float *)(lVar16 + 0x2c) = (float)puVar28 * 0.25;
              lVar22 = *(long *)(*(long *)(lVar39 + (ulong)*(uint *)(lVar39 + 8) * -8 + 0x58) + 0x80
                                );
              puVar28 = *(undefined8 **)(lVar22 + 0x18);
              if (0x40 < *(uint *)(lVar22 + 0x20)) {
                puVar28 = (undefined8 *)*puVar28;
              }
              *(float *)(lVar16 + 0x38) = (float)puVar28 * 0.25;
              lVar22 = *(long *)(*(long *)(lVar39 + (ulong)*(uint *)(lVar39 + 8) * -8 + 0x60) + 0x80
                                );
              puVar28 = *(undefined8 **)(lVar22 + 0x18);
              if (0x40 < *(uint *)(lVar22 + 0x20)) {
                puVar28 = (undefined8 *)*puVar28;
              }
              *(float *)(lVar16 + 0x44) = (float)puVar28 * 0.25;
            }
            else {
              lVar22 = *(long *)(*(long *)(lVar39 + (ulong)*(uint *)(lVar39 + 8) * -8) + 0x80);
              puVar28 = *(undefined8 **)(lVar22 + 0x18);
              if (0x40 < *(uint *)(lVar22 + 0x20)) {
                puVar28 = (undefined8 *)*puVar28;
              }
              *(float *)(lVar16 + 0x2c) = (float)puVar28 * 0.25;
            }
            lVar22 = *(long *)(*(long *)(lVar39 + (ulong)*(uint *)(lVar39 + 8) * -8 + 8) + 0x80);
            puVar28 = *(undefined8 **)(lVar22 + 0x18);
            if (0x40 < *(uint *)(lVar22 + 0x20)) {
              puVar28 = (undefined8 *)*puVar28;
            }
            *(float *)(lVar16 + 0x50) = (float)puVar28;
            lVar22 = *(long *)(*(long *)(lVar39 + (ulong)*(uint *)(lVar39 + 8) * -8 + 0x10) + 0x80);
            puVar28 = *(undefined8 **)(lVar22 + 0x18);
            if (0x40 < *(uint *)(lVar22 + 0x20)) {
              puVar28 = (undefined8 *)*puVar28;
            }
            *(float *)(lVar16 + 0x5c) = (float)puVar28;
            lVar22 = *(long *)(*(long *)(lVar39 + (ulong)*(uint *)(lVar39 + 8) * -8 + 0x30) + 0x80);
            puVar28 = *(undefined8 **)(lVar22 + 0x18);
            if (0x40 < *(uint *)(lVar22 + 0x20)) {
              puVar28 = (undefined8 *)*puVar28;
            }
            *(float *)(lVar16 + 0x14) = (float)((ulong)puVar28 & 0xffffffff);
            lVar22 = *(long *)(*(long *)(lVar39 + (ulong)*(uint *)(lVar39 + 8) * -8 + 0x38) + 0x80);
            puVar28 = *(undefined8 **)(lVar22 + 0x18);
            if (0x40 < *(uint *)(lVar22 + 0x20)) {
              puVar28 = (undefined8 *)*puVar28;
            }
            *(float *)(lVar16 + 0x20) = (float)((ulong)puVar28 & 0xffffffff);
            lVar22 = *(long *)(*(long *)(lVar39 + (ulong)*(uint *)(lVar39 + 8) * -8 + 0x40) + 0x80);
            puVar28 = *(undefined8 **)(lVar22 + 0x18);
            if (0x40 < *(uint *)(lVar22 + 0x20)) {
              puVar28 = (undefined8 *)*puVar28;
            }
            bVar3 = true;
            *(float *)(lVar16 + 0x68) = (float)((ulong)puVar28 & 0xffffffff);
          }
          if (cVar6 == '\0') goto LAB_0050e6ec;
          pcVar17 = (char *)FUN_00f0c9c8(*(undefined8 *)
                                          (*(long *)(lVar15 + (ulong)*(uint *)(lVar15 + 8) * -8) +
                                          0x80));
          cVar7 = FUN_003b64a0(**(undefined4 **)(*(long *)(*(long *)(param_2 + 8) + 0x80) + 8),5);
          fprintf(_stdout,"\nEntry point: %s\n",pcVar17);
          fprintf(_stdout,"%d work registers used",*(int *)(lVar21 + lVar23));
          if (*(int *)(lVar16 + 8) != 0) {
            fprintf(_stdout,", %d bytes spilled",*(int *)(lVar16 + 8));
          }
          fprintf(_stdout,", %d uniform registers used\n",*(int *)(lVar16 + 4));
          if (cVar7 == '\0') {
            fwrite("Instructions:                                   A1 / A2 / A3 / LS / T / V / Overall / SS / SL\n"
                   ,1,0x5e,_stdout);
            fprintf(_stdout,
                    "Number of instructions emitted:                 %2g +%2g +%2g +%2g +%2g +%2g = %2g / %2g / %2g\n"
                    ,(double)*(float *)(lVar16 + 0x24),(double)*(float *)(lVar16 + 0x30),
                    (double)*(float *)(lVar16 + 0x3c),(double)*(float *)(lVar16 + 0x48),
                    (double)*(float *)(lVar16 + 0x54),(double)*(float *)(lVar16 + 0x60),
                    (double)(*(float *)(lVar16 + 0x60) +
                            *(float *)(lVar16 + 0x54) +
                            *(float *)(lVar16 + 0x48) +
                            *(float *)(lVar16 + 0x3c) +
                            *(float *)(lVar16 + 0x24) + *(float *)(lVar16 + 0x30)),
                    (double)*(float *)(lVar16 + 0xc),(double)*(float *)(lVar16 + 0x18));
            fwrite("Number cycles for shortest code path:  ",1,0x27,_stdout);
            if (bVar5) {
              local_1b0 = (char *)0x0;
              fVar40 = *(float *)(lVar16 + 0x40) * 4.0;
              if (fVar40 <= *(float *)(lVar16 + 0x34)) {
                fVar40 = *(float *)(lVar16 + 0x34);
              }
              if (fVar40 <= *(float *)(lVar16 + 0x28)) {
                fVar40 = *(float *)(lVar16 + 0x28);
              }
              FUN_0050cf60(fVar40,*(undefined4 *)(lVar16 + 0x4c),*(undefined4 *)(lVar16 + 0x58),
                           param_2 + 8,&local_1b0,&local_220);
              fprintf(_stdout,"%2g /%2g /%2g /%2g /%2g /%2g = %2g (%s bound) / %2g /%2g\n",
                      (double)*(float *)(lVar16 + 0x28),(double)*(float *)(lVar16 + 0x34),
                      (double)(*(float *)(lVar16 + 0x40) * 4.0),(double)*(float *)(lVar16 + 0x4c),
                      (double)*(float *)(lVar16 + 0x58),(double)*(float *)(lVar16 + 100),
                      (double)local_220,(char *)&local_1b0,(double)*(float *)(lVar16 + 0x10),
                      (double)*(float *)(lVar16 + 0x1c));
              fwrite("Number of cycles for longest code path:   ",1,0x2a,_stdout);
            }
            else {
              fwrite("unknown minimum amount of cycles.\n",1,0x22,_stdout);
              fwrite("Number of cycles for longest code path:   ",1,0x2a,_stdout);
            }
            if (!bVar3) goto LAB_0050f0b0;
            local_1b0 = (char *)0x0;
            fVar40 = *(float *)(lVar16 + 0x44) * 4.0;
            if (fVar40 <= *(float *)(lVar16 + 0x38)) {
              fVar40 = *(float *)(lVar16 + 0x38);
            }
            if (fVar40 <= *(float *)(lVar16 + 0x2c)) {
              fVar40 = *(float *)(lVar16 + 0x2c);
            }
            FUN_0050cf60(fVar40,*(undefined4 *)(lVar16 + 0x50),*(undefined4 *)(lVar16 + 0x5c),
                         param_2 + 8,&local_1b0,&local_220);
            fprintf(_stdout,"%2g /%2g /%2g /%2g /%2g /%2g = %2g (%s bound) / %2g /%2g\n",
                    (double)*(float *)(lVar16 + 0x2c),(double)*(float *)(lVar16 + 0x38),
                    (double)(*(float *)(lVar16 + 0x44) * 4.0),(double)*(float *)(lVar16 + 0x50),
                    (double)*(float *)(lVar16 + 0x5c),(double)*(float *)(lVar16 + 0x68),
                    (double)local_220,(char *)&local_1b0,(double)*(float *)(lVar16 + 0x14),
                    (double)*(float *)(lVar16 + 0x20));
          }
          else {
            fwrite("Tuples:                                   A / LS / T / V / Overall / SS / SL\n",
                   1,0x4d,_stdout);
            fprintf(_stdout,
                    "Number of tuples emitted:                %2g +%2g +%2g +%2g = %2g / %2g / %2g\n"
                    ,(double)*(float *)(lVar16 + 0x24),(double)*(float *)(lVar16 + 0x48),
                    (double)*(float *)(lVar16 + 0x54),(double)*(float *)(lVar16 + 0x60),
                    (double)(*(float *)(lVar16 + 0x60) +
                            *(float *)(lVar16 + 0x54) +
                            *(float *)(lVar16 + 0x24) + *(float *)(lVar16 + 0x48)),
                    (double)*(float *)(lVar16 + 0xc),(double)*(float *)(lVar16 + 0x18));
            fwrite("Number cycles for shortest code path:  ",1,0x27,_stdout);
            if (bVar5) {
              local_1b0 = (char *)0x0;
              FUN_0050cf60(*(undefined4 *)(lVar16 + 0x28),*(undefined4 *)(lVar16 + 0x4c),
                           *(undefined4 *)(lVar16 + 0x58),param_2 + 8,&local_1b0,&local_220);
              fprintf(_stdout,"%2g /%2g /%2g /%2g = %2g (%s bound) / %2g /%2g\n",
                      (double)*(float *)(lVar16 + 0x28),(double)*(float *)(lVar16 + 0x4c),
                      (double)*(float *)(lVar16 + 0x58),(double)*(float *)(lVar16 + 100),
                      (double)local_220,(char *)&local_1b0,(double)*(float *)(lVar16 + 0x10),
                      (double)*(float *)(lVar16 + 0x1c));
              fwrite("Number of cycles for longest code path:   ",1,0x2a,_stdout);
            }
            else {
              fwrite("unknown minimum amount of cycles.\n",1,0x22,_stdout);
              fwrite("Number of cycles for longest code path:   ",1,0x2a,_stdout);
            }
            if (bVar3) {
              local_1b0 = (char *)0x0;
              FUN_0050cf60(*(undefined4 *)(lVar16 + 0x2c),*(undefined4 *)(lVar16 + 0x50),
                           *(undefined4 *)(lVar16 + 0x5c),param_2 + 8,&local_1b0,&local_220);
              fprintf(_stdout,"%2g /%2g /%2g /%2g = %2g (%s bound) / %2g /%2g\n",
                      (double)*(float *)(lVar16 + 0x2c),(double)*(float *)(lVar16 + 0x50),
                      (double)*(float *)(lVar16 + 0x5c),(double)*(float *)(lVar16 + 0x68),
                      (double)local_220,(char *)&local_1b0,(double)*(float *)(lVar16 + 0x14),
                      (double)*(float *)(lVar16 + 0x20));
            }
            else {
LAB_0050f0b0:
              fwrite("unknown maximum amount of cycles.\n",1,0x22,_stdout);
            }
          }
          uVar26 = uVar26 + 1;
          fwrite("Note: The cycle counts do not include possible stalls due to cache misses.\n",1,
                 0x4b,_stdout);
        }
        else {
          lVar22 = *(long *)(param_2 + 8);
          lVar16 = *(long *)(*(long *)(lVar16 + (ulong)*(uint *)(lVar16 + 8) * -8) + 0x10);
          if (((*(char *)(lVar22 + 0x38) == '\0') || (lVar16 == 0)) ||
             ((*(uint *)(lVar16 + 0x34) >> 0x1d & 1) == 0)) goto LAB_0050e2b4;
LAB_0050e6ec:
          uVar26 = uVar26 + 1;
        }
      }
    }
  }
LAB_0050dce4:
  uVar29 = 1;
LAB_0050dce8:
  psVar31 = local_240;
  if (local_240 != local_238) {
    do {
      while( true ) {
        paVar11 = (allocator *)(*(long *)psVar31 + -0x18);
        if (paVar11 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_0050dcfc:
        psVar31 = psVar31 + 8;
        if (local_238 == psVar31) goto LAB_0050dd50;
      }
      piVar18 = (int *)(*(long *)psVar31 + -8);
      do {
        iVar8 = *piVar18;
        cVar6 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar18,0x10);
        if (bVar5) {
          *piVar18 = iVar8 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (0 < iVar8) goto LAB_0050dcfc;
      psVar31 = psVar31 + 8;
      std::string::_Rep::_M_destroy(paVar11);
    } while (local_238 != psVar31);
LAB_0050dd50:
    local_238 = local_240;
  }
  if (local_238 != (string *)0x0) {
    operator_delete(local_238);
  }
  if ((allocator *)(local_248 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar18 = (int *)(local_248 + -8);
    do {
      iVar8 = *piVar18;
      cVar6 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar18,0x10);
      if (bVar5) {
        *piVar18 = iVar8 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_248 + -0x18));
    }
  }
  if ((allocator *)(local_250 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar18 = (int *)(local_250 + -8);
    do {
      iVar8 = *piVar18;
      cVar6 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar18,0x10);
      if (bVar5) {
        *piVar18 = iVar8 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_250 + -0x18));
    }
  }
  return uVar29;
}

