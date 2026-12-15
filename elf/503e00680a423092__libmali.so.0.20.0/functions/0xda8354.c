// 功能：功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00da8354
// address: 0xda8354
// body: available
// range: 0xda8354-0xda84e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00da8354(long param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  undefined8 local_8;
  
  uVar5 = 0;
  if (*(int *)(param_1 + 0x28) != *(int *)(param_1 + 0xa0)) {
    iVar8 = *(int *)(param_1 + 0x28) + 1;
    *(int *)(param_1 + 0x28) = iVar8;
    if (iVar8 != *(int *)(param_1 + 0x50)) {
      do {
        local_8 = FUN_00ecf01c(*(undefined8 *)(param_1 + 0x20));
        *(undefined8 *)(param_1 + 0x40) = local_8;
        lVar6 = *(long *)(param_1 + 0x38);
        uVar7 = *(ulong *)(param_1 + 0x70);
        bVar1 = *(byte *)(lVar6 + 0xa8);
        uVar3 = (uint)uVar7;
        if ((bVar1 & 1) == 0) {
          uVar9 = 0;
          lVar4 = *(long *)(lVar6 + 0xb0);
          uVar2 = 0;
          if (*(int *)(lVar6 + 0xb8) != 0) {
            uVar2 = *(int *)(lVar6 + 0xb8) - 1;
            uVar3 = uVar2 & (uVar3 >> 4 ^ uVar3 >> 9);
            lVar10 = lVar4 + (ulong)uVar3 * 0x28;
            uVar9 = *(ulong *)(lVar4 + (ulong)uVar3 * 0x28);
            goto joined_r0x00da8494;
          }
LAB_00da8468:
          lVar10 = lVar4 + uVar9 * 0x28;
LAB_00da83f4:
          lVar4 = lVar4 + (ulong)uVar2 * 0x28;
        }
        else {
          uVar2 = 3;
          lVar4 = lVar6 + 0xb0;
          uVar3 = ((uint)(uVar7 >> 4) & 0xfffffff ^ uVar3 >> 9) & 3;
          lVar10 = lVar4 + (ulong)uVar3 * 0x28;
          uVar9 = *(ulong *)(lVar4 + (ulong)uVar3 * 0x28);
joined_r0x00da8494:
          if (uVar7 != uVar9) {
            if (uVar9 != 0xfffffffffffffff8) {
              iVar8 = 1;
              do {
                uVar3 = uVar3 + iVar8;
                iVar8 = iVar8 + 1;
                uVar3 = uVar3 & uVar2;
                lVar10 = lVar4 + (ulong)uVar3 * 0x28;
                uVar9 = *(ulong *)(lVar4 + (ulong)uVar3 * 0x28);
                if (uVar7 == uVar9) goto LAB_00da83e4;
              } while (uVar9 != 0xfffffffffffffff8);
            }
            lVar10 = lVar6 + 0x150;
            if ((bVar1 & 1) == 0) {
              uVar2 = *(uint *)(lVar6 + 0xb8);
              lVar4 = *(long *)(lVar6 + 0xb0);
              uVar9 = (ulong)uVar2;
              goto LAB_00da8468;
            }
          }
LAB_00da83e4:
          lVar4 = lVar6 + 0x150;
          if ((bVar1 & 1) == 0) {
            lVar4 = *(long *)(lVar6 + 0xb0);
            uVar2 = *(uint *)(lVar6 + 0xb8);
            goto LAB_00da83f4;
          }
        }
      } while (((lVar10 != lVar4) &&
               (lVar6 = FUN_00da8214(lVar10 + 8,&local_8),
               lVar6 != *(long *)(lVar10 + 8) + (ulong)*(uint *)(lVar10 + 0x10) * 8)) &&
              (iVar8 = *(int *)(param_1 + 0x28) + 1, *(int *)(param_1 + 0x28) = iVar8,
              iVar8 != *(int *)(param_1 + 0x50)));
    }
    uVar5 = 1;
  }
  return uVar5;
}

