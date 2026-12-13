// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00d8cecc
// address: 0xd8cecc
// body: available
// range: 0xd8cecc-0xd8d3d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00d8cecc(long param_1,long param_2,long param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined4 local_9c;
  long local_98;
  long local_90;
  long *local_88;
  long local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  long *local_30;
  uint local_28;
  undefined4 local_24;
  long local_20 [4];
  
  local_98 = param_3;
  cVar2 = FUN_00e784cc(param_2 + 0x38,0xffffffff,0x24);
  if ((cVar2 == '\0') &&
     ((iVar3 = FUN_00770d8c(param_2), iVar3 != 0 ||
      (cVar2 = FUN_00ed17cc(param_2,0x24), cVar2 == '\0')))) {
    cVar2 = FUN_007f8f8c(param_2,0x24);
    if ((cVar2 == '\0') && (cVar2 = FUN_007f8f8c(param_2,0x25), cVar2 == '\0')) {
      local_9c = 7;
    }
    else {
      local_9c = 5;
    }
    uVar1 = *(uint *)(param_2 + 0x14);
    puVar4 = (undefined8 *)FUN_005c7cf0(param_2);
    puVar8 = (undefined8 *)(param_2 + ((ulong)uVar1 & 0xfffffff) * -0x18);
    if (puVar8 != puVar4) {
      do {
        local_24 = 4;
        local_28 = 0;
        local_30 = local_20;
        FUN_00e439bc(*puVar8,&local_30,*(undefined8 *)(param_1 + 8),0,6);
        plVar6 = local_30 + local_28;
        plVar5 = (long *)FUN_00d8cd80(local_30,plVar6,FUN_00d3d4a4,0);
        if (plVar6 != plVar5) {
          lVar7 = (long)((ulong)local_28 * 8) >> 5;
          plVar5 = local_30 + local_28;
          local_88 = &local_98;
          local_90 = param_1;
          plVar6 = local_30;
          while (lVar7 != 0) {
            local_80 = *plVar6;
            local_78 = 0xffffffffffffffff;
            local_70 = 0;
            local_68 = 0;
            local_60 = 0;
            local_58 = *local_88;
            local_50 = 0xffffffffffffffff;
            local_48 = 0;
            local_40 = 0;
            local_38 = 0;
            cVar2 = FUN_00d8c3cc(local_90,&local_80,&local_58);
            if (cVar2 != '\0') goto LAB_00d8d284;
            local_80 = plVar6[1];
            local_78 = 0xffffffffffffffff;
            local_70 = 0;
            local_68 = 0;
            local_60 = 0;
            local_58 = *local_88;
            local_50 = 0xffffffffffffffff;
            local_48 = 0;
            local_40 = 0;
            local_38 = 0;
            cVar2 = FUN_00d8c3cc(local_90,&local_80,&local_58);
            if (cVar2 != '\0') {
              plVar6 = plVar6 + 1;
              goto LAB_00d8d284;
            }
            local_80 = plVar6[2];
            local_78 = 0xffffffffffffffff;
            local_70 = 0;
            local_68 = 0;
            local_60 = 0;
            local_58 = *local_88;
            local_50 = 0xffffffffffffffff;
            local_48 = 0;
            local_40 = 0;
            local_38 = 0;
            cVar2 = FUN_00d8c3cc(local_90,&local_80,&local_58);
            if (cVar2 != '\0') {
              plVar6 = plVar6 + 2;
              goto LAB_00d8d284;
            }
            local_80 = plVar6[3];
            local_78 = 0xffffffffffffffff;
            local_70 = 0;
            local_68 = 0;
            local_60 = 0;
            local_58 = *local_88;
            local_50 = 0xffffffffffffffff;
            local_48 = 0;
            local_40 = 0;
            local_38 = 0;
            cVar2 = FUN_00d8c3cc(local_90,&local_80,&local_58);
            lVar7 = lVar7 + -1;
            if (cVar2 != '\0') {
              plVar6 = plVar6 + 3;
              goto LAB_00d8d284;
            }
            plVar6 = plVar6 + 4;
          }
          lVar7 = (long)plVar5 - (long)plVar6 >> 3;
          if (lVar7 == 2) {
LAB_00d8d398:
            cVar2 = FUN_00d8cbb4(&local_90,*plVar6);
            if (cVar2 != '\0') {
              plVar6 = plVar6 + 1;
LAB_00d8d2ec:
              cVar2 = FUN_00d8cbb4(&local_90,*plVar6);
              if (cVar2 != '\0') goto LAB_00d8cfe8;
            }
          }
          else {
            if (lVar7 != 3) {
              if (lVar7 != 1) goto LAB_00d8cfe8;
              goto LAB_00d8d2ec;
            }
            cVar2 = FUN_00d8cbb4(&local_90,*plVar6);
            if (cVar2 != '\0') {
              plVar6 = plVar6 + 1;
              goto LAB_00d8d398;
            }
          }
LAB_00d8d284:
          if (plVar5 != plVar6) goto LAB_00d8d0dc;
        }
LAB_00d8cfe8:
        lVar7 = (long)((ulong)local_28 * 8) >> 5;
        plVar6 = local_30;
        if (lVar7 == 0) {
LAB_00d8d07c:
          lVar7 = (long)(local_30 + local_28) - (long)plVar6 >> 3;
          if (lVar7 == 2) {
LAB_00d8d320:
            if (local_98 != *plVar6) {
              plVar6 = plVar6 + 1;
LAB_00d8d330:
              if (*plVar6 != local_98) goto LAB_00d8d09c;
            }
            goto joined_r0x00d8d2b0;
          }
          if (lVar7 == 3) {
            if (*plVar6 == local_98) goto joined_r0x00d8d2b0;
            plVar6 = plVar6 + 1;
            goto LAB_00d8d320;
          }
          if (lVar7 == 1) goto LAB_00d8d330;
        }
        else {
          if (*local_30 != local_98) {
            if (local_98 == local_30[1]) {
              plVar6 = local_30 + 1;
            }
            else if (local_98 == local_30[2]) {
              plVar6 = local_30 + 2;
            }
            else {
              plVar5 = local_30;
              if (local_98 != local_30[3]) {
                while( true ) {
                  lVar7 = lVar7 + -1;
                  plVar6 = plVar5 + 4;
                  if (lVar7 == 0) break;
                  if (local_98 == plVar5[4]) goto joined_r0x00d8d2b0;
                  if (local_98 == plVar5[5]) {
                    plVar6 = plVar5 + 5;
                    goto joined_r0x00d8d2b0;
                  }
                  if (local_98 == plVar5[6]) {
                    plVar6 = plVar5 + 6;
                    goto joined_r0x00d8d2b0;
                  }
                  if (local_98 == plVar5[7]) {
                    plVar6 = plVar5 + 7;
                    goto joined_r0x00d8d2b0;
                  }
                  plVar5 = plVar6;
                }
                goto LAB_00d8d07c;
              }
              plVar6 = local_30 + 3;
            }
          }
joined_r0x00d8d2b0:
          if (local_30 + local_28 != plVar6) {
LAB_00d8d0dc:
            if (local_30 != local_20) {
              free(local_30);
            }
            return local_9c;
          }
        }
LAB_00d8d09c:
        if (local_30 != local_20) {
          free(local_30);
        }
        puVar8 = puVar8 + 3;
      } while (puVar4 != puVar8);
    }
  }
  return 4;
}

