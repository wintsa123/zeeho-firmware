// 功能：功能未能确认；可见将 0 写入 uVar10 偏移 0x1c 处的操作。
// rea decompile_all
// name: FUN_007a8e54
// address: 0x7a8e54
// body: available
// range: 0x7a8e54-0x7a902b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007a8e54(long param_1,ulong param_2)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong local_8;
  
  uVar2 = *(ushort *)(param_2 + 0x18);
  if (((short)uVar2 < 0) ||
     (((((uVar2 & 0xfffb) != 1 && (10 < (ushort)(uVar2 - 0x21))) && (10 < (ushort)(uVar2 - 8))) &&
      (uVar2 != 0xe1)))) {
    puVar7 = *(ulong **)(param_1 + 0x2d0);
    local_8 = param_2;
    if (puVar7 == *(ulong **)(param_1 + 0x2d8)) {
      FUN_007a8d78(param_1 + 0x2c8,&local_8);
    }
    else {
      lVar8 = 0;
      if (puVar7 != (ulong *)0x0) {
        *puVar7 = param_2;
        lVar8 = *(long *)(param_1 + 0x2d0);
      }
      *(long *)(param_1 + 0x2d0) = lVar8 + 8;
    }
    uVar2 = *(ushort *)(local_8 + 0x38);
    if (uVar2 != 0) {
      uVar11 = 0;
      uVar5 = (uint)uVar2;
      do {
        uVar3 = uVar5 - 1;
        uVar10 = *(ulong *)(*(long *)(local_8 + 0x20) + (ulong)uVar3 * 0x28);
        if ((uVar5 == uVar2) &&
           (*(char *)(*(long *)(uVar10 + 0x28) +
                     (ulong)*(uint *)(*(long *)(local_8 + 0x20) + (ulong)uVar3 * 0x28 + 8) * 0x10)
            == 'x')) {
          *(undefined4 *)(uVar10 + 0x1c) = 0;
          FUN_007a8e54(param_1,uVar10);
        }
        else if (uVar11 != uVar10) {
          uVar5 = *(uint *)(param_1 + 0x2f0);
          lVar8 = *(long *)(param_1 + 0x2e0);
          if (uVar5 != 0) {
            uVar9 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar5 - 1);
            lVar4 = uVar9 * 0x10;
            if (uVar10 == *(ulong *)(lVar8 + lVar4)) {
LAB_007a8f48:
              if (lVar8 + lVar4 != lVar8 + (ulong)uVar5 * 0x10) {
                uVar9 = *(ulong *)(lVar8 + lVar4 + 8);
                if (uVar9 == local_8) {
                  uVar9 = uVar10;
                }
                uVar10 = uVar9;
              }
            }
            else if (*(ulong *)(lVar8 + lVar4) != 0xfffffffffffffff8) {
              iVar6 = 1;
              do {
                uVar1 = (int)uVar9 + iVar6;
                iVar6 = iVar6 + 1;
                uVar9 = (ulong)(uVar1 & uVar5 - 1);
                lVar4 = uVar9 * 0x10;
                if (uVar10 == *(ulong *)(lVar8 + lVar4)) goto LAB_007a8f48;
              } while (*(ulong *)(lVar8 + lVar4) != 0xfffffffffffffff8);
            }
          }
          iVar6 = *(int *)(uVar10 + 0x1c) + -1;
          *(int *)(uVar10 + 0x1c) = iVar6;
          uVar10 = uVar11;
          if (iVar6 == 0) {
            FUN_007a8e54(param_1);
          }
        }
        if (uVar3 == 0) {
          return;
        }
        uVar11 = uVar10;
        uVar5 = uVar3;
      } while( true );
    }
  }
  return;
}

