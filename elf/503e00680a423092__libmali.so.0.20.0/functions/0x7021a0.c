// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_007021a0
// address: 0x7021a0
// body: available
// range: 0x7021a0-0x702317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007021a0(long param_1,undefined8 param_2,undefined4 param_3)

{
  short *psVar1;
  uint uVar2;
  long lVar3;
  code *pcVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  short *psVar8;
  uint uVar9;
  long *plVar10;
  uint uVar11;
  
  FUN_00701c54();
  FUN_007006e0(*(undefined8 *)(param_1 + 0x48),param_2);
  FUN_0070112c(param_1,param_2,param_3);
  uVar11 = *(uint *)(*(long *)(param_1 + 0x20) + 0x10);
  if (uVar11 != 0) {
    uVar9 = 0;
LAB_007021f4:
    uVar9 = uVar9 + 1;
    if (uVar9 != uVar11) {
      while (uVar9 != 0) {
        plVar10 = *(long **)(param_1 + 0x48);
        lVar5 = *plVar10;
        if (lVar5 == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0x702298);
          (*pcVar4)();
        }
        uVar2 = *(uint *)(*(long *)(lVar5 + 8) + (ulong)uVar9 * 0x18 + 0x10);
        lVar3 = (ulong)(uVar2 >> 4) * 2;
        psVar1 = (short *)(*(long *)(lVar5 + 0x38) + lVar3 + 2);
        uVar6 = (ulong)(ushort)(*(short *)(*(long *)(lVar5 + 0x38) + lVar3) +
                               (short)uVar9 * ((ushort)uVar2 & 0xf));
        if (psVar1 == (short *)0x0) break;
        lVar5 = plVar10[4];
        uVar7 = uVar6;
        psVar8 = psVar1;
        while ((*(int *)(lVar5 + uVar7 * 0xc + 4) == -1 || (*(int *)(lVar5 + uVar7 * 0xc) != -1))) {
          uVar7 = (ulong)(ushort)(*psVar8 + (short)uVar7);
          if ((*psVar8 == 0) || (psVar8 = psVar8 + 1, psVar8 == (short *)0x0)) goto LAB_007021f4;
        }
        uVar11 = *(uint *)(lVar5 + uVar6 * 0xc + 8);
        while (uVar11 == 0xffffffff) {
          uVar6 = (ulong)(ushort)((short)uVar6 + *psVar1);
          if ((*psVar1 == 0) || (psVar1 = psVar1 + 1, psVar1 == (short *)0x0)) {
            lVar5 = 0x6fffffff90;
            goto LAB_007022e4;
          }
          uVar11 = *(uint *)(lVar5 + uVar6 * 0xc + 8);
        }
        lVar5 = (ulong)uVar11 * 0x70;
LAB_007022e4:
        uVar9 = uVar9 + 1;
        *(undefined1 *)(plVar10[1] + lVar5 + 0x68) = 0;
        uVar11 = *(uint *)(*(long *)(param_1 + 0x20) + 0x10);
        if (uVar9 == uVar11) {
          return;
        }
      }
      goto LAB_007021f4;
    }
  }
  return;
}

