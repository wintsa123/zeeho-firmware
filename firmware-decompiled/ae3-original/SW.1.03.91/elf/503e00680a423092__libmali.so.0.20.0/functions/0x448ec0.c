// 功能：功能未能确认；根据 uVar5 分派处理分支。
// rea decompile_all
// name: FUN_00448ec0
// address: 0x448ec0
// body: available
// range: 0x448ec0-0x44913b inclusive
// range: 0x44916c-0x44920b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00448ec0(undefined8 *param_1,undefined8 param_2,undefined4 param_3,char param_4)

{
  undefined8 *puVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80 [16];
  
  local_80[4] = 0;
  local_80[5] = 0;
  local_f0 = 0;
  uStack_e8 = 0;
  local_e0 = 0;
  uStack_d8 = 0;
  local_80[6] = 0;
  local_80[7] = 0;
  local_d0 = 0;
  uStack_c8 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  local_80[8] = 0;
  local_80[9] = 0;
  local_b0 = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  local_80[10] = 0;
  local_80[0xb] = 0;
  local_90 = 0;
  uStack_88 = 0;
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[0xc] = 0;
  local_80[0xd] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  local_80[0xe] = 0;
  local_80[0xf] = 0;
  uVar3 = FUN_0050b460(param_3);
  uVar8 = (ulong)uVar3;
  iVar4 = FUN_0050b4a0(param_3);
  if (iVar4 < 2) {
    if (iVar4 != 1) goto LAB_00449074;
  }
  else {
    uVar5 = FUN_0044d7e0(param_1 + 1);
    *(undefined4 *)(param_1 + 9) = uVar5;
  }
  lVar7 = 0;
  do {
    uVar5 = FUN_0050b480(param_3);
    switch(uVar5) {
    case 1:
      if (*(int *)(param_1 + 9) == 0x32) {
        uVar6 = 0xffffffffffffffff;
      }
      else {
        uVar6 = 0;
        if (*(int *)(param_1 + 9) != 0x33) {
          uVar6 = param_1[5];
        }
      }
      if (uVar3 < 4) {
                    /* WARNING: Could not recover jumptable at 0x00448ffc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar6 = (*(code *)((long)(char)(&DAT_011bc0f4)[uVar8] * 4 + 0x449000))(uVar6);
        return uVar6;
      }
switchD_00449098_default:
      return 0;
    case 2:
    case 3:
      switch(uVar8) {
      case 0:
        *(char *)((long)local_80 + lVar7 + -0x70) = (char)param_1[5];
        break;
      case 1:
switchD_004490a8_caseD_1:
        *(short *)((long)local_80 + lVar7 * 2 + -0x60) = (short)param_1[5];
        break;
      case 2:
switchD_004490a8_caseD_2:
        *(int *)((long)local_80 + lVar7 * 4 + -0x40) = (int)param_1[5];
        break;
      case 3:
switchD_004490a8_caseD_3:
        local_80[lVar7] = param_1[5];
        break;
      default:
        goto switchD_00449098_default;
      }
      break;
    case 4:
      if (*(int *)(param_1 + 9) == 3) {
        if (uVar3 == 2) goto switchD_004490a8_caseD_2;
        if (uVar3 == 3) goto switchD_004490a8_caseD_3;
        if (uVar3 != 1) {
          return 0;
        }
        goto switchD_004490a8_caseD_1;
      }
      if (uVar3 == 2) {
        uVar5 = FUN_004cd3c0(param_1[6],*param_1);
        *(undefined4 *)((long)local_80 + lVar7 * 4 + -0x40) = uVar5;
      }
      else if (uVar3 == 3) {
        uVar6 = FUN_004cd3e0(param_1[6],*param_1);
        local_80[lVar7] = uVar6;
      }
      else {
        if (uVar3 != 1) {
          return 0;
        }
        uVar2 = FUN_004cd3a0(param_1[6],*param_1);
        *(undefined2 *)((long)local_80 + lVar7 * 2 + -0x60) = uVar2;
      }
    }
    puVar1 = param_1 + 1;
    uVar5 = FUN_0044d7e0(puVar1);
    *(undefined4 *)(param_1 + 9) = uVar5;
    if ((int)lVar7 < iVar4 + -1) {
      uVar5 = FUN_0044d7e0(puVar1);
      *(undefined4 *)(param_1 + 9) = uVar5;
    }
    lVar7 = lVar7 + 1;
  } while ((int)lVar7 < iVar4);
  if (1 < iVar4) {
    uVar5 = FUN_0044d7e0(puVar1);
    *(undefined4 *)(param_1 + 9) = uVar5;
  }
LAB_00449074:
  uVar6 = 0;
  if (param_4 != '\0') {
    switch(uVar8) {
    case 0:
      uVar6 = FUN_004cc720(*param_1,param_2,param_3,iVar4,&local_f0);
      break;
    case 1:
      uVar6 = FUN_004cca80(*param_1,param_2,param_3,iVar4,&local_e0);
      break;
    case 2:
      uVar6 = FUN_004ccce0(*param_1,param_2,param_3,iVar4,&local_c0);
      break;
    case 3:
      uVar6 = FUN_004cce80(*param_1,param_2,param_3,iVar4,local_80);
    }
  }
  return uVar6;
}

