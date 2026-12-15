// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_006c7148
// address: 0x6c7148
// body: available
// range: 0x6c7148-0x6c746b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_006c7148(long param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined1 *puVar9;
  long lVar10;
  
  puVar3 = operator_new(0xc10);
  puVar5 = puVar3 + 4;
  *puVar3 = &PTR_FUN_013646c0;
  *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(param_1 + 8);
  puVar3[2] = puVar5;
  *(undefined4 *)(puVar3 + 3) = 0;
  *(undefined4 *)((long)puVar3 + 0x1c) = 0x10;
  uVar1 = *(uint *)(param_1 + 0x18);
  if ((uVar1 != 0) && (puVar3 + 2 != (undefined8 *)(param_1 + 0x10))) {
    uVar4 = (ulong)uVar1;
    if (0x10 < uVar4) {
      FUN_00ffe354(puVar3 + 2,puVar5,uVar4,0x10);
      puVar5 = (undefined8 *)puVar3[2];
      uVar4 = (ulong)*(uint *)(param_1 + 0x18);
    }
    if (uVar4 != 0) {
      memcpy(puVar5,*(void **)(param_1 + 0x10),uVar4 << 4);
    }
    *(uint *)(puVar3 + 3) = uVar1;
  }
  plVar6 = puVar3 + 0x26;
  puVar3[0x24] = plVar6;
  *(undefined4 *)(puVar3 + 0x25) = 0;
  *(undefined4 *)((long)puVar3 + 300) = 8;
  uVar1 = *(uint *)(param_1 + 0x128);
  if ((uVar1 != 0) && (puVar3 + 0x24 != (undefined8 *)(param_1 + 0x120))) {
    uVar4 = (ulong)uVar1;
    if (8 < uVar4) {
      FUN_006c17b4();
      plVar6 = (long *)puVar3[0x24];
      uVar4 = (ulong)*(uint *)(param_1 + 0x128);
    }
    lVar8 = *(long *)(param_1 + 0x120);
    lVar10 = lVar8 + uVar4 * 0x88;
    for (; lVar8 != lVar10; lVar8 = lVar8 + 0x88) {
      if (plVar6 != (long *)0x0) {
        *plVar6 = (long)(plVar6 + 2);
        *(undefined4 *)(plVar6 + 1) = 0;
        *(undefined4 *)((long)plVar6 + 0xc) = 2;
        if (*(int *)(lVar8 + 8) != 0) {
          FUN_006c1ab4(plVar6,lVar8);
        }
        *(undefined1 *)(plVar6 + 0x10) = *(undefined1 *)(lVar8 + 0x80);
      }
      plVar6 = plVar6 + 0x11;
    }
    *(uint *)(puVar3 + 0x25) = uVar1;
  }
  puVar5 = puVar3 + 0xb0;
  puVar3[0xae] = puVar5;
  *(undefined4 *)(puVar3 + 0xaf) = 0;
  *(undefined4 *)((long)puVar3 + 0x57c) = 0x10;
  uVar1 = *(uint *)(param_1 + 0x578);
  if ((uVar1 != 0) && (puVar3 + 0xae != (undefined8 *)(param_1 + 0x570))) {
    uVar4 = (ulong)uVar1;
    if (0x10 < uVar4) {
      FUN_006c6fb8();
      puVar5 = (undefined8 *)puVar3[0xae];
      uVar4 = (ulong)*(uint *)(param_1 + 0x578);
    }
    puVar7 = *(undefined1 **)(param_1 + 0x570);
    puVar9 = puVar7 + uVar4 * 0x20;
    for (; puVar7 != puVar9; puVar7 = puVar7 + 0x20) {
      if (puVar5 != (undefined8 *)0x0) {
        *(undefined1 *)puVar5 = *puVar7;
        *(undefined1 *)((long)puVar5 + 1) = puVar7[1];
        puVar5[1] = puVar5 + 3;
        *(undefined4 *)(puVar5 + 2) = 0;
        *(undefined4 *)((long)puVar5 + 0x14) = 8;
        if (*(int *)(puVar7 + 0x10) != 0) {
          FUN_006c3d24(puVar5 + 1,puVar7 + 8);
        }
      }
      puVar5 = puVar5 + 4;
    }
    *(uint *)(puVar3 + 0xaf) = uVar1;
  }
  puVar5 = puVar3 + 0xf2;
  *(undefined4 *)(puVar3 + 0xf1) = 0;
  puVar3[0xf0] = puVar5;
  *(undefined4 *)((long)puVar3 + 0x78c) = 8;
  uVar1 = *(uint *)(param_1 + 0x788);
  if ((uVar1 == 0) || (puVar3 + 0xf0 == (undefined8 *)(param_1 + 0x780))) {
    return puVar3;
  }
  uVar4 = (ulong)uVar1;
  if (8 < uVar4) {
    FUN_006c40ac();
    puVar5 = (undefined8 *)puVar3[0xf0];
    uVar4 = (ulong)*(uint *)(param_1 + 0x788);
  }
  puVar7 = *(undefined1 **)(param_1 + 0x780);
  puVar9 = puVar7 + uVar4 * 0x90;
  for (; puVar7 != puVar9; puVar7 = puVar7 + 0x90) {
    if (puVar5 != (undefined8 *)0x0) {
      *(undefined1 *)puVar5 = *puVar7;
      *(undefined4 *)(puVar5 + 2) = 0;
      *(undefined4 *)((long)puVar5 + 0x14) = 2;
      puVar5[1] = puVar5 + 3;
      if (*(int *)(puVar7 + 0x10) == 0) {
        *(undefined1 *)(puVar5 + 9) = puVar7[0x48];
        puVar5[10] = puVar5 + 0xc;
        *(undefined4 *)(puVar5 + 0xb) = 0;
        *(undefined4 *)((long)puVar5 + 0x5c) = 2;
        iVar2 = *(int *)(puVar7 + 0x58);
      }
      else {
        FUN_006c3e0c(puVar5 + 1,puVar7 + 8);
        *(undefined1 *)(puVar5 + 9) = puVar7[0x48];
        puVar5[10] = puVar5 + 0xc;
        *(undefined4 *)(puVar5 + 0xb) = 0;
        *(undefined4 *)((long)puVar5 + 0x5c) = 2;
        iVar2 = *(int *)(puVar7 + 0x58);
      }
      if (iVar2 != 0) {
        FUN_006c3e0c(puVar5 + 10,puVar7 + 0x50);
      }
    }
    puVar5 = puVar5 + 0x12;
  }
  *(uint *)(puVar3 + 0xf1) = uVar1;
  return puVar3;
}

