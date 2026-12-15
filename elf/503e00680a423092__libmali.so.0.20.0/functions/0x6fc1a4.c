// 功能：功能未能确认；可见对 memcpy、switchD_006fa4b8::default 的调用。
// rea decompile_all
// name: FUN_006fc1a4
// address: 0x6fc1a4
// body: available
// range: 0x6fc1a4-0x6fc8ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006fc1a4(long *param_1,long param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  undefined1 **ppuVar13;
  long lVar14;
  long *plVar15;
  uint uVar16;
  long *plVar17;
  ulong local_50;
  undefined1 *local_48;
  uint local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [16];
  undefined4 *local_28;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  param_1[1] = param_3;
  *param_1 = param_2;
  plVar2 = param_1 + 5;
  param_1[2] = *(long *)(param_2 + 0x14e8);
  uVar16 = *(uint *)(param_2 + 0xd8);
  param_1[3] = (long)plVar2;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 8;
  *(undefined1 *)(param_1 + 0x295) = 0;
  uVar5 = (ulong)uVar16;
  if (uVar5 != 0) {
    lVar11 = 0;
    plVar6 = plVar2;
    if (8 < uVar5) {
      if (uVar5 < 0x11) {
        uVar5 = 0x10;
      }
      lVar11 = 0;
      local_50 = uVar5;
      plVar6 = malloc(uVar5 * 0x290);
      plVar7 = plVar2;
      if (plVar6 == (long *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        plVar7 = (long *)param_1[3];
        lVar11 = (ulong)*(uint *)(param_1 + 4) * 0x290;
      }
      plVar15 = (long *)((long)plVar7 + lVar11);
      if (plVar15 != plVar7) {
        plVar12 = plVar6;
        do {
          if (plVar12 != (long *)0x0) {
            *plVar12 = (long)(plVar12 + 2);
            *(undefined4 *)(plVar12 + 1) = 0;
            *(undefined4 *)((long)plVar12 + 0xc) = 0x10;
            if ((int)plVar7[1] != 0) {
              FUN_006f4fc8(plVar12,plVar7);
            }
          }
          plVar7 = plVar7 + 0x52;
          plVar12 = plVar12 + 0x52;
        } while (plVar15 != plVar7);
        plVar7 = (long *)param_1[3];
        plVar15 = plVar7 + (ulong)*(uint *)(param_1 + 4) * 0x52;
        if (plVar7 != plVar15) {
          do {
            plVar10 = plVar15 + -0x52;
            plVar8 = (long *)*plVar10;
            plVar12 = plVar8 + (ulong)*(uint *)(plVar15 + -0x51) * 5;
            if (plVar8 != plVar8 + (ulong)*(uint *)(plVar15 + -0x51) * 5) {
              do {
                plVar17 = plVar12 + -5;
                if ((long *)plVar12[-3] != plVar12 + -1) {
                  free((long *)plVar12[-3]);
                }
                plVar12 = plVar17;
              } while (plVar8 != plVar17);
              plVar8 = (long *)*plVar10;
            }
            if (plVar8 != plVar15 + -0x50) {
              free(plVar8);
            }
            plVar15 = plVar10;
          } while (plVar10 != plVar7);
          plVar7 = (long *)param_1[3];
        }
      }
      if (plVar2 != plVar7) {
        free(plVar7);
      }
      param_1[3] = (long)plVar6;
      *(int *)((long)param_1 + 0x24) = (int)uVar5;
      lVar11 = (ulong)*(uint *)(param_1 + 4) * 0x290;
    }
    for (plVar2 = (long *)((long)plVar6 + lVar11); plVar2 != plVar6 + (ulong)uVar16 * 0x52;
        plVar2 = plVar2 + 0x52) {
      if (plVar2 != (long *)0x0) {
        memset(plVar2,0,0x290);
        *(undefined4 *)((long)plVar2 + 0xc) = 0x10;
        *plVar2 = (long)(plVar2 + 2);
      }
    }
    *(uint *)(param_1 + 4) = uVar16;
  }
  param_1[0x296] = (long)(param_1 + 0x298);
  *(undefined4 *)(param_1 + 0x297) = 0;
  *(undefined4 *)((long)param_1 + 0x14bc) = 8;
  plVar2 = param_1 + 0x2c6;
  param_1[0x2a0] = (long)&PTR_LAB_01364520;
  *(undefined4 *)(param_1 + 0x2a1) = 0;
  *(undefined4 *)(param_1 + 0x2a2) = 0;
  param_1[0x2a3] = 0;
  *(undefined4 *)(param_1 + 0x2a4) = 0;
  param_1[0x2a5] = (long)(param_1 + 0x2a7);
  *(undefined4 *)((long)param_1 + 0x1534) = 2;
  *(undefined4 *)(param_1 + 0x2a6) = 0;
  param_1[0x2ad] = (long)&PTR_LAB_01364520;
  *(undefined4 *)(param_1 + 0x2ae) = 0;
  *(undefined4 *)(param_1 + 0x2af) = 0;
  param_1[0x2b0] = 0;
  *(undefined4 *)(param_1 + 0x2b1) = 0;
  param_1[0x2b2] = (long)(param_1 + 0x2b4);
  *(undefined4 *)((long)param_1 + 0x159c) = 2;
  *(undefined4 *)(param_1 + 0x2b3) = 0;
  param_1[0x2ba] = (long)(param_1 + 700);
  *(undefined4 *)(param_1 + 699) = 0;
  *(undefined4 *)((long)param_1 + 0x15dc) = 8;
  local_50 = CONCAT44(local_50._4_4_,0x80000000);
  uVar16 = *(uint *)(param_2 + 0xd8);
  local_3c = 2;
  local_48 = auStack_38;
  local_1c = 2;
  local_28 = &local_18;
  local_20 = 2;
  uVar5 = (ulong)uVar16;
  local_40 = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  param_1[0x2c4] = (long)plVar2;
  local_c = 0;
  local_8 = 0;
  *(undefined4 *)((long)param_1 + 0x162c) = 8;
  *(undefined4 *)(param_1 + 0x2c5) = 0;
  plVar6 = plVar2;
  if (8 < uVar5) {
    if (uVar5 < 0x11) {
      uVar5 = 0x10;
    }
    plVar6 = malloc(uVar5 * 0x50);
    lVar11 = 0;
    plVar7 = plVar2;
    if (plVar6 == (long *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      plVar7 = (long *)param_1[0x2c4];
      lVar11 = (ulong)*(uint *)(param_1 + 0x2c5) * 0x50;
    }
    if ((long *)((long)plVar7 + lVar11) != plVar7) {
      plVar15 = plVar7 + 5;
      plVar12 = plVar6;
      do {
        if (plVar12 != (long *)0x0) {
          plVar8 = plVar12 + 3;
          *(int *)plVar12 = (int)plVar15[-5];
          *(undefined4 *)(plVar12 + 2) = 0;
          *(undefined4 *)((long)plVar12 + 0x14) = 2;
          plVar12[1] = (long)plVar8;
          uVar4 = *(uint *)(plVar15 + -3);
          if ((uVar4 != 0) && (plVar12 + 1 != plVar15 + -4)) {
            plVar10 = plVar15 + -2;
            if (plVar10 == (long *)plVar15[-4]) {
              uVar9 = (ulong)uVar4;
              if (2 < uVar9) {
                FUN_00ffe354(plVar12 + 1,plVar8,uVar9,8);
                plVar10 = (long *)plVar15[-4];
                plVar8 = (long *)plVar12[1];
                uVar9 = (ulong)*(uint *)(plVar15 + -3);
              }
              if (uVar9 != 0) {
                memcpy(plVar8,plVar10,uVar9 << 3);
              }
              *(uint *)(plVar12 + 2) = uVar4;
              *(undefined4 *)(plVar15 + -3) = 0;
            }
            else {
              plVar12[1] = plVar15[-4];
              *(int *)(plVar12 + 2) = (int)plVar15[-3];
              *(undefined4 *)((long)plVar12 + 0x14) = *(undefined4 *)((long)plVar15 + -0x14);
              plVar15[-4] = (long)plVar10;
              *(undefined4 *)((long)plVar15 + -0x14) = 0;
              *(undefined4 *)(plVar15 + -3) = 0;
            }
          }
          plVar8 = plVar12 + 7;
          *(undefined4 *)(plVar12 + 6) = 0;
          plVar12[5] = (long)plVar8;
          *(undefined4 *)((long)plVar12 + 0x34) = 2;
          uVar4 = *(uint *)(plVar15 + 1);
          if ((uVar4 != 0) && (plVar12 + 5 != plVar15)) {
            plVar10 = plVar15 + 2;
            if (plVar10 == (long *)*plVar15) {
              uVar9 = (ulong)uVar4;
              if (2 < uVar9) {
                FUN_006f4abc(plVar12 + 5);
                uVar9 = (ulong)*(uint *)(plVar15 + 1);
                plVar8 = (long *)plVar12[5];
                plVar10 = (long *)*plVar15;
              }
              plVar17 = plVar10 + uVar9;
              for (; plVar10 != plVar17; plVar10 = plVar10 + 1) {
                if (plVar8 != (long *)0x0) {
                  *plVar8 = *plVar10;
                }
                plVar8 = plVar8 + 1;
              }
              *(uint *)(plVar12 + 6) = uVar4;
              *(undefined4 *)(plVar15 + 1) = 0;
            }
            else {
              plVar12[5] = *plVar15;
              *(int *)(plVar12 + 6) = (int)plVar15[1];
              *(undefined4 *)((long)plVar12 + 0x34) = *(undefined4 *)((long)plVar15 + 0xc);
              *plVar15 = (long)plVar10;
              *(undefined4 *)((long)plVar15 + 0xc) = 0;
              *(undefined4 *)(plVar15 + 1) = 0;
            }
          }
          *(int *)(plVar12 + 9) = (int)plVar15[4];
        }
        plVar8 = plVar15 + 5;
        plVar12 = plVar12 + 10;
        plVar15 = plVar15 + 10;
      } while ((long *)((long)plVar7 + lVar11) != plVar8);
      plVar15 = (long *)param_1[0x2c4];
      plVar7 = plVar15 + (ulong)*(uint *)(param_1 + 0x2c5) * 10;
      if (plVar7 != plVar15) {
        do {
          plVar12 = plVar7 + -10;
          if ((long *)plVar7[-5] != plVar7 + -3) {
            free((long *)plVar7[-5]);
          }
          if ((long *)plVar7[-9] != plVar7 + -7) {
            free((long *)plVar7[-9]);
          }
          plVar7 = plVar12;
        } while (plVar15 != plVar12);
        plVar7 = (long *)param_1[0x2c4];
      }
    }
    if (plVar2 != plVar7) {
      free(plVar7);
    }
    param_1[0x2c4] = (long)plVar6;
    *(int *)((long)param_1 + 0x162c) = (int)uVar5;
  }
  *(uint *)(param_1 + 0x2c5) = uVar16;
  ppuVar13 = (undefined1 **)(plVar6 + 1);
  plVar2 = plVar6 + (ulong)uVar16 * 10;
  if (plVar2 != plVar6) {
    do {
      uVar16 = local_40;
      if (plVar6 != (long *)0x0) {
        plVar7 = plVar6 + 3;
        *(undefined4 *)plVar6 = (undefined4)local_50;
        *ppuVar13 = (undefined1 *)plVar7;
        *(undefined4 *)(plVar6 + 2) = 0;
        *(undefined4 *)((long)plVar6 + 0x14) = 2;
        if ((local_40 != 0) && (ppuVar13 != &local_48)) {
          uVar5 = (ulong)local_40;
          if (2 < uVar5) {
            FUN_00ffe354(ppuVar13,plVar7,uVar5,8);
            plVar7 = (long *)*ppuVar13;
            uVar5 = (ulong)local_40;
          }
          if (uVar5 != 0) {
            memcpy(plVar7,local_48,uVar5 << 3);
          }
          *(uint *)(plVar6 + 2) = uVar16;
        }
        *(undefined4 *)(plVar6 + 6) = 0;
        plVar6[5] = (long)(plVar6 + 7);
        *(undefined4 *)((long)plVar6 + 0x34) = 2;
        if (local_20 != 0) {
          switchD_006fa4b8::default(plVar6 + 5,&local_28);
        }
        *(undefined4 *)(plVar6 + 9) = local_8;
      }
      plVar6 = plVar6 + 10;
      ppuVar13 = ppuVar13 + 10;
    } while (plVar2 != plVar6);
  }
  if (local_28 != &local_18) {
    free(local_28);
  }
  if (local_48 != auStack_38) {
    free(local_48);
  }
  *(undefined4 *)(param_1 + 0x317) = 0;
  *(undefined1 *)(param_1 + 800) = 0;
  param_1[0x316] = (long)(param_1 + 0x318);
  uVar16 = 0;
  *(undefined4 *)((long)param_1 + 0x18bc) = 8;
  lVar11 = *param_1;
  if (*(int *)(lVar11 + 0xd8) != 0) {
    do {
      lVar3 = param_1[0x2c4] + (ulong)uVar16 * 0x50;
      lVar11 = *(long *)(lVar11 + 0xd0) + (ulong)uVar16 * 0x280;
      lVar14 = lVar11 + 0xd8;
      do {
        lVar1 = lVar14 + 0xd0;
        FUN_006d1f14(&local_50,lVar14);
        uVar4 = *(uint *)(lVar3 + 0x10);
        if (*(uint *)(lVar3 + 0x14) <= uVar4) {
          FUN_00ffe354(lVar3 + 8,lVar3 + 0x18,0,8);
          uVar4 = *(uint *)(lVar3 + 0x10);
        }
        *(ulong *)(*(long *)(lVar3 + 8) + (ulong)uVar4 * 8) = local_50;
        *(int *)(lVar3 + 0x10) = *(int *)(lVar3 + 0x10) + 1;
        lVar14 = lVar1;
      } while (lVar1 != lVar11 + 0x278);
      lVar11 = *param_1;
      uVar16 = uVar16 + 1;
    } while (uVar16 < *(uint *)(lVar11 + 0xd8));
  }
  return;
}

