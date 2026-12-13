// 功能：功能未能确认；函数体调用了 FUN_003e2fa0。
// rea decompile_all
// name: FUN_003e2fa0
// address: 0x3e2fa0
// body: available
// range: 0x3e2fa0-0x3e369f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003e2fa0(ushort *param_1,undefined8 *param_2)

{
  ushort *puVar1;
  ushort uVar2;
  long lVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  uint uVar7;
  undefined8 *puVar8;
  uint uVar9;
  ushort *puVar10;
  ulong uVar11;
  ushort *puVar12;
  ulong uVar13;
  ushort *puVar14;
  ulong uVar15;
  ushort *local_30;
  ushort *local_28;
  ushort *local_20;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  uVar2 = *param_1 & 0x1ff;
  local_20 = param_1;
  do {
    if (uVar2 == 0x22) {
      if (*(int *)(local_20 + 0x18) != 0x31) goto LAB_003e3014;
      puVar8 = *(undefined8 **)(local_20 + 0xc);
      puVar5 = (ushort *)*puVar8;
      uVar2 = *puVar5 & 0x1ff;
      if (uVar2 == 0x26) {
        if (param_2 != (undefined8 *)0x0) {
          *param_2 = *(undefined8 *)(puVar5 + 0x1c);
          puVar8 = *(undefined8 **)(local_20 + 0xc);
        }
        return puVar8[1];
      }
    }
    else {
      if ((uVar2 != 0x21) || (*(int *)(local_20 + 0x18) != 3)) {
LAB_003e3014:
        local_18 = 0;
        uVar7 = *(uint *)(local_20 + 10);
        if (uVar7 == 0) {
          return 0;
        }
        break;
      }
      puVar5 = (ushort *)**(undefined8 **)(local_20 + 0xc);
      uVar2 = *puVar5 & 0x1ff;
    }
    local_20 = puVar5;
  } while( true );
LAB_003e3024:
  local_28 = *(ushort **)(*(long *)(local_20 + 0xc) + (ulong)local_18 * 8);
  uVar2 = *local_28 & 0x1ff;
  do {
    if (uVar2 == 0x22) {
      if (*(int *)(local_28 + 0x18) != 0x31) goto LAB_003e30dc;
      puVar8 = *(undefined8 **)(local_28 + 0xc);
      puVar5 = (ushort *)*puVar8;
      uVar2 = *puVar5 & 0x1ff;
      if (uVar2 == 0x26) break;
    }
    else {
      if ((uVar2 != 0x21) || (*(int *)(local_28 + 0x18) != 3)) {
LAB_003e30dc:
        local_14 = 0;
        uVar9 = *(uint *)(local_28 + 10);
        if (uVar9 == 0) goto LAB_003e3484;
        goto LAB_003e30ec;
      }
      puVar5 = (ushort *)**(undefined8 **)(local_28 + 0xc);
      uVar2 = *puVar5 & 0x1ff;
    }
    local_28 = puVar5;
  } while( true );
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = *(undefined8 *)(puVar5 + 0x1c);
    puVar8 = *(undefined8 **)(local_28 + 0xc);
  }
  if (puVar8[1] != 0) {
    return puVar8[1];
  }
LAB_003e347c:
  uVar7 = *(uint *)(local_20 + 10);
LAB_003e3484:
  local_18 = local_18 + 1;
  if (uVar7 <= local_18) {
    return 0;
  }
  goto LAB_003e3024;
LAB_003e30ec:
  local_30 = *(ushort **)(*(long *)(local_28 + 0xc) + (ulong)local_14 * 8);
  uVar2 = *local_30 & 0x1ff;
  do {
    if (uVar2 == 0x22) {
      if (*(int *)(local_30 + 0x18) != 0x31) goto LAB_003e3154;
      puVar8 = *(undefined8 **)(local_30 + 0xc);
      puVar5 = (ushort *)*puVar8;
      uVar2 = *puVar5 & 0x1ff;
      if (uVar2 == 0x26) break;
    }
    else {
      if ((uVar2 != 0x21) || (*(int *)(local_30 + 0x18) != 3)) {
LAB_003e3154:
        local_10 = 0;
        uVar7 = *(uint *)(local_30 + 10);
        if (uVar7 == 0) goto LAB_003e3468;
        goto LAB_003e3164;
      }
      puVar5 = (ushort *)**(undefined8 **)(local_30 + 0xc);
      uVar2 = *puVar5 & 0x1ff;
    }
    local_30 = puVar5;
  } while( true );
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = *(undefined8 *)(puVar5 + 0x1c);
    puVar8 = *(undefined8 **)(local_30 + 0xc);
  }
  if (puVar8[1] != 0) {
    return puVar8[1];
  }
LAB_003e3460:
  uVar9 = *(uint *)(local_28 + 10);
LAB_003e3468:
  local_14 = local_14 + 1;
  if (uVar9 <= local_14) goto LAB_003e347c;
  goto LAB_003e30ec;
