// 功能：功能未能确认；根据 (char)plVar11[1] 分派处理分支。
// rea decompile_all
// name: FUN_00b0c6cc
// address: 0xb0c6cc
// body: available
// range: 0xb0c6cc-0xb0c84f inclusive
// range: 0xb0c854-0xb0c947 inclusive
// range: 0xb0c9e4-0xb0cbcb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00b0c6cc(long param_1,long param_2,byte *param_3,byte param_4)

{
  long *plVar1;
  long *plVar2;
  undefined8 *puVar3;
  uint uVar4;
  bool bVar5;
  byte bVar6;
  char cVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong unaff_x23;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long *plVar16;
  long *plVar17;
  uint local_88;
  
  if (param_2 != 0) {
    if (*(char *)(param_2 + 8) == '\x0e') {
      cVar7 = FUN_00f04408(*(undefined8 *)(param_2 + 0x18),8);
      if (cVar7 != '\0' || param_4 != 0) {
        FUN_00efe4a4(*(undefined8 *)(param_1 + 0x60));
                    /* WARNING: Could not emulate address calculation at 0x00b0c778 */
                    /* WARNING: Treating indirect jump as call */
        uVar8 = (*(code *)((long)*(short *)(&DAT_0129c258 + (ulong)(*(byte *)(param_2 + 8) - 1) * 2)
                           * 4 + 0xb0c788))();
        return uVar8;
      }
    }
    else if (*(char *)(param_2 + 8) == '\r') {
      plVar16 = *(long **)(param_2 + 0x10);
      local_88 = 0;
      plVar2 = plVar16 + *(uint *)(param_2 + 0xc);
      do {
        if (plVar16 == plVar2) {
          return (ulong)local_88;
        }
        puVar15 = (undefined8 *)*plVar16;
        if (puVar15 != (undefined8 *)0x0) {
          cVar7 = *(char *)(puVar15 + 1);
          if (cVar7 == '\x0e') {
            cVar7 = FUN_00f04408(puVar15[3],8);
            if (cVar7 != '\0' || param_4 != 0) {
              FUN_00efe4a4(*(undefined8 *)(param_1 + 0x60));
                    /* WARNING: Could not recover jumptable at 0x00b0c84c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar8 = (*(code *)(&UNK_00b0c850 +
                                (long)(char)(&DAT_0129c278)[*(byte *)(puVar15 + 1) - 1] * 4))();
              return uVar8;
            }
          }
          else {
joined_r0x00b0c7e0:
            if (cVar7 == '\r') {
              puVar14 = (undefined8 *)puVar15[2];
              bVar5 = false;
              puVar15 = puVar14 + *(uint *)((long)puVar15 + 0xc);
              if (puVar14 != puVar15) {
LAB_00b0c8ec:
                plVar17 = (long *)*puVar14;
                if (plVar17 != (long *)0x0) {
                  cVar7 = (char)plVar17[1];
                  if (cVar7 == '\x0e') {
                    bVar6 = FUN_00f04408(plVar17[3],8);
                    bVar6 = bVar6 | param_4;
                    if (bVar6 != 0) {
                      lVar12 = 1;
                      uVar4 = *(uint *)(param_1 + 0x88);
                      uVar10 = FUN_00efe4a4(*(undefined8 *)(param_1 + 0x60));
                      plVar11 = plVar17;
                      do {
                        switch((char)plVar11[1]) {
                        case '\x01':
                          goto switchD_00b0ca20_caseD_1;
                        case '\x02':
                          unaff_x23 = 0x20;
                          goto LAB_00b0ca28;
                        case '\x03':
                        case '\t':
                          unaff_x23 = 0x40;
                          goto LAB_00b0ca28;
                        case '\x04':
                          unaff_x23 = 0x50;
                          goto LAB_00b0ca28;
                        case '\x05':
                        case '\x06':
                          unaff_x23 = 0x80;
                          goto LAB_00b0ca28;
                        case '\a':
                          uVar8 = FUN_00e9f3a8(uVar10,0);
                          unaff_x23 = (uVar8 & 0x1fffffff) << 3;
                          goto LAB_00b0ca28;
                        default:
                          uVar9 = FUN_00ea1a00((ulong)uVar4,puVar15);
                          uVar9 = uVar9 & 0xffffffff;
                          uVar8 = 0;
                          if (uVar9 != 0) {
                            uVar8 = ((uVar9 - 1) + (lVar12 * 0x10 + 7U >> 3)) / uVar9;
                          }
                          plVar16 = plVar17;
                          if (unaff_x23 <= uVar8 * uVar9) {
                            *param_3 = 1;
                            goto LAB_00b0c9f4;
                          }
                          if (param_4 != 0) goto LAB_00b0c9f0;
                          cVar7 = *(char *)(puVar15 + 1);
                          goto joined_r0x00b0c7e0;
                        case '\v':
                          unaff_x23 = (ulong)(*(uint *)(plVar11 + 1) >> 8);
                          goto LAB_00b0ca28;
                        case '\r':
                          plVar11 = (long *)FUN_00ea0920(uVar10);
                          unaff_x23 = *plVar11 << 3;
                          goto LAB_00b0ca28;
                        case '\x0e':
                    /* WARNING: Could not emulate address calculation at 0x00b0cb30 */
                    /* WARNING: Treating indirect jump as call */
                          uVar8 = (*(code *)((long)*(short *)(&DAT_0129c298 +
                                                             (ulong)(*(byte *)(plVar11[3] + 8) - 1)
                                                             * 2) * 4 + 0xb0cb40))();
                          return uVar8;
                        case '\x0f':
                          uVar8 = FUN_00e9f3a8(uVar10,*(uint *)(plVar11 + 1) >> 8);
                          unaff_x23 = (uVar8 & 0x1fffffff) << 3;
                          goto LAB_00b0ca28;
                        case '\x10':
                          plVar1 = plVar11 + 4;
                          plVar11 = (long *)plVar11[3];
                          lVar12 = lVar12 * *plVar1;
                        }
                      } while( true );
                    }
                    goto LAB_00b0c8e0;
                  }
                  goto joined_r0x00b0ca64;
                }
                goto LAB_00b0c8e0;
              }
            }
          }
        }
