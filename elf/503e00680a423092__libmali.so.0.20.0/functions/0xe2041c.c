// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00e2041c
// address: 0xe2041c
// body: available
// range: 0xe2041c-0xe20d93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00e2041c(long *param_1,long param_2,undefined8 param_3,long *param_4,long param_5)

{
  undefined8 *puVar1;
  ulong uVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  int iVar12;
  undefined8 *puVar13;
  long *plVar14;
  long *plVar15;
  undefined1 auVar16 [16];
  long *local_100;
  long *local_f8;
  long *local_d0;
  void *local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  long *local_b0 [2];
  undefined1 local_a0;
  undefined1 local_9f;
  long *local_98;
  undefined8 local_90;
  long local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 *local_50;
  uint local_48;
  uint local_44;
  undefined8 local_40 [8];
  
  local_48 = 0;
  local_44 = 8;
  local_50 = local_40;
  auVar16 = FUN_00e7d928(**(undefined8 **)(param_2 + 0x20));
  plVar14 = auVar16._0_8_;
  puVar10 = local_50;
  while (local_50 = puVar10, plVar14 != auVar16._8_8_) {
    local_98 = plVar14;
    if (local_44 <= local_48) {
      FUN_00ffe354(&local_50,local_40,0,8);
    }
    local_50[local_48] = local_98;
    local_48 = local_48 + 1;
    if (plVar14 == (long *)0x0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xe20888);
      (*pcVar3)();
    }
    lVar11 = plVar14[4];
    if (lVar11 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xe20890);
      (*pcVar3)();
    }
    plVar14 = (long *)0x0;
    puVar10 = local_50;
    if (*(char *)(lVar11 + -8) == 'N') {
      plVar14 = (long *)(lVar11 + -0x18);
    }
  }
  if (param_5 == 0) {
    puVar10 = puVar10 + local_48;
  }
  else {
    uVar2 = (ulong)local_48 * 8;
    puVar13 = puVar10 + local_48;
    if (puVar10 == puVar13) {
      local_b8 = 0;
      local_c8 = (void *)0x0;
      iVar12 = 0;
      local_c0 = 0;
      local_bc = 0;
      goto LAB_00e208e0;
    }
    FUN_00e1582c(puVar10,puVar13,(0x3f - LZCOUNT((long)uVar2 >> 3)) * 2,0);
    if (uVar2 < 0x88) {
      FUN_00e1557c(puVar10,puVar13);
    }
    else {
      puVar1 = puVar10 + 0x10;
      FUN_00e1557c(puVar10,puVar1);
      for (; puVar13 != puVar1; puVar1 = puVar1 + 1) {
        FUN_00e154e8(puVar1);
      }
    }
    puVar10 = local_50 + local_48;
  }
  local_b8 = 0;
  local_c8 = (void *)0x0;
  local_c0 = 0;
  local_bc = 0;
  if (local_50 == puVar10) {
    iVar12 = 0;
  }
  else {
    iVar12 = 0;
    puVar13 = local_50;
    do {
      lVar11 = *param_1;
      plVar14 = (long *)*puVar13;
      local_98 = (long *)param_1[1];
      local_90 = *(undefined8 *)(lVar11 + 0x10);
      local_88 = *(long *)(lVar11 + 0x20);
      local_80 = *(undefined8 *)(lVar11 + 0x18);
      local_78 = 0;
      local_70 = CONCAT31(local_70._1_3_,1);
      plVar6 = (long *)FUN_00da61d8(plVar14,&local_98,0);
      if ((plVar6 == (long *)0x0) &&
         (((cVar4 = FUN_00de3498(*param_1,*plVar14), cVar4 == '\0' ||
           (lVar11 = FUN_00dff4d4(*param_1,plVar14,0), *(short *)(lVar11 + 0x18) != 0)) ||
          (plVar6 = *(long **)(lVar11 + 0x20), plVar6 == (long *)0x0)))) {
        cVar4 = FUN_00de3498(*param_1,*plVar14);
        if (cVar4 != '\0') {
          local_b0[0] = (long *)FUN_00dff4d4(*param_1,plVar14,0);
          cVar4 = FUN_00e191cc(&local_c8,local_b0,&local_98);
          plVar6 = local_98;
          if (cVar4 == '\0') {
            plVar6 = (long *)FUN_00e201a0(&local_c8,local_b0,local_b0,local_98);
            *plVar6 = (long)local_b0[0];
            plVar6[1] = 0;
          }
          else {
            if ((long *)local_98[1] != (long *)0x0) {
              if ((*(char *)(*(long *)local_98[1] + 8) == '\x0f') ==
                  (*(char *)(*plVar14 + 8) == '\x0f')) {
                lVar11 = FUN_00db1c5c(param_2);
                plVar15 = (long *)plVar6[1];
                if (((lVar11 != 0) &&
                    (plVar7 = (long *)FUN_009b72dc(plVar15,lVar11), 0x17 < *(byte *)(plVar7 + 2)))
                   && (local_f8 = (long *)FUN_009b72dc(plVar14,lVar11),
                      0x17 < *(byte *)(local_f8 + 2))) {
                  local_100 = plVar7;
                  if (*plVar15 == *plVar14) {
                    local_d0 = plVar14;
                    cVar4 = FUN_00be9014(param_1 + 0x17,&local_d0,&local_98);
                    if (((cVar4 == '\0') &&
                        (cVar4 = FUN_00e17240(param_1,plVar6[1],plVar7,param_2), cVar4 == '\0')) &&
                       ((local_b0[0] = plVar14,
                        cVar4 = FUN_00be9014(param_1 + 0x17,local_b0,&local_98), cVar4 != '\0' ||
                        (cVar4 = FUN_00e17240(param_1,plVar14,local_f8,param_2), cVar4 != '\0')))) {
                      plVar15 = (long *)plVar6[1];
                      plVar6[1] = (long)plVar14;
                      plVar14 = plVar15;
                      local_100 = local_f8;
                      local_f8 = plVar7;
                    }
                  }
                  lVar11 = *param_1;
                  uVar8 = FUN_00dff4d4(lVar11,local_100,0);
                  lVar11 = FUN_00e05268(lVar11,uVar8,*local_f8);
                  if ((((local_100 != local_f8) &&
                       (lVar9 = FUN_00dff4d4(*param_1,local_f8,0), lVar11 == lVar9)) &&
                      (cVar4 = FUN_00cdc174(*(undefined8 *)(*param_1 + 0x28),local_f8,local_100),
                      cVar4 != '\0')) &&
                     (cVar4 = FUN_00e170b0(param_1,local_100,local_f8), cVar4 != '\0')) {
                    if (*local_100 != *local_f8) {
                      if ((char)local_100[2] == 'N') {
                        lVar11 = FUN_00e7d2d4(local_100[5]);
                      }
                      else {
                        lVar11 = local_100[4];
                        if (lVar11 == local_100[5] + 0x28) goto LAB_00e20d10;
                      }
                      if (lVar11 == 0) {
LAB_00e20d10:
                        local_80 = FUN_00f0e9b0(0);
                        local_98 = (long *)0x0;
                        local_88 = 0;
                        local_78 = 0;
                        local_70 = 0;
                        local_68 = 0;
                        local_60 = 0;
                        local_90 = 0;
                    /* WARNING: Does not return */
                        pcVar3 = (code *)SoftwareBreakpoint(1000,0xe20d44);
                        (*pcVar3)();
                      }
                      local_80 = FUN_00f0e9b0(lVar11 + -0x18);
                      local_98 = (long *)0x0;
                      local_78 = 0;
                      local_70 = 0;
                      local_68 = 0;
                      local_60 = 0;
                      local_90 = *(undefined8 *)(lVar11 + 0x10);
                      local_b0[0] = *(long **)(lVar11 + 0x18);
                      local_88 = lVar11;
                      if (local_b0[0] == (long *)0x0) {
                        local_98 = (long *)0x0;
                      }
                      else {
                        FUN_00ef4498(local_b0,local_b0[0],2);
                        if (local_98 != (long *)0x0) {
                          FUN_00ef1b74(&local_98);
                        }
                        local_98 = local_b0[0];
                        if (local_b0[0] != (long *)0x0) {
                          FUN_00ef4ba0(local_b0,local_b0[0],&local_98);
                        }
                      }
                      local_b0[0] = (long *)local_f8[6];
                      FUN_00620e6c(local_b0);
                      FUN_008c080c(&local_98,local_b0);
                      if (local_b0[0] != (long *)0x0) {
                        FUN_00ef1b74(local_b0);
                      }
                      local_a0 = 1;
                      local_9f = 1;
                      if ((char)*(long *)param_1[2] != '\0') {
                        local_a0 = 3;
                        local_b0[0] = (long *)param_1[2];
                      }
                      local_100 = (long *)FUN_00e1876c(&local_98,local_100,*local_f8,local_b0);
                      if (local_98 != (long *)0x0) {
                        FUN_00ef1b74(&local_98);
                      }
                    }
                    FUN_00f11284(local_f8,local_100);
                    uVar5 = *(uint *)(param_4 + 1);
                    if (*(uint *)((long)param_4 + 0xc) <= uVar5) {
                      FUN_009bb630(param_4,0);
                      uVar5 = *(uint *)(param_4 + 1);
                    }
                    lVar11 = *param_4 + (ulong)uVar5 * 0x18;
                    if (lVar11 != 0) {
                      *(undefined8 *)(*param_4 + (ulong)uVar5 * 0x18) = 6;
                      *(undefined8 *)(lVar11 + 8) = 0;
                      *(long **)(lVar11 + 0x10) = local_f8;
                      if ((local_f8 == (long *)&DAT_fffffffffffffff8) ||
                         (local_f8 == (long *)&DAT_fffffffffffffff0)) {
                        uVar5 = *(uint *)(param_4 + 1);
                      }
                      else {
                        FUN_00f0ea28();
                        uVar5 = *(uint *)(param_4 + 1);
                      }
                    }
                    *(uint *)(param_4 + 1) = uVar5 + 1;
                  }
                  plVar15 = (long *)plVar6[1];
                }
                iVar12 = iVar12 + 1;
                if (*plVar15 != *plVar14) {
                  lVar11 = FUN_00e7d2d4(**(undefined8 **)(param_2 + 0x20));
                  if (lVar11 == 0) {
                    lVar11 = 0;
                  }
                  else {
                    lVar11 = lVar11 + -0x18;
                  }
                  local_80 = FUN_00f0e9b0(lVar11);
                  local_98 = (long *)0x0;
                  local_88 = 0;
                  local_78 = 0;
                  local_70 = 0;
                  local_68 = 0;
                  local_60 = 0;
                  local_90 = 0;
                  FUN_007a2238(&local_98,lVar11);
                  local_b0[0] = (long *)plVar14[6];
                  FUN_00620e6c(local_b0);
                  FUN_008c080c(&local_98,local_b0);
                  if (local_b0[0] != (long *)0x0) {
                    FUN_00ef1b74(local_b0);
                  }
                  local_a0 = 1;
                  local_9f = 1;
                  if ((char)*(long *)param_1[2] != '\0') {
                    local_a0 = 3;
                    local_b0[0] = (long *)param_1[2];
                  }
                  plVar15 = (long *)FUN_00e1876c(&local_98,plVar6[1],*plVar14,local_b0);
                  if (local_98 != (long *)0x0) {
                    FUN_00ef1b74(&local_98);
                  }
                }
                FUN_00f11284(plVar14,plVar15);
                uVar5 = *(uint *)(param_4 + 1);
                if (*(uint *)((long)param_4 + 0xc) <= uVar5) {
                  FUN_009bb630(param_4,0);
                  uVar5 = *(uint *)(param_4 + 1);
                }
                lVar11 = *param_4 + (ulong)uVar5 * 0x18;
                if (lVar11 != 0) {
                  *(undefined8 *)(*param_4 + (ulong)uVar5 * 0x18) = 6;
                  *(undefined8 *)(lVar11 + 8) = 0;
                  *(long **)(lVar11 + 0x10) = plVar14;
                  if ((plVar14 == (long *)&DAT_fffffffffffffff8) ||
                     (plVar14 == (long *)&DAT_fffffffffffffff0)) {
                    uVar5 = *(uint *)(param_4 + 1);
                  }
                  else {
                    FUN_00f0ea28();
                    uVar5 = *(uint *)(param_4 + 1);
                  }
                }
                *(uint *)(param_4 + 1) = uVar5 + 1;
              }
              goto LAB_00e20580;
            }
          }
          plVar6[1] = (long)plVar14;
          if (((param_5 != 0) && (*(char *)(*plVar14 + 8) == '\v')) &&
             (cVar4 = FUN_00e3b19c(param_5,*plVar14,*(undefined8 *)local_50[(ulong)local_48 - 1]),
             cVar4 != '\0')) {
            lVar11 = *param_1;
            uVar8 = FUN_00dff4d4(lVar11,plVar14,0);
            local_98 = (long *)FUN_00e04d70(lVar11,uVar8,
                                            *(undefined8 *)local_50[(ulong)local_48 - 1]);
            lVar11 = FUN_00e202ec(&local_c8,&local_98);
            *(long **)(lVar11 + 8) = plVar14;
          }
        }
      }
      else if (*plVar6 == *plVar14) {
        FUN_00f11284(plVar14,plVar6);
        uVar5 = *(uint *)(param_4 + 1);
        if (*(uint *)((long)param_4 + 0xc) <= uVar5) {
          FUN_009bb630(param_4,0);
          uVar5 = *(uint *)(param_4 + 1);
        }
        lVar11 = *param_4 + (ulong)uVar5 * 0x18;
        if (lVar11 != 0) {
          *(undefined8 *)(*param_4 + (ulong)uVar5 * 0x18) = 6;
          *(undefined8 *)(lVar11 + 8) = 0;
          *(long **)(lVar11 + 0x10) = plVar14;
          if ((plVar14 == (long *)&DAT_fffffffffffffff8) ||
             (plVar14 == (long *)&DAT_fffffffffffffff0)) {
            uVar5 = *(uint *)(param_4 + 1);
          }
          else {
            FUN_00f0ea28();
            uVar5 = *(uint *)(param_4 + 1);
          }
        }
        iVar12 = iVar12 + 1;
        *(uint *)(param_4 + 1) = uVar5 + 1;
      }
LAB_00e20580:
      puVar13 = puVar13 + 1;
    } while (puVar10 != puVar13);
  }
LAB_00e208e0:
  operator_delete(local_c8);
  if (local_50 != local_40) {
    free(local_50);
  }
  return iVar12;
}

