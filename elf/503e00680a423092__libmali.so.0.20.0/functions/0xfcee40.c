// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_00fcee40
// address: 0xfcee40
// body: available
// range: 0xfcee40-0xfcef6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00fcee40(long param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = (uint)param_3;
  uVar6 = uVar5 & 0xff;
  bVar2 = *(byte *)(param_2 + 0x12);
  uVar1 = (*(byte *)(param_1 + 0x12) & 7) * 4 + (bVar2 & 7);
  uVar4 = 0xfcee88;
  lVar3 = (long)(char)(&switchD_00fcee84::switchdataD_0130b5d4)[uVar1] * 4 + 0xfcee88;
  switch(uVar1) {
  case 0:
    lVar3 = 0;
    if (uVar6 != ((byte)((bVar2 ^ *(byte *)(param_1 + 0x12)) >> 3) & 1)) {
      FUN_00fcda3c(param_1,0);
      lVar3 = 1;
    }
    break;
  case 1:
  case 9:
  case 0xd:
    *(byte *)(param_1 + 0x12) =
         *(byte *)(param_1 + 0x12) & 0xf0 | (byte)(((uVar6 ^ bVar2 >> 3 & 1) & 1) << 3) | 1;
    FUN_00fcdc70(param_1,param_2);
    return 0;
  default:
    lVar3 = 0;
    break;
  case 8:
  case 0xc:
    lVar3 = 0;
    uVar1 = *(byte *)(param_1 + 0x12) & 0xfffffff8;
    uVar4 = (ulong)uVar1;
    *(char *)(param_1 + 0x12) = (char)uVar1;
    param_3 = (ulong)*(byte *)(param_2 + 0x12);
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
    uVar5 = (uint)(param_3 >> 3) & 1;
  case 0x10:
  case 0x12:
  case 0x18:
    *(byte *)(param_1 + 0x12) = (byte)uVar4 & 0xf0 | (byte)(((uVar6 ^ uVar5) & 1) << 3);
    return lVar3;
  case 10:
  case 0x11:
  case 0x19:
  case 0x1d:
    return 2;
  case 0xe:
    lVar3 = param_1;
    uVar4 = param_2;
  case 0x20:
  case 0x2f:
    FUN_00fcdcb4(lVar3,uVar4);
    param_3 = (ulong)*(byte *)(param_2 + 0x12);
    lVar3 = 0;
    uVar4 = (ulong)*(byte *)(param_1 + 0x12);
  case 0x13:
  case 0x1c:
    uVar5 = uVar6 ^ (uint)(param_3 >> 3) & 1;
  case 0x2b:
    *(byte *)(param_1 + 0x12) = (byte)uVar4 & 0xf0 | (byte)uVar4 & 7 | (byte)((uVar5 & 1) << 3);
    return lVar3;
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
    return lVar3;
  case 0x1b:
  case 0x1e:
  case 0x1f:
  case 0x21:
  case 0x29:
  case 0x2d:
  case 0x31:
  case 0x39:
  case 0x3d:
    break;
  case 0x28:
    return lVar3;
  case 0x30:
  case 0x32:
  case 0x33:
  case 0x3b:
  case 0x3f:
    return lVar3;
  }
  return lVar3;
}