LAB_003e3164:
  puVar5 = *(ushort **)(*(long *)(local_30 + 0xc) + (ulong)local_10 * 8);
  uVar2 = *puVar5 & 0x1ff;
  do {
    if (uVar2 == 0x22) {
      if (*(int *)(puVar5 + 0x18) != 0x31) goto LAB_003e31c8;
      puVar8 = *(undefined8 **)(puVar5 + 0xc);
      puVar6 = (ushort *)*puVar8;
      uVar2 = *puVar6 & 0x1ff;
      if (uVar2 == 0x26) break;
    }
    else {
      if ((uVar2 != 0x21) || (*(int *)(puVar5 + 0x18) != 3)) {
LAB_003e31c8:
        uVar9 = *(uint *)(puVar5 + 10);
        local_c = 0;
        if (uVar9 == 0) goto LAB_003e344c;
        goto LAB_003e31d4;
      }
      puVar6 = (ushort *)**(undefined8 **)(puVar5 + 0xc);
      uVar2 = *puVar6 & 0x1ff;
    }
    puVar5 = puVar6;
  } while( true );
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = *(undefined8 *)(puVar6 + 0x1c);
    puVar8 = *(undefined8 **)(puVar5 + 0xc);
  }
  if (puVar8[1] != 0) {
    return puVar8[1];
  }
LAB_003e3444:
  uVar7 = *(uint *)(local_30 + 10);
LAB_003e344c:
  local_10 = local_10 + 1;
  if (uVar7 <= local_10) goto LAB_003e3460;
  goto LAB_003e3164;
LAB_003e31d4:
  puVar6 = *(ushort **)(*(long *)(puVar5 + 0xc) + (ulong)local_c * 8);
  uVar2 = *puVar6 & 0x1ff;
  do {
    while (puVar1 = puVar6, uVar2 != 0x22) {
      if ((uVar2 != 0x21) || (*(int *)(puVar1 + 0x18) != 3)) {
LAB_003e3234:
        uVar7 = *(uint *)(puVar1 + 10);
        local_8 = 0;
        if (uVar7 != 0) goto LAB_003e3240;
        goto LAB_003e3430;
      }
      puVar6 = (ushort *)**(undefined8 **)(puVar1 + 0xc);
      uVar2 = *(ushort *)**(undefined8 **)(puVar1 + 0xc) & 0x1ff;
    }
    if (*(int *)(puVar1 + 0x18) != 0x31) goto LAB_003e3234;
    puVar8 = *(undefined8 **)(puVar1 + 0xc);
    puVar6 = (ushort *)*puVar8;
    uVar2 = *puVar6 & 0x1ff;
  } while (uVar2 != 0x26);
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = *(undefined8 *)(puVar6 + 0x1c);
    puVar8 = *(undefined8 **)(puVar1 + 0xc);
  }
  if (puVar8[1] != 0) {
    return puVar8[1];
  }
  goto LAB_003e342c;
