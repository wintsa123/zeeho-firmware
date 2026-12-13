// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e44904
// address: 0xe44904
// body: available
// range: 0xe44904-0xe44e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e44904(long param_1)

{
  char cVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  undefined1 auStack_f8 [16];
  char local_e8;
  undefined1 *local_e0;
  undefined1 *local_d8;
  uint local_d0;
  uint local_cc;
  undefined4 local_c8;
  undefined1 auStack_c0 [32];
  long *local_a0;
  long *local_98;
  uint local_90;
  uint local_8c;
  undefined4 local_88;
  long local_80 [16];
  
  local_a0 = local_80;
  local_e0 = auStack_c0;
  local_90 = 0x10;
  local_d0 = 4;
  lVar11 = *(long *)(param_1 + 0x28);
  local_8c = 0;
  local_88 = 0;
  local_cc = 0;
  local_c8 = 0;
  local_d8 = local_e0;
  local_98 = local_a0;
  FUN_0077205c(auStack_f8,&local_a0,param_1);
  plVar2 = (long *)FUN_005deaf0(&local_e0,*(undefined8 *)(param_1 + 0x28));
  if (local_e0 == local_d8) {
    plVar5 = (long *)(local_e0 + (ulong)local_cc * 8);
  }
  else {
    plVar5 = (long *)(local_d8 + (ulong)local_d0 * 8);
  }
  if (plVar2 != plVar5) {
    lVar6 = *plVar2;
    while ((lVar6 + 2U < 2 && (plVar2 = plVar2 + 1, plVar2 != plVar5))) {
      lVar6 = *plVar2;
    }
  }
  iVar12 = 6;
  lVar6 = param_1;
  do {
    for (lVar6 = lVar6 + 0x18; lVar6 != lVar11 + 0x28; lVar6 = *(long *)(lVar6 + 8)) {
      if (lVar6 == 0) {
        lVar13 = 0;
LAB_00e449d8:
        lVar3 = FUN_00e43550(lVar13);
        if (lVar3 != 0) {
          if (local_a0 == local_98) {
            plVar5 = local_a0 + local_8c;
            plVar2 = local_a0;
            if (local_a0 == plVar5) {
              plVar5 = local_a0;
            }
            else {
              lVar8 = *local_a0;
              while (lVar3 != lVar8) {
                plVar2 = plVar2 + 1;
                if (plVar5 == plVar2) {
                  plVar2 = plVar5;
                  goto LAB_00e44c7c;
                }
                lVar8 = *plVar2;
              }
            }
LAB_00e44c7c:
            if (plVar2 != plVar5) {
              plVar9 = local_a0;
              plVar4 = plVar2;
              if (*plVar2 + 2U < 2) {
LAB_00e44d54:
                do {
                  plVar2 = plVar4 + 1;
                  if (plVar2 == plVar5) goto LAB_00e44c94;
                  plVar4 = plVar2;
                } while (*plVar2 + 2U < 2);
                if (local_a0 == plVar9) goto LAB_00e44d7c;
              }
              else {
LAB_00e44c94:
                plVar4 = plVar2;
                if (local_a0 == plVar9) {
LAB_00e44d7c:
                  plVar5 = local_a0 + local_8c;
                  goto LAB_00e44a2c;
                }
              }
              uVar7 = (ulong)local_90;
LAB_00e44ca0:
              plVar2 = plVar4;
              plVar5 = plVar9 + uVar7;
            }
          }
          else {
            plVar4 = (long *)FUN_00ffdd34(&local_a0,lVar3);
            if (lVar3 == *plVar4) {
              if (local_a0 == local_98) {
                plVar2 = plVar4;
                plVar5 = local_a0 + local_8c;
                goto LAB_00e44c7c;
              }
              uVar7 = (ulong)local_90;
              plVar2 = local_98 + uVar7;
              plVar5 = plVar2;
              if (plVar4 == plVar2) goto LAB_00e44a2c;
              plVar9 = local_98;
              if (lVar3 + 2U < 2) goto LAB_00e44d54;
              goto LAB_00e44ca0;
            }
            if (local_a0 == local_98) {
              plVar2 = local_a0 + local_8c;
              plVar5 = local_a0 + local_8c;
              goto LAB_00e44c7c;
            }
            plVar2 = local_98 + local_90;
            plVar5 = local_98 + local_90;
          }
LAB_00e44a2c:
          if (plVar5 != plVar2) {
            uVar10 = 1;
            goto LAB_00e44a38;
          }
        }
        cVar1 = FUN_00e44740(lVar13);
        if (cVar1 == '\0') goto LAB_00e44bb0;
      }
      else {
        lVar13 = lVar6 + -0x18;
        if (param_1 != lVar13) goto LAB_00e449d8;
      }
      if (local_a0 == local_98) {
        plVar2 = local_a0 + local_8c;
        plVar5 = local_a0;
        if (local_a0 == plVar2) {
          plVar2 = local_a0;
        }
        else {
          lVar3 = *local_a0;
          while (lVar13 != lVar3) {
            plVar5 = plVar5 + 1;
            if (plVar2 == plVar5) {
              plVar5 = plVar2;
              goto LAB_00e44bfc;
            }
            lVar3 = *plVar5;
          }
        }
LAB_00e44bfc:
        if (plVar5 != plVar2) {
          plVar4 = local_a0;
          if (*plVar5 + 2U < 2) {
LAB_00e44cd8:
            do {
              plVar5 = plVar5 + 1;
              if (plVar5 == plVar2) goto LAB_00e44c14;
            } while (*plVar5 + 2U < 2);
            if (local_a0 == plVar4) goto LAB_00e44d00;
          }
          else {
LAB_00e44c14:
            if (local_a0 == plVar4) {
LAB_00e44d00:
              plVar2 = local_a0 + local_8c;
              goto LAB_00e44ad4;
            }
          }
          uVar7 = (ulong)local_90;
LAB_00e44c20:
          plVar2 = plVar4 + uVar7;
        }
      }
      else {
        plVar5 = (long *)FUN_00ffdd34(&local_a0,lVar13);
        if (lVar13 == *plVar5) {
          if (local_a0 == local_98) {
            plVar2 = local_a0 + local_8c;
            goto LAB_00e44bfc;
          }
          uVar7 = (ulong)local_90;
          plVar2 = local_98 + uVar7;
          if (plVar5 == plVar2) {
            plVar2 = plVar5;
            goto LAB_00e44ad4;
          }
          plVar4 = local_98;
          if (lVar13 + 2U < 2) goto LAB_00e44cd8;
          goto LAB_00e44c20;
        }
        if (local_a0 == local_98) {
          plVar5 = local_a0 + local_8c;
          plVar2 = local_a0 + local_8c;
          goto LAB_00e44bfc;
        }
        plVar5 = local_98 + local_90;
        plVar2 = plVar5;
      }
LAB_00e44ad4:
      if (plVar2 != plVar5) {
LAB_00e44adc:
        lVar13 = *(long *)(lVar13 + 8);
        if (lVar13 != 0) {
          while( true ) {
            uVar10 = FUN_00f0b6b8(lVar13);
            cVar1 = FUN_00e43518();
            if (cVar1 == '\0') break;
            plVar2 = (long *)FUN_005deaf0(&local_a0,uVar10);
            if (local_a0 == local_98) {
              plVar5 = local_a0 + local_8c;
            }
            else {
              plVar5 = local_98 + local_90;
            }
            if ((plVar2 == plVar5) || (1 < *plVar2 + 2U)) break;
            do {
              plVar2 = plVar2 + 1;
              if (plVar2 == plVar5) goto LAB_00e44adc;
            } while (*plVar2 + 2U < 2);
            lVar13 = *(long *)(lVar13 + 8);
            if (lVar13 == 0) goto LAB_00e44b64;
          }
          goto LAB_00e44adc;
        }
      }
LAB_00e44b64:
    }
    lVar11 = FUN_00e7d818(lVar11);
    if ((lVar11 == 0) || (FUN_008318d0(auStack_f8,&local_e0,lVar11), local_e8 == '\0')) break;
    lVar6 = FUN_00e7d184(lVar11);
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
LAB_00e44bb0:
  uVar10 = 0;
LAB_00e44a38:
  if (local_e0 != local_d8) {
    free(local_d8);
  }
  if (local_a0 != local_98) {
    free(local_98);
  }
  return uVar10;
}

