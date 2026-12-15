// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_007e0ba8
// address: 0x7e0ba8
// body: available
// range: 0x7e0ba8-0x7e15d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_007e0ba8(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,long *param_6,long param_7,undefined2 param_8)

{
  long *plVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  short sVar8;
  uint uVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  ulong uVar15;
  long *plVar16;
  ulong unaff_x28;
  undefined1 auVar17 [16];
  undefined1 auVar18 [12];
  ushort local_1a0;
  uint local_18c;
  long local_160;
  uint local_140;
  undefined8 local_110;
  undefined8 uStack_108;
  uint local_fc;
  uint *local_f8;
  undefined1 local_f0 [16];
  long local_e0;
  ulong local_d8;
  long local_d0;
  ulong local_c8;
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined1 *local_a0;
  ulong local_98;
  undefined1 auStack_90 [64];
  long *local_50;
  undefined8 local_48;
  long local_40 [8];
  
  uVar9 = (uint)param_2;
  if (0x112 < uVar9) {
    return 0;
  }
  local_110 = param_4;
  uStack_108 = param_5;
  cVar3 = FUN_007c8b44(param_1,param_2,param_6,param_7);
  if (cVar3 != '\0') {
    uVar7 = FUN_007d7930(param_1,local_110,uStack_108);
    return uVar7;
  }
  if ((char)local_110 == '\0') {
    cVar3 = FUN_00b44b3c(&local_110);
  }
  else {
    cVar3 = (byte)((char)local_110 - 0xeU) < 0x69;
  }
  if (cVar3 == '\0') {
    return 0;
  }
  lVar13 = param_7 * 0x10 >> 6;
  uVar5 = FUN_0062f3e0(&local_110);
  plVar1 = param_6 + param_7 * 2;
  lVar12 = param_7 * 0x10 >> 4;
  plVar11 = param_6;
  plVar16 = param_6;
  local_fc = uVar5;
  if (lVar13 < 1) {
    if (lVar12 == 2) goto LAB_007e0fdc;
    if (lVar12 == 3) goto LAB_007e0fc8;
    if (lVar12 == 1) goto LAB_007e0ff0;
    local_f8 = &local_fc;
  }
  else {
    do {
      sVar8 = *(short *)(*plVar16 + 0x18);
      if (sVar8 == 0x74) {
        cVar3 = FUN_007d24ac();
        if (cVar3 != '\0') goto LAB_007e0ccc;
LAB_007e0ca0:
        plVar14 = plVar16;
LAB_007e0ca4:
        if (plVar1 != plVar14) {
          return 0;
        }
        goto LAB_007e0d6c;
      }
      if ((sVar8 != 0x31) && (sVar8 != 7)) goto LAB_007e0ca0;
LAB_007e0ccc:
      plVar14 = plVar16 + 2;
      sVar8 = *(short *)(plVar16[2] + 0x18);
      if (sVar8 != 0x74) {
        if ((sVar8 == 0x31) || (sVar8 == 7)) {
          sVar8 = *(short *)(plVar16[4] + 0x18);
          if (sVar8 != 0x74) goto LAB_007e0d04;
LAB_007e0f10:
          plVar14 = plVar16 + 4;
          cVar3 = FUN_007d24ac();
          if (cVar3 != '\0') {
            sVar8 = *(short *)(plVar16[6] + 0x18);
            goto joined_r0x007e0f2c;
          }
        }
        goto LAB_007e0ca4;
      }
      cVar3 = FUN_007d24ac();
      if (cVar3 == '\0') goto LAB_007e0ca4;
      sVar8 = *(short *)(plVar16[4] + 0x18);
      if (sVar8 == 0x74) goto LAB_007e0f10;
LAB_007e0d04:
      plVar14 = plVar16 + 4;
      if ((sVar8 != 0x31) && (sVar8 != 7)) goto LAB_007e0ca4;
      sVar8 = *(short *)(plVar16[6] + 0x18);
joined_r0x007e0f2c:
      if (sVar8 == 0x74) {
        plVar14 = plVar16 + 6;
        cVar3 = FUN_007d24ac();
        if (cVar3 == '\0') goto LAB_007e0ca4;
      }
      else {
        plVar14 = plVar16 + 6;
        if ((sVar8 != 0x31) && (sVar8 != 7)) goto LAB_007e0ca4;
      }
      plVar16 = plVar16 + 8;
    } while (plVar16 != param_6 + lVar13 * 8);
    lVar12 = (long)plVar1 - (long)plVar16 >> 4;
    if (lVar12 == 2) {
LAB_007e0fdc:
      cVar3 = FUN_007c3878(plVar16);
      if (cVar3 == '\0') {
LAB_007e14cc:
        if (plVar1 != plVar16) {
          return 0;
        }
      }
      else {
        plVar16 = plVar16 + 2;
LAB_007e0ff0:
        cVar3 = FUN_007c3878(plVar16);
        if (cVar3 == '\0') goto LAB_007e14cc;
      }
      local_f8 = &local_fc;
      if (lVar13 < 1) {
        goto LAB_007e1014;
      }
    }
    else {
      if (lVar12 == 3) {
LAB_007e0fc8:
        cVar3 = FUN_007c3878(plVar16);
        if (cVar3 != '\0') {
          plVar16 = plVar16 + 2;
          goto LAB_007e0fdc;
        }
        goto LAB_007e14cc;
      }
      if (lVar12 == 1) goto LAB_007e0ff0;
    }
LAB_007e0d6c:
    local_f8 = &local_fc;
    do {
      cVar3 = *(char *)(*(long *)(*plVar11 + 0x28) + (ulong)*(uint *)(plVar11 + 1) * 0x10);
      uVar15 = *(ulong *)(*(long *)(*plVar11 + 0x28) + (ulong)*(uint *)(plVar11 + 1) * 0x10 + 8);
      local_a0 = (undefined1 *)CONCAT71(local_a0._1_7_,cVar3);
      local_98 = uVar15;
      if (cVar3 == '\0') {
        cVar3 = FUN_00b44b3c(&local_a0);
        if (cVar3 != '\0') {
          local_50 = (long *)((ulong)local_50 & 0xffffffffffffff00);
          local_48 = uVar15;
          uVar6 = FUN_00b44b50(&local_50);
          goto LAB_007e0d9c;
        }
      }
      else if ((byte)(cVar3 - 0xeU) < 0x69) {
        local_50 = (long *)CONCAT71(local_50._1_7_,cVar3);
        local_48 = uVar15;
        uVar6 = FUN_005c80c4(&local_50);
LAB_007e0d9c:
        if (uVar5 != uVar6) goto LAB_007e1558;
      }
      cVar3 = *(char *)(*(long *)(plVar11[2] + 0x28) + (ulong)*(uint *)(plVar11 + 3) * 0x10);
      uVar15 = *(ulong *)(*(long *)(plVar11[2] + 0x28) + (ulong)*(uint *)(plVar11 + 3) * 0x10 + 8);
      local_a0 = (undefined1 *)CONCAT71(local_a0._1_7_,cVar3);
      local_98 = uVar15;
      if (cVar3 == '\0') {
        cVar3 = FUN_00b44b3c(&local_a0);
        if (cVar3 != '\0') {
          local_50 = (long *)((ulong)local_50 & 0xffffffffffffff00);
          local_48 = uVar15;
          uVar6 = FUN_00b44b50(&local_50);
          goto LAB_007e0dec;
        }
      }
      else if ((byte)(cVar3 - 0xeU) < 0x69) {
        local_50 = (long *)CONCAT71(local_50._1_7_,cVar3);
        local_48 = uVar15;
        uVar6 = FUN_005c80c4(&local_50);
LAB_007e0dec:
        if (uVar5 != uVar6) {
          plVar11 = plVar11 + 2;
          goto LAB_007e1558;
        }
      }
      cVar3 = *(char *)(*(long *)(plVar11[4] + 0x28) + (ulong)*(uint *)(plVar11 + 5) * 0x10);
      uVar15 = *(ulong *)(*(long *)(plVar11[4] + 0x28) + (ulong)*(uint *)(plVar11 + 5) * 0x10 + 8);
      local_a0 = (undefined1 *)CONCAT71(local_a0._1_7_,cVar3);
      local_98 = uVar15;
      if (cVar3 == '\0') {
        cVar3 = FUN_00b44b3c(&local_a0);
        if (cVar3 != '\0') {
          local_50 = (long *)((ulong)local_50 & 0xffffffffffffff00);
          local_48 = uVar15;
          uVar6 = FUN_00b44b50(&local_50);
          goto LAB_007e0e3c;
        }
      }
      else if ((byte)(cVar3 - 0xeU) < 0x69) {
        local_50 = (long *)CONCAT71(local_50._1_7_,cVar3);
        local_48 = uVar15;
        uVar6 = FUN_005c80c4(&local_50);
LAB_007e0e3c:
        if (uVar5 != uVar6) {
          plVar11 = plVar11 + 4;
          goto LAB_007e1558;
        }
      }
      cVar3 = *(char *)(*(long *)(plVar11[6] + 0x28) + (ulong)*(uint *)(plVar11 + 7) * 0x10);
      uVar15 = *(ulong *)(*(long *)(plVar11[6] + 0x28) + (ulong)*(uint *)(plVar11 + 7) * 0x10 + 8);
      local_a0 = (undefined1 *)CONCAT71(local_a0._1_7_,cVar3);
      local_98 = uVar15;
      if (cVar3 == '\0') {
        cVar3 = FUN_00b44b3c(&local_a0);
        if (cVar3 != '\0') {
          local_50 = (long *)((ulong)local_50 & 0xffffffffffffff00);
          local_48 = uVar15;
          uVar6 = FUN_00b44b50(&local_50);
          goto LAB_007e0e8c;
        }
      }
      else if ((byte)(cVar3 - 0xeU) < 0x69) {
        local_50 = (long *)CONCAT71(local_50._1_7_,cVar3);
        local_48 = uVar15;
        uVar6 = FUN_005c80c4(&local_50);
LAB_007e0e8c:
        if (uVar5 != uVar6) {
          plVar11 = plVar11 + 6;
          goto LAB_007e1558;
        }
      }
      lVar13 = lVar13 + -1;
      plVar11 = plVar11 + 8;
    } while (0 < lVar13);
  }
LAB_007e1014:
  lVar12 = (long)plVar1 - (long)plVar11 >> 4;
  if (lVar12 == 2) {
LAB_007e1580:
    cVar3 = FUN_007c4f0c(&local_f8,plVar11);
    if (cVar3 != '\0') {
      plVar11 = plVar11 + 2;
LAB_007e1598:
      cVar3 = FUN_007c4f0c(&local_f8,plVar11);
      if (cVar3 != '\0') goto LAB_007e103c;
    }
  }
  else {
    if (lVar12 != 3) {
      if (lVar12 != 1) goto LAB_007e103c;
      goto LAB_007e1598;
    }
    cVar3 = FUN_007c4f0c(&local_f8,plVar11);
    if (cVar3 != '\0') {
      plVar11 = plVar11 + 2;
      goto LAB_007e1580;
    }
  }
LAB_007e1558:
  if (plVar1 != plVar11) {
    return 0;
  }
LAB_007e103c:
  if (uVar9 == 0x97) {
    local_160 = 0;
    bVar2 = 2;
  }
  else {
    auVar17 = FUN_0062f260(&local_110);
    local_160 = auVar17._8_8_;
    unaff_x28 = auVar17._0_8_;
    bVar2 = auVar17[0];
  }
  local_f0 = FUN_0062f260(&local_110);
  uVar10 = local_f0._8_8_;
  uVar7 = local_f0._0_8_;
  if (*(char *)(param_1 + 0x27a) != '\0') {
    cVar3 = FUN_007c5468(local_f0);
    if (cVar3 != '\0') {
      FUN_00b2b05c(&local_50,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x30),uVar7,
                   uVar10);
      local_f0[0] = (undefined1)local_48;
      local_f0._8_8_ = local_40[0];
      auVar17 = FUN_0062f260(&local_110);
      cVar3 = FUN_007c5680(local_f0,auVar17._0_8_,auVar17._8_8_);
      if (cVar3 != '\0') {
        return 0;
      }
    }
  }
  local_a0 = auStack_90;
  local_98 = 0x400000000;
  if (local_fc == 0) {
    uVar15 = 0;
  }
  else {
    local_18c = 0;
    do {
      local_48 = 0x400000000;
      local_50 = local_40;
      if (param_6 == plVar1) {
        uVar15 = 0;
      }
      else {
        plVar16 = param_6;
        do {
          while( true ) {
            local_e0 = *plVar16;
            local_d8 = plVar16[1];
            lVar12 = (local_d8 & 0xffffffff) * 0x10;
            local_c0._8_8_ = *(undefined8 *)(*(long *)(local_e0 + 0x28) + lVar12 + 8);
            local_c0[0] = *(undefined1 *)(*(long *)(local_e0 + 0x28) + lVar12);
            auVar17 = FUN_0062f260(local_c0);
            lVar12 = auVar17._8_8_;
            if (*(short *)(local_e0 + 0x18) != 0x74) break;
            plVar11 = (long *)(*(long *)(local_e0 + 0x20) + (ulong)local_18c * 0x28);
            local_d0 = *plVar11;
            local_c8 = plVar11[1];
            lVar13 = (local_c8 & 0xffffffff) * 0x10;
            cVar3 = *(char *)(*(long *)(local_d0 + 0x28) + lVar13);
            lVar13 = *(long *)(*(long *)(local_d0 + 0x28) + lVar13 + 8);
            local_c0[0] = cVar3;
            local_c0._8_8_ = lVar13;
            if (cVar3 == '\0') {
              cVar4 = FUN_00b44b00(local_c0);
            }
            else {
              cVar4 = (byte)(cVar3 - 0xeU) < 0x4c || (byte)(cVar3 - 2U) < 6;
            }
            if (cVar4 == '\0') {
LAB_007e1414:
              uVar15 = local_48 & 0xffffffff;
              if (local_48._4_4_ <= (uint)local_48) {
LAB_007e1428:
                FUN_00ffe354(&local_50,local_40,0,0x10);
                uVar15 = local_48 & 0xffffffff;
              }
            }
            else {
              cVar4 = auVar17[0];
              local_b0 = auVar17;
              if (cVar3 == cVar4) {
                if ((cVar3 == '\0') && (lVar13 != lVar12)) goto LAB_007e1244;
                goto LAB_007e1414;
              }
              if (cVar3 == '\0') {
LAB_007e1244:
                uVar5 = FUN_00b44b5c(local_c0);
                if (cVar4 == '\0') goto LAB_007e1258;
LAB_007e1480:
                uVar6 = FUN_005c814c(local_b0);
              }
              else {
                uVar5 = FUN_005c814c(local_c0);
                if (cVar4 != '\0') goto LAB_007e1480;
LAB_007e1258:
                uVar6 = FUN_00b44b5c();
              }
              if (uVar5 <= uVar6) goto LAB_007e1414;
              local_1a0 = local_1a0 & 0xf000;
              auVar18 = FUN_007df47c(param_1,0x9f,param_3,auVar17._0_8_,lVar12,local_d0,local_c8,
                                     local_1a0);
              local_d0 = auVar18._0_8_;
              local_c8 = CONCAT44(local_c8._4_4_,auVar18._8_4_);
              uVar15 = local_48 & 0xffffffff;
              if (local_48._4_4_ <= (uint)local_48) goto LAB_007e1428;
            }
            plVar16 = plVar16 + 2;
            local_50[uVar15 * 2] = local_d0;
            (local_50 + uVar15 * 2)[1] = local_c8;
            local_48 = CONCAT44(local_48._4_4_,(uint)local_48 + 1);
            if (plVar1 == plVar16) goto LAB_007e12e0;
          }
          if (*(short *)(local_e0 + 0x18) == 0x31) {
            local_c0 = FUN_007d7930(param_1,auVar17._0_8_,lVar12);
            FUN_00623230(&local_50,local_c0);
          }
          else {
            FUN_00623230(&local_50,&local_e0);
          }
          plVar16 = plVar16 + 2;
        } while (plVar1 != plVar16);
LAB_007e12e0:
        uVar15 = local_48 & 0xffffffff;
      }
      unaff_x28 = unaff_x28 & 0xffffffffffffff00 | (ulong)bVar2;
      auVar17 = FUN_007e1d48(param_1,uVar9,param_3,unaff_x28,local_160,local_50,uVar15,param_8);
      uVar7 = local_f0._0_8_;
      if ((local_f0[0] != bVar2) || ((bVar2 == 0 && (local_160 != local_f0._8_8_)))) {
        uVar5 = local_140 & 0xfffff000;
        local_140 = CONCAT22(local_140._2_2_,(short)uVar5);
        local_c0 = auVar17;
        auVar18 = FUN_007df47c(param_1,0x9c,param_3,uVar7,local_f0._8_8_,auVar17._0_8_,auVar17._8_8_
                               ,uVar5);
        local_c0._8_4_ = auVar18._8_4_;
        auVar17._8_8_ = local_c0._8_8_;
        auVar17._0_8_ = auVar18._0_8_;
      }
      local_c0._0_8_ = auVar17._0_8_;
      local_c0 = auVar17;
      if ((1 < ((int)*(short *)(local_c0._0_8_ + 0x18) - 10U & 0xffff)) &&
         (*(short *)(local_c0._0_8_ + 0x18) != 0x31)) {
        uVar7 = 0;
        if (local_50 != local_40) {
          free(local_50);
        }
        goto LAB_007e13e4;
      }
      FUN_00623230(&local_a0,local_c0);
      if (local_50 != local_40) {
        free(local_50);
      }
      local_18c = local_18c + 1;
    } while (local_fc != local_18c);
    uVar15 = local_98 & 0xffffffff;
  }
  uVar7 = FUN_007e204c(param_1,local_110,uStack_108,param_3,local_a0,uVar15);
LAB_007e13e4:
  if (local_a0 == auStack_90) {
    return uVar7;
  }
  free(local_a0);
  return uVar7;
}

