// 功能：功能未能确认；可见将 0xffffffff 写入 puVar5 偏移 3 处的操作。
// rea decompile_all
// name: FUN_0053b900
// address: 0x53b900
// body: available
// range: 0x53b900-0x53ba77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0053b900(long param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  ulong *puVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar2 = *(uint *)(param_1 + 0x24);
  lVar8 = *(long *)(param_1 + 0x30);
  uVar3 = param_2 * 0x9e406cb5 >> ((ulong)(0x20 - *(int *)(param_1 + 0x28)) & 0x3f);
  uVar7 = uVar2 & (uint)uVar3;
  puVar5 = (ulong *)(lVar8 + (long)(int)uVar7 * 0x28);
  if (param_2 == puVar5[1]) {
LAB_0053b940:
    iVar4 = (int)puVar5[4];
    if (iVar4 != 0) goto LAB_0053b948;
  }
  else {
    iVar4 = (int)puVar5[4];
    if (iVar4 != 0) {
      uVar11 = uVar2 & (uint)(param_2 >> 6);
      if ((uVar11 & 1) == 0) {
        uVar11 = uVar11 + 1 & uVar2;
      }
      uVar10 = 0xffffffff;
      do {
        uVar1 = uVar7 + uVar11;
        if (uVar10 == 0xffffffff) {
          if (iVar4 == 2) {
            uVar10 = uVar7;
          }
          lVar6 = (long)(int)(uVar1 & uVar2) * 0x28;
          puVar5 = (ulong *)(lVar8 + lVar6);
          uVar9 = puVar5[1];
        }
        else {
          lVar6 = (long)(int)(uVar1 & uVar2) * 0x28;
          puVar5 = (ulong *)(lVar8 + lVar6);
          uVar9 = puVar5[1];
        }
        if ((param_2 == uVar9) && (uVar7 = uVar1 & uVar2, uVar3 == *(ulong *)(lVar8 + lVar6)))
        goto LAB_0053b940;
        uVar7 = uVar1 & uVar2;
        iVar4 = (int)puVar5[4];
      } while (iVar4 != 0);
      if (uVar10 != 0xffffffff) {
        puVar5 = (ulong *)(lVar8 + (long)(int)uVar10 * 0x28);
        uVar7 = uVar10;
        goto LAB_0053b940;
      }
    }
  }
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  iVar4 = (int)puVar5[4];
LAB_0053b948:
  if (iVar4 != 1) {
    *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
    *(undefined4 *)(puVar5 + 3) = 0xffffffff;
    *(undefined4 *)((long)puVar5 + 0x1c) = 0xffffffff;
    if (*(int *)(param_1 + 0x38) == -1) {
      *(uint *)(param_1 + 0x38) = uVar7;
    }
    if (*(int *)(param_1 + 0x3c) != -1) {
      *(uint *)(*(long *)(param_1 + 0x30) + (long)*(int *)(param_1 + 0x3c) * 0x28 + 0x18) = uVar7;
      *(undefined4 *)((long)puVar5 + 0x1c) = *(undefined4 *)(param_1 + 0x3c);
    }
    *(uint *)(param_1 + 0x3c) = uVar7;
    *(undefined4 *)(puVar5 + 4) = 1;
  }
  puVar5[1] = param_2;
  *puVar5 = uVar3;
  puVar5[2] = param_3;
  return;
}

