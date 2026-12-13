// 功能：功能未能确认；根据 *(undefined4 *)(param_1 + 0x18) 分派处理分支。
// rea decompile_all
// name: FUN_0038e780
// address: 0x38e780
// body: available
// range: 0x38e780-0x38ec77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0038e780(long param_1)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  undefined2 uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  float fVar15;
  float fVar16;
  undefined8 local_10;
  undefined8 local_8;
  
  if (*(long *)(param_1 + 0x20) == 0) {
    *(undefined1 *)(param_1 + 0x7d) = 0;
    *(undefined2 *)(param_1 + 0x68) = 0x122;
    *(undefined2 *)(param_1 + 0x6a) = 0x122;
    return '\x01';
  }
  cVar4 = FUN_0038e000();
  if (cVar4 != '\0') {
    return '\0';
  }
  if (*(char *)(param_1 + 0x150) != '\0') {
    if (*(int *)(param_1 + 0x1c) != 3) {
      return '\0';
    }
LAB_0038e96c:
    *(undefined2 *)(param_1 + 0x68) = 0x122;
    *(undefined2 *)(param_1 + 0x6a) = 0x122;
    return '\x01';
  }
  if (*(char *)(param_1 + 0x14a) == '\0') goto LAB_0038e96c;
  if (4 < *(uint *)(param_1 + 8)) {
    return '\0';
  }
  uVar11 = *(ulong *)(param_1 + 8);
  uVar7 = *(ulong *)(param_1 + 0x10);
  local_8._4_1_ = (byte)(uVar7 >> 0x20);
  local_10._4_1_ = (byte)(uVar11 >> 0x20);
  if (*(char *)(param_1 + 0x7a) == '\0') {
    uVar12 = (ulong)local_10._4_1_;
    if (local_10._4_1_ >> 2 == 4) {
      uVar12 = (ulong)(~(uint)local_10._4_1_ & 3);
      local_10._5_3_ = (undefined3)(uVar11 >> 0x28);
      local_10._0_4_ = (uint)uVar11;
      local_10._0_5_ = CONCAT14((char)(~(uint)local_10._4_1_ & 3),(uint)local_10);
      uVar11 = local_10;
    }
    local_10 = uVar11;
    if (local_10._5_1_ >> 2 == 4) {
      local_10 = CONCAT26(local_10._6_2_,CONCAT15(~local_10._5_1_,(undefined5)local_10)) &
                 0xffff03ffffffffff;
    }
    uVar14 = (ulong)local_8._4_1_;
    uVar6 = (uint)(local_8._4_1_ >> 2);
    if (uVar6 == 4) {
      uVar6 = 0;
      uVar14 = (ulong)(~(uint)local_8._4_1_ & 3);
      local_8._5_3_ = (undefined3)(uVar7 >> 0x28);
      local_8._0_4_ = (uint)uVar7;
      local_8._0_5_ = CONCAT14((char)(~(uint)local_8._4_1_ & 3),(uint)local_8);
      uVar7 = local_8;
    }
    local_8 = uVar7;
    uVar8 = (ulong)local_8._5_1_;
    uVar9 = (uint)(local_8._5_1_ >> 2);
    if (uVar9 == 4) {
      uVar9 = 0;
      uVar8 = (ulong)(~(uint)local_8._5_1_ & 3);
      local_8._0_6_ = CONCAT15((char)(~(uint)local_8._5_1_ & 3),(undefined5)local_8);
    }
  }
  else {
    local_8._5_1_ = (byte)(uVar7 >> 0x28);
    uVar8 = (ulong)local_8._5_1_;
    uVar14 = (ulong)local_8._4_1_;
    uVar12 = (ulong)local_10._4_1_;
    uVar9 = (uint)(local_8._5_1_ >> 2);
    uVar6 = (uint)(local_8._4_1_ >> 2);
    local_10 = uVar11;
    local_8 = uVar7;
  }
  if (*(int *)(param_1 + 0x28) == 1) {
    if ((int)(uVar12 >> 2) == 3) {
      bVar2 = ((byte)uVar12 & 3) - 2;
      local_10._0_5_ = CONCAT14(bVar2,(uint)local_10);
      uVar12 = (ulong)bVar2;
    }
    if (local_10._5_1_ >> 2 == 3) {
      local_10._0_6_ = CONCAT15((local_10._5_1_ & 3) - 2,(undefined5)local_10);
    }
    if (uVar6 == 3) {
      uVar6 = ((uint)uVar14 & 3) - 2;
      bVar2 = (byte)uVar6;
      uVar14 = (ulong)bVar2;
      local_8._0_5_ = CONCAT14(bVar2,(uint)local_8);
      uVar6 = (uVar6 & 0xff) >> 2;
    }
    if (uVar9 == 3) {
      uVar9 = ((uint)uVar8 & 3) - 2;
      bVar2 = (byte)uVar9;
      uVar8 = (ulong)bVar2;
      local_8._0_6_ = CONCAT15(bVar2,(undefined5)local_8);
      uVar9 = (uVar9 & 0xff) >> 2;
    }
LAB_0038e834:
    uVar13 = (uint)uVar14;
    if (uVar6 == 6) {
LAB_0038eb70:
      uVar6 = uVar13 & 3 | 0x14;
      uVar14 = (ulong)uVar6;
      local_8._0_5_ = CONCAT14((char)uVar6,(uint)local_8);
    }
    if (uVar9 == 6) {
      uVar6 = (uint)uVar8 & 3 | 0x14;
      uVar8 = (ulong)uVar6;
      local_8._0_6_ = CONCAT15((char)uVar6,(undefined5)local_8);
    }
  }
  else {
    if (*(int *)(param_1 + 0x28) != 2) goto LAB_0038e834;
    if ((int)(uVar12 >> 2) == 3) {
      uVar13 = ~(uint)uVar12 & 3;
      uVar12 = (ulong)uVar13;
      local_10._0_5_ = CONCAT14((char)uVar13,(uint)local_10);
    }
    if (local_10._5_1_ >> 2 == 3) {
      local_10 = CONCAT26(local_10._6_2_,CONCAT15(~local_10._5_1_,(undefined5)local_10)) &
                 0xffff03ffffffffff;
    }
    if (uVar6 == 3) {
      uVar6 = 0;
      uVar13 = ~(uint)uVar14 & 3;
      uVar14 = (ulong)uVar13;
      local_8._0_5_ = CONCAT14((char)uVar13,(uint)local_8);
    }
    uVar13 = (uint)uVar14;
    if (uVar9 != 3) goto LAB_0038e834;
    uVar9 = ~(uint)uVar8 & 3;
    uVar8 = (ulong)uVar9;
    local_8._0_6_ = CONCAT15((char)uVar9,(undefined5)local_8);
    if (uVar6 == 6) {
      uVar9 = 0;
      goto LAB_0038eb70;
    }
  }
  iVar10 = (int)(uVar12 >> 2);
  bVar2 = local_10._5_1_;
  if (iVar10 == 6) {
    uVar11 = 3;
    bVar3 = (byte)uVar12;
    switch(*(undefined4 *)(param_1 + 0x18)) {
    case 1:
      if (bVar2 >> 2 != 5) {
LAB_0038ea08:
        if (((int)(uVar14 >> 2) != 5) && ((int)(uVar8 >> 2) != 5)) {
          uVar6 = 3;
          if (iVar10 == 6) {
            uVar6 = 0;
          }
          if (bVar2 >> 2 == 6) {
            uVar6 = 0;
          }
          uVar11 = (ulong)uVar6;
          goto switchD_0038e9fc_default;
        }
      }
      break;
    case 2:
      local_10 = CONCAT35(local_10._5_3_,CONCAT14(bVar3,(uint)local_10)) & 0xffffff03ffffffff |
                 0x1400000000;
      if (bVar2 >> 2 == 6) goto switchD_0038e9fc_caseD_2;
      break;
    case 3:
      local_10._0_5_ = CONCAT14((bVar3 & 3) - 2,(uint)local_10);
      if (bVar2 >> 2 == 6) goto switchD_0038e9fc_caseD_3;
      break;
    case 4:
      local_10 = CONCAT35(local_10._5_3_,CONCAT14(~bVar3,(uint)local_10)) & 0xffffff03ffffffff;
      if (bVar2 >> 2 == 6) goto switchD_0038e9fc_caseD_4;
      break;
    default:
      goto switchD_0038e9fc_default;
    }
  }
  else if (local_10._5_1_ >> 2 == 6) {
    uVar11 = 3;
    switch(*(undefined4 *)(param_1 + 0x18)) {
    case 1:
      if (iVar10 != 5) goto LAB_0038ea08;
      break;
    case 2:
switchD_0038e9fc_caseD_2:
      uVar11 = 3;
      local_10 = CONCAT26(local_10._6_2_,CONCAT15(bVar2,(undefined5)local_10)) & 0xffff03ffffffffff
                 | 0x140000000000;
      goto switchD_0038e9fc_default;
    case 3:
switchD_0038e9fc_caseD_3:
      uVar11 = 3;
      local_10._0_6_ = CONCAT15((bVar2 & 3) - 2,(undefined5)local_10);
      goto switchD_0038e9fc_default;
    case 4:
switchD_0038e9fc_caseD_4:
      uVar11 = 3;
      local_10 = CONCAT26(local_10._6_2_,CONCAT15(~bVar2,(undefined5)local_10)) & 0xffff03ffffffffff
      ;
    default:
      goto switchD_0038e9fc_default;
    }
  }
  uVar11 = 3;
