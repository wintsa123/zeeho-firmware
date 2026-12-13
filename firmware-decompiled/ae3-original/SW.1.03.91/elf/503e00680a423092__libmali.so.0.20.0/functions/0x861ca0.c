// 功能：功能未能确认；根据 *param_7 分派处理分支。
// rea decompile_all
// name: FUN_00861ca0
// address: 0x861ca0
// body: available
// range: 0x861ca0-0x861cf3 inclusive
// range: 0x861ea8-0x86215f inclusive
// range: 0x862228-0x8622f7 inclusive
// range: 0x862488-0x8625a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00861f98) */

void FUN_00861ca0(long *param_1,undefined8 param_2,char param_3,undefined8 param_4,
                 undefined8 *param_5,undefined1 (*param_6) [12],int *param_7,undefined8 param_8)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auVar5 [12];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined4 local_18;
  
  uVar1 = *param_7 - 1;
  if (uVar1 < 0x16) {
switchD_0086215c_default:
                    /* WARNING: Could not recover jumptable at 0x00861cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00861cf4 + (long)(char)(&DAT_01287a00)[uVar1] * 4))();
    return;
  }
  switch(*param_7) {
  case 10:
    if (param_3 == '\t') {
      iVar3 = 0x13e;
      uVar4 = 0x13e;
    }
    else if (param_3 == '\n') {
      iVar3 = 0x13f;
      uVar4 = 0x13f;
    }
    else if (param_3 == '\f') {
      iVar3 = 0x140;
      uVar4 = 0x140;
    }
    else {
      iVar3 = 0x141;
      uVar4 = 0x141;
    }
    break;
  case 0xb:
    if (param_3 == '\t') {
      iVar3 = 0x13a;
      uVar4 = 0x13a;
    }
    else if (param_3 == '\n') {
      iVar3 = 0x13b;
      uVar4 = 0x13b;
    }
    else if (param_3 == '\f') {
      iVar3 = 0x13c;
      uVar4 = 0x13c;
    }
    else {
      iVar3 = 0x13d;
      uVar4 = 0x13d;
    }
    break;
  case 0xc:
    if (param_3 == '\t') {
      iVar3 = 0x136;
      uVar4 = 0x136;
    }
    else if (param_3 == '\n') {
      iVar3 = 0x137;
      uVar4 = 0x137;
    }
    else if (param_3 == '\f') {
      iVar3 = 0x138;
      uVar4 = 0x138;
    }
    else {
      iVar3 = 0x139;
      uVar4 = 0x139;
    }
    break;
  case 0xd:
    if (param_3 == '\t') {
      iVar3 = 0x142;
      uVar4 = 0x142;
    }
    else if (param_3 == '\n') {
      iVar3 = 0x143;
      uVar4 = 0x143;
    }
    else if (param_3 == '\f') {
      iVar3 = 0x144;
      uVar4 = 0x144;
    }
    else {
      iVar3 = 0x145;
      uVar4 = 0x145;
    }
    break;
  default:
    goto switchD_0086215c_default;
  }
  uVar2 = (**(code **)(*param_1 + 0x120))();
  local_40 = *param_5;
  uStack_38 = param_5[1];
  local_30 = *(undefined8 *)*param_6;
  uStack_28 = *(undefined8 *)(*param_6 + 8);
  FUN_00861738(&local_20,param_1,param_2,uVar4,uVar2,0,&local_40,2,0,param_8,0,1);
  *param_5 = local_20;
  *(undefined4 *)(param_5 + 1) = local_18;
  auVar5 = FUN_007e2ee4(param_2,0,param_8,uVar2,0,0,0);
  *param_6 = auVar5;
  iVar3 = *(int *)((long)param_1 + (long)iVar3 * 4 + 0x15b78);
  *param_7 = iVar3;
  iVar3 = FUN_007c6b7c(iVar3,1);
  *param_7 = iVar3;
  return;
}

