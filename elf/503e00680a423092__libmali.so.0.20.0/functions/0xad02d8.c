// 功能：功能未能确认；可见将 0 写入 puVar6 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00ad02d8
// address: 0xad02d8
// body: available
// range: 0xad02d8-0xad0c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00ad02d8(code *param_1,code *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  undefined4 *puVar6;
  char cVar7;
  undefined4 uVar8;
  code *pcVar9;
  long lVar10;
  code *pcVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined1 uVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  long local_508;
  char local_4fc;
  undefined1 *local_4e0;
  uint local_4d8;
  undefined4 local_4d4;
  undefined1 auStack_4d0 [32];
  undefined1 *local_4b0;
  int local_4a8;
  undefined4 local_4a4;
  undefined1 auStack_4a0 [64];
  code **local_460;
  undefined4 local_458;
  undefined4 uStack_454;
  code *local_450;
  code *local_448;
  undefined1 *local_410;
  undefined4 local_408;
  undefined4 local_404;
  undefined1 auStack_400 [128];
  code *local_380;
  undefined4 local_378;
  undefined4 local_374;
  undefined4 local_370;
  undefined1 local_36c;
  undefined1 local_36b;
  undefined1 **local_368;
  code *local_360;
  long local_358;
  undefined8 local_350;
  undefined8 local_348;
  undefined1 *local_340;
  uint local_338;
  undefined4 local_334;
  undefined1 auStack_330 [32];
  undefined4 *local_310;
  uint local_308;
  undefined4 local_304;
  undefined4 local_300 [80];
  long local_1c0;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined1 local_1ac;
  undefined1 local_1ab;
  undefined1 **local_1a8;
  code *local_1a0;
  long local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined1 *local_180;
  uint local_178;
  undefined4 local_174;
  undefined1 auStack_170 [32];
  undefined4 *local_150;
  uint local_148;
  undefined4 local_144;
  undefined4 local_140 [80];
  
  local_410 = auStack_400;
  uVar14 = 0;
  local_404 = 0x10;
  local_408 = 0;
  pcVar9 = (code *)FUN_009ecf78(*(undefined8 *)(param_1 + 0x98),*(undefined4 *)(param_2 + 0xc));
  lVar10 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x98),*(undefined4 *)(param_2 + 8));
  if (*(char *)(*(long *)(param_1 + 0x80) + 0x10) != '\0') {
    uVar14 = *(undefined1 *)(*(long *)(param_2 + 0x20) + 0x1d);
  }
  uVar18 = *(uint *)(pcVar9 + 0x48);
  local_358 = *(long *)(param_1 + 0x98);
  local_340 = auStack_330;
  local_378 = *(undefined4 *)(param_2 + 0xc);
  local_374 = *(undefined4 *)(param_2 + 0x14);
  uVar13 = (ulong)uVar18;
  local_348 = *(undefined8 *)(param_1 + 0x88);
  local_350 = *(undefined8 *)(local_358 + 0x98);
  local_370 = 0;
  local_36c = 0;
  local_338 = 0;
  local_334 = 8;
  local_380 = pcVar9;
  local_36b = uVar14;
  local_368 = &local_410;
  local_360 = param_2;
  if (8 < uVar13) {
    FUN_00ffe354(&local_340,local_340,uVar13,4);
  }
  local_338 = uVar18;
  if (local_340 + uVar13 * 4 != local_340) {
    memset(local_340,0xff,
           ((long)(local_340 + uVar13 * 4) - (long)(local_340 + 4) & 0xfffffffffffffffcU) + 4);
  }
  uVar18 = *(uint *)(pcVar9 + 0x48);
  local_310 = local_300;
  local_308 = 0;
  local_304 = 8;
  if (8 < uVar18) {
    FUN_00ffe354(&local_310,local_310,uVar18,0x28);
  }
  for (puVar6 = local_310; local_310 + (ulong)uVar18 * 10 != puVar6; puVar6 = puVar6 + 10) {
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      *(undefined8 *)(puVar6 + 4) = 0;
      *(undefined8 *)(puVar6 + 6) = 0;
      *(undefined1 *)(puVar6 + 8) = 0;
      *(undefined1 *)((long)puVar6 + 0x21) = 0;
      *(undefined1 *)((long)puVar6 + 0x22) = 0;
      *(undefined1 *)((long)puVar6 + 0x23) = 0;
    }
  }
  uVar3 = *(uint *)(lVar10 + 0x48);
  local_198 = *(long *)(param_1 + 0x98);
  local_180 = auStack_170;
  local_1b8 = *(undefined4 *)(param_2 + 8);
  local_1b4 = *(undefined4 *)(param_2 + 0x10);
  uVar13 = (ulong)uVar3;
  local_188 = *(undefined8 *)(param_1 + 0x88);
  local_190 = *(undefined8 *)(local_198 + 0x98);
  local_1b0 = 0;
  local_1ac = 0;
  local_178 = 0;
  local_174 = 8;
  local_308 = uVar18;
  local_1c0 = lVar10;
  local_1ab = uVar14;
  local_1a8 = &local_410;
  local_1a0 = param_2;
  if (8 < uVar13) {
    FUN_00ffe354(&local_180,local_180,uVar13,4);
  }
  local_178 = uVar3;
  if (local_180 + uVar13 * 4 != local_180) {
    memset(local_180,0xff,
           ((long)(local_180 + uVar13 * 4) - (long)(local_180 + 4) & 0xfffffffffffffffcU) + 4);
  }
  uVar18 = *(uint *)(lVar10 + 0x48);
  local_150 = local_140;
  local_148 = 0;
  local_144 = 8;
  if (8 < uVar18) {
    FUN_00ffe354(&local_150,local_150,uVar18,0x28);
  }
  for (puVar6 = local_150; puVar6 != local_150 + (ulong)uVar18 * 10; puVar6 = puVar6 + 10) {
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      *(undefined8 *)(puVar6 + 4) = 0;
      *(undefined8 *)(puVar6 + 6) = 0;
      *(undefined1 *)(puVar6 + 8) = 0;
      *(undefined1 *)((long)puVar6 + 0x21) = 0;
      *(undefined1 *)((long)puVar6 + 0x22) = 0;
      *(undefined1 *)((long)puVar6 + 0x23) = 0;
    }
  }
  lVar16 = 0;
  iVar4 = *(int *)(local_1c0 + 0x48);
  local_148 = uVar18;
  iVar15 = 0;
  if (iVar4 != 0) {
    do {
      iVar2 = iVar15 + 1;
      FUN_00ace5e8(&local_1c0,iVar15,&local_380);
      piVar1 = (int *)((long)local_150 + lVar16);
      lVar16 = lVar16 + 0x28;
      if (*piVar1 == 5) {
        local_4fc = '\0';
        goto LAB_00ad0598;
      }
      iVar15 = iVar2;
    } while (iVar2 != iVar4);
  }
  local_4fc = FUN_00acee64(&local_380,&local_1c0);
  if (local_4fc == '\0') goto LAB_00ad0598;
  cVar7 = FUN_00acc7dc(&local_1c0,&local_380);
  if ((cVar7 == '\0') || (local_4fc = FUN_00acc7dc(&local_380,&local_1c0), local_4fc == '\0')) {
    local_4fc = '\0';
    goto LAB_00ad0598;
  }
  pcVar11 = *(code **)(pcVar9 + 0x68);
  lVar16 = *(long *)(lVar10 + 0x68);
  if (pcVar11 == (code *)0x0) {
    if (lVar16 != 0) {
      uVar18 = *(uint *)(param_2 + 0x10);
      if (uVar18 != 0) goto LAB_00ad0768;
      uVar18 = *(uint *)(param_2 + 0x14);
LAB_00ad0aa8:
      if (uVar18 == 0) {
        uVar8 = *(undefined4 *)(*(long *)(param_2 + 0x20) + 0x18);
      }
      else {
        uVar8 = *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x88) + 0xe8) + (ulong)uVar18 * 4);
      }
      lVar16 = *(long *)(param_1 + 0x98);
      local_450 = (code *)0x0;
      local_460 = operator_new(0x20);
      *local_460 = param_1;
      local_460[1] = (code *)(lVar16 + 0xb0);
      local_460[2] = pcVar9;
      local_460[3] = param_2;
      local_448 = FUN_00ad1330;
      local_450 = FUN_00acb1d8;
      FUN_009fadec(lVar10,(code *)(lVar16 + 0xb0),uVar8,&local_460);
      if (local_450 != (code *)0x0) {
        (*local_450)(&local_460,&local_460,3);
      }
      goto LAB_00ad083c;
    }
  }
  else {
    uVar18 = *(uint *)(param_2 + 0x10);
    if (lVar16 == 0) {
      if (uVar18 == 0) {
        uVar8 = *(undefined4 *)(*(long *)(param_2 + 0x20) + 0x18);
      }
      else {
        uVar8 = *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x88) + 0xe8) + (ulong)uVar18 * 4);
      }
      FUN_00ad0168(lVar10,*(long *)(param_1 + 0x98) + 0xb0,uVar8,lVar10);
      pcVar11 = *(code **)(pcVar9 + 0x68);
