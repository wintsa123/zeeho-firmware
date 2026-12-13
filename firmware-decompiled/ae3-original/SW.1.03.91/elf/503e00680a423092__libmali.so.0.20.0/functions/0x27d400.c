// 功能：功能未能确认；函数体调用了 FUN_0029e3c0。
// rea decompile_all
// name: FUN_0027d400
// address: 0x27d400
// body: available
// range: 0x27d400-0x27d55f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027d400(long param_1,long param_2,undefined4 *param_3,uint *param_4)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  iVar1 = *(int *)(param_2 + 8);
  if (iVar1 == 3) {
    uVar6 = *(uint *)(param_1 + 0x22c);
    *param_3 = *(undefined4 *)(param_1 + 0x228);
    *param_4 = uVar6;
    return;
  }
  if (iVar1 == 0) goto LAB_0027d414;
  if (iVar1 == 1) {
    lVar5 = *(long *)(param_2 + 0x10);
    if ((*(int *)(lVar5 + 0x38) == 3) < *(byte *)(param_2 + 0x30)) {
      uVar7 = 0;
      uVar8 = (uint)*(byte *)(lVar5 + 0x5a1);
      uVar6 = 0;
      if (*(int *)(param_2 + 0x2c) != 0) {
        uVar7 = 0;
        if (uVar8 != 0) {
          uVar7 = *(uint *)(param_2 + 0x20) / uVar8;
        }
        uVar6 = *(uint *)(param_2 + 0x20) - uVar7 * uVar8;
      }
      if ((*(ushort *)(lVar5 + 0x5a2) <= uVar7) || (uVar8 <= uVar6)) goto LAB_0027d414;
      bVar2 = *(byte *)(lVar5 + 0x5a0);
      if (((uint)bVar2 <= (uint)*(byte *)(param_2 + 0x18)) ||
         (uVar6 = uVar6 + ((uint)*(byte *)(param_2 + 0x18) + uVar7 * bVar2) * uVar8,
         (uint)*(ushort *)(lVar5 + 0x5a2) * (uint)bVar2 * uVar8 <= uVar6)) goto LAB_0027d414;
      lVar5 = *(long *)(*(long *)(lVar5 + 0x5b0) + (ulong)uVar6 * 8);
    }
    else {
      if ((uint)*(ushort *)(lVar5 + 0x5a2) <= *(uint *)(param_2 + 0x20)) goto LAB_0027d414;
      bVar2 = *(byte *)(lVar5 + 0x5a1);
      if ((uint)bVar2 <= (uint)*(byte *)(param_2 + 0x19)) goto LAB_0027d414;
      bVar3 = *(byte *)(lVar5 + 0x5a0);
      if (((uint)bVar3 <= (uint)*(byte *)(param_2 + 0x18)) ||
         (uVar6 = (uint)*(byte *)(param_2 + 0x19) +
                  ((uint)*(byte *)(param_2 + 0x18) + (uint)bVar3 * *(uint *)(param_2 + 0x20)) *
                  (uint)bVar2, (uint)*(ushort *)(lVar5 + 0x5a2) * (uint)bVar3 * (uint)bVar2 <= uVar6
         )) goto LAB_0027d414;
      lVar5 = *(long *)(*(long *)(lVar5 + 0x5b0) + (ulong)uVar6 * 8);
    }
  }
  else {
    if (iVar1 != 2) goto LAB_0027d414;
    lVar5 = FUN_0029e3c0(*(undefined8 *)(param_2 + 0x10));
  }
  if (lVar5 != 0) {
    uVar4 = *(ushort *)(lVar5 + 0x24);
    *param_3 = *(undefined4 *)(lVar5 + 0x20);
    *param_4 = (uint)uVar4;
    return;
  }
LAB_0027d414:
  *param_3 = 0;
  *param_4 = 0;
  return;
}

