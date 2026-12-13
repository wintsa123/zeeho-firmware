// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00d26344
// address: 0xd26344
// body: available
// range: 0xd26344-0xd26583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d26344(long param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  uint local_4;
  
  lVar4 = *(long *)(param_2 + -0x18);
  if (lVar4 == 0) {
    lVar4 = 0;
  }
  else if (*(char *)(lVar4 + 0x10) != '\0') {
    lVar4 = 0;
  }
  auVar8 = FUN_00f0c9c8(lVar4);
  if (*(char *)(param_1 + 0x28) == '\0') {
LAB_00d2638c:
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    if ((auVar8._8_8_ == 3) && (iVar3 = memcmp(auVar8._0_8_,&DAT_011c3958,3), iVar3 == 0)) {
      cVar2 = FUN_00d21308(param_1,auVar8._0_8_,3);
      if (cVar2 == '\0') goto LAB_00d2638c;
      uVar7 = FUN_00d25eec(param_2,param_3,0,1);
    }
  }
  lVar6 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
  if ((((*(char *)(lVar6 + 0x10) == 'O') && (cVar2 = FUN_00ecdf84(param_2), cVar2 != '\0')) &&
      (cVar2 = FUN_00ecdf84(lVar6), cVar2 != '\0')) &&
     ((*(long *)(lVar6 + -0x18) != 0 && (*(char *)(*(long *)(lVar6 + -0x18) + 0x10) == '\0')))) {
    puVar5 = *(undefined8 **)(param_1 + 0x18);
    auVar8 = FUN_00f0c9c8();
    cVar2 = FUN_00e331ec(*puVar5,auVar8._0_8_,auVar8._8_8_,&local_4);
    if (cVar2 == '\0') {
      return uVar7;
    }
    uVar1 = local_4 + 3;
    if (-1 < (int)local_4) {
      uVar1 = local_4;
    }
    if (((int)(uint)*(byte *)(**(long **)(param_1 + 0x18) + (long)((int)uVar1 >> 2)) >>
         (local_4 & 3) * 2 & 3U) == 0) {
      return uVar7;
    }
    if (local_4 == 0x84) {
      auVar8 = FUN_00f0c9c8(lVar4);
      if ((auVar8._8_8_ == 3) && (iVar3 = memcmp(auVar8._0_8_,&DAT_011c3958,3), iVar3 == 0))
      goto LAB_00d264e4;
    }
    if (local_4 == 0x88) {
      auVar8 = FUN_00f0c9c8(lVar4);
      if ((auVar8._8_8_ == 4) && (iVar3 = memcmp(auVar8._0_8_,&DAT_012a9560,4), iVar3 == 0))
      goto LAB_00d264e4;
    }
    if (local_4 == 0x8c) {
      auVar8 = FUN_00f0c9c8(lVar4);
      if ((auVar8._8_8_ == 4) && (iVar3 = memcmp(auVar8._0_8_,&LAB_012a9568,4), iVar3 == 0)) {
LAB_00d264e4:
        return *(undefined8 *)(lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18);
      }
    }
  }
  return uVar7;
}

