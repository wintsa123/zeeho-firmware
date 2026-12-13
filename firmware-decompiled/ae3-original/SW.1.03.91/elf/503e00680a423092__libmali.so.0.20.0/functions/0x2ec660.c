// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: FUN_002ec660
// address: 0x2ec660
// body: available
// range: 0x2ec660-0x2ec9a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ec660(int param_1,int param_2,int param_3,char param_4,long param_5,long param_6)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  byte bVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  char cVar13;
  char cVar14;
  uint uVar15;
  char cVar16;
  uint uVar17;
  ulong uVar18;
  char local_190 [400];
  
  iVar10 = 0x1284;
  if (param_4 == '\0') {
    iVar10 = 0;
  }
  uVar3 = param_1 - 1;
  uVar4 = param_2 - (uint)(param_3 == 1);
  uVar1 = (uint)(byte)(&DAT_01095580)[uVar4];
  if ((uint)(byte)(&DAT_01095580)[uVar3] < (uint)(byte)(&DAT_01095580)[uVar4]) {
    uVar1 = (uint)(byte)(&DAT_01095580)[uVar3];
  }
  iVar10 = param_2 * 0x80 + -0x7f + param_3 * 2 + uVar3 * 4 + iVar10;
  uVar9 = (uint)(byte)(&DAT_010955b0)[uVar4];
  if ((uint)(byte)(&DAT_010955b0)[uVar4] < (uint)(byte)(&DAT_010955b0)[uVar3]) {
    uVar9 = (uint)(byte)(&DAT_010955b0)[uVar3];
  }
  uVar18 = (ulong)(iVar10 + 0x240);
  if (uVar4 == 0) {
    uVar17 = 3;
    uVar8 = 2;
    uVar15 = 1;
    uVar12 = 0;
    cVar13 = -0x80;
  }
  else {
    local_190[1] = 0x81;
    uVar17 = 6;
    local_190[0] = -0x80;
    uVar8 = 5;
    local_190[2] = 0;
    uVar15 = 4;
    uVar12 = 3;
    cVar13 = -0x7f;
  }
  if (uVar9 < uVar1) {
    cVar14 = '\x01';
    cVar16 = '\0';
  }
  else {
    cVar16 = '\0';
    uVar15 = uVar1;
    do {
      iVar11 = (int)uVar12;
      bVar6 = (&DAT_010954d0)[(int)uVar15];
      uVar15 = uVar15 + 1;
      if (bVar6 < uVar3) {
        local_190[uVar12] = cVar16;
        uVar12 = (ulong)(iVar11 + 3);
        local_190[iVar11 + 1] = cVar13;
        local_190[iVar11 + 2] = cVar16 + '\x01';
        cVar16 = cVar16 + '\x01';
      }
      iVar11 = (int)uVar12;
      if (bVar6 < uVar4) {
        local_190[uVar12] = cVar13;
        local_190[iVar11 + 1] = cVar13 + '\x01';
        uVar12 = (ulong)(iVar11 + 3);
        local_190[iVar11 + 2] = cVar16;
        cVar13 = cVar13 + '\x01';
      }
    } while (uVar15 != uVar9 + 1);
    cVar14 = cVar16 + '\x01';
    iVar11 = (int)uVar12;
    uVar15 = iVar11 + 1;
    uVar8 = iVar11 + 2;
    uVar17 = iVar11 + 3;
  }
  if (param_3 == 1) {
    iVar11 = (int)uVar12;
    local_190[uVar12] = cVar16;
    local_190[uVar15] = cVar13;
    local_190[uVar8] = cVar14;
    cVar16 = cVar13 + '\x01';
    local_190[uVar17] = cVar14;
    uVar17 = iVar11 + 6;
    local_190[iVar11 + 4] = cVar13;
    local_190[iVar11 + 5] = cVar16;
  }
  else {
    local_190[uVar12] = cVar16;
    local_190[uVar15] = cVar13;
    local_190[uVar8] = cVar14;
    cVar16 = cVar13;
  }
  if (uVar1 <= uVar9) {
    do {
      uVar15 = uVar17 + 2;
      bVar6 = (&DAT_010954d0)[(int)uVar9];
      uVar9 = uVar9 - 1;
      if (bVar6 < uVar4) {
        local_190[uVar17] = cVar16;
        local_190[uVar17 + 1] = cVar16 + '\x01';
        uVar17 = uVar17 + 3;
        local_190[uVar15] = cVar14;
        cVar16 = cVar16 + '\x01';
      }
      uVar15 = uVar17 + 2;
      uVar8 = uVar17 + 1;
      if (bVar6 < uVar3) {
        local_190[uVar17] = cVar14;
        uVar17 = uVar17 + 3;
        local_190[uVar8] = cVar16;
        local_190[uVar15] = cVar14 + '\x01';
        cVar14 = cVar14 + '\x01';
      }
    } while (uVar9 != uVar1 - 1);
  }
  if (uVar4 != 0) {
    uVar1 = uVar17 + 2;
    uVar3 = uVar17 + 1;
    local_190[uVar17] = cVar16;
    uVar17 = uVar17 + 3;
    local_190[uVar3] = cVar16 + '\x01';
    local_190[uVar1] = cVar14;
  }
  if ((param_4 == '\0') && (pcVar7 = local_190, uVar17 != 0)) {
    do {
      cVar13 = pcVar7[1];
      pcVar2 = pcVar7 + 3;
      pcVar7[1] = pcVar7[2];
      pcVar7[2] = cVar13;
      pcVar7 = pcVar2;
    } while ((uint)((int)pcVar2 - (int)local_190) < uVar17);
  }
  lVar5 = (uVar18 & 0xffffff) * 0x100;
  bVar6 = FUN_002eb080(param_6 + lVar5 + 4,local_190,uVar17);
  *(uint *)(param_6 + lVar5) = bVar6 - 1;
  *(byte *)(param_5 + uVar18) = bVar6 - 1;
  *(char *)(param_5 + (ulong)(iVar10 + 0x2748)) = (char)((ulong)uVar17 / 3);
  return;
}

