// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_009ac284
// address: 0x9ac284
// body: available
// range: 0x9ac284-0x9ac757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009ac284(long param_1,long *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int iVar10;
  long *plVar11;
  undefined8 *puVar12;
  uint uVar13;
  long lVar14;
  
  lVar7 = param_2[0xc];
  lVar14 = param_2[7];
  if (param_2[0xb] != lVar7) {
    do {
      FUN_00a27b50(param_2,lVar7 + -8,0);
      lVar7 = param_2[0xc];
    } while (param_2[0xb] != lVar7);
  }
  puVar5 = *(undefined8 **)(param_1 + 0x18);
  if (puVar5 == *(undefined8 **)(param_1 + 0x20)) {
    puVar8 = puVar5 + *(uint *)(param_1 + 0x2c);
    if (puVar5 == puVar8) {
      puVar8 = puVar5;
    }
    else {
      do {
        if (param_2 == (long *)*puVar5) goto LAB_009ac318;
        puVar5 = puVar5 + 1;
      } while (puVar8 != puVar5);
      puVar5 = puVar8;
    }
  }
  else {
    puVar5 = (undefined8 *)FUN_00ffdd34(param_1 + 0x18,param_2);
    if (param_2 == (long *)*puVar5) {
      if (*(long *)(param_1 + 0x18) == *(long *)(param_1 + 0x20)) {
        puVar8 = (undefined8 *)(*(long *)(param_1 + 0x18) + (ulong)*(uint *)(param_1 + 0x2c) * 8);
      }
      else {
        puVar8 = (undefined8 *)(*(long *)(param_1 + 0x20) + (ulong)*(uint *)(param_1 + 0x28) * 8);
      }
    }
    else if (*(long *)(param_1 + 0x18) == *(long *)(param_1 + 0x20)) {
      puVar5 = (undefined8 *)(*(long *)(param_1 + 0x18) + (ulong)*(uint *)(param_1 + 0x2c) * 8);
      puVar8 = puVar5;
    }
    else {
      puVar5 = (undefined8 *)(*(long *)(param_1 + 0x20) + (ulong)*(uint *)(param_1 + 0x28) * 8);
      puVar8 = puVar5;
    }
  }
