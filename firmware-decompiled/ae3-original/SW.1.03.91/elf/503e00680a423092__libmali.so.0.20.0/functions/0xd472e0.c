// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00d472e0
// address: 0xd472e0
// body: available
// range: 0xd472e0-0xd475f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d472e0(byte *param_1,ulong *param_2,long *param_3)

{
  byte *pbVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  uint uVar23;
  ulong uVar24;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if ((*param_1 & 1) == 0) {
    pbVar13 = *(byte **)(param_1 + 8);
    if (*(int *)(param_1 + 0x10) == 0) {
      *param_3 = 0;
      return 0;
    }
    uVar15 = *(int *)(param_1 + 0x10) - 1;
  }
  else {
    pbVar13 = param_1 + 8;
    uVar15 = 7;
  }
  uVar9 = param_2[1];
  uVar14 = *param_2;
  uVar10 = param_2[6];
  uVar16 = param_2[5];
  uVar18 = param_2[2];
  uVar20 = param_2[7];
  uVar22 = param_2[3];
  uVar8 = param_2[8];
  uVar17 = (uint)uVar18;
  uVar6 = param_2[4];
  uVar19 = (uint)uVar20;
  uVar24 = param_2[9];
  uVar21 = (uint)uVar22;
  uVar7 = (uint)uVar8;
  uVar3 = (uint)uVar6;
  uVar23 = (uint)uVar24;
  local_a0 = 0xfffffffffffffff8;
  lVar4 = CONCAT44((uint)(uVar14 >> 9) & 0x7fffff ^ (uint)uVar14 >> 4 ^ (int)uVar9 * 0x25 ^
                   uVar17 >> 4 ^ uVar17 >> 9 ^ uVar21 >> 4 ^ uVar21 >> 9 ^ uVar3 >> 4 ^ uVar3 >> 9,
                   (uint)(uVar16 >> 9) & 0x7fffff ^ (uint)uVar16 >> 4 ^ (int)uVar10 * 0x25 ^
                   uVar19 >> 4 ^ uVar19 >> 9 ^ uVar7 >> 4 ^ uVar7 >> 9 ^ uVar23 >> 4 ^ uVar23 >> 9);
  local_48 = 0xfffffffffffffffd;
  uStack_88 = 0;
  local_90 = 0;
  local_20 = 0xfffffffffffffffd;
  uVar5 = (lVar4 - (lVar4 << 0x20)) - 1;
  uStack_38 = 0;
  local_40 = 0;
  uStack_78 = 0xfffffffffffffff8;
  local_80 = 0;
  uStack_28 = 0xfffffffffffffff0;
  local_30 = 0;
  local_50 = 0xfffffffffffffff0;
  uVar5 = (uVar5 ^ uVar5 >> 0x16) * -0x1fff - 1;
  local_98 = 0xfffffffffffffffe;
  local_70 = 0xfffffffffffffffe;
  iVar12 = 1;
  local_68 = 0;
  local_60 = 0;
  pbVar11 = (byte *)0x0;
  uVar5 = (uVar5 ^ uVar5 >> 8) * 9;
  local_58 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  uVar5 = (uVar5 ^ uVar5 >> 0xf) * -0x7ffffff - 1;
  uVar3 = (uint)uVar5 ^ (uint)(uVar5 >> 0x1f);
  while( true ) {
    lVar4 = (ulong)(uVar15 & uVar3) * 0x58;
    pbVar1 = pbVar13 + lVar4;
    if ((((((uVar14 == *(ulong *)(pbVar13 + lVar4)) && (uVar9 == *(ulong *)(pbVar1 + 8))) &&
          (uVar18 == *(ulong *)(pbVar1 + 0x10))) &&
         ((uVar22 == *(ulong *)(pbVar1 + 0x18) && (uVar6 == *(ulong *)(pbVar1 + 0x20))))) &&
        ((uVar16 == *(ulong *)(pbVar1 + 0x28) &&
         ((uVar10 == *(ulong *)(pbVar1 + 0x30) && (uVar20 == *(ulong *)(pbVar1 + 0x38))))))) &&
       ((uVar8 == *(ulong *)(pbVar1 + 0x40) && (uVar24 == *(ulong *)(pbVar1 + 0x48))))) break;
    cVar2 = FUN_00d4721c(pbVar1,&local_a0);
    if (cVar2 != '\0') {
      if (pbVar11 == (byte *)0x0) {
        pbVar11 = pbVar1;
      }
      *param_3 = (long)pbVar11;
      return 0;
    }
    cVar2 = FUN_00d4721c(pbVar1,&local_50);
    if ((cVar2 != '\0') && (pbVar11 == (byte *)0x0)) {
      pbVar11 = pbVar1;
    }
    uVar3 = iVar12 + (uVar15 & uVar3);
    iVar12 = iVar12 + 1;
  }
  *param_3 = (long)pbVar1;
  return 1;
}

