// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f2e6d0
// address: 0xf2e6d0
// body: available
// range: 0xf2e6d0-0xf2e937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00f2e6d0(long *param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  size_t __n;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined1 **local_98 [2];
  undefined1 local_88;
  undefined1 local_87;
  char *local_80 [2];
  undefined1 local_70;
  undefined1 local_6f;
  undefined8 local_68;
  undefined1 *local_60;
  uint local_58;
  undefined4 local_54;
  undefined1 auStack_50 [64];
  undefined8 local_10;
  undefined8 local_8;
  
  uVar3 = *(uint *)(param_1 + 3);
  puVar9 = (undefined8 *)param_1[2];
  puVar2 = puVar9 + (ulong)uVar3 * 0xd;
  if (puVar9 != puVar2) {
    do {
      local_68 = *puVar9;
      local_58 = 0;
      local_54 = 0x40;
      uVar4 = *(uint *)(puVar9 + 2);
      local_60 = auStack_50;
      if ((uVar4 != 0) && (&local_60 != (undefined1 **)(puVar9 + 1))) {
        __n = (size_t)uVar4;
        if (0x40 < __n) {
          FUN_00ffe354(&local_60,auStack_50,__n,1);
          __n = (size_t)*(uint *)(puVar9 + 2);
        }
        if (__n != 0) {
          memcpy(local_60,(void *)puVar9[1],__n);
        }
        local_58 = uVar4;
      }
      local_10 = puVar9[0xb];
      local_8 = puVar9[0xc];
      local_88 = 6;
      local_98[0] = &local_60;
      local_87 = 1;
      if (*(code **)(*param_1 + 0x80) == FUN_00f2c748) {
        *(undefined1 *)(param_1 + 4) = 1;
        local_b8 = local_10;
        local_b0 = local_8;
        FUN_01002488(param_1[0x1a],local_68,0,local_98,&local_b8,1,0,0,1);
        puVar10 = (undefined8 *)param_1[0x28];
        puVar6 = (undefined8 *)param_1[0x27];
        while (puVar10 != puVar6) {
          puVar10 = puVar10 + -1;
          local_6f = 1;
          local_80[0] = "while in macro instantiation";
          local_70 = 3;
          local_a8 = 0;
          local_a0 = 0;
          FUN_01002488(param_1[0x1a],*(undefined8 *)*puVar10,3,local_80,&local_a8,1,0,0,1);
        }
      }
      else {
        (**(code **)(*param_1 + 0x80))(param_1,local_68,local_98,local_10,local_8);
      }
      if (local_60 != auStack_50) {
        free(local_60);
      }
      puVar9 = puVar9 + 0xd;
    } while (puVar2 != puVar9);
    lVar8 = param_1[2];
    lVar5 = lVar8 + (ulong)*(uint *)(param_1 + 3) * 0x68;
    while (lVar5 != lVar8) {
      lVar7 = lVar5 + -0x68;
      puVar9 = (undefined8 *)(lVar5 + -0x60);
      pvVar1 = (void *)(lVar5 + -0x50);
      lVar5 = lVar7;
      if ((void *)*puVar9 != pvVar1) {
        free((void *)*puVar9);
      }
    }
  }
  *(undefined4 *)(param_1 + 3) = 0;
  return uVar3 != 0;
}

