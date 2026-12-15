// 功能：功能未能确认；根据 *puVar7 分派处理分支。
// rea decompile_all
// name: FUN_00b383f0
// address: 0xb383f0
// body: available
// range: 0xb383f0-0xb385af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00b383f0(long param_1,long param_2,ushort *param_3)

{
  short sVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ushort uVar5;
  long lVar6;
  undefined2 *puVar7;
  code *pcVar8;
  
  if ((DAT_013f0f10 != '\0') && (*(long *)(param_1 + 0xa8) != 0)) {
    sVar1 = *(short *)(*(long *)(param_1 + 0xa8) +
                      (ulong)*(ushort *)(*(long *)(param_2 + 0x18) + 6) * 10);
    if (sVar1 < 0) {
                    /* WARNING: Could not recover jumptable at 0x00b3851c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(**(long **)(param_1 + 0xb8) + 0x318))
                        (*(long **)(param_1 + 0xb8),param_1 + 0x48,param_2);
      return uVar2;
    }
    return (long)sVar1;
  }
  if ((DAT_013f0e58 != '\0') && (lVar6 = *(long *)(param_1 + 0x28), lVar6 != 0)) {
    if (param_3 == (ushort *)0x0) {
      puVar7 = *(undefined2 **)(param_2 + 0x18);
      uVar2 = (ulong)(ushort)puVar7[3];
      param_3 = (ushort *)(lVar6 + uVar2 * 0xe);
      uVar5 = *(ushort *)(lVar6 + uVar2 * 0xe) & 0x3fff;
      if (uVar5 == 0x3fff) goto LAB_00b38488;
      while (uVar5 == 0x3ffe) {
        pcVar8 = *(code **)(**(long **)(param_1 + 0xb0) + 0x88);
        if (pcVar8 == (code *)&LAB_00b37fe4) {
          lVar4 = 0;
          uVar2 = 0;
        }
        else {
          uVar3 = (*pcVar8)(*(long **)(param_1 + 0xb0),uVar2,param_2,param_1);
          uVar2 = uVar3 & 0xffffffff;
          lVar6 = *(long *)(param_1 + 0x28);
          lVar4 = (uVar3 & 0xffffffff) * 0xe;
        }
        param_3 = (ushort *)(lVar6 + lVar4);
        uVar5 = *(ushort *)(lVar6 + lVar4) & 0x3fff;
      }
    }
    else {
      uVar5 = *param_3 & 0x3fff;
    }
    if (uVar5 != 0x3fff) {
      return (ulong)(*param_3 & 0x3fff);
    }
  }
  puVar7 = *(undefined2 **)(param_2 + 0x18);
LAB_00b38488:
  switch(*puVar7) {
  case 0:
  case 8:
  case 10:
  case 0xe:
  case 0xf:
  case 0x2d:
switchD_00b384e0_caseD_2:
    return 0;
  default:
    switch(*puVar7) {
    case 2:
    case 3:
    case 4:
    case 6:
    case 9:
    case 0xc:
    case 0xd:
    case 0x11:
    case 0x12:
      goto switchD_00b384e0_caseD_2;
    default:
      return 1;
    }
  }
}

