// 功能：功能未能确认；可见对 LZCOUNT、strlen 的调用。
// rea decompile_all
// name: FUN_009551b8
// address: 0x9551b8
// body: available
// range: 0x9551b8-0x9564b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009551b8(long *param_1,long param_2)

{
  string *psVar1;
  string sVar2;
  byte bVar3;
  uint uVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  long *plVar10;
  undefined8 uVar11;
  long lVar12;
  long *plVar13;
  undefined8 uVar14;
  char extraout_w1;
  string *psVar15;
  string *psVar16;
  undefined8 *puVar17;
  ulong uVar18;
  size_t sVar19;
  string *psVar20;
  long **pplVar21;
  char *__s;
  string *psVar22;
  undefined8 *puVar23;
  long *plVar24;
  char *__s_00;
  uint unaff_w25;
  size_t sVar25;
  size_t sVar26;
  string *psVar27;
  char *__s_01;
  char *__s_02;
  undefined1 auVar28 [16];
  undefined8 in_stack_fffffffffffffd10;
  long *local_250;
  string **local_248;
  undefined1 *local_218;
  undefined **local_210;
  long local_208;
  undefined8 local_200;
  long local_1f8;
  undefined4 local_1f0;
  string *local_1e8;
  string *local_1e0;
  string *local_1d8;
  string *local_1d0;
  string *local_1c8;
  string *local_1c0;
  string *local_1b8;
  string *local_1b0;
  string *local_1a8;
  string *local_1a0;
  undefined8 local_198;
  string *local_190;
  string *local_188;
  long *local_110 [2];
  undefined8 local_100;
  ulong local_f8;
  long local_f0 [30];
  
  psVar1 = (string *)(param_2 + 8);
  param_1[0x12] = 0;
  FUN_00955060();
  for (psVar20 = *(string **)(param_2 + 0x10); psVar20 != psVar1;
      psVar20 = *(string **)(psVar20 + 8)) {
    if (psVar20 == (string *)0x0) {
      psVar15 = (string *)0x0;
    }
    else {
      psVar15 = psVar20 + -0x38;
    }
    (**(code **)(*param_1 + 0xd0))(param_1,psVar15);
  }
  psVar20 = (string *)(param_2 + 0x18);
  FUN_00950b5c(param_1);
  for (psVar15 = *(string **)(param_2 + 0x20); psVar20 != psVar15;
      psVar15 = *(string **)(psVar15 + 8)) {
    if (psVar15 == (string *)0x0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0x9552ac);
      (*pcVar5)();
    }
    if (((byte)psVar15[-0x18] & 0xf) == 1) {
      sVar2 = psVar15[-0x18];
joined_r0x009552c4:
      bVar3 = (byte)sVar2 >> 4 & 3;
      if (bVar3 != 0) {
        uVar14 = FUN_00babe60(param_1[0xe],psVar15 + -0x38);
        FUN_00952a08(param_1,uVar14,bVar3,0);
      }
    }
    else {
      cVar6 = FUN_00ec8d54(psVar15 + -0x38);
      if (cVar6 != '\0') {
        sVar2 = psVar15[-0x18];
        goto joined_r0x009552c4;
      }
    }
  }
  if (*(code **)(*(long *)param_1[0xe] + 0x18) == (code *)&LAB_0094c914) goto LAB_00955298;
  plVar10 = (long *)(**(code **)(*(long *)param_1[0xe] + 0x18))();
  if (*(code **)(*plVar10 + 0x20) == (code *)&LAB_0094c91c) {
    iVar9 = *(int *)(param_1[0xe] + 0x1dc);
    if (iVar9 != 2) goto LAB_00955328;
LAB_00955474:
    lVar12 = param_1[0x13];
    puVar17 = *(undefined8 **)(lVar12 + 0x690);
    if (puVar17 == (undefined8 *)0x0) {
      puVar17 = operator_new(0x20);
      *(undefined4 *)(puVar17 + 3) = 0;
      *puVar17 = &PTR_FUN_01385640;
      puVar17[1] = 0;
      *(undefined4 *)(puVar17 + 2) = 0;
      *(undefined4 *)((long)puVar17 + 0x14) = 0;
      *(undefined8 **)(lVar12 + 0x690) = puVar17;
    }
    FUN_00a76a28(local_110,puVar17 + 1);
    plVar24 = local_110[0];
    if (local_110[0] != local_110[1]) {
      (**(code **)(*(long *)param_1[0x11] + 0xa0))((long *)param_1[0x11],plVar10[4],0);
      uVar14 = FUN_00efe4a4(param_2);
      iVar7 = FUN_00e9f3a8(uVar14,0);
      iVar9 = -1;
      if (iVar7 != 0) {
        iVar9 = 0x1f - (int)LZCOUNT(iVar7);
      }
      FUN_0094dc30(param_1,iVar9);
      plVar10 = local_110[1];
      plVar13 = local_110[0];
      plVar24 = local_110[1];
      if (local_110[1] != local_110[0]) {
        do {
          plVar24 = plVar13 + 2;
          (**(code **)(*(long *)param_1[0x11] + 0xb0))((long *)param_1[0x11],*plVar13,0);
          uVar18 = plVar13[1];
          lVar12 = param_1[0x11];
          uVar8 = FUN_00e9f3a8(uVar14,0);
          FUN_00f95860(lVar12,uVar18 & 0xfffffffffffffff8,uVar8,0);
          plVar13 = plVar24;
        } while (plVar10 != plVar24);
        plVar24 = local_110[0];
      }
    }
    if (plVar24 != (long *)0x0) {
      operator_delete(plVar24);
    }
    if (*(int *)(param_1[0xe] + 0x1dc) != 1) goto LAB_0095533c;
LAB_00955570:
    lVar12 = param_1[0x13];
    puVar17 = *(undefined8 **)(lVar12 + 0x690);
    if (puVar17 == (undefined8 *)0x0) {
      puVar17 = operator_new(0x20);
      *(undefined4 *)(puVar17 + 3) = 0;
      *puVar17 = &PTR_FUN_01385670;
      puVar17[1] = 0;
      *(undefined4 *)(puVar17 + 2) = 0;
      *(undefined4 *)((long)puVar17 + 0x14) = 0;
      *(undefined8 **)(lVar12 + 0x690) = puVar17;
    }
    FUN_00a76a28(&local_1a0,puVar17 + 1);
    psVar15 = local_1a0;
    if (local_1a0 != local_198) {
      uVar14 = FUN_00efe4a4(param_2);
      psVar15 = local_198;
      if (local_198 != local_1a0) {
        psVar22 = local_1a0;
        do {
          uVar8 = (undefined4)((ulong)in_stack_fffffffffffffd10 >> 0x20);
          local_110[1] = (long *)0x10000000000;
          local_110[0] = &local_100;
          FUN_0095307c(local_110,&DAT_0128f8d8,&DAT_0128f8df);
          unaff_w25 = unaff_w25 & 0xffffff00 | 3;
          auVar28 = FUN_00950290(*(undefined8 *)psVar22);
          FUN_0095307c(local_110,auVar28._0_8_,auVar28._0_8_ + auVar28._8_8_);
          plVar10 = local_110[0];
          plVar24 = (long *)param_1[0x11];
          lVar12 = param_1[0x10];
          uVar18 = (ulong)local_110[1] & 0xffffffff;
          pcVar5 = *(code **)(*plVar24 + 0xa0);
          auVar28 = FUN_00950290(*(undefined8 *)psVar22);
          in_stack_fffffffffffffd10 = CONCAT44(uVar8,0xffffffff);
          uVar11 = FUN_00f71750(lVar12,plVar10,uVar18,0x40001040,unaff_w25,auVar28._0_8_,
                                auVar28._8_8_,2,in_stack_fffffffffffffd10,0);
          (*pcVar5)(plVar24,uVar11,0);
          iVar7 = FUN_00e9f3a8(uVar14,0);
          iVar9 = -1;
          if (iVar7 != 0) {
            iVar9 = 0x1f - (int)LZCOUNT(iVar7);
          }
          FUN_0094dc30(param_1,iVar9);
          (**(code **)(*(long *)param_1[0x11] + 0x100))
                    ((long *)param_1[0x11],*(undefined8 *)psVar22,8);
          (**(code **)(*(long *)param_1[0x11] + 0xb0))
                    ((long *)param_1[0x11],*(undefined8 *)psVar22,0);
          uVar18 = *(ulong *)(psVar22 + 8);
          lVar12 = param_1[0x11];
          uVar8 = FUN_00e9f3a8(uVar14,0);
          FUN_00f95860(lVar12,uVar18 & 0xfffffffffffffff8,uVar8,0);
          if (local_110[0] != &local_100) {
            free(local_110[0]);
          }
          psVar22 = psVar22 + 0x10;
        } while (psVar15 != psVar22);
        psVar15 = local_1a0;
      }
    }
    if (psVar15 == (string *)0x0) goto LAB_0095533c;
    operator_delete(psVar15);
    plVar10 = (long *)param_1[0x25];
    local_250 = plVar10 + (ulong)*(uint *)(param_1 + 0x26) * 5;
    if (plVar10 != local_250) goto LAB_00955428;
  }
  else {
    (**(code **)(*plVar10 + 0x20))(plVar10,param_1[0x11],param_2);
    iVar9 = *(int *)(param_1[0xe] + 0x1dc);
    if (iVar9 == 2) goto LAB_00955474;
LAB_00955328:
    if (iVar9 == 1) goto LAB_00955570;
LAB_0095533c:
    plVar10 = (long *)param_1[0x25];
    local_250 = plVar10 + (ulong)*(uint *)(param_1 + 0x26) * 5;
    if (plVar10 != local_250) {
LAB_00955428:
      do {
        __s = (char *)plVar10[1];
        if (__s == (char *)0x0) {
          __s_00 = (char *)plVar10[2];
          sVar25 = 0;
          if (__s_00 == (char *)0x0) goto LAB_0095543c;
LAB_00955374:
          sVar26 = strlen(__s_00);
          __s_01 = (char *)plVar10[3];
          if (__s_01 != (char *)0x0) goto LAB_00955388;
LAB_00955448:
          __s_02 = (char *)plVar10[4];
          sVar19 = 0;
        }
        else {
          sVar25 = strlen(__s);
          __s_00 = (char *)plVar10[2];
          if (__s_00 != (char *)0x0) goto LAB_00955374;
LAB_0095543c:
          __s_01 = (char *)plVar10[3];
          sVar26 = 0;
          if (__s_01 == (char *)0x0) goto LAB_00955448;
LAB_00955388:
          sVar19 = strlen(__s_01);
          __s_02 = (char *)plVar10[4];
        }
        if (__s_02 != (char *)0x0) {
          strlen(__s_02);
        }
        FUN_01008da0(local_110,__s,sVar25,__s_00,sVar26,__s_01,sVar19);
        (**(code **)(*(long *)*plVar10 + 0x18))((long *)*plVar10);
        if ((long *)*plVar10 != (long *)0x0) {
          (**(code **)(*(long *)*plVar10 + 8))();
        }
        if (local_110[0] != (long *)0x0) {
          FUN_01008760();
        }
        plVar10 = plVar10 + 5;
      } while (plVar10 != local_250);
    }
  }
  local_248 = &local_1a0;
  *(undefined4 *)(param_1 + 0x26) = 0;
  param_1[0x2f] = 0;
  if (*(long *)(param_1[0xf] + 0x140) != 0) {
    local_1a0 = *(string **)(param_2 + 0x10);
    local_198 = *(string **)(param_2 + 0x20);
    local_190 = psVar1;
    local_188 = psVar20;
    while ((((psVar20 != local_198 || (psVar1 != local_1a0)) || (psVar20 != local_188)) ||
           (psVar1 != local_190))) {
      local_110[0] = (long *)PTR_LAB_013ba980;
      local_110[1] = (long *)DAT_013ba988;
      local_100 = PTR_FUN_013ba990;
      local_f8 = DAT_013ba998;
      pplVar21 = local_110;
      while( true ) {
        lVar12 = (long)pplVar21[1] >> 1;
        if (((ulong)pplVar21[1] & 1) == 0) {
          pcVar5 = (code *)*pplVar21;
        }
        else {
          pcVar5 = *(code **)(*(long *)((long)local_248 + lVar12) + (long)*pplVar21);
        }
        lVar12 = (*pcVar5)((long)local_248 + lVar12);
        if (lVar12 != 0) break;
        pplVar21 = pplVar21 + 2;
      }
      if ((*(byte *)(lVar12 + 0x20) & 0xf) == 9) {
        plVar10 = (long *)param_1[0x11];
        pcVar5 = *(code **)(*plVar10 + 0x100);
        uVar14 = FUN_00babe60(param_1[0xe],lVar12);
        (*pcVar5)(plVar10,uVar14,0x16);
      }
      local_110[0] = (long *)PTR_LAB_013ba9a0;
      local_110[1] = DAT_013ba9a8;
      local_100 = PTR_FUN_013ba9b0;
      local_f8 = DAT_013ba9b8;
      pplVar21 = local_110;
      while( true ) {
        lVar12 = (long)pplVar21[1] >> 1;
        if (((ulong)pplVar21[1] & 1) == 0) {
          pcVar5 = (code *)*pplVar21;
        }
        else {
          pcVar5 = *(code **)(*(long *)((long)local_248 + lVar12) + (long)*pplVar21);
        }
        cVar6 = (*pcVar5)((long)local_248 + lVar12);
        if (cVar6 != '\0') break;
        pplVar21 = pplVar21 + 2;
      }
    }
  }
  if (*(code **)(*(long *)param_1[0x11] + 0x90) != (code *)&LAB_006d8d28) {
    (**(code **)(*(long *)param_1[0x11] + 0x90))();
  }
  psVar15 = (string *)(param_2 + 0x28);
  psVar22 = *(string **)(param_2 + 0x30);
  local_110[0] = local_f0;
  local_198 = (string *)0x1000000000;
  local_100 = &DAT_00000010;
  local_f8 = local_f8 & 0xffffffff00000000;
  local_110[1] = local_110[0];
  local_1a0 = (string *)&local_190;
  for (; psVar22 != psVar15; psVar22 = *(string **)(psVar22 + 8)) {
    if (psVar22 == (string *)0x0) {
      uVar18 = 0;
    }
    else {
      local_1e0 = psVar22 + -0x30;
      uVar18 = 0;
      if (local_1e0 != (string *)0x0) {
        do {
          if (local_110[0] == local_110[1]) {
            uVar4 = local_100._4_4_;
            plVar10 = local_110[0] + local_100._4_4_;
            if (local_110[0] == plVar10) {
LAB_00955be8:
              if ((uint)local_100 <= local_100._4_4_) goto LAB_009558c4;
              local_100 = (undefined1 *)CONCAT44(local_100._4_4_ + 1,(uint)local_100);
              *plVar10 = (long)local_1e0;
              cVar6 = '\x01';
              plVar13 = local_110[0] + uVar4;
              goto LAB_009558d4;
            }
            plVar13 = (long *)0x0;
            psVar27 = (string *)*local_110[0];
            plVar24 = local_110[0];
            while (local_1e0 != psVar27) {
              if (psVar27 == (string *)0xfffffffffffffffe) {
                plVar13 = plVar24;
              }
              plVar24 = plVar24 + 1;
              if (plVar10 == plVar24) {
                if (plVar13 == (long *)0x0) goto LAB_00955be8;
                *plVar13 = (long)local_1e0;
                cVar6 = '\x01';
                local_f8 = CONCAT44(local_f8._4_4_,(int)local_f8 + -1);
                goto LAB_009558d4;
              }
              psVar27 = (string *)*plVar24;
            }
            cVar6 = '\0';
          }
          else {
LAB_009558c4:
            plVar13 = (long *)FUN_00ffdf30(local_110);
            cVar6 = extraout_w1;
LAB_009558d4:
            plVar24 = plVar13;
            if (local_110[0] == local_110[1]) {
              uVar18 = (ulong)local_198 & 0xffffffff;
              plVar10 = local_110[0] + ((ulong)local_100 >> 0x20);
            }
            else {
              uVar18 = (ulong)local_198 & 0xffffffff;
              plVar10 = local_110[1] + ((ulong)local_100 & 0xffffffff);
            }
          }
          if (plVar10 != plVar24) {
            lVar12 = *plVar24;
            while ((lVar12 + 2U < 2 && (plVar24 = plVar24 + 1, plVar24 != plVar10))) {
              lVar12 = *plVar24;
            }
          }
          if (cVar6 == '\0') break;
          if (local_198._4_4_ <= (uint)uVar18) {
            FUN_00ffe354(local_248,(string *)&local_190,0,8);
            uVar18 = (ulong)local_198 & 0xffffffff;
          }
          *(string **)(local_1a0 + (uVar18 & 0xffffffff) * 8) = local_1e0;
          uVar18 = ((ulong)local_198 & 0xffffffff) + 1;
          local_198 = (string *)CONCAT44(local_198._4_4_,(int)uVar18);
          if ((*(string **)(local_1e0 + -0x18))[0x10] != (string)0x1) break;
          local_1e0 = *(string **)(local_1e0 + -0x18);
        } while( true );
      }
    }
    psVar16 = local_1a0;
    psVar27 = local_1a0 + (uVar18 & 0xffffffff) * 8;
    while (psVar16 != psVar27) {
      psVar27 = psVar27 + -8;
      FUN_00952a58(param_1,param_2,*(undefined8 *)psVar27);
    }
    local_198 = (string *)((ulong)local_198 & 0xffffffff00000000);
  }
  psVar22 = (string *)(param_2 + 0x38);
  for (psVar27 = *(string **)(param_2 + 0x40); psVar27 != psVar22;
      psVar27 = *(string **)(psVar27 + 8)) {
    if (psVar27 == (string *)0x0) {
      psVar16 = (string *)0x0;
    }
    else {
      psVar16 = psVar27 + -0x30;
    }
    FUN_00952a58(param_1,param_2,psVar16);
  }
  lVar12 = FUN_0094cec0(param_1[1]);
  puVar23 = *(undefined8 **)(lVar12 + 0x28);
  puVar17 = puVar23 + *(uint *)(lVar12 + 0x30);
  while (puVar23 != puVar17) {
    while( true ) {
      puVar17 = puVar17 + -1;
      plVar10 = (long *)FUN_0095376c(param_1,*puVar17);
      if ((plVar10 == (long *)0x0) || (*(code **)(*plVar10 + 0x18) == (code *)&UNK_0094c910)) break;
      (**(code **)(*plVar10 + 0x18))(plVar10,param_2,lVar12,param_1);
      if (puVar17 == puVar23) goto LAB_00955a14;
    }
  }
