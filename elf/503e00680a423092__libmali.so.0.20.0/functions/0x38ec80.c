// 功能：功能未能确认；根据 uVar5 | uVar6 << 2 分派处理分支。
// rea decompile_all
// name: FUN_0038ec80
// address: 0x38ec80
// body: available
// range: 0x38ec80-0x38ef2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0038ec80(int *param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar12;
  uint uVar11;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  
  iVar1 = *param_1;
  uVar5 = *(byte *)(param_1 + 1) & 3;
  uVar6 = *(byte *)((long)param_1 + 5) & 3;
  if (iVar1 == 1) {
    uVar4 = 0x80;
    uVar19 = 0x809;
    uVar15 = 0x109;
    uVar9 = 0;
    uVar8 = 8;
    uVar12 = 0xa1;
    uVar11 = 0xa1;
    uVar18 = 0xb1;
    uVar10 = 0x8b1;
    uVar17 = 0xa2;
    uVar16 = 0xb2;
    uVar7 = 0x8b2;
    uVar3 = 0x80;
    uVar13 = 0x102;
    uVar14 = 0;
LAB_0038ecdc:
    switch(uVar5 | uVar6 << 2) {
    case 1:
switchD_0038ed48_caseD_1:
      uVar7 = uVar17;
      break;
    case 2:
switchD_0038ed48_caseD_2:
      uVar7 = uVar12;
      if (iVar1 != 0) {
        uVar7 = uVar8 | uVar9 | 0x21;
      }
      break;
    case 3:
switchD_0038ed48_caseD_3:
      uVar7 = uVar9 | uVar8;
      if (iVar1 == 0) {
        uVar7 = uVar4;
      }
      uVar7 = uVar7 | 0x821;
      break;
    case 4:
    case 0xc:
switchD_0038ed48_caseD_4:
      uVar7 = uVar10;
      break;
    case 5:
    case 0xd:
      break;
    case 6:
switchD_0038ed48_caseD_6:
      uVar7 = uVar9 | uVar8;
      if (iVar1 == 0) {
        uVar7 = uVar4;
      }
      uVar7 = uVar7 | 0x23;
      break;
    case 7:
switchD_0038ed48_caseD_7:
      uVar7 = uVar9 | uVar8;
      if (iVar1 == 0) {
        uVar7 = uVar4;
      }
      uVar7 = uVar7 | 0x823;
      break;
    case 8:
switchD_0038ed48_caseD_8:
      uVar7 = uVar18;
      break;
    case 9:
switchD_0038ed48_caseD_9:
      uVar7 = uVar16;
      break;
    case 10:
switchD_0038ed48_caseD_a:
      if (iVar1 == 0) {
        uVar15 = uVar14 | uVar3 | 0x111;
      }
      uVar7 = uVar15 & 0xf8ff;
      break;
    case 0xb:
switchD_0038ed48_caseD_b:
      if (iVar1 == 0) {
        uVar3 = 0x80;
      }
      uVar5 = 0x10;
      if (iVar1 == 0) {
        uVar5 = 0;
      }
      uVar7 = uVar5 | uVar3 | uVar13 & 0xfffff8ff;
      break;
    case 0xe:
switchD_0038ed48_caseD_e:
      bVar2 = iVar1 == 0;
      if (bVar2) {
        uVar8 = uVar14;
      }
      uVar5 = 0x10;
      if (bVar2) {
        uVar5 = 0;
      }
      if (bVar2) {
        uVar9 = uVar3;
      }
      uVar7 = uVar5 | uVar8 | 3 | uVar9;
      break;
    case 0xf:
switchD_0038ed48_caseD_f:
      uVar7 = uVar19;
      break;
    default:
      uVar7 = uVar11;
    }
  }
  else {
    if (iVar1 == 2) {
      uVar4 = 8;
      uVar19 = 0x881;
      uVar15 = 0x181;
      uVar9 = 0x80;
      uVar8 = 0;
      uVar12 = 0x29;
      uVar11 = 0x29;
      uVar18 = 0x39;
      uVar10 = 0x839;
      uVar17 = 0x2a;
      uVar16 = 0x3a;
      uVar7 = 0x83a;
      uVar3 = 0;
      uVar13 = 0x10a;
      uVar14 = 8;
      goto LAB_0038ecdc;
    }
    switch(uVar5 | uVar6 << 2) {
    case 1:
      uVar17 = 0x22;
      goto switchD_0038ed48_caseD_1;
    case 2:
      uVar9 = 0x80;
      uVar8 = 8;
      uVar12 = 0x21;
      goto switchD_0038ed48_caseD_2;
    case 3:
      uVar4 = 0;
      uVar9 = 0x80;
      uVar8 = 8;
      goto switchD_0038ed48_caseD_3;
    case 4:
    case 0xc:
      uVar10 = 0x831;
      goto switchD_0038ed48_caseD_4;
    case 5:
    case 0xd:
      uVar7 = 0x832;
      break;
    case 6:
      uVar4 = 0;
      uVar9 = 0x80;
      uVar8 = 8;
      goto switchD_0038ed48_caseD_6;
    case 7:
      uVar4 = 0;
      uVar9 = 0x80;
      uVar8 = 8;
      goto switchD_0038ed48_caseD_7;
    case 8:
      uVar18 = 0x31;
      goto switchD_0038ed48_caseD_8;
    case 9:
      uVar16 = 0x32;
      goto switchD_0038ed48_caseD_9;
    case 10:
      uVar3 = 0;
      uVar14 = 0;
      uVar15 = 0x189;
      goto switchD_0038ed48_caseD_a;
    case 0xb:
      uVar3 = 0;
      uVar13 = 0x102;
      goto switchD_0038ed48_caseD_b;
    case 0xe:
      uVar9 = 0x80;
      uVar8 = 8;
      uVar3 = 0;
      uVar14 = 0;
      goto switchD_0038ed48_caseD_e;
    case 0xf:
      uVar7 = 0x811;
      if (iVar1 == 0) break;
      uVar19 = 0x889;
      goto switchD_0038ed48_caseD_f;
    default:
      uVar7 = 0x21;
    }
  }
  uVar5 = (uint)(*(byte *)(param_1 + 1) >> 2);
  uVar6 = (uint)(*(byte *)((long)param_1 + 5) >> 2);
  if (uVar5 < uVar6) {
    uVar5 = uVar6;
  }
  return (*(uint *)(&DAT_011a1780 + (ulong)uVar5 * 4) & 7) << 8 | uVar7;
}

