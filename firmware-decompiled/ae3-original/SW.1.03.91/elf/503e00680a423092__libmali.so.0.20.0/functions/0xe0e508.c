// 功能：功能未能确认；函数体调用了 FUN_00e44904、FUN_00dff7c8。
// rea decompile_all
// name: FUN_00e0e508
// address: 0xe0e508
// body: available
// range: 0xe0e508-0xe0e6e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00e0e508(long param_1,long param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  
  uVar6 = *(ulong *)(param_2 + 0x28);
  iVar2 = (int)(*(long **)(param_1 + 0x28))[2];
  lVar7 = **(long **)(param_1 + 0x28);
  if (iVar2 != 0) {
    uVar9 = iVar2 - 1;
    uVar5 = (ulong)(((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar9);
    lVar4 = uVar5 * 0x10;
    if (uVar6 == *(ulong *)(lVar7 + lVar4)) {
LAB_00e0e550:
      lVar7 = *(long *)(lVar7 + lVar4 + 8);
      if ((((lVar7 != 0) && (uVar6 == **(ulong **)(lVar7 + 0x20))) &&
          (cVar1 = FUN_00e44904(param_2), cVar1 != '\0')) &&
         (uVar6 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff, (int)uVar6 != 0)) {
        uVar9 = 0;
        do {
          if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
            lVar7 = param_2 + uVar6 * -0x18;
          }
          else {
            lVar7 = *(long *)(param_2 + -8);
          }
          if ((*(byte *)(**(long **)(lVar7 + (ulong)uVar9 * 0x18) + 8) & 0xfb) != 0xb) {
            return '\0';
          }
          lVar7 = FUN_00dff7c8(param_1);
          if (*(short *)(lVar7 + 0x18) == 7) {
            uVar8 = 0;
            uVar6 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
            if ((int)uVar6 != 0) {
              do {
                if (uVar9 != uVar8) {
                  lVar4 = param_2 + uVar6 * -0x18;
                  if ((*(byte *)(param_2 + 0x17) >> 6 & 1) != 0) {
                    lVar4 = *(long *)(param_2 + -8);
                  }
                  uVar3 = FUN_00dff7c8(param_1,*(undefined8 *)(lVar4 + (ulong)uVar8 * 0x18));
                  iVar2 = FUN_00df2a74(param_1,uVar3,*(undefined8 *)(lVar7 + 0x30));
                  if (iVar2 != 1) goto LAB_00e0e5c8;
                  uVar6 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 < (uint)uVar6);
            }
            cVar1 = FUN_00e44894(param_2,*(undefined8 *)(lVar7 + 0x30));
            if (cVar1 != '\0') {
              return cVar1;
            }
          }
LAB_00e0e5c8:
          uVar9 = uVar9 + 1;
          uVar6 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
        } while (uVar9 < (uint)uVar6);
      }
    }
    else if (*(ulong *)(lVar7 + lVar4) != 0xfffffffffffffff8) {
      iVar2 = 1;
      do {
        uVar8 = (int)uVar5 + iVar2;
        iVar2 = iVar2 + 1;
        uVar5 = (ulong)(uVar8 & uVar9);
        lVar4 = uVar5 * 0x10;
        if (uVar6 == *(ulong *)(lVar7 + lVar4)) goto LAB_00e0e550;
      } while (*(ulong *)(lVar7 + lVar4) != 0xfffffffffffffff8);
    }
  }
  return '\0';
}