LAB_00ad0794:
      uVar18 = *(uint *)(param_2 + 0x14);
      if (pcVar11 == (code *)0x0) goto LAB_00ad0aa8;
    }
    else {
      if (uVar18 != 0) {
LAB_00ad0768:
        do {
          uVar8 = (**(code **)(**(long **)(param_1 + 0x88) + 0x88))
                            (*(long **)(param_1 + 0x88),uVar18,*(undefined4 *)(lVar16 + 0x70));
          *(undefined4 *)(lVar16 + 0x70) = uVar8;
          lVar16 = *(long *)(lVar16 + 0x68);
        } while (lVar16 != 0);
        pcVar11 = *(code **)(pcVar9 + 0x68);
        goto LAB_00ad0794;
      }
      uVar18 = *(uint *)(param_2 + 0x14);
    }
    if (uVar18 == 0) {
      do {
        uVar8 = *(undefined4 *)(pcVar11 + 0x70);
        lVar16 = *(long *)(param_1 + 0x98);
        local_450 = (code *)0x0;
        local_460 = operator_new(0x20);
        local_460[2] = pcVar11;
        *local_460 = param_1;
        local_460[1] = (code *)(lVar16 + 0xb0);
        local_460[3] = param_2;
        local_448 = FUN_00ad1330;
        local_450 = FUN_00acb1d8;
        FUN_009fadec(lVar10,(code *)(lVar16 + 0xb0),uVar8,&local_460);
        if (local_450 != (code *)0x0) {
          (*local_450)(&local_460,&local_460,3);
        }
        pcVar11 = *(code **)(pcVar11 + 0x68);
      } while (pcVar11 != (code *)0x0);
    }
    else {
      do {
        uVar8 = (**(code **)(**(long **)(param_1 + 0x88) + 0x88))
                          (*(long **)(param_1 + 0x88),uVar18,*(undefined4 *)(pcVar11 + 0x70));
        lVar16 = *(long *)(param_1 + 0x98);
        local_450 = (code *)0x0;
        local_460 = operator_new(0x20);
        local_460[2] = pcVar11;
        *local_460 = param_1;
        local_460[1] = (code *)(lVar16 + 0xb0);
        local_460[3] = param_2;
        local_448 = FUN_00ad1330;
        local_450 = FUN_00acb1d8;
        FUN_009fadec(lVar10,(code *)(lVar16 + 0xb0),uVar8,&local_460);
        if (local_450 != (code *)0x0) {
          (*local_450)(&local_460,&local_460,3);
        }
        pcVar11 = *(code **)(pcVar11 + 0x68);
      } while (pcVar11 != (code *)0x0);
    }
