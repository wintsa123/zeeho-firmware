// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_0038e400
// address: 0x38e400
// body: available
// range: 0x38e400-0x38e57f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x38e4a4 to 0x38ca40 FUN_0038ca40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038e400(long param_1,byte param_2,undefined1 param_3,byte *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  char cVar8;
  long lVar9;
  
  param_4[0] = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = 0;
  param_4[4] = 0;
  param_4[5] = 0;
  param_4[6] = 0;
  param_4[7] = 0;
  param_4[8] = 0;
  param_4[9] = 0;
  param_4[10] = 0;
  param_4[0xb] = 0;
  param_4[0xc] = 0;
  param_4[0xd] = 0;
  param_4[0xe] = 0;
  param_4[0xf] = 0;
  if (*(long *)(param_1 + 0x60) == 0) {
    bVar7 = *(byte *)(param_1 + 0x147);
    uVar5 = *(uint *)(param_4 + 4);
    uVar6 = (bVar7 & 1) << 0x1c;
    uVar1 = (bVar7 >> 1 & 1) << 0x1d;
    uVar2 = (bVar7 >> 2 & 1) << 0x1e;
    uVar3 = (uint)(bVar7 >> 3) << 0x1f;
    *(uint *)(param_4 + 4) = uVar5 & 0xfffffff | uVar6 | uVar1 | uVar2 | uVar3;
    uVar4 = *(ushort *)(param_1 + 0x68) & 0xfff;
    *(uint *)(param_4 + 4) = uVar5 & 0xffff000 | uVar6 | uVar1 | uVar2 | uVar3 | uVar4;
    *(uint *)(param_4 + 4) =
         uVar5 & 0xf000000 | uVar6 | uVar1 | uVar2 | uVar3 | uVar4 |
         (*(ushort *)(param_1 + 0x6a) & 0xfff) << 0xc;
    FUN_0038c880(param_1,param_4);
  }
  else {
    FUN_0038ca00(param_1,param_4);
  }
  *param_4 = *param_4 & 0xfe | *(byte *)(param_1 + 0x7d);
  if ((*(long *)(param_1 + 0x20) == 0) || (*(char *)(param_1 + 0x147) == '\0')) {
    param_2 = 0;
    bVar7 = param_4[1] & 0xfd;
    param_4[1] = bVar7;
    lVar9 = *(long *)(param_1 + 0x20);
  }
  else {
    param_2 = param_2 & *(int *)(param_1 + 0x68) != 0x9310931;
    bVar7 = 0;
    if (param_2 != 0) {
      bVar7 = 2;
    }
    bVar7 = bVar7 | param_4[1] & 0xfd;
    param_4[1] = bVar7;
    lVar9 = *(long *)(param_1 + 0x20);
  }
  if (lVar9 != 0) {
    cVar8 = FUN_00394a60(param_1 + 0x20);
    bVar7 = 0;
    if ((cVar8 != '\0') && (bVar7 = 0, *(char *)(param_1 + 0x14b) != '\0')) {
      bVar7 = 4;
    }
    bVar7 = bVar7 | param_4[1] & 0xfb;
    param_4[1] = bVar7;
  }
  param_4[1] = bVar7 & 0xf7 | *(char *)(param_1 + 0x14f) << 3;
  FUN_0038ca40(param_4,param_2,param_3);
  return;
}

