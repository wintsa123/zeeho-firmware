// 功能：功能未能确认；检查条件 param_4 == 1。
// rea decompile_all
// name: FUN_00ff5358
// address: 0xff5358
// body: available
// range: 0xff5358-0xff5523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff5358(long param_1,uint param_2,ulong param_3,int param_4,char param_5)

{
  long lVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char *pcVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 uStack0000000000000000;
  undefined1 auStack_80 [125];
  char acStack_3 [3];
  
  memset(auStack_80,0x30,0x80);
  pcVar5 = (char *)register0x00000008;
  do {
    uVar2 = param_2 / 10;
    pcVar5 = pcVar5 + -1;
    *pcVar5 = (char)param_2 + (char)uVar2 * -10 + '0';
    param_2 = uVar2;
  } while (uVar2 != 0);
  uVar6 = (ulong)((int)&uStack0000000000000000 - (int)pcVar5);
  if (param_5 != '\0') {
    puVar3 = *(undefined1 **)(param_1 + 0x18);
    if (puVar3 < *(undefined1 **)(param_1 + 0x10)) {
      *(undefined1 **)(param_1 + 0x18) = puVar3 + 1;
      *puVar3 = 0x2d;
    }
    else {
      FUN_0101f140(param_1,0x2d);
    }
  }
  if ((uVar6 < param_3) && (uVar7 = uVar6, param_4 != 1)) {
    do {
      while( true ) {
        puVar3 = *(undefined1 **)(param_1 + 0x18);
        if (puVar3 < *(undefined1 **)(param_1 + 0x10)) break;
        uVar7 = uVar7 + 1;
        FUN_0101f140(param_1,0x30);
        if (param_3 <= uVar7) goto LAB_00ff5428;
      }
      *(undefined1 **)(param_1 + 0x18) = puVar3 + 1;
      uVar7 = uVar7 + 1;
      *puVar3 = 0x30;
    } while (uVar7 < param_3);
  }
  else if (param_4 == 1) {
    uVar8 = (ulong)((int)(uVar6 - 1) + (int)((uVar6 - 1) / 3) * -3 + 1);
    uVar7 = uVar8;
    if (uVar6 < uVar8) {
      uVar7 = uVar6;
    }
    FUN_0101f278(param_1,auStack_80 + (0x80 - uVar6),uVar7);
    puVar3 = auStack_80 + (0x80 - uVar6) + uVar8;
    for (lVar1 = uVar6 - uVar8; lVar1 != 0; lVar1 = lVar1 + -3) {
      puVar4 = *(undefined1 **)(param_1 + 0x18);
      if (puVar4 < *(undefined1 **)(param_1 + 0x10)) {
        *(undefined1 **)(param_1 + 0x18) = puVar4 + 1;
        *puVar4 = 0x2c;
      }
      else {
        FUN_0101f140(param_1,0x2c);
      }
      FUN_0101f278(param_1,puVar3);
      puVar3 = puVar3 + 3;
    }
    return;
  }
LAB_00ff5428:
  FUN_0101f278(param_1,auStack_80 + (0x80 - uVar6),uVar6);
  return;
}

