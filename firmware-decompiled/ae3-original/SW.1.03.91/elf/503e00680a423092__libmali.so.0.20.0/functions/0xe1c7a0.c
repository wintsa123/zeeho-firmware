// 功能：功能未能确认；检查条件 param_1[0x1c] != 0。
// rea decompile_all
// name: FUN_00e1c7a0
// address: 0xe1c7a0
// body: available
// range: 0xe1c7a0-0xe1ca2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e1c7a0(undefined8 *param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  plVar2 = (long *)FUN_00e1b3e8(param_1,*(undefined8 *)
                                         (*(long *)(param_2 + 0x20) +
                                         (ulong)((int)*(undefined8 *)(param_2 + 0x28) - 1) * 8));
  lVar9 = *plVar2;
  uVar1 = (int)*(undefined8 *)(param_2 + 0x28) - 2;
  uVar11 = (ulong)uVar1;
  if (-1 < (int)uVar1) {
    uVar10 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar11 << 3;
    do {
      lVar3 = FUN_00de26a4(*(undefined8 *)(*(long *)(param_2 + 0x20) + uVar10));
      if (lVar9 != lVar3) {
        lVar9 = FUN_00de34f4(*param_1,lVar9);
        plVar2 = (long *)FUN_00e1ab1c(param_1,plVar2,lVar9);
      }
      lVar3 = FUN_00e1bb2c(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + uVar10),lVar9);
      local_20 = 1;
      local_1f = 1;
      if ((*(byte *)(plVar2 + 2) < 0x11) && (*(byte *)(lVar3 + 0x10) < 0x11)) {
        lVar7 = FUN_00e9ba8c(0x26,plVar2,lVar3,0);
        lVar4 = FUN_00d82e4c(lVar7,param_1[0x23],0);
        if (lVar4 == 0) {
          lVar4 = lVar7;
        }
      }
      else {
        local_8 = 1;
        local_7 = 1;
        lVar4 = FUN_00f0bbf8(0x38,2);
        puVar6 = (undefined8 *)*plVar2;
        if (*(char *)(puVar6 + 1) == '\x10') {
          uVar5 = FUN_00f04f18(*puVar6);
          uVar5 = FUN_00f08c08(uVar5,*(undefined4 *)(puVar6 + 4));
        }
        else {
          uVar5 = FUN_00f04f18(*puVar6);
        }
        FUN_00ed5bb0(lVar4,uVar5,0x34,0x26,plVar2,lVar3,local_18,0,0);
        plVar8 = (long *)param_1[0x1d];
        if (param_1[0x1c] != 0) {
          FUN_00e7cee0(param_1[0x1c] + 0x28,lVar4);
          lVar7 = *plVar8;
          *(long *)(lVar4 + 0x18) = lVar7;
          *(long **)(lVar4 + 0x20) = plVar8;
          *(long *)(lVar7 + 8) = lVar4 + 0x18;
          *plVar8 = lVar4 + 0x18;
        }
        FUN_00f115ec(lVar4,auStack_30,1);
        FUN_003b8320(param_1 + 0x1b,lVar4);
      }
      uVar1 = (int)uVar11 - 1;
      uVar11 = (ulong)uVar1;
      uVar10 = uVar10 - 8;
      FUN_00e1a6f4(param_1,lVar4);
      local_7 = 1;
      local_18[0] = "smax";
      local_8 = 3;
      plVar2 = (long *)FUN_00e16774(param_1 + 0x1b,lVar4,plVar2,lVar3,local_18);
      FUN_00e1a6f4(param_1,plVar2);
    } while (uVar1 != 0xffffffff);
    lVar9 = *plVar2;
  }
  lVar3 = FUN_00de26a4(**(undefined8 **)(param_2 + 0x20));
  if (lVar9 != lVar3) {
    uVar5 = FUN_00de26a4(**(undefined8 **)(param_2 + 0x20));
    plVar2 = (long *)FUN_00e1ab1c(param_1,plVar2,uVar5);
  }
  return plVar2;
}

