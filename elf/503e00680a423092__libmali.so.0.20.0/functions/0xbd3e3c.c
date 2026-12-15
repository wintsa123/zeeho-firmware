// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00bd3e3c
// address: 0xbd3e3c
// body: available
// range: 0xbd3e3c-0xbd40e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00bd3e3c(long *param_1,char param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar6 = *param_1;
  if (*(int *)param_1[1] == 0) {
    uVar1 = FUN_00dff4d4(*(undefined8 *)(lVar6 + 0x20),*(undefined8 *)param_1[2],0);
    lVar4 = *(long *)param_1[3];
    if ((*(byte *)(lVar4 + 0x17) >> 6 & 1) == 0) {
      lVar4 = lVar4 + ((ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      lVar4 = *(long *)(lVar4 + -8);
    }
    uVar2 = FUN_00dff4d4(*(undefined8 *)(*param_1 + 0x20),*(undefined8 *)(lVar4 + 0x18),0);
    if (param_2 != '\0') {
      uStack_8 = FUN_00dfa538(*(undefined8 *)(lVar6 + 0x20),uVar2,*(undefined8 *)(*param_1 + 8),0);
      goto LAB_00bd3f50;
    }
    uStack_8 = FUN_00dfc260();
    uVar3 = *(byte *)(*(long *)param_1[3] + 0x10) - 0x24;
    if (uVar3 < 7) goto LAB_00bd3f68;
  }
  do {
    do {
      lVar4 = *(long *)param_1[3];
      if ((*(byte *)(lVar4 + 0x17) >> 6 & 1) == 0) {
        puVar5 = (undefined8 *)(lVar4 + ((ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        puVar5 = *(undefined8 **)(lVar4 + -8);
      }
      uVar1 = FUN_00dff4d4(*(undefined8 *)(lVar6 + 0x20),*puVar5,0);
      if (param_2 == '\0') {
        uVar1 = FUN_00dfc260();
      }
      else {
        uVar1 = FUN_00dfa538(*(undefined8 *)(lVar6 + 0x20),uVar1,*(undefined8 *)(*param_1 + 8),0);
      }
      uStack_8 = FUN_00dff4d4(*(undefined8 *)(*param_1 + 0x20),*(undefined8 *)param_1[2],0);
LAB_00bd3f50:
      uVar3 = *(byte *)(*(long *)param_1[3] + 0x10) - 0x24;
    } while (6 < uVar3);
LAB_00bd3f68:
    local_10 = uVar1;
    switch((long)(char)(&switchD_00bd3f7c::switchdataD_012a4638)[uVar3] * 4 + 0xbd3f80) {
    case 0xbd3f80:
      lVar6 = FUN_00e0615c(*(undefined8 *)(*param_1 + 0x20),uVar1,uStack_8);
      goto LAB_00bd3f98;
    case 0xbd3fb8:
      local_14 = 2;
      local_18 = 2;
      local_20 = &local_10;
      lVar6 = FUN_00e026cc(*(undefined8 *)(*param_1 + 0x20),&local_20,0,0);
      if (local_20 == &local_10) goto LAB_00bd3f98;
      free(local_20);
      goto LAB_00bd400c;
    case 0xbd402c:
      lVar6 = FUN_00e0a684(*(undefined8 *)(*param_1 + 0x20),uVar1,uStack_8,0,0);
      return *(long *)param_1[4] == lVar6;
    case 0xbd406c:
      local_14 = 2;
      local_18 = 2;
      local_20 = &local_10;
      lVar6 = FUN_00e04d54(*(undefined8 *)(*param_1 + 0x20),&local_20,0,0);
      if (local_20 == &local_10) {
LAB_00bd3f98:
        return *(long *)param_1[4] == lVar6;
      }
      free(local_20);
LAB_00bd400c:
      return *(long *)param_1[4] == lVar6;
    }
  } while( true );
}

