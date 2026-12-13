// 功能：功能未能确认；可见对 NAN 的调用。
// rea decompile_all
// name: FUN_0049f2e0
// address: 0x49f2e0
// body: available
// range: 0x49f2e0-0x49f49f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0049f2e0(long param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  double dVar7;
  
  while( true ) {
    for (; (iVar3 = *(int *)(param_1 + 0x48), (iVar3 - 0x2cU & 0xfffffff7) == 0 || (iVar3 == 0x49));
        param_1 = FUN_004c8ea0(param_1,0)) {
      if (iVar3 == 0x34) {
        param_2[1] = 1;
        param_2[3] = 1;
        param_2[2] = 1;
      }
    }
    if (iVar3 == 0x43) {
      uVar5 = 0;
      while (uVar2 = FUN_0050b4a0(*(undefined4 *)(param_1 + 0x44)), uVar5 < uVar2) {
        dVar7 = (double)FUN_004cf080(param_1,uVar5);
        if (NAN(dVar7)) {
          *param_2 = 1;
          uVar5 = uVar5 + 1;
        }
        else if (dVar7 == 0.0) {
          param_2[3] = 1;
          uVar5 = uVar5 + 1;
        }
        else if (dVar7 <= 1.79769313486232e+308) {
          if (-1.79769313486232e+308 <= dVar7) {
            param_2[4] = 1;
            uVar5 = uVar5 + 1;
          }
          else {
            param_2[2] = 1;
            uVar5 = uVar5 + 1;
          }
        }
        else {
          param_2[1] = 1;
          uVar5 = uVar5 + 1;
        }
      }
      return;
    }
    if (iVar3 != 0xb6) break;
    if (param_3 < 1) goto LAB_0049f38c;
    param_3 = param_3 + -1;
    uVar4 = FUN_004c8ea0(param_1,0);
    FUN_0049f2e0(uVar4,param_2,param_3);
    param_1 = FUN_004c8ea0(param_1,1);
  }
  if ((iVar3 == 0x4f) && (0 < param_3)) {
    iVar3 = FUN_004c8e60(param_1);
    if (iVar3 == 0) {
      return;
    }
    iVar6 = 0;
    do {
      iVar1 = iVar6 + 1;
      uVar4 = FUN_004c8ea0(param_1,iVar6);
      FUN_0049f2e0(uVar4,param_2,param_3 + -1);
      iVar6 = iVar1;
    } while (iVar1 != iVar3);
    return;
  }
LAB_0049f38c:
  *param_2 = 1;
  param_2[3] = 1;
  param_2[1] = 1;
  param_2[2] = 1;
  param_2[4] = 1;
  return;
}

