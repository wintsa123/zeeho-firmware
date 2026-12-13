// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_006d05c4
// address: 0x6d05c4
// body: available
// range: 0x6d05c4-0x6d0947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_006d05c4(long *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  int *piVar7;
  undefined8 *puVar8;
  int *piVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined1 auVar12 [16];
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  puVar8 = (undefined8 *)param_1[6];
  if (puVar8 != (undefined8 *)0x0) goto LAB_006d05dc;
  puVar8 = (undefined8 *)FUN_005c90c4(param_1 + 0xf,200,8);
  lVar10 = *param_1;
  puVar8[1] = param_1;
  *puVar8 = &PTR_LAB_01362fc0;
  puVar11 = *(undefined8 **)(lVar10 + 0x28);
  FUN_00ed90f4(*puVar11);
  local_7 = 1;
  local_18[0] = "module_metadata";
  local_8 = 3;
  lVar4 = FUN_00efdacc(puVar11,local_18);
  if (lVar4 == 0) {
LAB_006d0820:
    auVar12 = FUN_00f0c9c8(lVar10);
    if ((auVar12._8_8_ < 7) || (iVar3 = memcmp(auVar12._0_8_,"__entry",7), iVar3 != 0)) {
      uVar2 = 0xb;
    }
    else {
      uVar2 = 7;
    }
  }
  else {
    lVar4 = FUN_00ef12dc(lVar4,0);
    lVar4 = *(long *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10);
    if (lVar4 == 0) goto LAB_006d0820;
    FUN_00ec4f80(lVar10);
    FUN_00ed90f4();
    lVar5 = FUN_00efcee8(lVar10,"function_metadata",0x11);
    if ((((lVar5 == 0) ||
         (lVar5 = *(long *)(*(long *)(lVar5 + (ulong)*(uint *)(lVar5 + 8) * -8) + 0x10), lVar5 == 0)
         ) || (lVar5 = *(long *)(lVar5 + 0x78), lVar5 == 0)) ||
       ((uVar2 = 0xb, *(char *)(lVar5 + 0x18) == '\0' &&
        (uVar2 = 10, *(char *)(lVar5 + 0x19) == '\0')))) {
      piVar9 = *(int **)(lVar4 + 0x18);
      if (*(long *)(lVar4 + 0x10) == 0) {
        if (piVar9 != (int *)0x0) {
          iVar3 = *piVar9;
LAB_006d0874:
          if ((iVar3 == 3) || (iVar3 == 5)) {
            uVar2 = 0;
            goto LAB_006d06ec;
          }
          goto LAB_006d06e4;
        }
        piVar7 = *(int **)(lVar4 + 0x20);
        if (((piVar7 != (int *)0x0) || (piVar7 = *(int **)(lVar4 + 0x28), piVar7 != (int *)0x0)) ||
           ((piVar7 = *(int **)(lVar4 + 0x30), piVar7 != (int *)0x0 ||
            ((piVar7 = *(int **)(lVar4 + 0x38), piVar7 != (int *)0x0 ||
             (piVar7 = *(int **)(lVar4 + 0x40), piVar7 != (int *)0x0)))))) {
          iVar3 = *piVar7;
          goto LAB_006d0874;
        }
      }
      else {
LAB_006d06e4:
        uVar2 = 6;
        if (piVar9 != (int *)0x0) goto LAB_006d06ec;
      }
      uVar2 = 2;
      if ((((*(long *)(lVar4 + 0x20) == 0) && (uVar2 = 1, *(long *)(lVar4 + 0x28) == 0)) &&
          (uVar2 = 4, *(long *)(lVar4 + 0x30) == 0)) &&
         ((uVar2 = 5, *(long *)(lVar4 + 0x38) == 0 && (uVar2 = 3, *(long *)(lVar4 + 0x40) == 0)))) {
        if (*(long *)(lVar4 + 0x10) == 0) {
          auVar12 = FUN_00f0c9c8(lVar10);
          if (6 < auVar12._8_8_) {
            iVar3 = memcmp(auVar12._0_8_,"__entry",7);
            uVar2 = 7;
            if (iVar3 == 0) goto LAB_006d06ec;
          }
          uVar2 = 0xb;
        }
        else {
          uVar2 = 9;
          if (*(char *)(*(long *)(lVar4 + 0x58) + 2) == '\0') {
            uVar2 = 8;
          }
        }
      }
    }
  }
LAB_006d06ec:
  lVar4 = *param_1;
  *(undefined4 *)(puVar8 + 2) = uVar2;
  puVar11 = *(undefined8 **)(lVar4 + 0x28);
  puVar8[3] = puVar11;
  uVar6 = FUN_00ed90f4(*puVar11);
  puVar8[4] = uVar6;
  local_7 = 1;
  local_18[0] = "module_metadata";
  local_8 = 3;
  lVar4 = FUN_00efdacc(puVar11,local_18);
  if (lVar4 == 0) {
    uVar6 = 0;
  }
  else {
    lVar4 = FUN_00ef12dc(lVar4,0);
    uVar6 = *(undefined8 *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10);
  }
  lVar4 = *param_1;
  puVar8[5] = uVar6;
  puVar8[6] = lVar4;
  FUN_00ec4f80(lVar4);
  uVar6 = FUN_00ed90f4();
  puVar8[7] = uVar6;
  lVar4 = FUN_00efcee8(lVar4,"function_metadata",0x11);
  if (lVar4 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined8 *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10);
  }
  puVar8[8] = uVar6;
  *(undefined1 *)(puVar8 + 9) = 0;
  *(undefined4 *)((long)puVar8 + 0x4c) = 0;
  *(undefined4 *)(puVar8 + 10) = 0;
  *(undefined4 *)((long)puVar8 + 0x54) = 0;
  uVar2 = FUN_00710e4c(puVar8,param_1);
  *(undefined4 *)(puVar8 + 0xb) = uVar2;
  lVar4 = param_1[2];
  *(undefined4 *)(puVar8 + 0xc) = 2;
  puVar8[0x10] = puVar8 + 0xe;
  puVar8[0x11] = puVar8 + 0xe;
  *puVar8 = &PTR_FUN_01363020;
  puVar8[0x16] = puVar8 + 0x14;
  puVar8[0x17] = puVar8 + 0x14;
  *(undefined4 *)(puVar8 + 0xe) = 0;
  puVar8[0xf] = 0;
  puVar8[0x12] = 0;
  *(undefined4 *)(puVar8 + 0x14) = 0;
  puVar8[0x15] = 0;
  puVar8[0x18] = 0;
  cVar1 = *(char *)(lVar4 + 0x188);
  param_1[6] = (long)puVar8;
  uVar2 = 4;
  if (cVar1 == '\0') {
    uVar2 = 8;
  }
  *(undefined4 *)((long)puVar8 + 0x5c) = uVar2;
LAB_006d05dc:
  return *(int *)(puVar8 + 2) == 2;
}