LAB_003e3240:
  do {
    puVar6 = *(ushort **)(*(long *)(puVar1 + 0xc) + (ulong)local_8 * 8);
    uVar2 = *puVar6 & 0x1ff;
    while( true ) {
      while (uVar2 != 0x22) {
        if ((uVar2 != 0x21) || (*(int *)(puVar6 + 0x18) != 3)) goto LAB_003e3294;
        puVar6 = (ushort *)**(undefined8 **)(puVar6 + 0xc);
        uVar2 = *puVar6 & 0x1ff;
      }
      if (*(int *)(puVar6 + 0x18) != 0x31) break;
      puVar8 = *(undefined8 **)(puVar6 + 0xc);
      puVar12 = (ushort *)*puVar8;
      uVar2 = *puVar12 & 0x1ff;
      if (uVar2 == 0x26) {
        if (param_2 != (undefined8 *)0x0) {
          *param_2 = *(undefined8 *)(puVar12 + 0x1c);
          puVar8 = *(undefined8 **)(puVar6 + 0xc);
        }
        if (puVar8[1] != 0) {
          return puVar8[1];
        }
        goto LAB_003e3414;
      }
      puVar6 = puVar12;
    }
LAB_003e3294:
    uVar9 = *(uint *)(puVar6 + 10);
    local_4 = 0;
    if (uVar9 != 0) {
      do {
        puVar12 = *(ushort **)(*(long *)(puVar6 + 0xc) + (ulong)local_4 * 8);
        uVar2 = *puVar12 & 0x1ff;
        while( true ) {
          while (uVar2 != 0x22) {
            if ((uVar2 != 0x21) || (*(int *)(puVar12 + 0x18) != 3)) goto LAB_003e32f4;
            puVar12 = (ushort *)**(undefined8 **)(puVar12 + 0xc);
            uVar2 = *puVar12 & 0x1ff;
          }
          if (*(int *)(puVar12 + 0x18) != 0x31) break;
          puVar8 = *(undefined8 **)(puVar12 + 0xc);
          puVar10 = (ushort *)*puVar8;
          uVar2 = *puVar10 & 0x1ff;
          if (uVar2 == 0x26) {
            if (param_2 != (undefined8 *)0x0) {
              *param_2 = *(undefined8 *)(puVar10 + 0x1c);
              puVar8 = *(undefined8 **)(puVar12 + 0xc);
            }
            if (puVar8[1] != 0) {
              return puVar8[1];
            }
            goto LAB_003e33fc;
          }
          puVar12 = puVar10;
        }
LAB_003e32f4:
        uVar7 = *(uint *)(puVar12 + 10);
        uVar13 = 0;
        if (uVar7 != 0) {
          do {
            puVar10 = *(ushort **)(*(long *)(puVar12 + 0xc) + uVar13 * 8);
            uVar2 = *puVar10 & 0x1ff;
            while( true ) {
              while (uVar2 != 0x22) {
                if ((uVar2 != 0x21) || (*(int *)(puVar10 + 0x18) != 3)) goto LAB_003e3350;
                puVar10 = (ushort *)**(undefined8 **)(puVar10 + 0xc);
                uVar2 = *puVar10 & 0x1ff;
              }
              if (*(int *)(puVar10 + 0x18) != 0x31) break;
              puVar8 = *(undefined8 **)(puVar10 + 0xc);
              puVar14 = (ushort *)*puVar8;
              uVar2 = *puVar14 & 0x1ff;
              if (uVar2 == 0x26) {
                if (param_2 != (undefined8 *)0x0) {
                  *param_2 = *(undefined8 *)(puVar14 + 0x1c);
                  puVar8 = *(undefined8 **)(puVar10 + 0xc);
                }
                if (puVar8[1] != 0) {
                  return puVar8[1];
                }
                goto LAB_003e33ec;
              }
              puVar10 = puVar14;
            }
LAB_003e3350:
            uVar9 = *(uint *)(puVar10 + 10);
            uVar11 = 0;
            if (uVar9 != 0) {
              do {
                puVar14 = *(ushort **)(*(long *)(puVar10 + 0xc) + uVar11 * 8);
                uVar2 = *puVar14 & 0x1ff;
                while( true ) {
                  while (uVar2 != 0x22) {
                    if ((uVar2 != 0x21) || (*(int *)(puVar14 + 0x18) != 3)) goto LAB_003e33ac;
                    puVar14 = (ushort *)**(undefined8 **)(puVar14 + 0xc);
                    uVar2 = *puVar14 & 0x1ff;
                  }
                  if (*(int *)(puVar14 + 0x18) != 0x31) break;
                  puVar8 = *(undefined8 **)(puVar14 + 0xc);
                  puVar4 = (ushort *)*puVar8;
                  uVar2 = *puVar4 & 0x1ff;
                  if (uVar2 == 0x26) {
                    if (param_2 != (undefined8 *)0x0) {
                      *param_2 = *(undefined8 *)(puVar4 + 0x1c);
                      puVar8 = *(undefined8 **)(puVar14 + 0xc);
                    }
                    if (puVar8[1] != 0) {
                      return puVar8[1];
                    }
                    goto LAB_003e33dc;
                  }
                  puVar14 = puVar4;
                }
LAB_003e33ac:
                uVar15 = 0;
                if (*(int *)(puVar14 + 10) != 0) {
                  do {
                    lVar3 = uVar15 * 8;
                    uVar7 = (int)uVar15 + 1;
                    uVar15 = (ulong)uVar7;
                    lVar3 = FUN_003e2fa0(*(undefined8 *)(*(long *)(puVar14 + 0xc) + lVar3),param_2);
                    if (lVar3 != 0) {
                      return lVar3;
                    }
                  } while (uVar7 < *(uint *)(puVar14 + 10));
LAB_003e33dc:
                  uVar9 = *(uint *)(puVar10 + 10);
                }
                uVar7 = (int)uVar11 + 1;
                uVar11 = (ulong)uVar7;
              } while (uVar7 < uVar9);
LAB_003e33ec:
              uVar7 = *(uint *)(puVar12 + 10);
            }
            uVar9 = (int)uVar13 + 1;
            uVar13 = (ulong)uVar9;
          } while (uVar9 < uVar7);
LAB_003e33fc:
          uVar9 = *(uint *)(puVar6 + 10);
        }
        local_4 = local_4 + 1;
      } while (local_4 < uVar9);
LAB_003e3414:
      uVar7 = *(uint *)(puVar1 + 10);
    }
    local_8 = local_8 + 1;
  } while (local_8 < uVar7);
LAB_003e342c:
  uVar9 = *(uint *)(puVar5 + 10);
LAB_003e3430:
  local_c = local_c + 1;
  if (uVar9 <= local_c) goto LAB_003e3444;
  goto LAB_003e31d4;
}