switchD_0038e9fc_default:
  fVar15 = *(float *)(param_1 + uVar11 * 4 + 0x44);
  *(float *)(param_1 + 0x6c) = fVar15;
  if (*(char *)(param_1 + 0x7b) != '\0') {
    fVar16 = -1.0;
    if (*(char *)(param_1 + 0x7c) == '\0') {
      fVar16 = 0.0;
    }
    if ((fVar16 < fVar15) && (fVar16 = fVar15, 1.0 < fVar15)) {
      fVar16 = 1.0;
    }
    *(float *)(param_1 + 0x6c) = fVar16;
  }
  bVar1 = 1 < *(byte *)(param_1 + 0x146);
  cVar4 = FUN_0038e6a0(&local_10,bVar1);
  if (cVar4 == '\0') {
    return '\0';
  }
  cVar4 = FUN_0038e6a0(&local_8,bVar1);
  if (cVar4 == '\0') {
    return '\0';
  }
  if ((((2 < (uint)local_10) || ((local_10 & 0x30000000000) != 0)) ||
      ((&DAT_011a1770)[local_10 >> 0x22 & 0x3f] != '\0')) ||
     (((2 < (uint)local_8 || ((local_8 & 0x30000000000) != 0)) ||
      ((&DAT_011a1770)[local_8 >> 0x22 & 0x3f] != '\0')))) {
    *(undefined1 *)(param_1 + 0x7d) = 1;
  }
  uVar5 = FUN_0038e580(&local_10);
  *(undefined2 *)(param_1 + 0x68) = uVar5;
  uVar5 = FUN_0038e580(&local_8);
  *(undefined2 *)(param_1 + 0x6a) = uVar5;
  return cVar4;
}