LAB_009ac318:
  if (puVar8 != puVar5) {
    *puVar5 = 0xfffffffffffffffe;
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  }
  FUN_00a240bc(lVar14 + 0x140,param_2);
  plVar11 = (long *)param_2[1];
  lVar7 = *param_2;
  *plVar11 = lVar7;
  *(long **)(lVar7 + 8) = plVar11;
  *param_2 = 0;
  param_2[1] = 0;
  FUN_00a4f2d0(lVar14 + 0x140,param_2);
  lVar7 = *(long *)(param_1 + 0x48);
  uVar13 = (uint)param_2;
  if (*(int *)(param_1 + 0x58) != 0) {
    uVar3 = *(int *)(param_1 + 0x58) - 1;
    uVar6 = (ulong)(((uint)((ulong)param_2 >> 4) & 0xfffffff ^ uVar13 >> 9) & uVar3);
    lVar14 = uVar6 * 0x10;
    if (param_2 == *(long **)(lVar7 + lVar14)) {
LAB_009ac398:
      *(undefined8 *)(lVar7 + lVar14) = 0xfffffffffffffff0;
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + -1;
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
    }
    else if (*(long **)(lVar7 + lVar14) != (long *)&DAT_fffffffffffffff8) {
      iVar10 = 1;
      do {
        uVar1 = (int)uVar6 + iVar10;
        iVar10 = iVar10 + 1;
        uVar6 = (ulong)(uVar1 & uVar3);
        lVar14 = uVar6 * 0x10;
        if (param_2 == *(long **)(lVar7 + lVar14)) goto LAB_009ac398;
      } while (*(long **)(lVar7 + lVar14) != (long *)&DAT_fffffffffffffff8);
    }
  }
  lVar7 = *(long *)(param_1 + 0xa0);
  if (lVar7 != 0) {
    uVar3 = *(uint *)(lVar7 + 0x80);
    lVar14 = *(long *)(lVar7 + 0x70);
    if (uVar3 != 0) {
      uVar6 = (ulong)((uVar13 >> 4 ^ uVar13 >> 9) & uVar3 - 1);
      lVar4 = uVar6 * 0x10;
      if (param_2 == *(long **)(lVar14 + lVar4)) {
LAB_009ac3f0:
        puVar5 = (undefined8 *)(lVar14 + lVar4);
        if (puVar5 != (undefined8 *)(lVar14 + (ulong)uVar3 * 0x10)) {
          for (plVar11 = (long *)puVar5[1]; plVar11 != (long *)0x0; plVar11 = (long *)*plVar11) {
            puVar8 = (undefined8 *)plVar11[4];
            puVar12 = (undefined8 *)plVar11[5];
            lVar14 = (long)puVar12 - (long)puVar8;
            if (0 < lVar14 >> 5) {
              if (param_2 != (long *)*puVar8) {
                if (param_2 == (long *)puVar8[1]) {
                  puVar8 = puVar8 + 1;
                }
                else if (param_2 == (long *)puVar8[2]) {
                  puVar8 = puVar8 + 2;
                }
                else {
                  puVar2 = puVar8 + (lVar14 >> 5) * 4;
                  puVar9 = puVar8;
                  if (param_2 != (long *)puVar8[3]) {
                    while (puVar8 = puVar9 + 4, puVar8 != puVar2) {
                      if (param_2 == (long *)puVar9[4]) goto LAB_009ac4c4;
                      if (param_2 == (long *)puVar9[5]) {
                        puVar8 = puVar9 + 5;
                        goto LAB_009ac4c4;
                      }
                      if (param_2 == (long *)puVar9[6]) {
                        puVar8 = puVar9 + 6;
                        goto LAB_009ac4c4;
                      }
                      if (param_2 == (long *)puVar9[7]) {
                        puVar8 = puVar9 + 7;
                        goto LAB_009ac4c4;
                      }
                      puVar9 = puVar8;
                    }
                    lVar14 = (long)puVar12 - (long)puVar2;
                    goto LAB_009ac4a8;
                  }
                  puVar8 = puVar8 + 3;
                }
              }
              goto LAB_009ac4c4;
            }
LAB_009ac4a8:
            lVar14 = lVar14 >> 3;
            if (lVar14 == 2) {
LAB_009ac608:
              if (param_2 != (long *)*puVar8) {
                puVar8 = puVar8 + 1;
LAB_009ac618:
                if (param_2 != (long *)*puVar8) {
                  puVar8 = puVar12;
                }
              }
            }
            else if (lVar14 == 3) {
              if (param_2 != (long *)*puVar8) {
                puVar8 = puVar8 + 1;
                goto LAB_009ac608;
              }
            }
            else {
              if (lVar14 == 1) goto LAB_009ac618;
              puVar8 = puVar12;
            }
LAB_009ac4c4:
            puVar2 = puVar8 + 1;
            if ((puVar12 != puVar2) && ((long)puVar12 - (long)puVar2 >> 3 != 0)) {
              memmove(puVar8,puVar2,(long)puVar12 - (long)puVar2);
              puVar12 = (undefined8 *)plVar11[5];
            }
            plVar11[5] = (long)(puVar12 + -1);
            puVar8 = (undefined8 *)plVar11[7];
            if (puVar8 == (undefined8 *)plVar11[8]) {
              puVar12 = puVar8 + *(uint *)((long)plVar11 + 0x4c);
              if (puVar8 == puVar12) {
                puVar12 = puVar8;
              }
              else {
                do {
                  if (param_2 == (long *)*puVar8) goto LAB_009ac534;
                  puVar8 = puVar8 + 1;
                } while (puVar12 != puVar8);
                puVar8 = puVar12;
              }
            }
            else {
              puVar8 = (undefined8 *)FUN_00ffdd34(plVar11 + 7,param_2);
              if (param_2 == (long *)*puVar8) {
                if (plVar11[7] == plVar11[8]) {
                  puVar12 = (undefined8 *)(plVar11[7] + (ulong)*(uint *)((long)plVar11 + 0x4c) * 8);
                }
                else {
                  puVar12 = (undefined8 *)(plVar11[8] + (ulong)*(uint *)(plVar11 + 9) * 8);
                }
              }
              else if (plVar11[7] == plVar11[8]) {
                puVar8 = (undefined8 *)(plVar11[7] + (ulong)*(uint *)((long)plVar11 + 0x4c) * 8);
                puVar12 = puVar8;
              }
              else {
                puVar8 = (undefined8 *)(plVar11[8] + (ulong)*(uint *)(plVar11 + 9) * 8);
                puVar12 = puVar8;
              }
            }
LAB_009ac534:
            if (puVar12 != puVar8) {
              *puVar8 = 0xfffffffffffffffe;
              *(int *)(plVar11 + 10) = *(int *)(plVar11 + 10) + 1;
            }
          }
          *puVar5 = 0xfffffffffffffff0;
          *(int *)(lVar7 + 0x78) = *(int *)(lVar7 + 0x78) + -1;
          *(int *)(lVar7 + 0x7c) = *(int *)(lVar7 + 0x7c) + 1;
        }
      }
      else if (*(long **)(lVar14 + lVar4) != (long *)&DAT_fffffffffffffff8) {
        iVar10 = 1;
        do {
          uVar13 = (int)uVar6 + iVar10;
          iVar10 = iVar10 + 1;
          uVar6 = (ulong)(uVar13 & uVar3 - 1);
          lVar4 = uVar6 * 0x10;
          if (param_2 == *(long **)(lVar14 + lVar4)) goto LAB_009ac3f0;
        } while (*(long **)(lVar14 + lVar4) != (long *)&DAT_fffffffffffffff8);
      }
    }
  }
  return;
}

