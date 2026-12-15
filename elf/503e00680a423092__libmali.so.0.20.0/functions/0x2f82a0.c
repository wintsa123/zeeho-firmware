// 功能：功能未能确认；函数体调用了 FUN_002801e0、FUN_003608c0。
// rea decompile_all
// name: FUN_002f82a0
// address: 0x2f82a0
// body: available
// range: 0x2f82a0-0x2f84ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f82a0(long param_1,long param_2,uint param_3,uint *param_4)

{
  long lVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint local_10;
  uint local_c;
  int local_8;
  int local_4;
  
  local_10 = *param_4;
  local_c = param_4[1];
  local_8 = param_4[2] - local_10;
  local_4 = param_4[3] - local_c;
  FUN_002801e0(&local_10,&local_c,&local_8,&local_4,*(undefined4 *)(param_2 + 0x3c),
               *(undefined1 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x34),
               *(undefined4 *)(param_2 + 0x38));
  local_8 = local_10 + local_8;
  local_4 = local_c + local_4;
  uVar8 = *(int *)(param_2 + 0x34) - 1;
  uVar6 = *(int *)(param_2 + 0x38) - 1;
  if (((int)uVar8 < (int)local_10 ||
       (local_4 < 1 || (local_8 < 1 || (local_8 <= (int)local_10 || local_4 <= (int)local_c)))) ||
     ((int)uVar6 < (int)local_c)) {
    *(undefined1 *)(param_2 + (ulong)param_3 + 0x41) = 1;
    if (*(uint *)(param_2 + 0x44) == param_3) {
      uVar8 = 0;
      uVar9 = 0;
      uVar11 = 1;
      uVar10 = 1;
      *(uint *)(param_1 + 0x5a8) = *(uint *)(param_1 + 0x5a8) | 0x20;
    }
    else {
      uVar11 = 1;
      uVar8 = 0;
      uVar9 = 0;
      uVar10 = 1;
    }
  }
  else {
    if ((int)local_10 < 1) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar8;
      if ((int)local_10 < (int)uVar8) {
        uVar10 = local_10;
      }
      uVar10 = uVar10 & 0xffff;
    }
    if ((int)local_c < 1) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar6;
      if ((int)local_c < (int)uVar6) {
        uVar11 = local_c;
      }
      uVar11 = uVar11 & 0xffff;
    }
    if (local_8 == 1) {
      uVar9 = 0;
    }
    else {
      uVar9 = local_8 - 1U;
      if ((int)uVar8 < (int)(local_8 - 1U)) {
        uVar9 = uVar8;
      }
      uVar9 = uVar9 & 0xffff;
    }
    if (local_4 == 1) {
      uVar8 = 0;
    }
    else {
      uVar8 = local_4 - 1U;
      if ((int)uVar6 < (int)(local_4 - 1U)) {
        uVar8 = uVar6;
      }
      uVar8 = uVar8 & 0xffff;
    }
    *(undefined1 *)(param_2 + (ulong)param_3 + 0x41) = 0;
    if (*(uint *)(param_2 + 0x44) == param_3) {
      *(uint *)(param_1 + 0x5a8) = *(uint *)(param_1 + 0x5a8) & 0xffffffdf;
    }
  }
  lVar1 = param_2 + (ulong)param_3 * 0x28 + 0xb0;
  lVar7 = FUN_003608c0(lVar1);
  uVar2 = *(ushort *)(lVar7 + 0x18);
  uVar3 = *(ushort *)(lVar7 + 0x1a);
  uVar4 = *(ushort *)(lVar7 + 0x1c);
  uVar5 = *(ushort *)(lVar7 + 0x1e);
  *(short *)(lVar7 + 0x18) = (short)uVar10;
  *(short *)(lVar7 + 0x1a) = (short)uVar11;
  *(short *)(lVar7 + 0x1c) = (short)uVar9;
  *(short *)(lVar7 + 0x1e) = (short)uVar8;
  FUN_003608e0(lVar1,uVar5 != uVar8 || (uVar4 != uVar9 || (uVar3 != uVar11 || uVar2 != uVar10)));
  return;
}

