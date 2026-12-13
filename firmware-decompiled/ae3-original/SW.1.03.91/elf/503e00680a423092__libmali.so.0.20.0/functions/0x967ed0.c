// 功能：功能未能确认；函数体调用了 FUN_00ef0c6c、FUN_0099e4b0。
// rea decompile_all
// name: FUN_00967ed0
// address: 0x967ed0
// body: available
// range: 0x967ed0-0x968053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00967ed0(long param_1,int param_2,undefined4 param_3,char *param_4,undefined4 param_5)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  char *pcVar4;
  char cVar5;
  long *plVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined1 auVar9 [16];
  
  auVar9 = ZEXT816(0);
  if (param_4 == (char *)0x0) {
    uVar8 = 0;
    uVar1 = 1;
    goto LAB_00967fac;
  }
  cVar5 = *param_4;
  if (cVar5 == '\x0f') {
    pcVar4 = param_4;
LAB_00967f28:
    if (*(long *)(pcVar4 + (ulong)*(uint *)(pcVar4 + 8) * -8) == 0) {
      auVar9 = ZEXT816(0);
    }
    else {
      auVar9 = FUN_00ef0c6c();
      cVar5 = *param_4;
    }
    lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 8) + 0x88) + 8);
    if (param_2 == 0) goto LAB_00967f80;
LAB_00967f58:
    if ((*(ushort *)(lVar2 + 0x4c0) < 4) || (cVar5 != '\x13')) goto LAB_00967f80;
    uVar8 = *(undefined4 *)(param_4 + 0x18);
    uVar3 = *(undefined8 *)(*(long *)(param_1 + 0xd48) + (ulong)*(uint *)(lVar2 + 0x4c4) * 8);
LAB_00967f98:
    param_4 = *(char **)(param_4 + (ulong)*(uint *)(param_4 + 8) * -8);
  }
  else {
    pcVar4 = *(char **)(param_4 + (ulong)*(uint *)(param_4 + 8) * -8);
    if (*(char **)(param_4 + (ulong)*(uint *)(param_4 + 8) * -8) != (char *)0x0) goto LAB_00967f28;
    auVar9 = ZEXT816(0x1295138);
    lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 8) + 0x88) + 8);
    if (param_2 != 0) goto LAB_00967f58;
LAB_00967f80:
    uVar3 = *(undefined8 *)(*(long *)(param_1 + 0xd48) + (ulong)*(uint *)(lVar2 + 0x4c4) * 8);
    if (cVar5 != '\x0f') {
      uVar8 = 0;
      goto LAB_00967f98;
    }
    uVar8 = 0;
  }
  uVar1 = FUN_0099e4b0(uVar3,param_4);
LAB_00967fac:
  plVar6 = *(long **)(*(long *)(param_1 + 8) + 0x88);
  pcVar7 = *(code **)(*plVar6 + 0x250);
  (*pcVar7)(plVar6,uVar1,param_2,param_3,param_5,0,uVar8,pcVar7,auVar9);
  return;
}

