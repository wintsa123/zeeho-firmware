// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00ff584c
// address: 0xff584c
// body: available
// range: 0xff584c-0xff5b93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff584c(long param_1,ulong param_2,ulong param_3,undefined8 param_4)

{
  long lVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  ulong uVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  undefined1 uStack0000000000000000;
  undefined1 auStack_80 [125];
  char acStack_3 [3];
  
  iVar2 = (int)param_4;
  if ((long)param_2 < 0) {
    uVar5 = -param_2;
    if (-(uVar5 & 0xffffffff) == param_2) {
      FUN_00ff5358(param_1,uVar5 & 0xffffffff,param_3,param_4,1);
      return;
    }
    memset(auStack_80,0x30,0x80);
    pcVar7 = (char *)register0x00000008;
    do {
      uVar6 = uVar5 / 10;
      pcVar7 = pcVar7 + -1;
      *pcVar7 = (char)uVar5 + (char)uVar6 * -10 + '0';
      uVar5 = uVar6;
    } while (uVar6 != 0);
    puVar3 = *(undefined1 **)(param_1 + 0x18);
    uVar5 = (ulong)((int)&uStack0000000000000000 - (int)pcVar7);
    if (puVar3 < *(undefined1 **)(param_1 + 0x10)) {
      *(undefined1 **)(param_1 + 0x18) = puVar3 + 1;
      *puVar3 = 0x2d;
    }
    else {
      FUN_0101f140(param_1,0x2d);
    }
    if ((uVar5 < param_3) && (uVar6 = uVar5, iVar2 != 1)) {
      do {
        puVar3 = *(undefined1 **)(param_1 + 0x18);
        if (puVar3 < *(undefined1 **)(param_1 + 0x10)) {
          *(undefined1 **)(param_1 + 0x18) = puVar3 + 1;
          *puVar3 = 0x30;
        }
        else {
          FUN_0101f140(param_1,0x30);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < param_3);
    }
    else if (iVar2 == 1) {
      uVar8 = (ulong)((int)(uVar5 - 1) + (int)((uVar5 - 1) / 3) * -3 + 1);
      uVar6 = uVar8;
      if (uVar5 < uVar8) {
        uVar6 = uVar5;
      }
      FUN_0101f278(param_1,auStack_80 + (0x80 - uVar5),uVar6);
      puVar3 = auStack_80 + (0x80 - uVar5) + uVar8;
      for (lVar1 = uVar5 - uVar8; lVar1 != 0; lVar1 = lVar1 + -3) {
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
  }
  else {
    if ((param_2 & 0xffffffff) == param_2) {
      FUN_00ff5358(param_1,param_2 & 0xffffffff,param_3,param_4,0);
      return;
    }
    memset(auStack_80,0x30,0x80);
    pcVar7 = (char *)register0x00000008;
    do {
      uVar5 = param_2 / 10;
      pcVar7 = pcVar7 + -1;
      *pcVar7 = (char)param_2 + (char)uVar5 * -10 + '0';
      param_2 = uVar5;
    } while (uVar5 != 0);
    uVar5 = (ulong)((int)&uStack0000000000000000 - (int)pcVar7);
    if ((uVar5 < param_3) && (iVar2 != 1)) {
      uVar6 = uVar5;
      do {
        while( true ) {
          puVar3 = *(undefined1 **)(param_1 + 0x18);
          if (puVar3 < *(undefined1 **)(param_1 + 0x10)) break;
          uVar6 = uVar6 + 1;
          FUN_0101f140(param_1,0x30);
          if (param_3 <= uVar6) goto LAB_00ff5924;
        }
        *(undefined1 **)(param_1 + 0x18) = puVar3 + 1;
        uVar6 = uVar6 + 1;
        *puVar3 = 0x30;
      } while (uVar6 < param_3);
    }
    else if (iVar2 == 1) {
      uVar8 = (ulong)((int)(uVar5 - 1) + (int)((uVar5 - 1) / 3) * -3 + 1);
      uVar6 = uVar8;
      if (uVar5 < uVar8) {
        uVar6 = uVar5;
      }
      FUN_0101f278(param_1,auStack_80 + (0x80 - uVar5),uVar6);
      puVar3 = auStack_80 + (0x80 - uVar5) + uVar8;
      for (lVar1 = uVar5 - uVar8; lVar1 != 0; lVar1 = lVar1 + -3) {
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
  }
LAB_00ff5924:
  FUN_0101f278(param_1,auStack_80 + (0x80 - uVar5),uVar5);
  return;
}

