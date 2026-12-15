// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_005c8d90
// address: 0x5c8d90
// body: available
// range: 0x5c8d90-0x5c908b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005c8d90(undefined8 *param_1,long *param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  int *piVar6;
  int *piVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined1 auVar10 [16];
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  param_1[1] = param_2;
  *param_1 = &PTR_LAB_01362fc0;
  lVar8 = *param_2;
  puVar9 = *(undefined8 **)(lVar8 + 0x28);
  FUN_00ed90f4(*puVar9);
  local_7 = 1;
  local_18[0] = "module_metadata";
  local_8 = 3;
  lVar3 = FUN_00efdacc(puVar9,local_18);
  if (lVar3 != 0) {
    lVar3 = FUN_00ef12dc(lVar3,0);
    lVar3 = *(long *)(*(long *)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8) + 0x10);
    if (lVar3 != 0) {
      FUN_00ec4f80(lVar8);
      FUN_00ed90f4();
      lVar4 = FUN_00efcee8(lVar8,"function_metadata",0x11);
      if ((((lVar4 != 0) &&
           (lVar4 = *(long *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10),
           lVar4 != 0)) && (lVar4 = *(long *)(lVar4 + 0x78), lVar4 != 0)) &&
         ((uVar1 = 0xb, *(char *)(lVar4 + 0x18) != '\0' ||
          (uVar1 = 10, *(char *)(lVar4 + 0x19) != '\0')))) goto LAB_005c8e60;
      piVar7 = *(int **)(lVar3 + 0x18);
      if (*(long *)(lVar3 + 0x10) == 0) {
        if (piVar7 != (int *)0x0) {
          iVar2 = *piVar7;
LAB_005c900c:
          if ((iVar2 == 3) || (iVar2 == 5)) {
            uVar1 = 0;
            goto LAB_005c8e60;
          }
          goto LAB_005c8f54;
        }
        piVar6 = *(int **)(lVar3 + 0x20);
        if (((piVar6 != (int *)0x0) || (piVar6 = *(int **)(lVar3 + 0x28), piVar6 != (int *)0x0)) ||
           ((piVar6 = *(int **)(lVar3 + 0x30), piVar6 != (int *)0x0 ||
            (piVar6 = *(int **)(lVar3 + 0x38), piVar6 != (int *)0x0)))) {
          iVar2 = *piVar6;
          goto LAB_005c900c;
        }
        if (*(int **)(lVar3 + 0x40) != (int *)0x0) {
          iVar2 = **(int **)(lVar3 + 0x40);
          goto LAB_005c900c;
        }
      }
      else {
LAB_005c8f54:
        uVar1 = 6;
        if (piVar7 != (int *)0x0) goto LAB_005c8e60;
      }
      uVar1 = 2;
      if ((((*(long *)(lVar3 + 0x20) == 0) && (uVar1 = 1, *(long *)(lVar3 + 0x28) == 0)) &&
          (uVar1 = 4, *(long *)(lVar3 + 0x30) == 0)) &&
         ((uVar1 = 5, *(long *)(lVar3 + 0x38) == 0 && (uVar1 = 3, *(long *)(lVar3 + 0x40) == 0)))) {
        if (*(long *)(lVar3 + 0x10) == 0) {
          auVar10 = FUN_00f0c9c8(lVar8);
          if (6 < auVar10._8_8_) {
            iVar2 = memcmp(auVar10._0_8_,"__entry",7);
            uVar1 = 7;
            if (iVar2 == 0) goto LAB_005c8e60;
          }
          uVar1 = 0xb;
        }
        else {
          uVar1 = 9;
          if (*(char *)(*(long *)(lVar3 + 0x58) + 2) == '\0') {
            uVar1 = 8;
          }
        }
      }
      goto LAB_005c8e60;
    }
  }
  auVar10 = FUN_00f0c9c8(lVar8);
  if ((auVar10._8_8_ < 7) || (iVar2 = memcmp(auVar10._0_8_,"__entry",7), iVar2 != 0)) {
    uVar1 = 0xb;
  }
  else {
    uVar1 = 7;
  }
LAB_005c8e60:
  *(undefined4 *)(param_1 + 2) = uVar1;
  puVar9 = *(undefined8 **)(*param_2 + 0x28);
  param_1[3] = puVar9;
  uVar5 = FUN_00ed90f4(*puVar9);
  param_1[4] = uVar5;
  local_7 = 1;
  local_18[0] = "module_metadata";
  local_8 = 3;
  lVar3 = FUN_00efdacc(puVar9,local_18);
  if (lVar3 == 0) {
    uVar5 = 0;
  }
  else {
    lVar3 = FUN_00ef12dc(lVar3,0);
    uVar5 = *(undefined8 *)(*(long *)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8) + 0x10);
  }
  param_1[5] = uVar5;
  lVar3 = *param_2;
  param_1[6] = lVar3;
  FUN_00ec4f80(lVar3);
  uVar5 = FUN_00ed90f4();
  param_1[7] = uVar5;
  lVar3 = FUN_00efcee8(lVar3,"function_metadata",0x11);
  if (lVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined8 *)(*(long *)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8) + 0x10);
  }
  param_1[8] = uVar5;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)((long)param_1 + 0x54) = 0;
  uVar1 = FUN_00710e4c(param_1,param_2);
  *(undefined4 *)(param_1 + 0xb) = uVar1;
  return;
}

