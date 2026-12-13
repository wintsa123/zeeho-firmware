// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x13a59 处的操作。
// rea decompile_all
// name: FUN_002f8ca0
// address: 0x2f8ca0
// body: available
// range: 0x2f8ca0-0x2f9113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f8ca0(long param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint local_10;
  uint local_c;
  int local_8;
  int local_4;
  
  local_10 = *(uint *)(param_1 + 0x13a28);
  local_c = *(uint *)(param_1 + 0x13a2c);
  local_8 = *(int *)(param_1 + 0x13a30) - local_10;
  local_4 = *(int *)(param_1 + 0x13a34) - local_c;
  FUN_002801e0(&local_10,&local_c,&local_8,&local_4,*(undefined4 *)(param_1 + 0x13a54),
               *(undefined1 *)(param_1 + 0x13a58),*(undefined4 *)(param_1 + 0x13a4c),
               *(undefined4 *)(param_1 + 0x13a50));
  local_8 = local_10 + local_8;
  local_4 = local_c + local_4;
  uVar7 = *(int *)(param_1 + 0x13a4c) - 1;
  uVar5 = *(int *)(param_1 + 0x13a50) - 1;
  if (((int)uVar7 < (int)local_10 ||
       (local_4 < 1 || (local_8 < 1 || (local_8 <= (int)local_10 || local_4 <= (int)local_c)))) ||
     ((int)uVar5 < (int)local_c)) {
    *(undefined1 *)(param_1 + 0x13a59) = 1;
    if (*(int *)(param_1 + 0x13a5c) == 0) {
      uVar7 = 0;
      uVar8 = 0;
      uVar10 = 1;
      uVar9 = 1;
      *(uint *)(param_1 + 0x5a8) = *(uint *)(param_1 + 0x5a8) | 0x20;
    }
    else {
      uVar10 = 1;
      uVar7 = 0;
      uVar8 = 0;
      uVar9 = 1;
    }
  }
  else {
    if ((int)local_10 < 1) {
      uVar9 = 0;
    }
    else {
      uVar9 = uVar7;
      if ((int)local_10 < (int)uVar7) {
        uVar9 = local_10;
      }
      uVar9 = uVar9 & 0xffff;
    }
    if ((int)local_c < 1) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar5;
      if ((int)local_c < (int)uVar5) {
        uVar10 = local_c;
      }
      uVar10 = uVar10 & 0xffff;
    }
    if (local_8 == 1) {
      uVar8 = 0;
    }
    else {
      uVar8 = local_8 - 1U;
      if ((int)uVar7 < (int)(local_8 - 1U)) {
        uVar8 = uVar7;
      }
      uVar8 = uVar8 & 0xffff;
    }
    if (local_4 == 1) {
      uVar7 = 0;
    }
    else {
      uVar7 = local_4 - 1U;
      if ((int)uVar5 < (int)(local_4 - 1U)) {
        uVar7 = uVar5;
      }
      uVar7 = uVar7 & 0xffff;
    }
    *(undefined1 *)(param_1 + 0x13a59) = 0;
    if (*(int *)(param_1 + 0x13a5c) == 0) {
      *(uint *)(param_1 + 0x5a8) = *(uint *)(param_1 + 0x5a8) & 0xffffffdf;
    }
  }
  lVar6 = FUN_003608c0(param_1 + 0x13ac8);
  uVar1 = *(ushort *)(lVar6 + 0x18);
  uVar2 = *(ushort *)(lVar6 + 0x1a);
  uVar3 = *(ushort *)(lVar6 + 0x1c);
  uVar4 = *(ushort *)(lVar6 + 0x1e);
  *(short *)(lVar6 + 0x18) = (short)uVar9;
  *(short *)(lVar6 + 0x1a) = (short)uVar10;
  *(short *)(lVar6 + 0x1c) = (short)uVar8;
  *(short *)(lVar6 + 0x1e) = (short)uVar7;
  FUN_003608e0(param_1 + 0x13ac8,
               uVar4 != uVar7 || (uVar3 != uVar8 || (uVar2 != uVar10 || uVar1 != uVar9)));
  local_10 = *(uint *)(param_1 + 0x13a28);
  if ((int)*(uint *)(param_1 + 0x13a28) < (int)*(uint *)(param_1 + 0x13a18)) {
    local_10 = *(uint *)(param_1 + 0x13a18);
  }
  local_c = *(uint *)(param_1 + 0x13a2c);
  if ((int)*(uint *)(param_1 + 0x13a2c) < (int)*(uint *)(param_1 + 0x13a1c)) {
    local_c = *(uint *)(param_1 + 0x13a1c);
  }
  local_8 = *(int *)(param_1 + 0x13a20);
  if (*(int *)(param_1 + 0x13a30) < *(int *)(param_1 + 0x13a20)) {
    local_8 = *(int *)(param_1 + 0x13a30);
  }
  local_4 = *(int *)(param_1 + 0x13a24);
  if (*(int *)(param_1 + 0x13a34) < *(int *)(param_1 + 0x13a24)) {
    local_4 = *(int *)(param_1 + 0x13a34);
  }
  *(int *)(param_1 + 0x13a40) = local_8;
  local_8 = local_8 - local_10;
  *(int *)(param_1 + 0x13a44) = local_4;
  local_4 = local_4 - local_c;
  *(uint *)(param_1 + 0x13a38) = local_10;
  *(uint *)(param_1 + 0x13a3c) = local_c;
  FUN_002801e0(&local_10,&local_c,&local_8,&local_4,*(undefined4 *)(param_1 + 0x13a54),
               *(undefined1 *)(param_1 + 0x13a58),*(undefined4 *)(param_1 + 0x13a4c),
               *(undefined4 *)(param_1 + 0x13a50));
  local_8 = local_10 + local_8;
  local_4 = local_c + local_4;
  uVar7 = *(int *)(param_1 + 0x13a4c) - 1;
  uVar5 = *(int *)(param_1 + 0x13a50) - 1;
  if (((int)uVar7 < (int)local_10 ||
       (local_4 < 1 || (local_8 < 1 || (local_8 <= (int)local_10 || local_4 <= (int)local_c)))) ||
     ((int)uVar5 < (int)local_c)) {
    *(undefined1 *)(param_1 + 0x13a5b) = 1;
    if (*(int *)(param_1 + 0x13a5c) == 2) {
      uVar7 = 0;
      uVar8 = 0;
      uVar10 = 1;
      uVar9 = 1;
      *(uint *)(param_1 + 0x5a8) = *(uint *)(param_1 + 0x5a8) | 0x20;
    }
    else {
      uVar10 = 1;
      uVar7 = 0;
      uVar8 = 0;
      uVar9 = 1;
    }
  }
  else {
    if ((int)local_10 < 1) {
      uVar9 = 0;
    }
    else {
      uVar9 = uVar7;
      if ((int)local_10 < (int)uVar7) {
        uVar9 = local_10;
      }
      uVar9 = uVar9 & 0xffff;
    }
    if ((int)local_c < 1) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar5;
      if ((int)local_c < (int)uVar5) {
        uVar10 = local_c;
      }
      uVar10 = uVar10 & 0xffff;
    }
    if (local_8 == 1) {
      uVar8 = 0;
    }
    else {
      uVar8 = local_8 - 1U;
      if ((int)uVar7 < (int)(local_8 - 1U)) {
        uVar8 = uVar7;
      }
      uVar8 = uVar8 & 0xffff;
    }
    if (local_4 == 1) {
      uVar7 = 0;
    }
    else {
      uVar7 = local_4 - 1U;
      if ((int)uVar5 < (int)(local_4 - 1U)) {
        uVar7 = uVar5;
      }
      uVar7 = uVar7 & 0xffff;
    }
    *(undefined1 *)(param_1 + 0x13a5b) = 0;
    if (*(int *)(param_1 + 0x13a5c) == 2) {
      *(uint *)(param_1 + 0x5a8) = *(uint *)(param_1 + 0x5a8) & 0xffffffdf;
    }
  }
  lVar6 = FUN_003608c0(param_1 + 0x13b18);
  uVar1 = *(ushort *)(lVar6 + 0x18);
  uVar2 = *(ushort *)(lVar6 + 0x1a);
  uVar3 = *(ushort *)(lVar6 + 0x1c);
  uVar4 = *(ushort *)(lVar6 + 0x1e);
  *(short *)(lVar6 + 0x18) = (short)uVar9;
  *(short *)(lVar6 + 0x1a) = (short)uVar10;
  *(short *)(lVar6 + 0x1c) = (short)uVar8;
  *(short *)(lVar6 + 0x1e) = (short)uVar7;
  FUN_003608e0(param_1 + 0x13b18,
               uVar4 != uVar7 || (uVar3 != uVar8 || (uVar2 != uVar10 || uVar1 != uVar9)));
  return;
}

