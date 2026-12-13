// 功能：功能未能确认；可见将 param_7 写入 lVar10 偏移 0x98 处的操作。
// rea decompile_all
// name: FUN_0042fa60
// address: 0x42fa60
// body: available
// range: 0x42fa60-0x42ff73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0042fa60(long param_1,long param_2,long param_3,undefined4 param_4,undefined1 param_5,
                 undefined4 param_6,undefined1 param_7)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  
  lVar3 = FUN_004ca5a0(param_1,param_2,param_5,1,2);
  if (lVar3 == 0) {
    return 0;
  }
  lVar4 = FUN_004ca5a0(param_1,param_2,param_4,1,2);
  if (lVar4 == 0) {
    return 0;
  }
  cVar1 = FUN_003b62e0(**(undefined4 **)(*(long *)(param_1 + 0x80) + 8),4);
  if (param_3 == 0) {
    if (cVar1 != '\0') {
LAB_0042fba8:
      lVar5 = FUN_004c2da0(param_1,*(undefined8 *)(param_2 + 0x30));
      if (lVar5 == 0) {
        return 0;
      }
      lVar6 = FUN_004c2da0(param_1,*(undefined8 *)(param_2 + 0x30));
      if (lVar6 == 0) {
        return 0;
      }
      lVar7 = FUN_004c2da0(param_1,*(undefined8 *)(param_2 + 0x30));
      if (lVar7 == 0) {
        return 0;
      }
      lVar8 = FUN_004ca5a0(param_1,param_2,0xffff,1,2);
      if (lVar8 == 0) {
        return 0;
      }
      lVar9 = FUN_004ca5a0(param_1,param_2,0,1,2);
      if (lVar9 == 0) {
        return 0;
      }
      lVar10 = FUN_004c0dc0(param_1,param_2,0x14e,param_6,lVar3,lVar9,lVar8,lVar4);
      if (lVar10 == 0) {
        return 0;
      }
      *(undefined1 *)(lVar10 + 0x98) = param_7;
      lVar11 = FUN_003e5820(param_1,param_2);
      if (lVar11 == 0) {
        return 0;
      }
      uVar2 = FUN_0050b400(*(undefined4 *)(lVar11 + 0x44),1);
      lVar12 = FUN_004d1660(param_1,param_2,0x37,uVar2,lVar11);
      if (lVar12 == 0) {
        return 0;
      }
      lVar13 = FUN_004ca5a0(param_1,param_2,1,1,2);
      if (lVar13 == 0) {
        return 0;
      }
      lVar12 = FUN_004c2e60(param_1,param_2,5,lVar12,lVar6,lVar5);
      if (lVar12 == 0) {
        return 0;
      }
      lVar12 = FUN_004d0400(param_1,lVar5,param_6);
      if (lVar12 == 0) {
        return 0;
      }
      lVar14 = FUN_004d05e0(param_1,lVar5,lVar12,lVar10,param_2);
      if (lVar14 == 0) {
        return 0;
      }
      lVar14 = FUN_004d0400(param_1,lVar6);
      if (lVar14 == 0) {
        return 0;
      }
      lVar9 = FUN_004d05e0(param_1,lVar6,lVar14,lVar9,param_2);
      if (lVar9 == 0) {
        return 0;
      }
      lVar9 = FUN_004d0400(param_1,lVar6,param_6);
      if (lVar9 == 0) {
        return 0;
      }
      lVar10 = FUN_004d05e0(param_1,lVar6,lVar9,lVar10,param_2);
      if (lVar10 == 0) {
        return 0;
      }
      if (param_3 == 0) {
        lVar10 = FUN_004d1720(param_1,lVar6,0xbe,0x10202,lVar13,lVar14);
        if (lVar10 == 0) {
          return 0;
        }
        lVar10 = FUN_004d1720(param_1,lVar6,0x6e,0x10202,lVar10,lVar11);
        if (lVar10 == 0) {
          return 0;
        }
        lVar10 = FUN_004d1660(param_1,lVar6,0x37,0x10201,lVar10);
      }
      else {
        lVar10 = FUN_004d33e0(param_1,lVar6,0x1f,0x10201,0,lVar14,param_3);
      }
      if (lVar10 == 0) {
        return 0;
      }
      lVar10 = FUN_004c2e60(param_1,lVar6,5,lVar10,lVar5,lVar7);
      if (lVar10 == 0) {
        return 0;
      }
      lVar10 = FUN_004d1720(param_1,lVar7,0,0x10202,lVar14,lVar13);
      if (lVar10 == 0) {
        return 0;
      }
      lVar3 = FUN_004c0dc0(param_1,lVar7,0x14e,param_6,lVar3,lVar10,lVar8,lVar4);
      if (lVar3 == 0) {
        return 0;
      }
      *(undefined1 *)(lVar3 + 0x98) = param_7;
      lVar4 = FUN_004c2e60(param_1,lVar7,5,0,lVar6,0);
      if (lVar4 == 0) {
        return 0;
      }
      lVar4 = FUN_004d05e0(param_1,lVar6,lVar14,lVar10,lVar7);
      if (lVar4 == 0) {
        return 0;
      }
      lVar3 = FUN_004d05e0(param_1,lVar6,lVar9,lVar3,lVar7);
      if (lVar3 == 0) {
        return 0;
      }
      lVar3 = FUN_004d05e0(param_1,lVar5,lVar12,lVar9,lVar6);
      if (lVar3 == 0) {
        return 0;
      }
      return lVar12;
    }
    lVar5 = FUN_003e5820(param_1,param_2);
  }
  else {
    if (*(int *)(param_3 + 0x48) == 0x43) {
      lVar5 = FUN_004ca5a0(param_1,param_2,0xffff,1,2);
      lVar6 = lVar5;
      goto joined_r0x0042fda0;
    }
    if (cVar1 != '\0') goto LAB_0042fba8;
    lVar5 = FUN_004ca5a0(param_1,param_2,1,1,2);
    if (lVar5 == 0) {
      return 0;
    }
    lVar5 = FUN_004d1720(param_1,param_2,0xbe,0x10202,lVar5,param_3);
  }
  if (lVar5 == 0) {
    return 0;
  }
  param_3 = FUN_004ca5a0(param_1,param_2,0xff,1,2);
  lVar6 = param_3;
joined_r0x0042fda0:
  if ((lVar6 == 0) ||
     (lVar3 = FUN_004c0dc0(param_1,param_2,0x14e,param_6,lVar3,param_3,lVar5,lVar4), lVar3 == 0)) {
    return 0;
  }
  *(undefined1 *)(lVar3 + 0x98) = param_7;
  return lVar3;
}

