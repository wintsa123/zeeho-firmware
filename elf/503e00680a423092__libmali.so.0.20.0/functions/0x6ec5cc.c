// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_006ec5cc
// address: 0x6ec5cc
// body: available
// range: 0x6ec5cc-0x6ec87b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_006ec5cc(long param_1)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined8 local_8;
  
  lVar3 = FUN_0102a4f4(*(undefined8 *)(param_1 + 8),0x60);
  lVar4 = *(long *)(param_1 + 0x80);
  *(undefined8 *)(lVar3 + 4) = *(undefined8 *)(lVar4 + 4);
  *(undefined4 *)(lVar3 + 0xc) = *(undefined4 *)(lVar4 + 0xc);
  *(undefined4 *)(param_1 + 0x28) = 0;
  lVar4 = *(long *)(param_1 + 0x10) + 0x18;
  lVar9 = *(long *)(*(long *)(param_1 + 0x10) + 0x20);
  if (lVar9 != lVar4) {
    do {
      if (lVar9 == 0) {
        lVar10 = 0;
      }
      else {
        lVar10 = lVar9 + -0x38;
      }
      cVar1 = FUN_00ec8d54(lVar10);
      if (cVar1 == '\0') {
        FUN_00ec4f80(lVar10);
        FUN_00ed90f4();
        lVar7 = FUN_00efcee8(lVar10,"function_metadata",0x11);
        if (lVar7 == 0) {
LAB_006ec72c:
          uVar2 = *(uint *)(param_1 + 0x28);
          local_8 = lVar10;
          if (*(uint *)(param_1 + 0x2c) <= uVar2) {
            FUN_00ffe354(param_1 + 0x20,param_1 + 0x30,0,8);
            uVar2 = *(uint *)(param_1 + 0x28);
          }
          *(long *)(*(long *)(param_1 + 0x20) + (ulong)uVar2 * 8) = local_8;
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
        }
        else {
          lVar7 = *(long *)(*(long *)(lVar7 + (ulong)*(uint *)(lVar7 + 8) * -8) + 0x10);
          if (((lVar7 == 0) || (lVar7 = *(long *)(lVar7 + 0x78), lVar7 == 0)) ||
             (*(char *)(lVar7 + 0x18) == '\0')) goto LAB_006ec72c;
        }
        if ((*(long *)(param_1 + 0x80) != 0) && (*(long *)(*(long *)(param_1 + 0x80) + 0x10) != 0))
        {
          uVar5 = FUN_006e9c08(param_1,lVar10);
          *(undefined8 *)(lVar3 + 0x10) = uVar5;
          break;
        }
      }
      lVar9 = *(long *)(lVar9 + 8);
    } while (lVar4 != lVar9);
  }
  lVar4 = *(long *)(param_1 + 0x80);
  if (*(long *)(lVar4 + 0x18) == 0) {
    if (*(long *)(lVar4 + 0x20) == 0) {
      if (*(long *)(lVar4 + 0x28) == 0) {
        if (*(long *)(lVar4 + 0x30) == 0) {
          if (*(long *)(lVar4 + 0x38) == 0) {
            if (*(long *)(lVar4 + 0x40) != 0) {
              uVar5 = FUN_006eb478(param_1);
              *(undefined8 *)(lVar3 + 0x40) = uVar5;
              lVar4 = *(long *)(param_1 + 0x80);
            }
          }
          else {
            uVar5 = FUN_006eb018(param_1);
            *(undefined8 *)(lVar3 + 0x38) = uVar5;
            lVar4 = *(long *)(param_1 + 0x80);
          }
        }
        else {
          uVar5 = FUN_006eb240(param_1);
          *(undefined8 *)(lVar3 + 0x30) = uVar5;
          lVar4 = *(long *)(param_1 + 0x80);
        }
      }
      else {
        uVar5 = FUN_006eb6a8(param_1);
        *(undefined8 *)(lVar3 + 0x28) = uVar5;
        lVar4 = *(long *)(param_1 + 0x80);
      }
    }
    else {
      if (*(int *)(*(long *)(lVar4 + 0x58) + 0x30) != 0) {
        FUN_006da35c(param_1);
      }
      uVar5 = FUN_006ec2b8(param_1);
      *(undefined8 *)(lVar3 + 0x20) = uVar5;
      lVar4 = *(long *)(param_1 + 0x80);
    }
  }
  else if ((*(long *)(lVar4 + 0x10) == 0) &&
          (((FUN_005bccd8(&local_8,param_1 + 0x70), local_8._4_1_ == '\0' || ((int)local_8 == 3)) ||
           ((int)local_8 == 5)))) {
    uVar5 = FUN_006ea9d8(param_1);
    *(undefined8 *)(lVar3 + 0x18) = uVar5;
    lVar4 = *(long *)(param_1 + 0x80);
  }
  else {
    uVar5 = FUN_006eaf24(param_1);
    *(undefined8 *)(lVar3 + 0x18) = uVar5;
    lVar4 = *(long *)(param_1 + 0x80);
  }
  if (*(long *)(lVar4 + 0x50) != 0) {
    puVar6 = (undefined8 *)FUN_0102a4f4(*(undefined8 *)(param_1 + 8),0x10);
    *(undefined8 **)(lVar3 + 0x50) = puVar6;
    puVar8 = *(undefined8 **)(*(long *)(param_1 + 0x80) + 0x50);
    uVar5 = puVar8[1];
    *puVar6 = *puVar8;
    puVar6[1] = uVar5;
    lVar4 = *(long *)(param_1 + 0x80);
  }
  if (*(long *)(lVar4 + 0x48) != 0) {
    puVar6 = (undefined8 *)FUN_0102a4f4(*(undefined8 *)(param_1 + 8),0x10);
    *(undefined8 **)(lVar3 + 0x48) = puVar6;
    puVar8 = *(undefined8 **)(*(long *)(param_1 + 0x80) + 0x48);
    uVar5 = puVar8[1];
    *puVar6 = *puVar8;
    puVar6[1] = uVar5;
  }
  return lVar3;
}