LAB_00955a14:
  if (*(char *)(param_1[0xf] + 0x133) != '\0') {
    FUN_0094db64(param_1,param_2);
  }
  FUN_00951128(param_1,param_2);
  if (*(char *)(param_1[0x13] + 0x6c2) != '\0') {
    local_218 = (undefined1 *)CONCAT44(local_218._4_4_,1);
    if (*(code **)(*(long *)param_1[0xe] + 0x18) == (code *)&LAB_0094c914) {
LAB_00955298:
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0x9552a4);
      (*pcVar5)();
    }
    plVar10 = (long *)(**(code **)(*(long *)param_1[0xe] + 0x18))();
    pcVar5 = *(code **)(*plVar10 + 0x28);
    uVar14 = FUN_00efe4a4(*(undefined8 *)(param_1[0x13] + 0x688));
    uVar14 = (*pcVar5)(plVar10,uVar14,3,0,&local_218);
    (**(code **)(*(long *)param_1[0x11] + 0xa0))((long *)param_1[0x11],uVar14,0);
    local_1d0 = (string *)CONCAT62(local_1d0._2_6_,0x100);
    local_210 = (undefined **)0x128f8e0;
    local_208 = 0x10;
    local_1d0 = (string *)CONCAT71(local_1d0._1_7_,5);
    local_1e0 = (string *)&local_210;
    uVar14 = FUN_00f70f50(param_1[0x10],&local_1e0);
    (**(code **)(*(long *)param_1[0x11] + 0xb0))((long *)param_1[0x11],uVar14,0);
    lVar12 = param_1[0x11];
    uVar8 = *(undefined4 *)(param_1[0xf] + 8);
    uVar14 = FUN_00952020(param_1,"__morestack",0xb);
    FUN_00f95860(lVar12,uVar14,uVar8,0);
  }
  if ((*(int *)(param_1[0xe] + 0x1dc) == 2) && (*(char *)(param_1[0x13] + 0x6c3) != '\0')) {
    plVar10 = (long *)param_1[0x11];
    pcVar5 = *(code **)(*plVar10 + 0xa0);
    local_210 = (undefined **)0x128f948;
    local_200 = CONCAT62(local_200._2_6_,0x100);
    local_200 = CONCAT71(local_200._1_7_,3);
    local_1d0 = (string *)CONCAT62(local_1d0._2_6_,0x101);
    uVar14 = FUN_00f73be4(param_1[0x10],&local_210,1,0,0,&local_1e0,0xffffffff,0);
    (*pcVar5)(plVar10,uVar14,0);
    if (*(char *)(param_1[0x13] + 0x6c4) != '\0') {
      plVar10 = (long *)param_1[0x11];
      pcVar5 = *(code **)(*plVar10 + 0xa0);
      local_200 = CONCAT62(local_200._2_6_,0x100);
      local_210 = (undefined **)0x128f908;
      local_200 = CONCAT71(local_200._1_7_,3);
      local_1d0 = (string *)CONCAT62(local_1d0._2_6_,0x101);
      uVar14 = FUN_00f73be4(param_1[0x10],&local_210,1,0,0,&local_1e0,0xffffffff,0);
      (*pcVar5)(plVar10,uVar14,0);
    }
  }
  lVar12 = FUN_00efd80c(param_2,"llvm.init.trampoline",0x14);
  if ((lVar12 == 0) || (*(long *)(lVar12 + 8) == 0)) {
    pcVar5 = *(code **)(*(long *)param_1[0xf] + 0x10);
    if ((pcVar5 != (code *)&LAB_006f1880) &&
       (lVar12 = (*pcVar5)((long *)param_1[0xf],param_1[0x10]), lVar12 != 0)) {
      (**(code **)(*(long *)param_1[0x11] + 0xa0))((long *)param_1[0x11],lVar12,0);
    }
  }
  plVar10 = (long *)param_1[0xe];
  if (*(int *)((long)plVar10 + 0x1dc) == 1) {
    plVar24 = (long *)0x0;
    if (*(code **)(*plVar10 + 0x18) != (code *)&LAB_0094c914) {
      plVar24 = (long *)(**(code **)(*plVar10 + 0x18))();
    }
    local_1c8 = *(string **)(param_2 + 0x20);
    local_1d0 = *(string **)(param_2 + 0x10);
    local_1d8 = *(string **)(param_2 + 0x30);
    local_218 = &DAT_0140e830;
    local_1e0 = *(string **)(param_2 + 0x40);
    local_1c0 = psVar22;
    local_1b8 = psVar15;
    local_1b0 = psVar1;
    local_1a8 = psVar20;
    while ((((psVar20 != local_1c8 || (psVar1 != local_1d0)) || (psVar15 != local_1d8)) ||
           (((psVar22 != local_1e0 || (psVar20 != local_1a8)) ||
            ((psVar1 != local_1b0 || ((psVar15 != local_1b8 || (psVar22 != local_1c0))))))))) {
      uVar14 = FUN_00952ff8(&local_1e0,0);
      local_1f8 = 0;
      local_200 = 0;
      local_208 = 0;
      local_1f0 = 1;
      local_210 = &PTR_FUN_01396850;
      local_1e8 = (string *)&local_218;
      if ((*(code **)(*plVar24 + 0x88) != (code *)&LAB_0094c930) &&
         ((**(code **)(*plVar24 + 0x88))(plVar24,&local_210,uVar14), local_1f8 != local_208)) {
        FUN_0101f120(&local_210);
      }
      uVar18 = 0;
      if (*(long *)(local_218 + -0x18) != 0) {
        (**(code **)(*(long *)param_1[0x11] + 0xa0))((long *)param_1[0x11],plVar24[0x4f],0);
        (**(code **)(*(long *)param_1[0x11] + 400))
                  ((long *)param_1[0x11],local_218,*(undefined8 *)(local_218 + -0x18));
        uVar18 = *(ulong *)(local_218 + -0x18);
      }
      std::string::_M_mutate((string *)&local_218,0,uVar18,0);
      FUN_0101eb04(&local_210);
      FUN_00952f6c(&local_1e0,0);
    }
    lVar12 = FUN_00efd874(param_2,"llvm.used",9,1);
    if ((lVar12 != 0) && (*(long *)(lVar12 + -0x18) != 0)) {
      auVar28 = FUN_0094f5a4();
      puVar17 = auVar28._0_8_;
      if (puVar17 != auVar28._8_8_) {
        do {
          lVar12 = FUN_00f0cf04(*puVar17);
          if (1 < (*(byte *)(lVar12 + 0x20) & 0xf) - 7) {
            local_1c8 = (string *)0x0;
            local_1d0 = (string *)0x0;
            local_1d8 = (string *)0x0;
            local_1c0 = (string *)CONCAT44(local_1c0._4_4_,1);
            local_1e0 = (string *)&PTR_FUN_01396850;
            local_1b8 = (string *)&local_218;
            if ((*(code **)(*plVar24 + 0x90) != (code *)&LAB_0094c934) &&
               ((**(code **)(*plVar24 + 0x90))(plVar24,&local_1e0,lVar12), local_1d8 != local_1c8))
            {
              FUN_0101f120(&local_1e0);
            }
            uVar18 = 0;
            if (*(long *)(local_218 + -0x18) != 0) {
              (**(code **)(*(long *)param_1[0x11] + 0xa0))((long *)param_1[0x11],plVar24[0x4f],0);
              (**(code **)(*(long *)param_1[0x11] + 400))
                        ((long *)param_1[0x11],local_218,*(undefined8 *)(local_218 + -0x18));
              uVar18 = *(ulong *)(local_218 + -0x18);
            }
            std::string::_M_mutate((string *)&local_218,0,uVar18,0);
            FUN_0101eb04(&local_1e0);
          }
          puVar17 = puVar17 + 3;
        } while (auVar28._8_8_ != puVar17);
      }
    }
    if ((undefined8 *)(local_218 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
      plVar10 = (long *)param_1[0xe];
    }
    else {
      FUN_0094ce78(local_218 + -0x18,&local_1e0);
      plVar10 = (long *)param_1[0xe];
    }
  }
  if ((*(byte *)((long)plVar10 + 0x2b1) >> 4 & 1) != 0) {
    if (*(code **)(*(long *)param_1[0x11] + 0x3f8) != (code *)&LAB_0094c904) {
      (**(code **)(*(long *)param_1[0x11] + 0x3f8))();
    }
    local_1d0 = *(string **)(param_2 + 0x10);
    local_1c8 = *(string **)(param_2 + 0x20);
    local_1d8 = *(string **)(param_2 + 0x30);
    local_1e0 = *(string **)(param_2 + 0x40);
    local_1c0 = psVar22;
    local_1b8 = psVar15;
    local_1b0 = psVar1;
    local_1a8 = psVar20;
    while ((((psVar20 != local_1c8 || (psVar1 != local_1d0)) || (psVar15 != local_1d8)) ||
           (((psVar22 != local_1e0 || (psVar20 != local_1a8)) ||
            ((psVar1 != local_1b0 || ((psVar15 != local_1b8 || (psVar22 != local_1c0))))))))) {
      lVar12 = FUN_00952ff8(&local_1e0,0);
      if ((*(long *)(lVar12 + 8) != 0) &&
         (((*(byte *)(lVar12 + 0x21) >> 2 & 7) == 0 && ((*(byte *)(lVar12 + 0x21) & 3) != 1)))) {
        auVar28 = FUN_00f0c9c8();
        if (((auVar28._8_8_ < 5) || (iVar9 = memcmp(auVar28._0_8_,"llvm.",5), iVar9 != 0)) &&
           (*(byte *)(lVar12 + 0x20) >> 6 == 0)) {
          plVar10 = (long *)param_1[0x11];
          pcVar5 = *(code **)(*plVar10 + 0x400);
          uVar14 = FUN_00babe60(param_1[0xe],lVar12);
          if (pcVar5 != (code *)&LAB_0094c908) {
            (*pcVar5)(plVar10,uVar14);
          }
        }
      }
      FUN_00952f6c(&local_1e0,0);
    }
  }
  if (*(code **)(*param_1 + 0xe8) != (code *)&LAB_005b819c) {
    (**(code **)(*param_1 + 0xe8))(param_1,param_2);
  }
  param_1[0x13] = 0;
  FUN_00f96658(param_1[0x11]);
  (**(code **)(*(long *)param_1[0x11] + 0x38))((long *)param_1[0x11]);
  plVar10 = (long *)param_1[0x2d];
  param_1[0x2d] = 0;
  if (plVar10 == (long *)0x0) {
    plVar10 = (long *)param_1[0x2c];
    param_1[0x2c] = 0;
    if (plVar10 != (long *)0x0) goto LAB_00955c38;
LAB_00955adc:
    if (local_110[0] == local_110[1]) goto LAB_00955af0;
  }
  else {
    (**(code **)(*plVar10 + 8))();
    plVar10 = (long *)param_1[0x2c];
    param_1[0x2c] = 0;
    if (plVar10 == (long *)0x0) goto LAB_00955adc;
LAB_00955c38:
    (**(code **)(*plVar10 + 8))();
    if (local_110[0] == local_110[1]) goto LAB_00955af0;
  }
  free(local_110[1]);
LAB_00955af0:
  if (local_1a0 != (string *)&local_190) {
    free(local_1a0);
  }
  return 0;
}

