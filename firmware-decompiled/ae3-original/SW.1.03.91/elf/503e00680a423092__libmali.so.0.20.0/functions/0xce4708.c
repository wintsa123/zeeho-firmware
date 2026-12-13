// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00ce4708
// address: 0xce4708
// body: available
// range: 0xce4708-0xce4d6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00ce4708(long param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  char extraout_w1;
  char cVar10;
  long *plVar11;
  long *plVar12;
  undefined8 *puVar13;
  long *plVar14;
  int iVar15;
  undefined8 *puVar16;
  undefined1 local_90;
  undefined1 *local_70;
  uint local_68;
  uint local_64;
  undefined1 auStack_60 [32];
  long *local_40;
  long *local_38;
  uint local_30;
  uint local_2c;
  int local_28;
  long local_20 [4];
  
  puVar13 = *(undefined8 **)(param_1 + 0x28);
  local_40 = local_20;
  puVar16 = *(undefined8 **)(param_1 + 0x20);
  local_68 = 0;
  local_64 = 4;
  local_30 = 4;
  local_2c = 0;
  local_28 = 0;
  local_70 = auStack_60;
  local_38 = local_40;
  if (puVar16 == puVar13) {
    local_90 = 0;
  }
  else {
    local_90 = 0;
    do {
      lVar3 = FUN_00e7d0bc(*puVar16);
      if ((lVar3 != 0) && (iVar2 = FUN_00ecef9c(), iVar2 != 0)) {
        iVar15 = 0;
        do {
          while( true ) {
            lVar4 = FUN_00ecf01c(lVar3,iVar15);
            plVar11 = *(long **)(param_1 + 0x38);
            if (plVar11 != *(long **)(param_1 + 0x40)) break;
            plVar12 = plVar11 + *(uint *)(param_1 + 0x4c);
            plVar14 = plVar11;
            if (plVar11 == plVar12) {
              plVar12 = plVar11;
            }
            else {
              lVar5 = *plVar11;
              while (lVar4 != lVar5) {
                plVar14 = plVar14 + 1;
                if (plVar12 == plVar14) {
                  plVar14 = plVar12;
                  goto LAB_00ce4874;
                }
                lVar5 = *plVar14;
              }
            }
LAB_00ce4874:
            if (plVar14 == plVar12) goto LAB_00ce47f8;
            plVar6 = plVar11;
            plVar8 = plVar14;
            if (*plVar14 + 2U < 2) goto LAB_00ce4b94;
LAB_00ce488c:
            plVar8 = plVar14;
            if (plVar6 == plVar11) goto LAB_00ce4bbc;
LAB_00ce4894:
            if (plVar11 + *(uint *)(param_1 + 0x48) == plVar8) goto LAB_00ce48a4;
LAB_00ce4800:
            iVar15 = iVar15 + 1;
            if (iVar15 == iVar2) goto LAB_00ce49fc;
          }
          plVar8 = (long *)FUN_00ffdd34(param_1 + 0x38,lVar4);
          if (lVar4 == *plVar8) {
            plVar6 = *(long **)(param_1 + 0x38);
            plVar11 = *(long **)(param_1 + 0x40);
            if (plVar6 == plVar11) {
              plVar12 = plVar6 + *(uint *)(param_1 + 0x4c);
              plVar14 = plVar8;
              plVar11 = plVar6;
              goto LAB_00ce4874;
            }
            plVar14 = plVar11 + *(uint *)(param_1 + 0x48);
            plVar12 = plVar14;
            if (plVar8 == plVar14) goto LAB_00ce47f8;
            if (1 < lVar4 + 2U) goto LAB_00ce4894;
LAB_00ce4b94:
            do {
              plVar14 = plVar8 + 1;
              if (plVar14 == plVar12) goto LAB_00ce488c;
              plVar8 = plVar14;
            } while (*plVar14 + 2U < 2);
            if (plVar6 != plVar11) goto LAB_00ce4894;
LAB_00ce4bbc:
            plVar12 = plVar6 + *(uint *)(param_1 + 0x4c);
          }
          else {
            plVar11 = *(long **)(param_1 + 0x38);
            if (plVar11 == *(long **)(param_1 + 0x40)) {
              plVar12 = plVar11 + *(uint *)(param_1 + 0x4c);
              plVar14 = plVar12;
              goto LAB_00ce4874;
            }
            plVar14 = *(long **)(param_1 + 0x40) + *(uint *)(param_1 + 0x48);
            plVar12 = plVar14;
          }
LAB_00ce47f8:
          if (plVar12 != plVar14) goto LAB_00ce4800;
LAB_00ce48a4:
          if (local_40 == local_38) {
            plVar11 = local_40 + local_2c;
            if (local_40 == plVar11) {
LAB_00ce4d00:
              if (local_30 <= local_2c) goto LAB_00ce48b4;
              *plVar11 = lVar4;
              cVar10 = '\x01';
              plVar6 = local_40 + local_2c;
              local_2c = local_2c + 1;
              goto LAB_00ce48c8;
            }
            plVar6 = (long *)0x0;
            lVar5 = *local_40;
            plVar8 = local_40;
            while (lVar4 != lVar5) {
              if (lVar5 == -2) {
                plVar6 = plVar8;
              }
              plVar8 = plVar8 + 1;
              if (plVar11 == plVar8) {
                if (plVar6 == (long *)0x0) goto LAB_00ce4d00;
                *plVar6 = lVar4;
                cVar10 = '\x01';
                local_28 = local_28 + -1;
                if (local_38 == local_40) goto LAB_00ce4c74;
                goto LAB_00ce48d4;
              }
              lVar5 = *plVar8;
            }
            cVar10 = '\0';
          }
          else {
LAB_00ce48b4:
            plVar6 = (long *)FUN_00ffdf30(&local_40,lVar4);
            cVar10 = extraout_w1;
LAB_00ce48c8:
            if (local_38 == local_40) {
LAB_00ce4c74:
              plVar11 = local_40 + local_2c;
              plVar8 = plVar6;
            }
            else {
LAB_00ce48d4:
              plVar11 = local_38 + local_30;
              plVar8 = plVar6;
            }
          }
          if ((plVar11 != plVar8) && (*plVar8 + 2U < 2)) {
            do {
              plVar8 = plVar8 + 1;
              if (plVar8 == plVar11) goto LAB_00ce48f4;
            } while (*plVar8 + 2U < 2);
            if (cVar10 != '\0') goto LAB_00ce48f8;
            goto LAB_00ce4800;
          }
LAB_00ce48f4:
          if (cVar10 == '\0') goto LAB_00ce4800;
LAB_00ce48f8:
          for (lVar5 = *(long *)(lVar4 + 8); lVar5 != 0; lVar5 = *(long *)(lVar5 + 8)) {
            lVar7 = FUN_00f0b6b8(lVar5);
            if ((byte)(*(char *)(lVar7 + 0x10) - 0x19U) < 10) goto LAB_00ce4924;
          }
          lVar5 = 0;
LAB_00ce4924:
          bVar1 = true;
          while (lVar5 != 0) {
            lVar7 = FUN_00f0b6b8(lVar5);
            lVar7 = *(long *)(lVar7 + 0x28);
            plVar11 = *(long **)(param_1 + 0x38);
            if (plVar11 == *(long **)(param_1 + 0x40)) {
              plVar6 = plVar11 + *(uint *)(param_1 + 0x4c);
              plVar8 = plVar11;
              if (plVar11 == plVar6) {
                plVar6 = plVar11;
              }
              else {
                lVar9 = *plVar11;
                while (lVar7 != lVar9) {
                  plVar8 = plVar8 + 1;
                  if (plVar6 == plVar8) {
                    plVar8 = plVar6;
                    goto LAB_00ce4ae0;
                  }
                  lVar9 = *plVar8;
                }
              }
LAB_00ce4ae0:
              plVar14 = plVar11;
              if (plVar6 != plVar8) goto LAB_00ce4ae8;
LAB_00ce497c:
              if (plVar6 != plVar8) goto LAB_00ce4984;
LAB_00ce4b10:
              bVar1 = false;
            }
            else {
              plVar8 = (long *)FUN_00ffdd34(param_1 + 0x38,lVar7);
              plVar11 = *(long **)(param_1 + 0x38);
              if (lVar7 != *plVar8) {
                if (plVar11 != *(long **)(param_1 + 0x40)) {
                  plVar8 = *(long **)(param_1 + 0x40) + *(uint *)(param_1 + 0x48);
                  plVar6 = plVar8;
                  goto LAB_00ce497c;
                }
                plVar8 = plVar11 + *(uint *)(param_1 + 0x4c);
                plVar6 = plVar11 + *(uint *)(param_1 + 0x4c);
                goto LAB_00ce4ae0;
              }
              plVar14 = *(long **)(param_1 + 0x40);
              if (plVar11 == plVar14) {
                plVar6 = plVar11 + *(uint *)(param_1 + 0x4c);
                goto LAB_00ce4ae0;
              }
              plVar6 = plVar14 + *(uint *)(param_1 + 0x48);
              if (plVar8 == plVar6) {
                plVar6 = plVar8;
                goto LAB_00ce497c;
              }
              if (lVar7 + 2U < 2) {
                do {
                  plVar8 = plVar8 + 1;
                  if (plVar8 == plVar6) {
                    if (plVar11 != plVar14) goto LAB_00ce4b00;
                    goto LAB_00ce4b58;
                  }
LAB_00ce4ae8:
                } while (*plVar8 + 2U < 2);
                if (plVar11 == plVar14) {
LAB_00ce4b58:
                  plVar6 = plVar11 + *(uint *)(param_1 + 0x4c);
                  goto LAB_00ce497c;
                }
              }
LAB_00ce4b00:
              if (plVar14 + *(uint *)(param_1 + 0x48) == plVar8) goto LAB_00ce4b10;
LAB_00ce4984:
              lVar9 = FUN_00e7d0bc(lVar7);
              if (*(char *)(lVar9 + 0x10) == '\x1c') goto LAB_00ce49f0;
              if (local_64 <= local_68) {
                FUN_00ffe354(&local_70,auStack_60,0,8);
              }
              *(long *)(local_70 + (ulong)local_68 * 8) = lVar7;
              local_68 = local_68 + 1;
            }
            do {
              lVar5 = *(long *)(lVar5 + 8);
              if (lVar5 == 0) goto LAB_00ce49e8;
              lVar7 = FUN_00f0b6b8(lVar5);
            } while (9 < (byte)(*(char *)(lVar7 + 0x10) - 0x19U));
          }
LAB_00ce49e8:
          if (!bVar1) {
            local_90 = 1;
            FUN_00cb30c8(lVar4,local_70,local_68,".loopexit",param_2,param_3,0,param_4);
          }
LAB_00ce49f0:
          local_68 = 0;
          iVar15 = iVar15 + 1;
        } while (iVar15 != iVar2);
      }
LAB_00ce49fc:
      puVar16 = puVar16 + 1;
    } while (puVar13 != puVar16);
    if (local_40 != local_38) {
      free(local_38);
    }
  }
  if (local_70 != auStack_60) {
    free(local_70);
  }
  return local_90;
}

