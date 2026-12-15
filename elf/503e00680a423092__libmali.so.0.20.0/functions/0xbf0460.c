// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00bf0460
// address: 0xbf0460
// body: available
// range: 0xbf0460-0xbf070b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bf0460(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  
  puVar7 = (undefined8 *)*param_1;
  puVar9 = (undefined8 *)param_1[1];
  lVar6 = (long)puVar9 - (long)puVar7;
  lVar4 = lVar6 >> 3;
  if (lVar4 * 0x4ec4ec4ec4ec4ec5 == 0) {
    uVar10 = 0x68;
  }
  else {
    uVar2 = lVar4 * -0x6276276276276276;
    uVar10 = 0xfffffffffffffff0;
    if (((ulong)(lVar4 * 0x4ec4ec4ec4ec4ec5) <= uVar2) && (uVar2 < 0x276276276276277)) {
      puVar5 = (undefined8 *)0x0;
      puVar8 = (undefined8 *)&DAT_00000068;
      uVar10 = lVar4 * 0x10;
      if (uVar2 == 0) goto LAB_00bf04d0;
    }
  }
  puVar5 = operator_new(uVar10);
  puVar7 = (undefined8 *)*param_1;
  puVar9 = (undefined8 *)param_1[1];
  puVar8 = puVar5 + 0xd;
  lVar6 = (long)puVar9 - (long)puVar7;
LAB_00bf04d0:
  lVar4 = (long)puVar5 + lVar6;
  if (lVar4 != 0) {
    *(undefined8 *)((long)puVar5 + lVar6) = *param_2;
    *(undefined8 *)(lVar4 + 8) = param_2[1];
    *(undefined8 *)(lVar4 + 0x10) = param_2[2];
    *(undefined1 *)(lVar4 + 0x18) = *(undefined1 *)(param_2 + 3);
    *(undefined8 *)(lVar4 + 0x20) = param_2[4];
    *(undefined8 *)(lVar4 + 0x28) = param_2[5];
    uVar1 = *(uint *)(param_2 + 7);
    *(uint *)(lVar4 + 0x38) = uVar1;
    if (uVar1 < 0x41) {
      *(undefined8 *)(lVar4 + 0x30) = param_2[6];
    }
    else {
      FUN_00fd8bd8();
    }
    *(undefined8 *)(lVar4 + 0x40) = param_2[8];
    *(undefined8 *)(lVar4 + 0x48) = param_2[9];
    uVar1 = *(uint *)(param_2 + 0xb);
    *(uint *)(lVar4 + 0x58) = uVar1;
    if (uVar1 < 0x41) {
      *(undefined8 *)(lVar4 + 0x50) = param_2[10];
    }
    else {
      FUN_00fd8bd8();
    }
    *(undefined4 *)(lVar4 + 0x60) = *(undefined4 *)(param_2 + 0xc);
    puVar9 = (undefined8 *)param_1[1];
    puVar7 = (undefined8 *)*param_1;
  }
  if (puVar7 != puVar9) {
    puVar3 = puVar5;
    do {
      puVar8 = puVar3;
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = *puVar7;
        puVar8[1] = puVar7[1];
        puVar8[2] = puVar7[2];
        *(undefined1 *)(puVar8 + 3) = *(undefined1 *)(puVar7 + 3);
        puVar8[4] = puVar7[4];
        puVar8[5] = puVar7[5];
        uVar1 = *(uint *)(puVar7 + 7);
        *(uint *)(puVar8 + 7) = uVar1;
        if (uVar1 < 0x41) {
          puVar8[6] = puVar7[6];
        }
        else {
          FUN_00fd8bd8(puVar8 + 6,puVar7 + 6);
        }
        puVar8[8] = puVar7[8];
        puVar8[9] = puVar7[9];
        uVar1 = *(uint *)(puVar7 + 0xb);
        *(uint *)(puVar8 + 0xb) = uVar1;
        if (uVar1 < 0x41) {
          puVar8[10] = puVar7[10];
        }
        else {
          FUN_00fd8bd8(puVar8 + 10,puVar7 + 10);
        }
        *(undefined4 *)(puVar8 + 0xc) = *(undefined4 *)(puVar7 + 0xc);
      }
      puVar7 = puVar7 + 0xd;
      puVar3 = puVar8 + 0xd;
    } while (puVar7 != puVar9);
    puVar7 = (undefined8 *)*param_1;
    puVar8 = puVar8 + 0x1a;
    puVar9 = (undefined8 *)param_1[1];
    if (puVar7 != puVar9) {
      do {
        while( true ) {
          if ((0x40 < *(uint *)(puVar7 + 0xb)) && ((void *)puVar7[10] != (void *)0x0)) {
            operator_delete__((void *)puVar7[10]);
          }
          if ((*(uint *)(puVar7 + 7) < 0x41) || ((void *)puVar7[6] == (void *)0x0)) break;
          operator_delete__((void *)puVar7[6]);
          puVar7 = puVar7 + 0xd;
          if (puVar9 == puVar7) goto LAB_00bf0658;
        }
        puVar7 = puVar7 + 0xd;
      } while (puVar9 != puVar7);
LAB_00bf0658:
      puVar9 = (undefined8 *)*param_1;
    }
  }
  if (puVar9 != (undefined8 *)0x0) {
    operator_delete(puVar9);
  }
  *param_1 = puVar5;
  param_1[1] = puVar8;
  param_1[2] = (long)puVar5 + uVar10;
  return;
}

