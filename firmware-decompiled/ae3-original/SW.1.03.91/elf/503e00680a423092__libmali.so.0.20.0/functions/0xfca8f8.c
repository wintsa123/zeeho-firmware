// 功能：功能未能确认；检查条件 *param_2 != 0。
// rea decompile_all
// name: FUN_00fca8f8
// address: 0xfca8f8
// body: available
// range: 0xfca8f8-0xfcab9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00fca8f8(undefined8 *param_1,long *param_2,undefined8 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if (*param_2 != 0) {
    puVar2 = (undefined4 *)FUN_0102a4f4(param_3,4);
    *param_1 = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      return false;
    }
    *puVar2 = *(undefined4 *)*param_2;
  }
  if (param_2[1] != 0) {
    puVar2 = (undefined4 *)FUN_0102a4f4(param_3,0x60);
    param_1[1] = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      return false;
    }
    puVar5 = (undefined4 *)param_2[1];
    *puVar2 = *puVar5;
    iVar1 = FUN_00fca8f8(puVar2 + 2,puVar5 + 2,param_3);
    if (iVar1 == 0) {
      return false;
    }
  }
  if (param_2[2] != 0) {
    puVar2 = (undefined4 *)FUN_0102a4f4(param_3,0x1c);
    param_1[2] = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      return false;
    }
    puVar5 = (undefined4 *)param_2[2];
    *puVar2 = *puVar5;
    *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(puVar5 + 1);
    puVar2[2] = puVar5[2];
    puVar2[3] = puVar5[3];
    puVar2[4] = puVar5[4];
    puVar2[5] = puVar5[5];
    *(undefined1 *)(puVar2 + 6) = *(undefined1 *)(puVar5 + 6);
  }
  if (param_2[3] != 0) {
    lVar3 = FUN_0102a4f4(param_3,0x20);
    param_1[3] = lVar3;
    if (lVar3 == 0) {
      return false;
    }
    iVar1 = FUN_00fcc2dc(lVar3,param_2[3],param_3);
    if (iVar1 == 0) {
      return false;
    }
  }
  if (param_2[4] != 0) {
    puVar4 = (undefined1 *)FUN_0102a4f4(param_3,0x20);
    param_1[4] = puVar4;
    if (puVar4 == (undefined1 *)0x0) {
      return false;
    }
    puVar6 = (undefined1 *)param_2[4];
    *puVar4 = *puVar6;
    puVar4[1] = puVar6[1];
    *(undefined2 *)(puVar4 + 2) = *(undefined2 *)(puVar6 + 2);
    *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(puVar6 + 4);
    puVar4[8] = puVar6[8];
    *(undefined4 *)(puVar4 + 0xc) = *(undefined4 *)(puVar6 + 0xc);
    *(undefined4 *)(puVar4 + 0x10) = *(undefined4 *)(puVar6 + 0x10);
    *(undefined4 *)(puVar4 + 0x14) = *(undefined4 *)(puVar6 + 0x14);
    *(undefined4 *)(puVar4 + 0x18) = *(undefined4 *)(puVar6 + 0x18);
    puVar4[0x1c] = puVar6[0x1c];
  }
  if (param_2[5] != 0) {
    puVar2 = (undefined4 *)FUN_0102a4f4(param_3,0x60);
    param_1[5] = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      return false;
    }
    puVar5 = (undefined4 *)param_2[5];
    *puVar2 = *puVar5;
    puVar2[1] = puVar5[1];
    iVar1 = FUN_00fca8f8(puVar2 + 2,puVar5 + 2,param_3);
    if (iVar1 == 0) {
      return false;
    }
  }
  if (param_2[6] != 0) {
    puVar2 = (undefined4 *)FUN_0102a4f4(param_3,4);
    param_1[6] = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      return false;
    }
    *puVar2 = *(undefined4 *)param_2[6];
  }
  if (param_2[7] != 0) {
    puVar2 = (undefined4 *)FUN_0102a4f4(param_3,4);
    param_1[7] = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      return false;
    }
    *puVar2 = *(undefined4 *)param_2[7];
  }
  if (param_2[8] != 0) {
    puVar2 = (undefined4 *)FUN_0102a4f4(param_3,4);
    param_1[8] = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      return false;
    }
    *puVar2 = *(undefined4 *)param_2[8];
  }
  if (param_2[9] != 0) {
    puVar2 = (undefined4 *)FUN_0102a4f4(param_3,4);
    param_1[9] = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      return false;
    }
    *puVar2 = *(undefined4 *)param_2[9];
  }
  if (param_2[10] == 0) {
    return true;
  }
  lVar3 = FUN_0102a4f4(param_3,0x20);
  param_1[10] = lVar3;
  if (lVar3 == 0) {
    return false;
  }
  iVar1 = FUN_00fcc718(lVar3,param_2[10],param_3);
  return iVar1 != 0;
}

