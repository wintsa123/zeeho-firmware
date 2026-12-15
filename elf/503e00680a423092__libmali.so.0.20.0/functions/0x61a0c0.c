// 功能：功能未能确认；函数体调用了 FUN_00a80f10、FUN_006152ac。
// rea decompile_all
// name: FUN_0061a0c0
// address: 0x61a0c0
// body: available
// range: 0x61a0c0-0x61a36b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0061a0c0(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  byte bVar5;
  uint extraout_var;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  byte bVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  bVar9 = 0;
  lVar11 = *(long *)(param_2 + 8);
  if (DAT_013e4260 != '\0') {
    lVar10 = *(long *)(param_2 + 0x28);
    lVar1 = param_2 + 0x140;
    *(long *)(param_1 + 0x70) = lVar10;
    lVar12 = *(long *)(param_2 + 0x148);
    if (lVar12 == lVar1) {
      bVar9 = 0;
    }
    else {
      do {
        puVar6 = *(undefined8 **)(lVar12 + 0x20);
joined_r0x0061a13c:
        puVar8 = puVar6;
        if ((undefined8 *)(lVar12 + 0x18) != puVar8) {
          puVar6 = puVar8;
          if ((puVar8 == (undefined8 *)0x0) || (((uint)*puVar8 >> 2 & 1) == 0)) {
            if ((*(ushort *)((long)puVar8 + 0x36) >> 3 & 1) != 0) {
              do {
                puVar6 = (undefined8 *)puVar6[1];
              } while ((*(ushort *)((long)puVar6 + 0x36) >> 3 & 1) != 0);
              goto LAB_0061a168;
            }
            puVar6 = (undefined8 *)puVar8[1];
            sVar4 = *(short *)puVar8[3];
          }
          else {
LAB_0061a168:
            puVar6 = (undefined8 *)puVar6[1];
            sVar4 = *(short *)puVar8[3];
          }
          if (sVar4 == 0xf) {
            lVar7 = puVar8[5];
            if (*(char *)(lVar7 + 0x20) == '\0') {
              uVar2 = *(uint *)(lVar7 + 0x24);
              iVar3 = *(int *)(lVar7 + 4);
              if ((((int)uVar2 < 1) && (iVar3 < 1)) && ((*(uint *)(lVar7 + 0x20) >> 8 & 0xfff) == 0)
                 ) {
                if (uVar2 == 0) {
                  lVar7 = **(long **)(lVar10 + 0xf8);
                }
                else {
                  lVar7 = *(long *)(*(long *)(lVar10 + 0x18) + ((ulong)uVar2 & 0x7fffffff) * 0x10 +
                                   8);
                }
                if (lVar7 != 0) {
                  if ((*(byte *)(lVar7 + 3) & 1) != 0) {
                    lVar7 = *(long *)(lVar7 + 0x18);
                    if (lVar7 == 0) goto joined_r0x0061a13c;
                    if ((*(byte *)(lVar7 + 3) & 1) != 0) {
                      do {
                        lVar7 = *(long *)(lVar7 + 0x18);
                        if (lVar7 == 0) goto joined_r0x0061a13c;
                      } while ((*(byte *)(lVar7 + 3) & 1) != 0);
                    }
                  }
                  for (lVar7 = *(long *)(lVar7 + 0x18); lVar7 != 0; lVar7 = *(long *)(lVar7 + 0x18))
                  {
                    if ((*(byte *)(lVar7 + 3) & 1) == 0) goto joined_r0x0061a13c;
                  }
                  FUN_00a80f10(lVar10,(ulong)uVar2);
                  FUN_006152ac();
                  if ((extraout_var & 0xff) != 3) {
                    bVar9 = 1;
                    FUN_00a5a018(puVar8);
                    FUN_00a80e4c(lVar10,iVar3,uVar2);
                  }
                }
              }
            }
          }
          goto joined_r0x0061a13c;
        }
        lVar12 = *(long *)(lVar12 + 8);
      } while (lVar1 != lVar12);
      lVar10 = *(long *)(param_2 + 0x148);
      if (lVar10 != lVar1) {
        do {
          puVar6 = *(undefined8 **)(lVar10 + 0x20);
joined_r0x0061a1bc:
          puVar8 = puVar6;
          if ((undefined8 *)(lVar10 + 0x18) != puVar6) {
            do {
              if ((*(byte *)((long)puVar8 + 0x12) >> 3 & 1) == 0) {
                FUN_00665540(puVar8,lVar11 + 0x308);
              }
              puVar6 = puVar8;
              if (((uint)*puVar8 >> 2 & 1) == 0) {
                if ((*(ushort *)((long)puVar8 + 0x36) >> 3 & 1) == 0) goto LAB_0061a30c;
                do {
                  puVar6 = (undefined8 *)puVar6[1];
                } while ((*(ushort *)((long)puVar6 + 0x36) >> 3 & 1) != 0);
              }
              puVar6 = (undefined8 *)puVar6[1];
              bVar5 = FUN_0061760c(param_1 + 0x70,puVar8);
              bVar9 = bVar5 | bVar9;
              puVar8 = puVar6;
              if ((undefined8 *)(lVar10 + 0x18) == puVar6) break;
            } while( true );
          }
          lVar10 = *(long *)(lVar10 + 8);
          if (lVar10 == lVar1) {
            return bVar9;
          }
        } while( true );
      }
    }
  }
  return bVar9;
LAB_0061a30c:
  puVar6 = (undefined8 *)puVar8[1];
  bVar5 = FUN_0061760c(param_1 + 0x70,puVar8);
  bVar9 = bVar5 | bVar9;
  goto joined_r0x0061a1bc;
}

