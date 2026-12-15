// 功能：功能未能确认；函数体调用了 FUN_01011af4、FUN_0101f140。
// rea decompile_all
// name: FUN_00f14344
// address: 0xf14344
// body: available
// range: 0xf14344-0xf144d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f14344(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  undefined1 *puVar4;
  ulong uVar5;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  if (*(short *)(param_2 + 2) == 0x21) {
    pcVar3 = *(char **)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8);
    if (*pcVar3 == '\x01') {
      uVar5 = *(ulong *)(pcVar3 + 0x80);
LAB_00f14444:
      uVar1 = uVar5 & 0xfffffffffffffff8;
      if (uVar1 != 0) {
        if (((uint)uVar5 >> 2 & 1) != 0) {
          return;
        }
        if (*(uint *)(uVar1 + 0x20) < 0x41) {
          uVar5 = (ulong)(0x40 - *(uint *)(uVar1 + 0x20));
          lVar2 = (*(long *)(uVar1 + 0x18) << (uVar5 & 0x3f)) >> (uVar5 & 0x3f);
        }
        else {
          lVar2 = **(long **)(uVar1 + 0x18);
        }
        if (-2 < lVar2) {
          return;
        }
        local_18[0] = "invalid subrange count";
        goto LAB_00f14378;
      }
    }
    else if ((byte)(*pcVar3 - 0x18U) < 2) {
      uVar5 = (ulong)pcVar3 | 4;
      goto LAB_00f14444;
    }
    lVar2 = *param_1;
    local_7 = 1;
    local_18[0] = "Count must either be a signed constant or a DIVariable";
    local_8 = 3;
    if (lVar2 == 0) {
      *(undefined1 *)((long)param_1 + 0x49) = 1;
      *(byte *)(param_1 + 9) = *(byte *)((long)param_1 + 0x4a) | *(byte *)(param_1 + 9);
      return;
    }
    FUN_01011af4(local_18,lVar2);
    puVar4 = *(undefined1 **)(lVar2 + 0x18);
    if (puVar4 < *(undefined1 **)(lVar2 + 0x10)) {
      *(undefined1 **)(lVar2 + 0x18) = puVar4 + 1;
      *puVar4 = 10;
      lVar2 = *param_1;
    }
    else {
      FUN_0101f140(lVar2,10);
      lVar2 = *param_1;
    }
    *(undefined1 *)((long)param_1 + 0x49) = 1;
    *(byte *)(param_1 + 9) = *(byte *)((long)param_1 + 0x4a) | *(byte *)(param_1 + 9);
  }
  else {
    local_18[0] = "invalid tag";
LAB_00f14378:
    local_7 = 1;
    local_8 = 3;
    FUN_00f13e54(param_1,local_18);
    lVar2 = *param_1;
  }
  if (lVar2 != 0) {
    FUN_00f13df8(param_1,param_2);
  }
  return;
}

