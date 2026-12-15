// 功能：功能未能确认；函数体调用了 FUN_00abff20、FUN_00a12ebc。
// rea decompile_all
// name: FUN_00ac70f4
// address: 0xac70f4
// body: available
// range: 0xac70f4-0xac72ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00ac70f4(long param_1,long param_2,long *param_3,undefined8 param_4)

{
  ushort uVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  uint local_14 [3];
  long local_8;
  
  uVar2 = -(int)param_3[1];
  *(uint *)(param_3 + 8) = uVar2;
  do {
    uVar9 = (ulong)uVar2;
    if (-1 < (int)uVar2) {
      if (*(char *)((long)param_3 + 0x44) == '\0') {
        lVar3 = param_3[7];
        uVar10 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | uVar9 << 1;
        do {
          iVar5 = (int)uVar9;
          uVar2 = iVar5 + 1;
          uVar9 = (ulong)uVar2;
          if ((int)lVar3 <= iVar5) goto LAB_00ac7174;
          *(uint *)(param_3 + 8) = uVar2;
          uVar1 = *(ushort *)(param_3[6] + uVar10);
          uVar10 = uVar10 + 2;
          local_14[0] = (uint)uVar1;
          cVar4 = FUN_00abff20(param_3,local_14);
        } while (cVar4 != '\0');
        goto LAB_00ac71b8;
      }
LAB_00ac7174:
      uVar9 = 0;
      goto LAB_00ac717c;
    }
    *(uint *)(param_3 + 8) = uVar2 + 1;
    uVar1 = *(ushort *)(*param_3 + (ulong)*(uint *)(param_3 + 1) * 2 + (long)(int)uVar2 * 2);
LAB_00ac71b8:
    uVar9 = (ulong)uVar1;
    if (uVar1 == 0) goto LAB_00ac7174;
    iVar5 = FUN_00a12ebc(*(undefined8 *)(param_1 + 0x98),param_2,uVar9);
    if (iVar5 == 0) {
      if (0 < (int)param_3[8]) {
        lVar8 = *(long *)(*(long *)(param_1 + 0x80) + 0xb8);
        lVar7 = (ulong)(*(uint *)(param_2 + 0x70) & 0x7fffffff) * 0x28;
        lVar3 = lVar8 + lVar7;
        if ((((*(int *)(lVar3 + 0x10) != 0) &&
             (uVar2 = **(uint **)(lVar3 + 8), *(int *)(lVar8 + lVar7) == 0)) && (uVar2 != 0)) &&
           (cVar4 = FUN_00abff20(param_3), cVar4 != '\0')) {
          local_14[1] = 1;
          local_14[2] = 0;
          iVar5 = FUN_00a12ebc(*(undefined8 *)(param_1 + 0x98),param_2,uVar2);
          if ((iVar5 < 2) &&
             (cVar4 = FUN_00ac0078(param_1,param_2,uVar2,1,local_14 + 1), cVar4 != '\0')) {
            FUN_00ac62b4(param_1,param_2,uVar2,param_4);
            return (ulong)uVar2;
          }
          local_8 = param_2;
          FUN_00ac6f24(param_1 + 0x6ad0);
        }
        if (*(int *)(*(long *)(*(long *)(param_1 + 600) + 0xd8) + uVar9 * 8) != 0) {
          uVar6 = FUN_00ac6790(param_1,param_2,param_3,param_4);
          uVar2 = (uint)uVar1;
          if (uVar6 != 0) {
            uVar2 = uVar6;
          }
          return (ulong)uVar2;
        }
      }
LAB_00ac717c:
      return uVar9;
    }
    uVar2 = *(uint *)(param_3 + 8);
  } while( true );
}

