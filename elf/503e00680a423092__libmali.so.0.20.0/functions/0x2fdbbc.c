// 功能：功能未能确认；根据 *(undefined4 *)(param_1 + 0x38) 分派处理分支。
// rea decompile_all
// name: FUN_002fdbbc
// address: 0x2fdbbc
// body: available
// range: 0x2fdbbc-0x2fdbbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fdbbc(long param_1,short *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  long *plVar7;
  undefined4 uStack_8;
  uint uStack_4;
  
  uStack_8 = 1;
  bVar1 = *(byte *)(param_1 + 0x5a0);
  uStack_4 = 1;
  if (bVar1 != 0) {
    uVar3 = bVar1 - 1;
    if (*(uint *)(param_1 + 0x5a4) < uVar3) {
      uVar3 = *(uint *)(param_1 + 0x5a4);
    }
    uVar2 = uVar3 * *(byte *)(param_1 + 0x5a1);
    if (((uVar2 < (uint)*(ushort *)(param_1 + 0x5a2) * (uint)bVar1 *
                  (uint)*(byte *)(param_1 + 0x5a1)) &&
        (plVar7 = *(long **)(*(long *)(param_1 + 0x5b0) + (ulong)uVar2 * 8), plVar7 != (long *)0x0))
       && (*plVar7 != 0)) {
      if ((*(uint *)(param_1 + 0x3c) >> 0xb & 1) == 0) {
        uStack_8 = (undefined4)plVar7[4];
        uStack_4 = (uint)*(ushort *)((long)plVar7 + 0x24);
      }
      else {
        FUN_002d59e0(param_1,&uStack_8,&uStack_4);
      }
      switch(*(undefined4 *)(param_1 + 0x38)) {
      case 3:
        sVar6 = (short)uStack_8 + -1;
        sVar5 = (short)uStack_4 + -1;
        sVar4 = *(short *)((long)plVar7 + 0x26) + -1;
        break;
      case 4:
      case 6:
      case 7:
        sVar4 = FUN_002d1f00(param_1,uVar3,*(byte *)(param_1 + 0x5a0) - 1);
        sVar4 = sVar4 + -1;
        sVar6 = (short)uStack_8 + -1;
        sVar5 = (short)uStack_4 + -1;
        break;
      default:
        sVar4 = 0;
        sVar6 = (short)uStack_8 + -1;
        sVar5 = (short)uStack_4 + -1;
      }
      goto LAB_002fdc7c;
    }
  }
  sVar4 = 0;
  sVar5 = 0;
  sVar6 = 0;
LAB_002fdc7c:
  *param_2 = sVar6;
  param_2[1] = sVar5;
  param_2[2] = sVar4;
  param_2[3] = 0;
  if ((*(uint *)(param_1 + 0x3c) >> 5 & 1) == 0) {
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0x3b80;
    return;
  }
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x610);
  *(undefined4 *)(param_2 + 6) = *(undefined4 *)(param_1 + 0x614);
  return;
}

