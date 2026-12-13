// 功能：功能未能确认。
// rea decompile_all
// name: FUN_004b6c40
// address: 0x4b6c40
// body: available
// range: 0x4b6c40-0x4b6da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004b6c40(ulong param_1,int param_2)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  
  uVar6 = param_1 >> 0x17 & 0x1ff;
  uVar4 = 0;
  uVar1 = *(uint *)(&DAT_011bf060 +
                   (ulong)((uint)(byte)" \"111111111111111111111111111111111111111111111111111111111111112BCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCNbdsssssssssssssssssssssssssssssssssssssssssssssssssssssssssssssst"
                                       [uVar6 + 0xc1] + param_2) * 4);
  uVar5 = (uint)uVar6;
  uVar3 = (uint)param_1;
  uVar2 = (ushort)uVar1;
  switch((uint)(byte)" \"111111111111111111111111111111111111111111111111111111111111112BCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCNbdsssssssssssssssssssssssssssssssssssssssssssssssssssssssssssssst"
                     [uVar6 + 0xc1] + param_2) {
  case 0:
    uVar4 = -uVar3 >> 0x1f;
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
    uVar4 = uVar1 & 0xffff;
    break;
  case 6:
    uVar4 = (uint)(ushort)(0x8000 - (short)((int)(uVar1 - uVar3) >> 0x1f));
    break;
  case 0x14:
  case 0x1a:
    uVar1 = 0x7e - (uVar5 & 0xff);
    uVar4 = (uint)(ushort)((ushort)((uVar3 & 0x7fffff) + 0x7fffff + (1 << (ulong)(uVar1 & 0x1f)) >>
                                   (ulong)(uVar1 & 0x1f)) | uVar2);
    break;
  case 0x15:
  case 0x16:
  case 0x19:
  case 0x1b:
    uVar4 = (uint)(ushort)(uVar2 | (ushort)((uVar3 & 0x7fffff) + 0x800000 >>
                                           (ulong)(0x7e - (uVar5 & 0xff) & 0x1f)));
    break;
  case 0x17:
  case 0x1c:
    uVar5 = 0x7e - (uVar5 & 0xff);
    uVar1 = (uVar3 & 0x7fffff) + 0x800000;
    uVar4 = 1 << (ulong)(uVar5 & 0x1f);
    uVar4 = (uint)(ushort)((ushort)(uVar1 + (uVar4 >> 1) +
                                    ((int)((uVar4 & (uVar1 | 1)) - 1) >> 0x1f) >>
                                   (ulong)(uVar5 & 0x1f)) | uVar2);
    break;
  case 0x18:
  case 0x1d:
    uVar1 = 0x7e - (uVar5 & 0xff);
    uVar4 = (uint)(ushort)((ushort)((uVar3 & 0x7fffff) + 0x800000 +
                                    ((uint)(1 << (ulong)(uVar1 & 0x1f)) >> 1) >>
                                   (ulong)(uVar1 & 0x1f)) | uVar2);
    break;
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x27:
    uVar4 = uVar1 + uVar3 >> 0xd & 0xffff;
    break;
  case 0x21:
  case 0x26:
    uVar4 = ((uint)(param_1 >> 0xd) & 1) + uVar3 + uVar1 >> 0xd & 0xffff;
    break;
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
    uVar4 = uVar1 + uVar3 >> 0xd & 0xffff | (uVar3 - 1 & 0x800000) >> 0xe;
  }
  return uVar4;
}

