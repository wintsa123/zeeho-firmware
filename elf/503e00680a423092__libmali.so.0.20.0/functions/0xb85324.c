// 功能：功能未能确认；可见对 std::ios_base::ios_base、std::ios::init 的调用。
// rea decompile_all
// name: FUN_00b85324
// address: 0xb85324
// body: available
// range: 0xb85324-0xb85eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b85e88) */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00b854b8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

long FUN_00b85324(long param_1,undefined8 *param_2,long *param_3,ulong param_4)

{
  string *psVar1;
  char **ppcVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  string *psVar6;
  ostream *poVar7;
  undefined **ppuVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  void *pvVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong *puVar15;
  char *pcVar16;
  long lVar17;
  ulong uVar18;
  code *pcVar19;
  int *piVar20;
  undefined8 uVar21;
  long *plVar22;
  undefined *puVar23;
  long lVar24;
  undefined1 *puVar25;
  long *plVar26;
  long *plVar27;
  undefined8 *puVar28;
  undefined1 auVar29 [16];
  undefined1 auStack_400 [8];
  string *local_3f8;
  long *local_3f0;
  undefined ***local_3e8;
  undefined8 *local_3e0;
  long *local_3d8;
  ostream *local_3d0;
  undefined1 *local_3c8;
  undefined1 auStack_3b8 [8];
  undefined1 *local_3b0;
  void *local_3a8;
  undefined4 local_3a0;
  undefined4 local_39c;
  undefined4 local_398;
  undefined **local_390;
  long local_388;
  undefined8 local_380;
  long local_378;
  undefined4 local_370;
  undefined1 **local_368;
  undefined **local_360;
  void *local_358;
  long *local_350;
  undefined8 local_348;
  undefined8 local_340;
  undefined4 local_338;
  undefined8 local_330;
  undefined8 local_328;
  undefined **local_318;
  undefined **local_310;
  undefined8 local_308;
  undefined8 local_300;
  ulong local_2f8;
  undefined8 local_2f0;
  ulong local_2e8;
  undefined8 local_2e0;
  locale alStack_2d8 [8];
  undefined4 local_2d0;
  undefined1 *local_2c8;
  undefined **local_2c0 [27];
  undefined8 local_1e8;
  undefined1 local_1e0;
  undefined1 local_1df;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  char *local_1b8;
  undefined4 local_1b0;
  undefined4 local_1ac;
  char local_1a8;
  undefined1 local_1a7;
  undefined1 *local_188;
  undefined1 auStack_178 [32];
  long *local_158;
  uint local_150;
  long alStack_148 [4];
  undefined1 *local_128;
  undefined1 auStack_118 [32];
  undefined1 *local_f8;
  undefined1 auStack_e8 [32];
  long *local_c8;
  uint local_c0;
  long alStack_b8 [4];
  void *local_98;
  void *local_80;
  void *local_78;
  long *local_68;
  uint local_60;
  long alStack_58 [5];
  long *local_30;
  uint local_20;
  long *local_18;
  uint local_8;
  
  local_3f0 = param_3;
  local_3e0 = param_2;
  local_3d0 = (ostream *)&local_318;
  std::ios_base::ios_base((ios_base *)local_2c0);
  local_1e8 = 0;
  local_1e0 = 0;
  local_1df = 0;
  local_1d8 = 0;
  local_1d0 = 0;
  local_318 = (undefined **)PTR_DAT_013b0ca8;
  local_1c8 = 0;
  local_2c0[0] = &PTR__ios_013b1310;
  local_3c8 = auStack_400;
  local_1c0 = 0;
  *(undefined **)(alStack_2d8 + *(long *)(PTR_DAT_013b0ca8 + -0x18) + -0x40) = PTR_DAT_013b0cb0;
  lVar9 = *(long *)((long)local_318 + -0x18);
  std::ios::init((ios *)((ostream *)&local_318 + lVar9),(streambuf *)0x0);
  local_308 = 0;
  local_300 = 0;
  local_2f8 = 0;
  local_2f0 = 0;
  local_2e8 = 0;
  local_318 = &PTR__ostringstream_013b0cd8;
  local_2c0[0] = &PTR__ostringstream_013b0d00;
  local_310 = &PTR__streambuf_013b0960;
  local_2e0 = 0;
  std::locale::locale(alStack_2d8);
  local_310 = &PTR__stringbuf_013b0b20;
  local_2d0 = 0x10;
  local_2c8 = &DAT_0140e830;
  std::ios::init((ios *)local_2c0,(streambuf *)&local_310);
  std::__ostream_insert<char,std::char_traits<char>>
            ((ostream *)&local_318,"OUTLINED_FUNCTION_",0x12);
  std::ostream::_M_insert<unsigned_long>((ostream *)&local_318,param_4 & 0xffffffff);
  local_390 = (undefined **)&DAT_0140e830;
  uVar21 = *param_2;
  if (local_2e8 == 0) {
    local_3f8 = (string *)&local_390;
    local_3e8 = &local_360;
    std::string::assign(local_3f8,(string *)(local_3d0 + 0x50));
  }
  else {
    local_3e8 = &local_360;
    uVar18 = local_2e8;
    if (local_2e8 <= local_2f8) {
      uVar18 = local_2f8;
    }
    local_3f8 = (string *)&local_390;
    local_1b8 = std::string::_S_construct<char*>(lVar9,uVar18,local_3e8,0);
    std::string::swap((string *)&local_390,(string *)&local_1b8);
    if (local_1b8 + -0x18 != (char *)&std::string::_Rep::_S_empty_rep_storage) {
      FUN_00b813c0(local_1b8 + -0x18,&local_3a8);
    }
  }
  ppuVar8 = local_390;
  puVar23 = local_390[-3];
  uVar10 = FUN_00f04e94(uVar21);
  local_1b0 = 0;
  local_1ac = 0;
  local_1b8 = &local_1a8;
  uVar10 = FUN_00f07558(uVar10,&local_1a8,0,0);
  local_360._0_5_ = (uint5)(uint)local_360;
  lVar9 = FUN_00efd52c(local_3e0,ppuVar8,puVar23,uVar10,0,local_3e8);
  if (local_1b8 != &local_1a8) {
    free(local_1b8);
  }
  if (*(char *)(lVar9 + 0x10) != '\0') {
    lVar9 = 0;
  }
  if (local_390 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
    FUN_00b813c0(local_390 + -3,&local_1b8);
  }
  *(byte *)(lVar9 + 0x21) = *(byte *)(lVar9 + 0x21) | 0x40;
  *(undefined1 *)(lVar9 + 0x20) = 0x87;
  FUN_00ec55f0(lVar9,0xffffffff,0x22);
  FUN_00ec55f0(lVar9,0xffffffff,0x11);
  lVar24 = *local_3f0;
  plVar11 = *(long **)(*(long *)(lVar24 + 0x18) + 0x38);
  lVar13 = *plVar11 + 0x70;
  FUN_00e78664(lVar13,"target-features",0xf);
  if ((char)plVar11 != '\0') {
    uVar10 = FUN_00e788cc(lVar13,0xffffffff,"target-features",0xf);
    FUN_00ec5624(lVar9,0xffffffff,uVar10);
  }
  local_1b8 = "entry";
  local_1a8 = '\x03';
  local_1a7 = 1;
  pvVar12 = operator_new(0x40);
  FUN_00e7e364(pvVar12,uVar21,&local_1b8,lVar9,0);
  uVar21 = FUN_00e7ced4(pvVar12);
  local_350 = (long *)((long)pvVar12 + 0x28);
  local_360 = (undefined **)0x0;
  local_340 = 0;
  local_338 = 0;
  local_330 = 0;
  local_328 = 0;
  local_358 = pvVar12;
  local_348 = uVar21;
  lVar13 = FUN_00f0bbf8(0x38,0);
  FUN_00ed1ee4(lVar13,uVar21,0,0);
  plVar11 = local_350;
  local_1a8 = '\x01';
  local_1a7 = 1;
  if (local_358 != (void *)0x0) {
    FUN_00e7cee0((long)local_358 + 0x28,lVar13);
    lVar17 = *plVar11;
    *(long *)(lVar13 + 0x18) = lVar17;
    *(long **)(lVar13 + 0x20) = plVar11;
    *(long *)(lVar17 + 8) = lVar13 + 0x18;
    *plVar11 = lVar13 + 0x18;
  }
  FUN_00f115ec(lVar13,&local_1b8,1);
  psVar6 = local_3f8;
  if (local_360 != (undefined **)0x0) {
    local_390 = local_360;
    psVar1 = (string *)(lVar13 + 0x30);
    FUN_00ef4498(local_3f8,local_360,2);
    if (psVar1 == psVar6) {
      if (local_390 != (undefined **)0x0) {
        FUN_00ef1b74(local_3f8);
      }
    }
    else {
      if (*(long *)(lVar13 + 0x30) != 0) {
        FUN_00ef1b74(psVar1);
      }
      *(undefined ***)(lVar13 + 0x30) = local_390;
      if (local_390 != (undefined **)0x0) {
        FUN_00ef4ba0(local_3f8,local_390,psVar1);
      }
    }
  }
  local_3d8 = (long *)0x0;
  uVar21 = FUN_00b816f8(*(undefined8 *)(param_1 + 8));
  lVar13 = FUN_00a73c08(uVar21,lVar9);
  plVar11 = (long *)FUN_00a51e34(lVar13,0);
  pcVar19 = *(code **)(**(long **)(lVar13 + 0x10) + 0x28);
  if (pcVar19 != (code *)&LAB_005bb2fc) {
    local_3d8 = (long *)(*pcVar19)();
  }
  plVar26 = *(long **)(lVar13 + 0x148);
  FUN_00a26f50(lVar13 + 0x140,plVar11);
  lVar17 = *plVar26;
  *plVar11 = lVar17;
  plVar11[1] = (long)plVar26;
  *(long **)(lVar17 + 8) = plVar11;
  *plVar26 = (long)plVar11;
  puVar14 = *(undefined8 **)(lVar24 + 0x10);
  puVar28 = *(undefined8 **)(lVar24 + 8);
  if ((puVar14 == (undefined8 *)0x0) || (((uint)*puVar14 >> 2 & 1) == 0)) {
    while ((*(ushort *)((long)puVar14 + 0x36) >> 3 & 1) != 0) {
      puVar14 = (undefined8 *)puVar14[1];
    }
  }
  puVar14 = (undefined8 *)puVar14[1];
  plVar26 = local_3f0;
  for (; local_3f0 = plVar26, puVar14 != puVar28; puVar28 = (undefined8 *)puVar28[1]) {
    puVar15 = (ulong *)FUN_00a51ce8(lVar13,puVar28);
    ppcVar2 = (char **)(puVar15 + 9);
    FUN_00a58d08(puVar15,lVar13);
    local_1b8 = (char *)0x0;
    if (ppcVar2 != &local_1b8) {
      if (puVar15[9] == 0) {
        puVar15[9] = 0;
      }
      else {
        FUN_00ef1b74(ppcVar2);
        puVar15[9] = (ulong)local_1b8;
        if (local_1b8 != (char *)0x0) {
          FUN_00ef4ba0(&local_1b8,local_1b8,ppcVar2);
        }
      }
    }
    FUN_00a240d8(plVar11 + 2,puVar15);
    uVar18 = plVar11[3];
    puVar15[1] = (ulong)(plVar11 + 3);
    *puVar15 = *puVar15 & 7 | uVar18 & 0xfffffffffffffff8;
    *(ulong **)((uVar18 & 0xfffffffffffffff8) + 8) = puVar15;
    plVar11[3] = (ulong)puVar15 | plVar11[3] & 7U;
    if ((puVar28 == (undefined8 *)0x0) || (((uint)*puVar28 >> 2 & 1) == 0)) {
      while ((*(ushort *)((long)puVar28 + 0x36) >> 3 & 1) != 0) {
        puVar28 = (undefined8 *)puVar28[1];
      }
    }
    plVar26 = local_3f0;
  }
  (**(code **)(*local_3d8 + 0x3f8))(local_3d8,plVar11,lVar13,plVar26);
  **(ulong **)(lVar13 + 0x160) = **(ulong **)(lVar13 + 0x160) & 0xfffffffffffffffb;
  FUN_00a81200(*(undefined8 *)(lVar13 + 0x28),lVar13);
  lVar24 = *plVar26;
  lVar17 = plVar26[1];
  do {
    if (lVar24 == lVar17) goto LAB_00b85cc4;
    plVar11 = (long *)(lVar24 + 0x18);
    lVar24 = lVar24 + 0x80;
    puVar28 = *(undefined8 **)(*plVar11 + 0x38);
  } while ((puVar28 == (undefined8 *)0x0) ||
          (pcVar16 = (char *)FUN_00efcf20(*puVar28), pcVar16 == (char *)0x0));
  FUN_00e9c6d4(&local_1b8,local_3e0,1,
               *(undefined8 *)(pcVar16 + (ulong)*(uint *)(pcVar16 + 8) * -8 + 0x28));
  psVar6 = local_3f8;
  if (*pcVar16 != '\x0f') {
    pcVar16 = *(char **)(pcVar16 + (ulong)*(uint *)(pcVar16 + 8) * -8);
  }
  local_398 = 0;
  local_3b0 = &DAT_0140e830;
  local_390 = &PTR_FUN_01396850;
  local_368 = &local_3b0;
  local_370 = 1;
  local_3a8 = (void *)0x0;
  local_3a0 = 0;
  local_39c = 0;
  local_378 = 0;
  local_380 = 0;
  local_388 = 0;
  FUN_00eed030(&local_3a8,local_3f8,lVar9,0);
  auVar29 = FUN_00f0c9c8(lVar9);
  if (local_378 != local_388) {
    FUN_0101f120(psVar6);
  }
  puVar25 = *local_368;
  local_3f0 = *(long **)(puVar25 + -0x18);
  uVar21 = FUN_00e9d050(&local_1b8,0,0);
  FUN_00e9d030(&local_1b8,uVar21,0,0);
  uVar21 = FUN_00e9d30c(&local_1b8,pcVar16,auVar29._0_8_,auVar29._8_8_,puVar25,local_3f0,pcVar16,0);
  FUN_00e9c798(&local_1b8,uVar21);
  FUN_00efcd94(lVar9,uVar21);
  FUN_00e9ca54(&local_1b8);
  FUN_0101eb04(local_3f8);
  if ((undefined8 *)(local_3b0 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00b813c0(local_3b0 + -0x18,auStack_3b8);
  }
  operator_delete(local_3a8);
  if (local_8 == 0) {
LAB_00b85ad4:
    plVar26 = local_18;
  }
  else {
    plVar26 = local_18 + (ulong)local_8 * 4;
    plVar11 = local_18;
    if (local_18 != plVar26) {
      do {
        if ((*plVar11 != -8) && (*plVar11 != -0x10)) {
          plVar27 = (long *)plVar11[1];
          plVar22 = plVar27 + *(uint *)(plVar11 + 2);
          if (plVar27 != plVar22) {
            do {
              plVar22 = plVar22 + -1;
              if (*plVar22 != 0) {
                FUN_00ef1b74(plVar22,*plVar22);
              }
            } while (plVar27 != plVar22);
            plVar27 = (long *)plVar11[1];
          }
          if (plVar27 != plVar11 + 3) {
            free(plVar27);
          }
        }
        plVar11 = plVar11 + 4;
      } while (plVar26 != plVar11);
      goto LAB_00b85ad4;
    }
  }
  operator_delete(plVar26);
  if (local_20 != 0) {
    plVar26 = local_30 + (ulong)local_20 * 4;
    plVar11 = local_30;
    if (local_30 == plVar26) goto LAB_00b85b68;
    do {
      if ((*plVar11 != -8) && (*plVar11 != -0x10)) {
        plVar27 = (long *)plVar11[1];
        plVar22 = plVar27 + *(uint *)(plVar11 + 2);
        if (plVar27 != plVar22) {
          do {
            plVar22 = plVar22 + -1;
            if (*plVar22 != 0) {
              FUN_00ef1b74(plVar22,*plVar22);
            }
          } while (plVar27 != plVar22);
          plVar27 = (long *)plVar11[1];
        }
        if (plVar27 != plVar11 + 3) {
          free(plVar27);
        }
      }
      plVar11 = plVar11 + 4;
    } while (plVar26 != plVar11);
  }
  plVar26 = local_30;
LAB_00b85b68:
  operator_delete(plVar26);
  plVar26 = local_68;
  plVar11 = local_68 + local_60;
  if (local_68 != plVar11) {
    do {
      plVar11 = plVar11 + -1;
      if (*plVar11 != 0) {
        FUN_00ef1b74(plVar11,*plVar11);
      }
    } while (plVar26 != plVar11);
  }
  if (local_68 != alStack_58) {
    free(local_68);
  }
  pvVar12 = local_80;
  if (local_80 != local_78) {
    do {
      if (*(void **)((long)pvVar12 + 0x20) != (void *)0x0) {
        operator_delete(*(void **)((long)pvVar12 + 0x20));
      }
      puVar28 = (undefined8 *)((long)pvVar12 + 8);
      pvVar12 = (void *)((long)pvVar12 + 0x38);
      operator_delete((void *)*puVar28);
    } while (local_78 != pvVar12);
    local_78 = local_80;
  }
  if (local_78 != (void *)0x0) {
    operator_delete(local_78);
  }
  operator_delete(local_98);
  plVar26 = local_c8;
  plVar11 = local_c8 + local_c0;
  if (local_c8 != plVar11) {
    do {
      plVar11 = plVar11 + -1;
      if (*plVar11 != 0) {
        FUN_00ef1b74(plVar11,*plVar11);
      }
    } while (plVar26 != plVar11);
  }
  if (local_c8 != alStack_b8) {
    free(local_c8);
  }
  if (local_f8 != auStack_e8) {
    free(local_f8);
  }
  if (local_128 != auStack_118) {
    free(local_128);
  }
  plVar26 = local_158;
  plVar11 = local_158 + local_150;
  if (local_158 != plVar11) {
    do {
      plVar11 = plVar11 + -1;
      if (*plVar11 != 0) {
        FUN_00ef1b74(plVar11,*plVar11);
      }
    } while (plVar26 != plVar11);
  }
  if (local_158 != alStack_148) {
    free(local_158);
  }
  if (local_188 != auStack_178) {
    free(local_188);
  }
LAB_00b85cc4:
  if (local_360 != (undefined **)0x0) {
    FUN_00ef1b74(local_3e8);
  }
  local_318 = &PTR__ostringstream_013b0cd8;
  local_2c0[0] = &PTR__ostringstream_013b0d00;
  local_310 = &PTR__stringbuf_013b0b20;
  if ((allocator *)(local_2c8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar20 = (int *)(local_2c8 + -8);
    do {
      iVar3 = *piVar20;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar20,0x10);
      if (bVar5) {
        *piVar20 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c8 + -0x18));
    }
  }
  poVar7 = local_3d0;
  local_310 = &PTR__streambuf_013b0960;
  std::locale::~locale((locale *)(local_3d0 + 0x40));
  puVar23 = PTR_DAT_013b0ca8;
  *(undefined **)(local_3c8 + *(long *)(PTR_DAT_013b0ca8 + -0x18) + 0xe8) = PTR_DAT_013b0cb0;
  local_2c0[0] = &PTR__ios_013b1310;
  local_318 = (undefined **)puVar23;
  std::ios_base::~ios_base((ios_base *)(poVar7 + 0x58));
  return lVar13;
}

