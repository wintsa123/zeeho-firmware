// 功能：功能未能确认；可见将 1 写入 param_3 偏移 0x41 处的操作。
// rea decompile_all
// name: FUN_00dcd960
// address: 0xdcd960
// body: available
// range: 0xdcd960-0xdce10f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00dcd960(long *param_1,long param_2,long param_3)

{
  uint *puVar1;
  long *plVar2;
  char cVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined4 uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  uint *puVar13;
  long *plVar14;
  long lVar15;
  ulong local_220;
  long *local_1f0;
  undefined8 local_1e8;
  long local_1e0;
  char local_1d8;
  undefined1 local_1d7;
  char local_1d6;
  uint local_1d0;
  undefined4 uStack_1cc;
  char local_1c8;
  uint *local_1c0;
  uint local_1b8;
  uint local_1b4;
  uint local_1b0 [8];
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  long local_168;
  long local_160;
  undefined1 local_154;
  undefined1 *local_150;
  uint local_148;
  undefined4 local_144;
  undefined1 auStack_140 [64];
  long *local_100;
  uint local_f8;
  undefined4 local_f4;
  long local_f0 [8];
  undefined1 *local_b0;
  uint local_a8;
  undefined4 local_a4;
  undefined1 auStack_a0 [64];
  long local_60;
  long local_58;
  long *local_50;
  long local_48;
  long lStack_40;
  long local_38;
  
  param_1[3] = param_3;
  if (*(char *)(param_2 + 0x10) == '\x15') {
    param_2 = *(long *)(param_2 + -0x18);
  }
  local_170 = *(undefined8 *)(param_3 + 0x28);
  local_190 = *(undefined8 *)(param_3 + 8);
  uStack_188 = *(undefined8 *)(param_3 + 0x10);
  local_180 = *(undefined8 *)(param_3 + 0x18);
  uStack_178 = *(undefined8 *)(param_3 + 0x20);
  local_154 = 0;
  local_168 = param_2;
  local_160 = param_2;
  FUN_00dc80c0(&local_1e0,param_1);
  lVar10 = local_160;
  if (local_1d8 != '\0') {
    if (local_1d6 != '\0') {
      if (*(char *)(param_3 + 0x41) == '\0') {
        *(undefined1 *)(param_3 + 0x40) = local_1d7;
        *(undefined1 *)(param_3 + 0x41) = 1;
        return local_1e0;
      }
      *(undefined1 *)(param_3 + 0x40) = local_1d7;
      return local_1e0;
    }
    if (*(char *)(param_3 + 0x41) == '\0') {
      return local_1e0;
    }
    *(undefined1 *)(param_3 + 0x41) = 0;
    return local_1e0;
  }
  uVar8 = *(uint *)(param_1 + 5);
  if (*(uint *)((long)param_1 + 0x2c) <= uVar8) {
    FUN_00dc7a28(param_1 + 4);
    uVar8 = *(uint *)(param_1 + 5);
  }
  uVar4 = (ulong)uVar8;
  puVar5 = (undefined8 *)(param_1[4] + uVar4 * 0x40);
  if (puVar5 != (undefined8 *)0x0) {
    uVar12 = *(undefined8 *)(param_3 + 0x10);
    *puVar5 = *(undefined8 *)(param_3 + 8);
    puVar5[1] = uVar12;
    uVar12 = *(undefined8 *)(param_3 + 0x20);
    puVar5[2] = *(undefined8 *)(param_3 + 0x18);
    puVar5[3] = uVar12;
    puVar5[4] = *(undefined8 *)(param_3 + 0x28);
    puVar5[5] = param_2;
    puVar5[6] = lVar10;
    *(undefined1 *)((long)puVar5 + 0x3c) = 0;
    uVar4 = (ulong)*(uint *)(param_1 + 5);
  }
  *(int *)(param_1 + 5) = (int)(uVar4 + 1);
  local_220 = uVar4 + 1 & 0xffffffff;
  local_150 = auStack_140;
  local_144 = 0x10;
  local_100 = local_f0;
  local_148 = 0;
  plVar2 = param_1 + 0x106;
  local_1b8 = 0;
  local_1b4 = 8;
  local_f8 = 0;
  local_f4 = 4;
  local_1c0 = local_1b0;
  FUN_00dc86ac(param_1,lVar10,&local_150,0);
  local_1f0 = param_1;
  do {
    lVar11 = *(long *)(*param_1 + 0x60);
    puVar5 = (undefined8 *)FUN_00eb6090(param_1[2],*(undefined8 *)(lVar10 + 0x40));
    do {
      puVar5 = (undefined8 *)puVar5[1];
      if (puVar5 == (undefined8 *)0x0) goto LAB_00dcdb44;
      lVar10 = *param_1;
      local_1e8 = *puVar5;
      cVar3 = FUN_00dc9fb0(lVar10 + 0x48,&local_1e8,&local_60);
    } while (((cVar3 == '\0') ||
             (local_60 == *(long *)(lVar10 + 0x48) + (ulong)*(uint *)(lVar10 + 0x58) * 0x10)) ||
            (*(long **)(local_60 + 8) == (long *)0x0));
    lVar11 = **(long **)(local_60 + 8);
    if (lVar11 == 0) {
      lVar11 = 0;
    }
    else {
      lVar11 = lVar11 + -0x30;
    }
LAB_00dcdb44:
    if (local_148 != 0) {
LAB_00dcdb4c:
      uVar4 = (ulong)local_148;
      local_148 = local_148 - 1;
      uVar8 = *(uint *)(local_150 + uVar4 * 4 + -4);
      plVar14 = (long *)(param_1[4] + (ulong)uVar8 * 0x40);
      local_60 = plVar14[6];
      local_58 = *plVar14;
      local_50 = (long *)plVar14[1];
      local_48 = plVar14[2];
      lStack_40 = plVar14[3];
      local_38 = plVar14[4];
      local_1d0 = uVar8;
      cVar3 = FUN_00dca948(plVar2,&local_60,&local_b0);
      if (cVar3 == '\0') {
        lVar10 = 0;
        plVar6 = (long *)FUN_00dcbb44(plVar2,&local_60,&local_60,local_b0);
        *plVar6 = local_60;
        plVar6[1] = local_58;
        plVar6[2] = (long)local_50;
        plVar6[3] = local_48;
        plVar6[4] = lStack_40;
        plVar6[5] = local_38;
        lVar15 = param_1[3];
        if ((*(char *)(lVar15 + 0x42) != '\0') &&
           (cVar3 = FUN_00dc7ca4(plVar14,lVar15 + 8), cVar3 != '\0')) {
          lVar10 = *(long *)(lVar15 + 0x38);
        }
        lVar15 = plVar14[6];
        local_60 = lVar15;
        if ((lVar15 != 0) && (lVar10 != lVar15)) {
          do {
            lVar15 = local_60;
            if (lVar11 == local_60) break;
            if (*(char *)(local_60 + 0x10) == '\x16') {
              lVar9 = *param_1;
              if (*(long *)(lVar9 + 0x60) == local_60) goto LAB_00dcdc98;
              FUN_00dc7dfc(&local_b0,local_60,plVar14,*(undefined8 *)(param_1[3] + 0x30),param_1[1])
              ;
              if ((char)local_b0 != '\0') goto code_r0x00dcdc94;
            }
            FUN_00dc94b4(&local_60);
            if (local_60 == 0) {
              lVar15 = plVar14[6];
              break;
            }
            plVar14[6] = local_60;
            lVar15 = local_60;
            if (lVar10 == local_60) break;
          } while( true );
        }
        if (lVar11 == lVar15) {
          if (lVar11 != lVar10) {
            if (local_1b4 <= local_1b8) {
              FUN_00ffe354(&local_1c0,local_1b0,0,4);
            }
            local_1c0[local_1b8] = local_1d0;
            local_1b8 = local_1b8 + 1;
          }
        }
        else if (lVar10 != lVar15) {
          FUN_00dc86ac(param_1,lVar15,&local_150,(ulong)uVar8);
        }
      }
      goto LAB_00dcdb44;
    }
LAB_00dcdccc:
    if (local_1b8 == 0) {
      FUN_00dcd8c8(&local_1f0,&local_100);
      local_50 = &lStack_40;
      uVar8 = local_f8 - 1;
      local_60 = local_100[(ulong)local_f8 * 2 + -2];
      local_58 = CONCAT44(local_58._4_4_,(int)local_100[(ulong)local_f8 * 2 + -1]);
      local_48 = 0x400000000;
      local_f8 = uVar8;
      if (uVar8 != 0) {
        FUN_00dc78f8(&local_50,&local_100);
      }
      goto LAB_00dcdf04;
    }
    puVar1 = local_1c0 + local_1b8;
    local_a8 = 0;
    local_a4 = 4;
    local_b0 = auStack_a0;
    if (local_1c0 == puVar1) {
      uVar4 = (ulong)local_f8;
      lVar10 = 0;
      if (local_f8 != 0) {
LAB_00dcdfb8:
        local_60 = lVar11;
        if (lVar11 == 0) {
          lVar10 = 0;
        }
        else {
          do {
            lVar10 = local_60;
            FUN_00dc94b4(&local_60);
          } while (local_60 != 0);
          uVar4 = (ulong)local_f8;
        }
        goto LAB_00dcdd78;
      }
    }
    else {
      lVar10 = 0;
      puVar13 = local_1c0;
      do {
        while( true ) {
          uVar8 = *puVar13;
          FUN_00dc80c0(&local_1d0,param_1,param_1[4] + (ulong)uVar8 * 0x40);
          if (local_1c8 == '\0') break;
          local_60 = CONCAT44(uStack_1cc,local_1d0);
          local_58 = CONCAT44(local_58._4_4_,uVar8);
          puVar13 = puVar13 + 1;
          FUN_00dc77a8(&local_b0,&local_60);
          if (puVar1 == puVar13) goto LAB_00dcdd6c;
        }
        puVar13 = puVar13 + 1;
        lVar10 = CONCAT44(uStack_1cc,local_1d0);
      } while (puVar1 != puVar13);
LAB_00dcdd6c:
      uVar4 = (ulong)local_f8;
      if (local_f8 != 0) {
        if (lVar10 == 0) goto LAB_00dcdfb8;
LAB_00dcdd78:
        uVar12 = *(undefined8 *)(lVar10 + 0x40);
        plVar6 = local_100 + uVar4 * 2;
        for (plVar14 = local_100; plVar14 != plVar6; plVar14 = plVar14 + 2) {
          while (cVar3 = FUN_00eb6d5c(param_1[2],uVar12,*(undefined8 *)(*plVar14 + 0x40)),
                cVar3 == '\0') {
            plVar14 = plVar14 + 2;
            if (plVar6 == plVar14) goto LAB_00dcddd4;
          }
          FUN_00dc77a8(&local_b0,plVar14);
        }
      }
LAB_00dcddd4:
      if (local_a8 != 0) goto LAB_00dce02c;
    }
    puVar1 = local_1c0 + local_1b8;
    local_220 = (ulong)*(uint *)(param_1 + 5);
    local_148 = 0;
    for (puVar13 = local_1c0; puVar13 != puVar1; puVar13 = puVar13 + 1) {
      FUN_00dc86ac(param_1,lVar10,&local_150,*puVar13);
    }
    local_1b8 = 0;
    FUN_00dc78e0(&local_b0);
  } while( true );
code_r0x00dcdc94:
  lVar9 = *param_1;
LAB_00dcdc98:
  local_58 = CONCAT44(local_58._4_4_,uVar8);
  local_60 = lVar15;
  cVar3 = FUN_00dcd880(lVar9,lVar15,lVar11);
  if (cVar3 == '\0') {
    uVar8 = (uint)local_58;
    goto LAB_00dcdeb4;
  }
  FUN_00dc77a8(&local_100,&local_60);
  if (local_148 == 0) goto LAB_00dcdccc;
  goto LAB_00dcdb4c;
LAB_00dcdeb4:
  lVar11 = (ulong)uVar8 * 0x40;
  uVar7 = (undefined4)(lVar11 >> 6);
  lVar10 = param_1[4] + lVar11;
  if ((ulong)(lVar11 >> 6) < local_220) goto LAB_00dcdee0;
  if (*(char *)(lVar10 + 0x3c) == '\0') {
    lVar11 = 0;
    uVar7 = 0;
    goto LAB_00dcdee0;
  }
  uVar8 = *(uint *)(lVar10 + 0x38);
  goto LAB_00dcdeb4;
LAB_00dcdee0:
  local_50 = &lStack_40;
  local_60 = *(long *)(param_1[4] + lVar11 + 0x30);
  local_58 = CONCAT44(local_58._4_4_,uVar7);
  local_48 = 0x400000000;
  goto LAB_00dcdf04;
LAB_00dce02c:
  FUN_00dcd8c8(&local_1f0,&local_b0);
  local_50 = &lStack_40;
  uVar8 = local_a8 - 1;
  local_60 = *(long *)(local_b0 + (ulong)local_a8 * 0x10 + -0x10);
  local_58 = CONCAT44(local_58._4_4_,*(undefined4 *)(local_b0 + (ulong)local_a8 * 0x10 + -8));
  local_48 = 0x400000000;
  local_a8 = uVar8;
  if (uVar8 != 0) {
    FUN_00dc78f8(&local_50,&local_b0);
  }
  FUN_00dc78e0(&local_b0);
LAB_00dcdf04:
  FUN_00dc78e0(&local_100);
  if (local_1c0 != local_1b0) {
    free(local_1c0);
  }
  if (local_150 != auStack_140) {
    free(local_150);
  }
  for (lVar10 = param_1[4] + (ulong)*(uint *)(param_1 + 5) * 0x40; param_1[4] != lVar10;
      lVar10 = lVar10 + -0x40) {
  }
  *(undefined4 *)(param_1 + 5) = 0;
  FUN_00dca644(plVar2);
  lVar10 = local_60;
  if (local_50 != &lStack_40) {
    free(local_50);
  }
  return lVar10;
}

