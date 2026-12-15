// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00df97b4
// address: 0xdf97b4
// body: available
// range: 0xdf97b4-0xdf9aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00df97b4(undefined8 *param_1,long param_2,long param_3,undefined8 param_4,undefined1 param_5)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  int iVar13;
  
  lVar3 = FUN_00db1c5c(param_3);
  if ((lVar3 != 0) &&
     (cVar1 = FUN_00eb6d5c(*(undefined8 *)(param_2 + 0x20),param_4,lVar3), cVar1 != '\0')) {
    lVar3 = FUN_00db2f7c(param_3);
    lVar4 = FUN_00e7d0bc(param_4);
    if (*(char *)(lVar4 + 0x10) == '\x1a') {
      iVar2 = FUN_00bd4868(param_3 + 0x38,*(undefined8 *)(lVar4 + -0x18));
      FUN_00df9668(param_1,param_2,param_3,*(undefined8 *)(lVar4 + -0x48),iVar2 == 0,lVar3 != 0,
                   param_5);
      return param_1;
    }
    if (*(char *)(lVar4 + 0x10) == '\x1b') {
      iVar2 = FUN_00ecef9c();
      if (iVar2 == 0) {
        lVar12 = 0;
      }
      else {
        iVar13 = 0;
        lVar12 = 0;
        do {
          lVar6 = FUN_00ecf01c(lVar4,iVar13);
          plVar10 = *(long **)(param_3 + 0x38);
          if (plVar10 == *(long **)(param_3 + 0x40)) {
            plVar9 = plVar10 + *(uint *)(param_3 + 0x4c);
            plVar5 = plVar10;
            if (plVar10 == plVar9) {
              plVar9 = plVar10;
            }
            else {
              lVar7 = *plVar10;
              while (lVar6 != lVar7) {
                plVar5 = plVar5 + 1;
                if (plVar9 == plVar5) {
                  plVar5 = plVar9;
                  goto LAB_00df994c;
                }
                lVar7 = *plVar5;
              }
            }
LAB_00df994c:
            if (plVar5 == plVar9) goto LAB_00df98d4;
            plVar11 = plVar10;
            if (*plVar5 + 2U < 2) goto LAB_00df9a0c;
LAB_00df9964:
            if (plVar11 == plVar10) goto LAB_00df9a34;
LAB_00df996c:
            if (plVar10 + *(uint *)(param_3 + 0x48) == plVar5) goto LAB_00df997c;
          }
          else {
            plVar5 = (long *)FUN_00ffdd34(param_3 + 0x38,lVar6);
            if (lVar6 == *plVar5) {
              plVar11 = *(long **)(param_3 + 0x38);
              plVar10 = *(long **)(param_3 + 0x40);
              if (plVar11 == plVar10) {
                plVar9 = plVar11 + *(uint *)(param_3 + 0x4c);
                plVar10 = plVar11;
                goto LAB_00df994c;
              }
              plVar9 = plVar10 + *(uint *)(param_3 + 0x48);
              if (plVar5 == plVar9) {
                plVar9 = plVar5;
                goto LAB_00df98d4;
              }
              if (1 < lVar6 + 2U) goto LAB_00df996c;
LAB_00df9a0c:
              do {
                plVar5 = plVar5 + 1;
                if (plVar5 == plVar9) goto LAB_00df9964;
              } while (*plVar5 + 2U < 2);
              if (plVar11 != plVar10) goto LAB_00df996c;
LAB_00df9a34:
              plVar9 = plVar11 + *(uint *)(param_3 + 0x4c);
            }
            else {
              plVar10 = *(long **)(param_3 + 0x38);
              if (plVar10 == *(long **)(param_3 + 0x40)) {
                plVar5 = plVar10 + *(uint *)(param_3 + 0x4c);
                plVar9 = plVar5;
                goto LAB_00df994c;
              }
              plVar5 = *(long **)(param_3 + 0x40) + *(uint *)(param_3 + 0x48);
              plVar9 = plVar5;
            }
LAB_00df98d4:
            if (plVar9 == plVar5) {
LAB_00df997c:
              if (lVar12 != 0) goto LAB_00df9804;
              lVar12 = lVar6;
            }
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 != iVar2);
      }
      FUN_00e12204(param_1,param_2,param_3,lVar4,lVar12,lVar3 != 0);
      return param_1;
    }
  }
LAB_00df9804:
  uVar8 = *(undefined8 *)(param_2 + 0x30);
  *param_1 = uVar8;
  param_1[1] = uVar8;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = param_1 + 7;
  param_1[4] = param_1 + 7;
  *(undefined4 *)(param_1 + 5) = 4;
  *(undefined4 *)((long)param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  return param_1;
}

