// 功能：功能未能确认；检查 bVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_009b5db4
// address: 0x9b5db4
// body: available
// range: 0x9b5db4-0x9b5f03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009b5db4(long *param_1,ulong *param_2)

{
  int iVar1;
  long *plVar2;
  byte bVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  
  uVar4 = *param_2;
  if (uVar4 < *(uint *)(param_1 + 1)) {
    lVar8 = uVar4 << 3;
    plVar2 = param_1 + 0x23;
    do {
      bVar3 = *(byte *)(param_1 + 0x22);
      uVar10 = *(ulong *)(*param_1 + lVar8);
      uVar9 = (uint)uVar10;
      if ((bVar3 & 1) == 0) {
        uVar5 = 0;
        plVar7 = (long *)*plVar2;
        if ((int)param_1[0x24] != 0) {
          uVar11 = (int)param_1[0x24] - 1;
          uVar9 = uVar11 & (uVar9 >> 4 ^ uVar9 >> 9);
          plVar6 = plVar7 + (ulong)uVar9 * 2;
          uVar5 = plVar7[(ulong)uVar9 * 2];
          goto joined_r0x009b5df8;
        }
LAB_009b5e60:
        plVar6 = plVar7 + uVar5 * 2;
LAB_009b5e04:
        plVar7 = (long *)(*plVar2 + (ulong)*(uint *)(param_1 + 0x24) * 0x10);
      }
      else {
        uVar11 = 0x1f;
        uVar9 = ((uint)(uVar10 >> 4) & 0xfffffff ^ uVar9 >> 9) & 0x1f;
        plVar6 = plVar2 + (ulong)uVar9 * 2;
        uVar5 = plVar2[(ulong)uVar9 * 2];
        plVar7 = plVar2;
joined_r0x009b5df8:
        if (uVar10 != uVar5) {
          if (uVar5 == 0xfffffffffffffff8) {
LAB_009b5e98:
            plVar6 = param_1 + 99;
            if ((bVar3 & 1) == 0) {
              plVar7 = (long *)*plVar2;
              uVar5 = (ulong)*(uint *)(param_1 + 0x24);
              goto LAB_009b5e60;
            }
          }
          else {
            iVar1 = 2;
            uVar5 = (ulong)(uVar9 + 1 & uVar11);
            uVar12 = plVar7[uVar5 * 2];
            while (plVar6 = plVar7 + uVar5 * 2, uVar10 != uVar12) {
              if (uVar12 == 0xfffffffffffffff8) goto LAB_009b5e98;
              uVar9 = (int)uVar5 + iVar1;
              iVar1 = iVar1 + 1;
              uVar5 = (ulong)(uVar9 & uVar11);
              uVar12 = plVar7[uVar5 * 2];
            }
          }
        }
        plVar7 = param_1 + 99;
        if ((bVar3 & 1) == 0) goto LAB_009b5e04;
      }
      if ((plVar6 != plVar7) && (plVar6[1] == uVar4)) {
        return;
      }
      uVar4 = uVar4 + 1;
      *param_2 = uVar4;
      lVar8 = lVar8 + 8;
    } while (uVar4 < *(uint *)(param_1 + 1));
  }
  return;
}

