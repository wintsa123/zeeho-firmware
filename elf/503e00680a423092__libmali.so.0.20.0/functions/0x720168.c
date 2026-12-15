// 功能：功能未能确认；函数体调用了 FUN_00b2e448、FUN_00b2e5a4。
// rea decompile_all
// name: FUN_00720168
// address: 0x720168
// body: available
// range: 0x720168-0x7202bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00720168(undefined8 *param_1,undefined4 param_2,long param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  
  lVar9 = param_1[2];
  uVar2 = FUN_00b2e448(lVar9);
  uVar4 = FUN_00b2e5a4(lVar9,*param_1,param_3);
  uVar7 = uVar4 >> 0x20 & 0xff;
  cVar1 = *(char *)(param_3 + 8);
  cVar5 = cVar1;
  if (cVar1 == '\x10') {
    cVar5 = *(char *)(**(long **)(param_3 + 0x10) + 8);
  }
  iVar8 = 2;
  if (5 < (byte)(cVar5 - 1U)) {
    iVar8 = 1;
  }
  iVar6 = (int)uVar7;
  if (iVar6 == 1) {
LAB_007201e8:
    if ((0x112 < uVar2) || (iVar6 == 0)) {
LAB_00720248:
      if (iVar6 != 0) {
LAB_00720284:
        if ((*(long *)(lVar9 + ((long)iVar6 + 0xe) * 8) != 0) &&
           ((0x112 < uVar2 || (*(char *)(lVar9 + uVar7 * 0x113 + (ulong)uVar2 + 0xa20) != '\x02'))))
        {
LAB_00720218:
          iVar8 = iVar8 * (uint)uVar4 * 2;
          goto LAB_00720220;
        }
      }
      goto LAB_0072024c;
    }
    if (1 < *(byte *)(lVar9 + uVar7 * 0x113 + (ulong)uVar2 + 0xa20)) goto LAB_00720284;
    if (1 < (uint)uVar4) goto LAB_00720218;
  }
  else {
    if (iVar6 != 0) {
      if (*(long *)(lVar9 + ((long)iVar6 + 0xe) * 8) != 0) goto LAB_007201e8;
      goto LAB_00720248;
    }
LAB_0072024c:
    if (cVar1 != '\x10') goto LAB_00720220;
    iVar8 = (int)*(undefined8 *)(param_3 + 0x20);
    uVar4 = FUN_00720010(param_1,param_2,**(undefined8 **)(param_3 + 0x10));
  }
  iVar8 = (int)uVar4 * iVar8;
LAB_00720220:
  iVar3 = FUN_00f04d88(param_3);
  iVar6 = iVar8 * 2;
  if (iVar3 != 0x40) {
    iVar6 = iVar8;
  }
  return iVar6;
}