LAB_00b0c7e4:
        plVar16 = plVar16 + 1;
      } while( true );
    }
  }
  return 0;
switchD_00b0ca20_caseD_1:
  unaff_x23 = 0x10;
LAB_00b0ca28:
  uVar9 = FUN_00ea1a00(uVar10,plVar17);
  uVar9 = uVar9 & 0xffffffff;
  uVar8 = 0;
  if (uVar9 != 0) {
    uVar8 = ((uVar9 - 1) + (lVar12 * unaff_x23 + 7 >> 3)) / uVar9;
  }
  if (uVar8 * uVar9 < (ulong)uVar4) {
    if (param_4 == 0) {
      cVar7 = (char)plVar17[1];
joined_r0x00b0ca64:
      if (cVar7 != '\r') goto LAB_00b0c8e0;
      unaff_x23 = 0;
      puVar13 = (undefined8 *)plVar17[2];
      puVar3 = puVar13 + *(uint *)((long)plVar17 + 0xc);
      if (puVar13 == puVar3) goto LAB_00b0c8e0;
      do {
        cVar7 = FUN_00b0c6cc(param_1,*puVar13,param_3,param_4);
        if (cVar7 != '\0') {
          if (*param_3 != 0) {
            return 1;
          }
          unaff_x23 = 1;
        }
        puVar13 = puVar13 + 1;
      } while (puVar3 != puVar13);
      if ((int)unaff_x23 == 0) goto LAB_00b0c8e0;
    }
    bVar6 = *param_3;
  }
  else {
    *param_3 = 1;
  }
  if (bVar6 != 0) {
    return 1;
  }
  bVar5 = true;
LAB_00b0c8e0:
  puVar14 = puVar14 + 1;
  if (puVar15 == puVar14) {
    if (bVar5) {
LAB_00b0c9f0:
      bVar6 = *param_3;
LAB_00b0c9f4:
      if (bVar6 != 0) {
        return 1;
      }
      local_88 = 1;
    }
    goto LAB_00b0c7e4;
  }
  goto LAB_00b0c8ec;
}

