// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_00f76c24
// address: 0xf76c24
// body: available
// range: 0xf76c24-0xf76d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f76c24(long param_1,ulong param_2,long param_3)

{
  char cVar1;
  uint uVar2;
  ulong uVar3;
  byte bVar4;
  ushort uVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  uint uVar8;
  ushort local_6;
  uint local_4;
  
  uVar8 = *(uint *)(*(long *)(param_1 + 0x10) + 0x1c);
  if (uVar8 != 1) {
    uVar3 = 0;
    if ((ulong)uVar8 != 0) {
      uVar3 = param_2 / uVar8;
    }
    param_2 = uVar3;
  }
  cVar1 = *(char *)(*(long *)(param_1 + 0x10) + 0x10);
  if (param_2 != 0) {
    uVar8 = (uint)param_2;
    if (param_2 < 0x40) {
      pbVar7 = *(byte **)(param_3 + 0x18);
      bVar4 = (byte)param_2 | 0x40;
      if (pbVar7 < *(byte **)(param_3 + 0x10)) {
        *(byte **)(param_3 + 0x18) = pbVar7 + 1;
        *pbVar7 = bVar4;
        return;
      }
      FUN_0101f140(param_3,bVar4);
    }
    else if (param_2 == (param_2 & 0xff)) {
      FUN_00f7552c(param_3,2);
      FUN_00f7552c(param_3,param_2 & 0xffffffff);
    }
    else {
      uVar5 = (ushort)param_2;
      puVar6 = *(undefined1 **)(param_3 + 0x18);
      if (param_2 == (param_2 & 0xffff)) {
        if (puVar6 < *(undefined1 **)(param_3 + 0x10)) {
          *(undefined1 **)(param_3 + 0x18) = puVar6 + 1;
          *puVar6 = 3;
        }
        else {
          FUN_0101f140(param_3,3);
        }
        if (cVar1 != '\x01') {
          uVar5 = uVar5 << 8 | (ushort)(param_2 >> 8);
        }
        local_6 = uVar5;
        FUN_0101f278(param_3,&local_6,2);
      }
      else {
        if (puVar6 < *(undefined1 **)(param_3 + 0x10)) {
          *(undefined1 **)(param_3 + 0x18) = puVar6 + 1;
          *puVar6 = 4;
        }
        else {
          FUN_0101f140(param_3,4);
        }
        uVar2 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
        local_4 = uVar2 >> 0x10 | uVar2 << 0x10;
        if (cVar1 == '\x01') {
          local_4 = uVar8;
        }
        FUN_0101f278(param_3,&local_4,4);
      }
    }
  }
  return;
}

