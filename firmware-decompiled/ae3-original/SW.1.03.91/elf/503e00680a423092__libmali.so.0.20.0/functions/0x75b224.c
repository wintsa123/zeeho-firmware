// 功能：功能未能确认；函数体调用了 FUN_00f0b6b8、FUN_00f04d88。
// rea decompile_all
// name: FUN_0075b224
// address: 0x75b224
// body: available
// range: 0x75b224-0x75b56b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0075b224(undefined8 param_1,long param_2)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
  lVar9 = *(long *)(param_2 + 8);
  do {
    if (lVar9 == 0) {
      return 1;
    }
    puVar3 = (undefined8 *)FUN_00f0b6b8(lVar9);
    if ((*(byte *)(puVar3 + 2) & 0xfd) == 0x54) {
      for (lVar10 = puVar3[1]; lVar10 != 0; lVar10 = *(long *)(lVar10 + 8)) {
        puVar3 = (undefined8 *)FUN_00f0b6b8(lVar10);
        if ((*(byte *)(puVar3 + 2) & 0xfd) == 0x54) {
          lVar11 = puVar3[1];
          if (lVar11 != 0) {
            puVar3 = (undefined8 *)FUN_00f0b6b8(lVar11);
            bVar4 = *(byte *)(puVar3 + 2);
            if ((bVar4 & 0xfd) == 0x54) goto LAB_0075b344;
            do {
              if (bVar4 != 0x45) {
                return 0;
              }
              iVar2 = FUN_00f04d88(*puVar3);
              if (iVar2 != 0x20) {
                return 0;
              }
LAB_0075b324:
              lVar11 = *(long *)(lVar11 + 8);
              if (lVar11 == 0) goto LAB_0075b2e0;
              puVar3 = (undefined8 *)FUN_00f0b6b8(lVar11);
              bVar4 = *(byte *)(puVar3 + 2);
            } while ((bVar4 & 0xfd) != 0x54);
LAB_0075b344:
            lVar12 = puVar3[1];
            if (lVar12 != 0) {
              puVar3 = (undefined8 *)FUN_00f0b6b8(lVar12);
              bVar4 = *(byte *)(puVar3 + 2);
              if ((bVar4 & 0xfd) == 0x54) goto LAB_0075b39c;
              do {
                if (bVar4 != 0x45) {
                  return 0;
                }
                iVar2 = FUN_00f04d88(*puVar3);
                if (iVar2 != 0x20) {
                  return 0;
                }
LAB_0075b37c:
                lVar12 = *(long *)(lVar12 + 8);
                if (lVar12 == 0) goto LAB_0075b324;
                puVar3 = (undefined8 *)FUN_00f0b6b8(lVar12);
                bVar4 = *(byte *)(puVar3 + 2);
              } while ((bVar4 & 0xfd) != 0x54);
LAB_0075b39c:
              lVar13 = puVar3[1];
              if (lVar13 != 0) {
                puVar3 = (undefined8 *)FUN_00f0b6b8(lVar13);
                bVar4 = *(byte *)(puVar3 + 2);
                if ((bVar4 & 0xfd) == 0x54) goto LAB_0075b3f4;
                do {
                  if (bVar4 != 0x45) {
                    return 0;
                  }
                  iVar2 = FUN_00f04d88(*puVar3);
                  if (iVar2 != 0x20) {
                    return 0;
                  }
LAB_0075b3d4:
                  lVar13 = *(long *)(lVar13 + 8);
                  if (lVar13 == 0) goto LAB_0075b37c;
                  puVar3 = (undefined8 *)FUN_00f0b6b8(lVar13);
                  bVar4 = *(byte *)(puVar3 + 2);
                } while ((bVar4 & 0xfd) != 0x54);
LAB_0075b3f4:
                lVar8 = puVar3[1];
                if (lVar8 != 0) {
                  puVar3 = (undefined8 *)FUN_00f0b6b8(lVar8);
                  bVar4 = *(byte *)(puVar3 + 2);
                  if ((bVar4 & 0xfd) == 0x54) goto LAB_0075b44c;
                  do {
                    if (bVar4 != 0x45) {
                      return 0;
                    }
                    iVar2 = FUN_00f04d88(*puVar3);
                    if (iVar2 != 0x20) {
                      return 0;
                    }
LAB_0075b42c:
                    lVar8 = *(long *)(lVar8 + 8);
                    if (lVar8 == 0) goto LAB_0075b3d4;
                    puVar3 = (undefined8 *)FUN_00f0b6b8(lVar8);
                    bVar4 = *(byte *)(puVar3 + 2);
                  } while ((bVar4 & 0xfd) != 0x54);
LAB_0075b44c:
                  lVar7 = puVar3[1];
                  if (lVar7 != 0) {
                    puVar3 = (undefined8 *)FUN_00f0b6b8(lVar7);
                    bVar4 = *(byte *)(puVar3 + 2);
                    if ((bVar4 & 0xfd) == 0x54) goto LAB_0075b4a4;
                    do {
                      if (bVar4 != 0x45) {
                        return 0;
                      }
                      iVar2 = FUN_00f04d88(*puVar3);
                      if (iVar2 != 0x20) {
                        return 0;
                      }
LAB_0075b484:
                      lVar7 = *(long *)(lVar7 + 8);
                      if (lVar7 == 0) goto LAB_0075b42c;
                      puVar3 = (undefined8 *)FUN_00f0b6b8(lVar7);
                      bVar4 = *(byte *)(puVar3 + 2);
                    } while ((bVar4 & 0xfd) != 0x54);
LAB_0075b4a4:
                    lVar6 = puVar3[1];
                    if (lVar6 != 0) {
                      puVar3 = (undefined8 *)FUN_00f0b6b8(lVar6);
                      bVar4 = *(byte *)(puVar3 + 2);
                      if ((bVar4 & 0xfd) == 0x54) goto LAB_0075b4fc;
                      do {
                        if (bVar4 != 0x45) {
                          return 0;
                        }
                        iVar2 = FUN_00f04d88(*puVar3);
                        if (iVar2 != 0x20) {
                          return 0;
                        }
LAB_0075b4dc:
                        lVar6 = *(long *)(lVar6 + 8);
                        if (lVar6 == 0) goto LAB_0075b484;
                        puVar3 = (undefined8 *)FUN_00f0b6b8(lVar6);
                        bVar4 = *(byte *)(puVar3 + 2);
                      } while ((bVar4 & 0xfd) != 0x54);
LAB_0075b4fc:
                      lVar5 = puVar3[1];
                      if (lVar5 != 0) {
                        puVar3 = (undefined8 *)FUN_00f0b6b8(lVar5);
                        bVar4 = *(byte *)(puVar3 + 2);
                        if ((bVar4 & 0xfd) == 0x54) goto LAB_0075b554;
                        do {
                          if (bVar4 != 0x45) {
                            return 0;
                          }
                          iVar2 = FUN_00f04d88(*puVar3);
                          if (iVar2 != 0x20) {
                            return 0;
                          }
                          while( true ) {
                            lVar5 = *(long *)(lVar5 + 8);
                            if (lVar5 == 0) goto LAB_0075b4dc;
                            puVar3 = (undefined8 *)FUN_00f0b6b8(lVar5);
                            bVar4 = *(byte *)(puVar3 + 2);
                            if ((bVar4 & 0xfd) != 0x54) break;
LAB_0075b554:
                            cVar1 = FUN_0075b224(param_1,puVar3);
                            if (cVar1 == '\0') {
                              return 0;
                            }
                          }
                        } while( true );
                      }
                      goto LAB_0075b4dc;
                    }
                    goto LAB_0075b484;
                  }
                  goto LAB_0075b42c;
                }
                goto LAB_0075b3d4;
              }
              goto LAB_0075b37c;
            }
            goto LAB_0075b324;
          }
        }
        else {
          if (*(byte *)(puVar3 + 2) != 0x45) {
            return 0;
          }
          iVar2 = FUN_00f04d88(*puVar3);
          if (iVar2 != 0x20) {
            return 0;
          }
        }
LAB_0075b2e0:
      }
    }
    else if ((*(byte *)(puVar3 + 2) != 0x45) || (iVar2 = FUN_00f04d88(*puVar3), iVar2 != 0x20)) {
      return 0;
    }
    lVar9 = *(long *)(lVar9 + 8);
  } while( true );
}

