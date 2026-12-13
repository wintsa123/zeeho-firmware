// 功能：功能未能确认；通过 *param_1 + 0x650 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0063fc68
// address: 0x63fc68
// body: available
// range: 0x63fc68-0x6405bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0063fc68(long *param_1,long param_2,ulong param_3,long param_4)

{
  short sVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  undefined4 uVar9;
  long extraout_x1;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined1 *puVar13;
  ulong uVar14;
  ulong uVar15;
  char *pcVar16;
  long *plVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  long local_1a0;
  undefined1 auStack_108 [8];
  char local_100 [8];
  undefined8 local_f8;
  char local_f0;
  undefined7 uStack_ef;
  undefined8 local_e8;
  long local_e0;
  undefined4 local_d8;
  long local_d0;
  undefined4 local_c8;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  undefined1 local_90;
  undefined7 uStack_8f;
  undefined8 local_88;
  undefined1 local_80 [8];
  undefined8 local_78;
  long local_70;
  long *local_68;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  lVar12 = (param_3 & 0xffffffff) * 0x10;
  local_e0 = *(long *)(param_2 + 0x40);
  uVar15 = param_3 & 0xffffffff;
  local_f0 = *(char *)(*(long *)(param_2 + 0x28) + lVar12);
  lVar8 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10;
  local_e8 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar12 + 8);
  lVar12 = *(long *)(**(long **)(param_2 + 0x20) + 0x28);
  cVar3 = *(char *)(lVar12 + lVar8);
  local_f8 = *(undefined8 *)(lVar12 + lVar8 + 8);
  local_100[0] = cVar3;
  if (local_e0 != 0) {
    FUN_00ef4498(&local_e0,local_e0,2);
  }
  cVar4 = local_f0;
  local_d8 = *(undefined4 *)(param_2 + 0x3c);
  if (local_f0 == '\0') {
    cVar2 = FUN_00b44b3c(&local_f0);
    if (cVar2 == '\0') {
      uVar5 = FUN_00b44b5c(&local_f0);
    }
    else {
      uVar5 = FUN_00b44b5c(&local_f0);
      if (0x20 < uVar5) goto LAB_0063fd38;
    }
joined_r0x0063fea8:
    if (cVar3 == '\0') {
      uVar7 = FUN_00b44b5c();
    }
    else {
      uVar7 = FUN_005c814c(local_100);
    }
    uVar14 = param_3;
    if (uVar5 != uVar7) {
      if (uVar5 == 0x10) {
        cVar2 = '\x04';
LAB_0063ffe8:
        local_1a0 = 0;
      }
      else {
        if (0x10 < uVar5) {
          if (uVar5 == 0x40) {
            cVar2 = '\x06';
          }
          else if (uVar5 == 0x80) {
            cVar2 = '\a';
          }
          else {
            if (uVar5 != 0x20) goto LAB_0063fe60;
            cVar2 = '\x05';
          }
          goto LAB_0063ffe8;
        }
        if (uVar5 == 1) {
          cVar2 = '\x02';
          goto LAB_0063ffe8;
        }
        cVar2 = '\x03';
        if (uVar5 == 8) goto LAB_0063ffe8;
LAB_0063fe60:
        cVar2 = FUN_00b44aa4(*(undefined8 *)(param_4 + 0x30));
        local_1a0 = extraout_x1;
        cVar4 = local_f0;
      }
      if (cVar4 == '\0') {
        uVar5 = FUN_00b44b5c();
      }
      else {
        uVar5 = FUN_005c814c(&local_f0);
      }
      if (cVar3 == '\0') {
        uVar7 = FUN_00b44b5c();
      }
      else {
        uVar7 = FUN_005c814c(local_100);
      }
      plVar17 = *(long **)(param_2 + 0x20);
      if (uVar7 < uVar5) {
        auVar18 = FUN_007df47c(param_4,0x9d,&local_e0,cVar2,local_1a0,*plVar17,plVar17[1],0);
        lVar12 = auVar18._0_8_;
        uVar15 = auVar18._8_8_ & 0xffffffff;
        plVar17 = *(long **)(param_2 + 0x20);
      }
      else {
        lVar12 = *plVar17;
        if ((**(char **)(lVar12 + 0x28) == cVar2) &&
           ((cVar2 != '\0' || (local_1a0 == *(long *)(*(char **)(lVar12 + 0x28) + 8))))) {
          uVar15 = (ulong)*(uint *)(plVar17 + 1);
        }
        else {
          auVar18 = FUN_007df47c(param_4,0x118,&local_e0,cVar2,local_1a0,*plVar17,plVar17[1],0);
          lVar12 = auVar18._0_8_;
          uVar15 = auVar18._8_8_ & 0xffffffff;
          plVar17 = *(long **)(param_2 + 0x20);
        }
      }
      auVar18 = FUN_007e15d4(param_4,0x94,&local_e0,CONCAT71(uStack_ef,local_f0),local_e8,lVar12,
                             uVar15,plVar17 + 5,plVar17[5],plVar17[6],plVar17[10],plVar17[0xb],0);
      param_2 = auVar18._0_8_;
      uVar15 = auVar18._8_8_ & 0xffffffff;
      uVar14 = param_3 & 0xffffffff00000000;
      if (*(short *)(param_2 + 0x18) != 0x94) {
        uVar15 = param_3 & 0xffffffff00000000 | auVar18._8_8_ & 0xffffffff;
        goto LAB_0063fdbc;
      }
      cVar4 = local_f0;
    }
  }
  else {
    if (0x68 < (byte)(local_f0 - 0xeU)) {
      uVar5 = FUN_005c814c(&local_f0);
      goto joined_r0x0063fea8;
    }
    uVar5 = FUN_005c814c(&local_f0);
    if (uVar5 < 0x21) goto joined_r0x0063fea8;
LAB_0063fd38:
    auVar18 = (**(code **)(*param_1 + 0x650))(param_1,param_2,param_3,param_4);
    param_2 = auVar18._0_8_;
    uVar15 = auVar18._8_8_ & 0xffffffff;
    uVar14 = param_3 & 0xffffffff00000000;
    cVar4 = local_f0;
  }
  if (cVar4 == '\0') {
    cVar3 = FUN_00b44b3c(&local_f0);
  }
  else {
    cVar3 = (byte)(cVar4 - 0xeU) < 0x69;
  }
  if (cVar3 == '\0') {
    pcVar16 = *(char **)(param_2 + 0x28);
    plVar17 = *(long **)(param_2 + 0x20);
    if ((0x68 < (byte)(*pcVar16 - 0xeU)) && (*(short *)(*plVar17 + 0x18) == 0x97)) {
      sVar1 = *(short *)(plVar17[5] + 0x18);
      if ((sVar1 == 10) || (sVar1 == 0x21)) {
        sVar1 = *(short *)(plVar17[10] + 0x18);
        if ((sVar1 == 10) || (sVar1 == 0x21)) {
          lVar12 = *(long *)(plVar17[5] + 0x50);
          if (*(uint *)(lVar12 + 0x20) < 0x41) {
            uVar10 = (ulong)(0x40 - *(uint *)(lVar12 + 0x20));
            lVar12 = (*(long *)(lVar12 + 0x18) << (uVar10 & 0x3f)) >> (uVar10 & 0x3f);
          }
          else {
            lVar12 = **(long **)(lVar12 + 0x18);
          }
          if (lVar12 == -1) {
            lVar12 = *(long *)(plVar17[10] + 0x50);
            if (*(uint *)(lVar12 + 0x20) < 0x41) {
              uVar10 = (ulong)(0x40 - *(uint *)(lVar12 + 0x20));
              lVar12 = (*(long *)(lVar12 + 0x18) << (uVar10 & 0x3f)) >> (uVar10 & 0x3f);
            }
            else {
              lVar12 = **(long **)(lVar12 + 0x18);
            }
            if (lVar12 == 0) {
              local_30._0_8_ = *(long *)(param_2 + 0x40);
              if (local_30._0_8_ != 0) {
                FUN_00ef4498(local_30,local_30._0_8_,2);
                pcVar16 = *(char **)(param_2 + 0x28);
              }
              local_30._8_4_ = *(undefined4 *)(param_2 + 0x3c);
              auVar18 = FUN_007df47c(param_4,0x12d,local_30,*pcVar16,0,*plVar17,plVar17[1],0);
              param_2 = auVar18._0_8_;
              uVar14 = uVar14 & 0xffffffff00000000;
              uVar15 = auVar18._8_8_ & 0xffffffff;
              if (local_30._0_8_ != 0) {
                FUN_00ef1b74(local_30,local_30._0_8_);
              }
              goto LAB_0063fdb8;
            }
          }
        }
      }
    }
    if (cVar4 == '\0') {
      iVar6 = FUN_00b44b5c(&local_f0);
    }
    else {
      iVar6 = FUN_005c814c(&local_f0);
    }
    if (iVar6 == 0x40) {
      local_d0 = *(long *)(param_2 + 0x40);
      if (local_d0 != 0) {
        FUN_00ef4498(&local_d0,local_d0,2);
        pcVar16 = *(char **)(param_2 + 0x28);
      }
      local_c8 = *(undefined4 *)(param_2 + 0x3c);
      local_a0 = plVar17[10];
      lStack_98 = plVar17[0xb];
      local_c0 = *plVar17;
      lStack_b8 = plVar17[1];
      local_b0 = plVar17[5];
      lStack_a8 = plVar17[6];
      local_30._8_8_ = *(undefined8 *)(pcVar16 + 8);
      local_30[0] = *pcVar16;
      cVar3 = FUN_0062f22c(local_30);
      local_30._8_8_ =
           *(undefined8 *)(*(long *)(*plVar17 + 0x28) + (ulong)*(uint *)(plVar17 + 1) * 0x10 + 8);
      local_30[0] = *(undefined1 *)
                     (*(long *)(*plVar17 + 0x28) + (ulong)*(uint *)(plVar17 + 1) * 0x10);
      cVar4 = FUN_0062f22c(local_30);
      local_90 = 9;
      if (cVar3 == '\0') {
        local_90 = 5;
      }
      local_80[0] = 9;
      if (cVar4 == '\0') {
        local_80[0] = 5;
      }
      local_88 = 0;
      local_78 = 0;
      local_70 = param_4;
      local_68 = &local_d0;
      auVar18 = FUN_0063fb20(&local_70,&local_c0,local_80);
      auVar19 = FUN_0063fb20(&local_70,&local_b0,&local_90);
      local_40 = FUN_0063fb20(&local_70,&local_a0,&local_90);
      local_60 = auVar18;
      local_50 = auVar19;
      auVar19 = FUN_007e1d48(param_4,0x94,&local_d0,CONCAT71(uStack_8f,local_90),local_88,local_60,3
                             ,0);
      cVar3 = FUN_0063fba4(auStack_108,local_b0,lStack_a8);
      if (cVar3 == '\0') {
LAB_006404d8:
        auVar20 = FUN_0062e3cc(param_4,&local_d0,&local_90,&local_b0);
        local_10 = FUN_0062e3cc(param_4,&local_d0,&local_90,&local_a0);
        local_20 = auVar20;
        local_30 = auVar18;
        auVar18 = FUN_007e1d48(param_4,0x94,&local_d0,CONCAT71(uStack_8f,local_90),local_88,local_30
                               ,3,0);
      }
      else {
        cVar3 = FUN_0063fba4(auStack_108,local_a0,lStack_98);
        if (cVar3 == '\0') goto LAB_006404d8;
        auVar18 = FUN_007e2ee4(param_4,0,&local_d0,5,0,0,0);
      }
      auVar20 = FUN_007d7788(param_4,0x31,&local_d0,**(undefined1 **)(param_2 + 0x28),
                             *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
      pcVar16 = *(char **)(auVar19._0_8_ + 0x28);
      cVar3 = *pcVar16;
      uVar11 = *(undefined8 *)(pcVar16 + 8);
      local_30[0] = cVar3;
      local_30._8_8_ = uVar11;
      if (cVar3 == '\0') {
        uVar5 = FUN_00b44b5c(local_30);
      }
      else {
        uVar5 = FUN_005c814c(local_30);
      }
      if (uVar5 < 0x21) {
        uVar9 = 1;
      }
      else {
        uVar9 = 2;
      }
      auVar21 = FUN_007e2ee4(param_4,uVar9,&local_d0,5,0,1,0);
      puVar13 = *(undefined1 **)(auVar20._0_8_ + 0x28);
      uVar15 = auVar21._8_8_ & 0xffffffff;
      auVar19 = FUN_007e15d4(param_4,0x117,&local_d0,*puVar13,*(undefined8 *)(puVar13 + 8),
                             auVar20._0_8_,uVar14 & 0xffffffff00000000 | auVar20._8_8_ & 0xffffffff,
                             uVar15,auVar19,auVar21._0_8_,uVar15,0);
      pcVar16 = *(char **)(auVar18._0_8_ + 0x28);
      cVar3 = *pcVar16;
      local_30._8_8_ = *(undefined8 *)(pcVar16 + 8);
      local_30[0] = cVar3;
      if (cVar3 == '\0') {
        uVar5 = FUN_00b44b5c(local_30);
      }
      else {
        uVar5 = FUN_005c814c(local_30);
      }
      if (uVar5 < 0x21) {
        uVar9 = 3;
      }
      else {
        uVar9 = 5;
      }
      uVar14 = uVar14 & 0xffffffff00000000 | auVar19._8_8_ & 0xffffffff;
      auVar20 = FUN_007e2ee4(param_4,uVar9,&local_d0,5,0,1,0);
      puVar13 = *(undefined1 **)(auVar19._0_8_ + 0x28);
      uVar15 = auVar20._8_8_ & 0xffffffff;
      auVar18 = FUN_007e15d4(param_4,0x117,&local_d0,*puVar13,*(undefined8 *)(puVar13 + 8),
                             auVar19._0_8_,uVar14,uVar15,auVar18._0_8_,auVar18._8_8_ & 0xffffffff,
                             auVar20._0_8_,uVar15,0);
      param_2 = auVar18._0_8_;
      uVar15 = auVar18._8_8_ & 0xffffffff;
      if (local_d0 != 0) {
        FUN_00ef1b74(&local_d0);
      }
    }
  }
LAB_0063fdb8:
  uVar15 = uVar14 & 0xffffffff00000000 | uVar15;
LAB_0063fdbc:
  if (local_e0 != 0) {
    FUN_00ef1b74(&local_e0);
  }
  auVar18._8_8_ = uVar15;
  auVar18._0_8_ = param_2;
  return auVar18;
}

