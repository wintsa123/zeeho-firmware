// 功能：功能未能确认；可见将 0 写入 plVar6 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00a54f30
// address: 0xa54f30
// body: available
// range: 0xa54f30-0xa5515f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a55100) */
/* WARNING: Removing unreachable block (ram,0x00a55124) */
/* WARNING: Removing unreachable block (ram,0x00a55060) */

long * FUN_00a54f30(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  long local_78;
  undefined1 *local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 auStack_60 [8];
  undefined1 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [8];
  undefined1 *local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 auStack_30 [16];
  undefined8 local_20;
  void *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  plVar3 = *(long **)(param_1 + 0x198);
  plVar6 = *(long **)(param_1 + 0x1a0);
  uVar5 = ((long)plVar6 - (long)plVar3 >> 3) * -0x1111111111111111;
  iVar4 = (int)uVar5;
  if (iVar4 == 0) {
LAB_00a54fa0:
    local_68 = 0;
    local_64 = 1;
    local_70 = auStack_60;
    local_58 = auStack_48;
    local_40 = auStack_30;
    local_50 = 0;
    local_4c = 1;
    local_38 = 0;
    local_34 = 1;
    local_20 = 0;
    local_18 = (void *)0x0;
    local_10 = 0;
    local_8 = 0;
    local_78 = param_2;
    if (plVar6 == *(long **)(param_1 + 0x1a8)) {
      FUN_00a54ba0(param_1 + 0x198,&local_78);
      if (local_18 != (void *)0x0) {
        operator_delete(local_18);
      }
    }
    else {
      if (plVar6 == (long *)0x0) {
        lVar2 = 0;
      }
      else {
        *plVar6 = param_2;
        plVar6[1] = (long)(plVar6 + 3);
        *(undefined4 *)(plVar6 + 2) = 0;
        *(undefined4 *)((long)plVar6 + 0x14) = 1;
        *(undefined4 *)(plVar6 + 5) = 0;
        plVar6[4] = (long)(plVar6 + 6);
        *(undefined4 *)((long)plVar6 + 0x2c) = 1;
        plVar6[7] = (long)(plVar6 + 9);
        *(undefined4 *)(plVar6 + 8) = 0;
        *(undefined4 *)((long)plVar6 + 0x44) = 1;
        plVar6[0xc] = 0;
        plVar6[0xb] = 0;
        plVar6[0xd] = 0;
        plVar6[0xc] = 0;
        plVar6[0xe] = 0;
        plVar6[0xd] = 0;
        plVar6[0xe] = 0;
        lVar2 = *(long *)(param_1 + 0x1a0);
      }
      local_8 = 0;
      local_10 = 0;
      local_18 = (void *)0x0;
      local_20 = 0;
      local_34 = 1;
      local_38 = 0;
      local_4c = 1;
      local_50 = 0;
      local_64 = 1;
      local_68 = 0;
      *(long *)(param_1 + 0x1a0) = lVar2 + 0x78;
    }
    if (local_40 != auStack_30) {
      free(local_40);
    }
    if (local_58 != auStack_48) {
      free(local_58);
    }
    if (local_70 != auStack_60) {
      free(local_70);
    }
    plVar3 = (long *)(*(long *)(param_1 + 0x198) + (uVar5 & 0xffffffff) * 0x78);
  }
  else if (*plVar3 != param_2) {
    plVar1 = plVar3 + ((ulong)(iVar4 - 1) + 1) * 0xf;
    do {
      plVar3 = plVar3 + 0xf;
      if (plVar3 == plVar1) goto LAB_00a54fa0;
    } while (*plVar3 != param_2);
  }
  return plVar3;
}

