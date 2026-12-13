// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00a66820
// address: 0xa66820
// body: available
// range: 0xa66820-0xa66d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined1 FUN_00a66820(long param_1,undefined8 param_2)

{
  char *pcVar1;
  short sVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  undefined8 *__ptr;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  char *pcVar14;
  undefined1 uVar15;
  long lVar16;
  long lVar17;
  undefined8 *local_50;
  uint local_48;
  uint local_44;
  undefined8 local_40 [8];
  
  local_40[0] = param_2;
  uVar9 = 1;
  local_44 = 8;
  local_48 = 1;
  __ptr = local_40;
  local_50 = local_40;
  do {
    uVar4 = uVar9 & 0xffffffff;
    uVar9 = uVar4 - 1;
    local_48 = (uint)uVar9;
    pcVar14 = *(char **)(__ptr[uVar4 - 1] + 0x28);
    pcVar1 = pcVar14 + (ulong)*(uint *)(__ptr[uVar4 - 1] + 0x30) * 0x20;
    if (pcVar14 != pcVar1) {
      do {
        if (((*pcVar14 == '\0') && ((pcVar14[3] & 1U) != 0)) && ((int)*(uint *)(pcVar14 + 4) < 0)) {
          lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x90) + 0x18) +
                            ((ulong)*(uint *)(pcVar14 + 4) & 0x7fffffff) * 0x10 + 8);
          if (lVar5 == 0) {
LAB_00a66c34:
            lVar5 = 0;
          }
          else if ((*(byte *)(lVar5 + 3) & 1) != 0) {
            lVar5 = *(long *)(lVar5 + 0x18);
            if (lVar5 == 0) goto LAB_00a66c34;
            if ((*(byte *)(lVar5 + 3) & 1) != 0) {
              do {
                lVar5 = *(long *)(lVar5 + 0x18);
                if (lVar5 == 0) goto LAB_00a66c34;
              } while ((*(byte *)(lVar5 + 3) & 1) != 0);
            }
          }
          while (lVar5 != 0) {
            lVar13 = *(long *)(lVar5 + 8);
            sVar2 = **(short **)(lVar13 + 0x18);
            if (sVar2 == 0 || sVar2 == 0x2d) {
              lVar16 = *(long *)(param_1 + 0x1d8);
              lVar17 = *(long *)(lVar13 + 0x20);
              plVar10 = *(long **)(lVar16 + 0x38);
              if (plVar10 == *(long **)(lVar16 + 0x40)) {
                plVar11 = plVar10 + *(uint *)(lVar16 + 0x4c);
                plVar7 = plVar10;
                if (plVar10 == plVar11) {
                  plVar11 = plVar10;
                }
                else {
                  lVar8 = *plVar10;
                  while (lVar17 != lVar8) {
                    plVar7 = plVar7 + 1;
                    if (plVar11 == plVar7) {
                      plVar7 = plVar11;
                      goto LAB_00a66b34;
                    }
                    lVar8 = *plVar7;
                  }
                }
LAB_00a66b34:
                if (plVar7 != plVar11) {
                  plVar12 = plVar10;
                  plVar6 = plVar7;
                  if (*plVar7 + 2U < 2) goto LAB_00a66be4;
LAB_00a66b4c:
                  plVar6 = plVar7;
                  if (plVar12 == plVar10) goto LAB_00a66c0c;
LAB_00a66b54:
                  plVar7 = plVar6;
                  plVar11 = plVar10 + *(uint *)(lVar16 + 0x48);
                }
              }
              else {
                plVar6 = (long *)FUN_00ffdd34(lVar16 + 0x38,lVar17);
                plVar12 = *(long **)(lVar16 + 0x38);
                if (lVar17 == *plVar6) {
                  plVar10 = *(long **)(lVar16 + 0x40);
                  if (plVar12 == plVar10) {
                    plVar7 = plVar6;
                    plVar11 = plVar12 + *(uint *)(lVar16 + 0x4c);
                    plVar10 = plVar12;
                    goto LAB_00a66b34;
                  }
                  plVar7 = plVar10 + *(uint *)(lVar16 + 0x48);
                  plVar11 = plVar7;
                  if (plVar6 == plVar7) goto LAB_00a669ac;
                  if (1 < lVar17 + 2U) goto LAB_00a66b54;
LAB_00a66be4:
                  do {
                    plVar7 = plVar6 + 1;
                    if (plVar7 == plVar11) goto LAB_00a66b4c;
                    plVar6 = plVar7;
                  } while (*plVar7 + 2U < 2);
                  if (plVar12 != plVar10) goto LAB_00a66b54;
LAB_00a66c0c:
                  plVar11 = plVar12 + *(uint *)(lVar16 + 0x4c);
                }
                else {
                  if (plVar12 == *(long **)(lVar16 + 0x40)) {
                    plVar7 = plVar12 + *(uint *)(lVar16 + 0x4c);
                    plVar11 = plVar12 + *(uint *)(lVar16 + 0x4c);
                    plVar10 = plVar12;
                    goto LAB_00a66b34;
                  }
                  plVar7 = *(long **)(lVar16 + 0x40) + *(uint *)(lVar16 + 0x48);
                  plVar11 = plVar7;
                }
              }
LAB_00a669ac:
              if (plVar7 == plVar11) {
                plVar10 = *(long **)(param_1 + 0x1e8);
                lVar16 = *(long *)(lVar13 + 0x20);
                lVar13 = (long)((ulong)*(uint *)(param_1 + 0x1f0) * 8) >> 5;
                plVar7 = plVar10 + *(uint *)(param_1 + 0x1f0);
                if (lVar13 == 0) {
LAB_00a66b74:
                  lVar13 = (long)plVar7 - (long)plVar10 >> 3;
                  if (lVar13 == 2) {
LAB_00a66c74:
                    if (lVar16 == *plVar10) goto joined_r0x00a66c2c;
                    plVar10 = plVar10 + 1;
                    lVar13 = *plVar10;
                  }
                  else {
                    if (lVar13 == 3) {
                      if (lVar16 == *plVar10) goto joined_r0x00a66c2c;
                      plVar10 = plVar10 + 1;
                      goto LAB_00a66c74;
                    }
                    if (lVar13 != 1) goto LAB_00a66a80;
                    lVar13 = *plVar10;
                  }
                  if (lVar16 != lVar13) {
                    lVar13 = *(long *)(lVar5 + 8);
                    goto LAB_00a66934;
                  }
                }
                else if (lVar16 != *plVar10) {
                  if (lVar16 == plVar10[1]) {
                    plVar10 = plVar10 + 1;
                  }
                  else if (lVar16 == plVar10[2]) {
                    plVar10 = plVar10 + 2;
                  }
                  else {
                    plVar11 = plVar10;
                    if (lVar16 != plVar10[3]) {
                      while( true ) {
                        lVar13 = lVar13 + -1;
                        plVar10 = plVar11 + 4;
                        if (lVar13 == 0) break;
                        if (lVar16 == plVar11[4]) goto joined_r0x00a66c2c;
                        if (lVar16 == plVar11[5]) {
                          plVar10 = plVar11 + 5;
                          goto joined_r0x00a66c2c;
                        }
                        if (lVar16 == plVar11[6]) {
                          plVar10 = plVar11 + 6;
                          goto joined_r0x00a66c2c;
                        }
                        if (lVar16 == plVar11[7]) {
                          plVar10 = plVar11 + 7;
                          goto joined_r0x00a66c2c;
                        }
                        plVar11 = plVar10;
                      }
                      goto LAB_00a66b74;
                    }
                    plVar10 = plVar10 + 3;
                  }
                }
joined_r0x00a66c2c:
                if (plVar7 == plVar10) goto LAB_00a66a80;
              }
              uVar15 = 1;
              __ptr = local_50;
              goto LAB_00a669b8;
            }
            if (sVar2 == 0xf) {
              iVar3 = FUN_00a37f78(*(long *)(param_1 + 0x1d8) + 0x38,*(undefined8 *)(lVar13 + 0x20))
              ;
              if (iVar3 == 0) {
LAB_00a66a80:
                lVar13 = *(long *)(lVar5 + 8);
              }
              else {
                if (local_44 <= local_48) {
                  FUN_00ffe354(&local_50,local_40,0,8);
                }
                local_50[local_48] = lVar13;
                local_48 = local_48 + 1;
                lVar13 = *(long *)(lVar5 + 8);
              }
            }
LAB_00a66934:
            do {
              lVar5 = *(long *)(lVar5 + 0x18);
              if (lVar5 == 0) goto LAB_00a66894;
            } while (((*(byte *)(lVar5 + 3) & 1) != 0) || (*(long *)(lVar5 + 8) == lVar13));
          }
        }
LAB_00a66894:
        pcVar14 = pcVar14 + 0x20;
      } while (pcVar1 != pcVar14);
      uVar9 = (ulong)local_48;
      __ptr = local_50;
    }
    if (local_48 == 0) {
      uVar15 = 0;
      local_48 = 0;
LAB_00a669b8:
      if (__ptr != local_40) {
        free(__ptr);
      }
      return uVar15;
    }
  } while( true );
}

