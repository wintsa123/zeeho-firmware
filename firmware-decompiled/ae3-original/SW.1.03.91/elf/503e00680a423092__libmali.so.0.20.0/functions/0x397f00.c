// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00397f00
// address: 0x397f00
// body: available
// range: 0x397f00-0x3981f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00397f00(int *param_1,int *param_2,int param_3,uint *param_4,uint *param_5,ulong *param_6,
                 ulong *param_7)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  long local_50;
  long local_48;
  uint local_40;
  uint local_3c;
  int local_38;
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_20;
  uint local_1c;
  int local_18;
  undefined1 auStack_10 [16];
  
  pbVar1 = (byte *)((long)param_1 + 0x12);
  if (param_3 == 0) {
    pbVar1 = (byte *)(param_1 + 4);
  }
  if (param_4 == (uint *)0x0) {
    bVar5 = false;
    uVar14 = 0;
    if (param_5 == (uint *)0x0) goto LAB_003981d8;
LAB_00397f54:
    uVar12 = *param_5;
    bVar6 = uVar12 != 0;
  }
  else {
    uVar14 = *param_4;
    bVar5 = uVar14 != 0;
    if (param_5 != (uint *)0x0) goto LAB_00397f54;
LAB_003981d8:
    bVar6 = false;
    uVar12 = 0;
  }
  local_38 = param_2[2];
  local_40 = (param_1[5] + *param_2) - 1U & -param_1[5];
  local_3c = (param_1[6] + param_2[1]) - 1U & -param_1[6];
  FUN_003904a0(&local_40,param_1 + 1,&local_30);
  uVar4 = *param_1 * local_30 + 7U >> 3;
  if ((bVar5) || (1 < local_2c)) {
    uVar9 = (uVar14 ^ (int)uVar14 >> 0x1f) - ((int)uVar14 >> 0x1f);
    iVar10 = 1 << (ulong)(pbVar1[1] & 0x1f);
    uVar15 = uVar9;
    if (uVar9 < uVar4) {
      uVar15 = uVar4;
    }
    uVar15 = iVar10 + -1 + uVar15 & -iVar10;
    if (uVar9 < uVar15) {
      uVar13 = -uVar15;
      if (-1 < (int)uVar14) {
        uVar13 = uVar15;
      }
      if (uVar14 != uVar13) {
        uVar15 = 1;
        bVar2 = *pbVar1;
        iVar10 = ((uVar13 ^ (int)uVar13 >> 0x1f) - ((int)uVar13 >> 0x1f)) * (local_2c - 1);
        uVar14 = uVar13;
        goto joined_r0x00398160;
      }
      iVar10 = uVar9 * (local_2c - 1);
      uVar14 = uVar13;
    }
    else {
      iVar10 = uVar9 * (local_2c - 1);
    }
  }
  else {
    iVar10 = 0;
    uVar14 = 0;
  }
  uVar15 = 0;
  bVar2 = *pbVar1;
joined_r0x00398160:
  uVar9 = uVar15;
  if ((bVar6) || (uVar13 = 0, 1 < local_28)) {
    iVar3 = 1 << (ulong)(bVar2 & 0x1f);
    uVar11 = (uVar12 ^ (int)uVar12 >> 0x1f) - ((int)uVar12 >> 0x1f);
    uVar13 = uVar11;
    if (uVar11 <= iVar10 + uVar4) {
      uVar13 = iVar10 + uVar4;
    }
    uVar4 = iVar3 + -1 + uVar13 & -iVar3;
    uVar13 = uVar12;
    if (uVar11 < uVar4) {
      uVar13 = -uVar4;
      if (-1 < (int)uVar12) {
        uVar13 = uVar4;
      }
      uVar9 = uVar15 | 2;
      if (uVar12 == uVar13) {
        uVar9 = uVar15;
      }
    }
  }
  local_20 = (param_1[7] + local_40) - 1 & -param_1[7];
  local_1c = (param_1[8] + local_3c) - 1 & -param_1[8];
  local_18 = local_38;
  FUN_003904a0(&local_20,param_1 + 1,auStack_10);
  FUN_003a24e0(uVar14,uVar13,*param_1,auStack_10,&local_50,&local_48);
  uVar7 = (ulong)(uint)(1 << (ulong)(*pbVar1 & 0x1f));
  uVar8 = -uVar7 & local_50 + -1 + uVar7;
  uVar7 = uVar8 + (ulong)(uint)param_1[9] + local_48;
  if ((param_6 != (ulong *)0x0) && (*param_6 < uVar7)) {
    *param_6 = uVar7;
    uVar9 = uVar9 | 4;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar14;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = uVar13;
  }
  if (param_7 != (ulong *)0x0) {
    *param_7 = uVar8;
  }
  return uVar9;
}

