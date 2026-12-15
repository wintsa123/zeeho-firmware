// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00dfb690
// address: 0xdfb690
// body: available
// range: 0xdfb690-0xdfb947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00dfb690(long param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined1 uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  long *local_60;
  long *local_58;
  uint local_50;
  uint local_4c;
  uint local_48;
  long local_40 [8];
  
  local_60 = local_40;
  local_50 = 8;
  local_4c = 0;
  local_48 = 0;
  local_58 = local_60;
  FUN_00de4fcc(param_1,param_3,&local_60);
  FUN_00de4fcc(param_1,param_4,&local_60);
  if (local_4c != local_48) {
    plVar3 = local_58;
    if (local_58 == local_60) {
      plVar7 = local_58 + local_4c;
      if (local_58 == plVar7) {
        lVar8 = plVar7[local_4c];
        plVar3 = plVar7;
        plVar9 = plVar7;
      }
      else {
        lVar8 = *local_58;
        if (lVar8 + 2U < 2) goto LAB_00dfb8e0;
        plVar9 = local_58 + local_4c;
      }
    }
    else {
      plVar7 = local_58 + local_50;
      if (local_58 == plVar7) {
        lVar8 = plVar7[local_50];
        plVar3 = plVar7;
        plVar9 = plVar7;
      }
      else {
        lVar8 = *local_58;
        if (lVar8 + 2U < 2) {
LAB_00dfb8e0:
          do {
            plVar3 = plVar3 + 1;
            if (plVar3 == plVar7) {
              lVar8 = *plVar7;
              plVar3 = plVar7;
              break;
            }
            lVar8 = *plVar3;
          } while (lVar8 + 2U < 2);
          if (local_58 == local_60) {
            plVar9 = local_58 + local_4c;
            goto LAB_00dfb738;
          }
        }
        plVar9 = local_58 + local_50;
      }
    }
LAB_00dfb738:
    if (plVar3 != plVar9) {
      plVar10 = plVar3;
      do {
        plVar6 = plVar3 + 1;
        if ((plVar7 != plVar6) && (plVar3[1] + 2U < 2)) {
          plVar3 = plVar3 + 2;
          do {
            plVar6 = plVar3;
            if (plVar7 == plVar6) break;
            plVar3 = plVar6 + 1;
          } while (*plVar6 + 2U < 2);
        }
        plVar3 = plVar6;
        if (plVar9 == plVar3) break;
        cVar1 = FUN_00eb6c30(*(undefined8 *)(param_1 + 0x20),**(undefined8 **)(lVar8 + 0x20),
                             **(undefined8 **)(*plVar3 + 0x20));
        if (cVar1 != '\0') {
          plVar10 = plVar3;
        }
        lVar8 = *plVar10;
      } while( true );
    }
    auVar11 = FUN_00dfb5c4(param_1,lVar8,param_3);
    lVar4 = auVar11._0_8_;
    if (*(long *)(param_1 + 0x30) != lVar4) {
      auVar12 = FUN_00dfb5c4(param_1,lVar8,param_4);
      lVar5 = auVar12._0_8_;
      if ((((lVar5 != *(long *)(param_1 + 0x30)) &&
           (cVar1 = FUN_00df3834(param_1,lVar4,lVar8), cVar1 != '\0')) &&
          (cVar1 = FUN_00df3834(param_1,lVar5,lVar8), cVar1 != '\0')) &&
         (cVar1 = FUN_00e0d10c(param_1,lVar8,param_2,lVar4,lVar5), cVar1 != '\0')) {
        uVar2 = FUN_00e0cb30(param_1,lVar8,param_2,auVar11._8_8_,auVar12._8_8_);
        goto LAB_00dfb800;
      }
    }
  }
  uVar2 = 0;
LAB_00dfb800:
  if (local_60 != local_58) {
    free(local_58);
  }
  return uVar2;
}

