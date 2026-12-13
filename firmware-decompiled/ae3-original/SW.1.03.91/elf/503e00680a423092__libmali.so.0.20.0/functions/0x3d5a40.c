// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_003d5a40
// address: 0x3d5a40
// body: available
// range: 0x3d5a40-0x3d5d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d5a40(double *param_1,int param_2,char param_3,uint param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  if (param_3 != '\0') {
    if (param_2 == 0) {
      dVar10 = 0.504129412;
      dVar9 = 0.256788235;
      dVar8 = 0.062745098;
      dVar3 = 0.097905882;
      dVar5 = -0.290992785;
      dVar6 = -0.148222901;
      dVar2 = 0.439215686;
      dVar7 = -0.367788314;
      dVar4 = 0.439215686;
      dVar1 = -0.071427373;
    }
    else if (param_2 == 1) {
      dVar10 = 0.587;
      dVar9 = 0.299;
      dVar8 = 0.0;
      dVar3 = 0.114;
      dVar5 = -0.331264108;
      dVar6 = -0.168735892;
      dVar2 = 0.5;
      dVar7 = -0.418687589;
      dVar4 = 0.5;
      dVar1 = -0.081312411;
    }
    else {
      dVar10 = 0.614230588;
      dVar9 = 0.182585882;
      dVar8 = 0.062745098;
      dVar3 = 0.062007059;
      dVar5 = -0.338571954;
      dVar6 = -0.100643732;
      dVar2 = 0.439215686;
      dVar7 = -0.398942163;
      dVar4 = 0.439215686;
      dVar1 = -0.040273524;
    }
    param_1[1] = dVar10;
    *param_1 = dVar9;
    param_1[3] = dVar8;
    param_1[2] = dVar3;
    param_1[5] = dVar5;
    param_1[4] = dVar6;
    param_1[7] = 0.501960784;
    param_1[6] = dVar2;
    param_1[9] = dVar7;
    param_1[8] = dVar4;
    param_1[0xb] = 0.501960784;
    param_1[10] = dVar1;
    return;
  }
  switch(param_2) {
  case 0:
  case 2:
  case 5:
  case 7:
    dVar7 = -0.0730593607305936;
    dVar1 = (double)((1 << (ulong)(param_4 & 0x1f)) + -1);
    dVar4 = dVar1 / (double)(0xdb << (ulong)(param_4 - 8 & 0x1f));
    break;
  default:
    dVar7 = 0.0;
    dVar1 = (double)((1 << (ulong)(param_4 & 0x1f)) + -1);
    dVar4 = 1.0;
  }
  switch(param_2) {
  case 0:
  case 2:
  case 5:
  case 7:
    dVar2 = -0.5714285714285714;
    dVar6 = dVar1 / (double)(0xe0 << (ulong)(param_4 - 8 & 0x1f));
    break;
  default:
    dVar6 = 1.0;
    dVar2 = (double)(-1 << (ulong)(param_4 - 1 & 0x1f)) / dVar1;
  }
  switch(param_2) {
  case 0:
  case 2:
  case 5:
  case 7:
    dVar3 = -0.5714285714285714;
    dVar5 = dVar1 / (double)(0xe0 << (ulong)(param_4 - 8 & 0x1f));
    break;
  default:
    dVar5 = 1.0;
    dVar3 = (double)(-1 << (ulong)(param_4 - 1 & 0x1f)) / dVar1;
  }
  switch(param_2) {
  case 0:
  case 1:
    dVar8 = 1.402;
    dVar1 = -0.34413628620102216;
    dVar9 = -0.7141362862010222;
    dVar10 = 1.772;
    break;
  case 2:
  case 4:
    dVar8 = 1.5748;
    dVar1 = -0.1873242729306488;
    dVar9 = -0.46812427293064884;
    dVar10 = 1.8556;
    break;
  default:
    param_1[10] = dVar5;
    param_1[9] = dVar6 * 0.0;
    param_1[8] = dVar4 * 0.0;
    param_1[0xb] = dVar3 + dVar2 * 0.0 + dVar7 * 0.0 + 0.0;
    *param_1 = dVar4 * 1.0;
    param_1[1] = dVar6 * 0.0;
    param_1[2] = dVar5 * 0.0;
    param_1[3] = dVar3 * 0.0 + dVar2 * 0.0 + dVar7 * 1.0 + 0.0;
    param_1[4] = dVar4 * 0.0;
    param_1[5] = dVar6 * 1.0;
    param_1[6] = dVar5 * 0.0;
    param_1[7] = dVar3 * 0.0 + dVar2 * 1.0 + dVar7 * 0.0 + 0.0;
    return;
  case 5:
  case 6:
    dVar10 = 1.8814;
    dVar8 = 1.4746;
    dVar1 = -0.1645531268436578;
    dVar9 = -0.5713531268436577;
  }
  param_1[8] = dVar4;
  param_1[9] = dVar6 * dVar10;
  param_1[10] = dVar5 * 0.0;
  param_1[0xb] = dVar3 * 0.0 + dVar2 * dVar10 + dVar7 + 0.0;
  *param_1 = dVar4 * 1.0;
  param_1[1] = dVar6 * 0.0;
  param_1[2] = dVar8 * dVar5;
  param_1[3] = dVar8 * dVar3 + dVar2 * 0.0 + dVar7 * 1.0 + 0.0;
  param_1[4] = dVar4 * 1.0;
  param_1[5] = dVar1 * dVar6;
  param_1[6] = dVar9 * dVar5;
  param_1[7] = dVar9 * dVar3 + dVar1 * dVar2 + dVar7 * 1.0 + 0.0;
  return;
}