LAB_00ad083c:
    iVar4 = *(int *)(local_1c0 + 0x48);
    if (iVar4 != 0) {
      local_508 = 0;
      lVar16 = 0;
      do {
        if (((*(int *)((long)local_150 + lVar16) == 0) &&
            (uVar13 = *(ulong *)(*(long *)(*(long *)(local_1c0 + 0x40) + local_508) + 8),
            (uVar13 & 0xfffffffffffffff8) != 0)) && ((uVar13 >> 1 & 3) != 0)) {
          for (lVar17 = *(long *)(lVar10 + 0x68); lVar17 != 0; lVar17 = *(long *)(lVar17 + 0x68)) {
            FUN_00acd3b4(&local_460,lVar17,uVar13);
            if ((CONCAT44(uStack_454,local_458) != 0) &&
               (uVar13 == *(ulong *)(CONCAT44(uStack_454,local_458) + 8))) goto LAB_00ad0864;
          }
          *(undefined1 *)((long)local_150 + lVar16 + 0x21) = 1;
          param_1[0x134] = (code)0x1;
        }
LAB_00ad0864:
        lVar16 = lVar16 + 0x28;
        local_508 = local_508 + 8;
      } while (lVar16 != (ulong)(iVar4 - 1) * 0x28 + 0x28);
    }
    FUN_00acd5d8(&local_1c0,lVar10,param_1 + 0x130);
    FUN_00acd5d8(&local_380,lVar10,param_1 + 0x130);
  }
  local_4b0 = auStack_4a0;
  local_4a8 = 0;
  local_4a4 = 8;
  FUN_00acc40c(&local_1c0,&local_380,&local_4b0,1);
  FUN_00acc40c(&local_380,&local_1c0,&local_4b0,1);
  local_4e0 = auStack_4d0;
  local_4d8 = 0;
  local_4d4 = 8;
  FUN_00accf04(&local_1c0,param_1 + 0x1d8,&local_4e0,lVar10);
  FUN_00accf04(&local_380,param_1 + 0x1d8,&local_4e0,0);
  while (uVar13 = (ulong)local_4d8, local_4d8 != 0) {
    local_4d8 = local_4d8 - 1;
    uVar12 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x98),
                          *(undefined4 *)(local_4e0 + uVar13 * 4 + -4));
    if (DAT_013bb35c == '\0') {
      FUN_01002ae4(&PTR_s_regalloc_013bb340);
    }
    do {
      cVar7 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0x13bb358,0x10);
      if (bVar5) {
        cVar7 = ExclusiveMonitorsStatus();
        DAT_013bb358 = DAT_013bb358 + 1;
      }
    } while (cVar7 != '\0');
    cVar7 = FUN_00a091cc(*(undefined8 *)(param_1 + 0x98),uVar12,0);
    if (cVar7 != '\0') {
      local_458 = 0;
      uStack_454 = 8;
      local_460 = &local_450;
      FUN_00a066d0(*(undefined8 *)(param_1 + 0x98),uVar12,&local_460);
      if (local_460 != &local_450) {
        free(local_460);
      }
    }
  }
  FUN_009fde50(lVar10,pcVar9,local_180,local_340,&local_410);
  FUN_00a810d0(*(undefined8 *)(param_1 + 0x80),*(undefined4 *)(lVar10 + 0x70));
  FUN_00a810d0(*(undefined8 *)(param_1 + 0x80),*(undefined4 *)(pcVar9 + 0x70));
  if (local_4a8 != 0) {
    FUN_00a02f74(*(undefined8 *)(param_1 + 0x98),lVar10,local_4b0,local_4a8,0,0);
  }
  if (local_4e0 != auStack_4d0) {
    free(local_4e0);
  }
  if (local_4b0 != auStack_4a0) {
    free(local_4b0);
  }
LAB_00ad0598:
  if (local_150 != local_140) {
    free(local_150);
  }
  if (local_180 != auStack_170) {
    free(local_180);
  }
  if (local_310 != local_300) {
    free(local_310);
  }
  if (local_340 != auStack_330) {
    free(local_340);
  }
  if (local_410 != auStack_400) {
    free(local_410);
  }
  return local_4fc;
}

