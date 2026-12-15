// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00dc9578
// address: 0xdc9578
// body: available
// range: 0xdc9578-0xdc9777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dc9578(long param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  int iVar12;
  long *plVar13;
  int iVar14;
  
  lVar6 = FUN_00e7d0bc(param_2);
  if (lVar6 != 0) {
    iVar5 = FUN_00ecef9c();
    iVar14 = 0;
    if (iVar5 != 0) {
      do {
        uVar7 = FUN_00ecf01c(lVar6,iVar14);
        uVar2 = *(uint *)(*(long *)(param_1 + 8) + 0x28);
        lVar8 = *(long *)(*(long *)(param_1 + 8) + 0x18);
        if (uVar2 != 0) {
          uVar11 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar2 - 1);
          lVar3 = uVar11 * 0x10;
          if (uVar7 == *(ulong *)(lVar8 + lVar3)) {
LAB_00dc9604:
            if (((lVar8 + lVar3 != lVar8 + (ulong)uVar2 * 0x10) &&
                (*(long *)(lVar8 + lVar3 + 8) != 0)) &&
               (lVar8 = FUN_00dc94f4((long *)(param_1 + 0x30),uVar7),
               lVar8 != *(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x10)) {
              lVar8 = *(long *)(*(long *)(lVar8 + 8) + 8);
              if (lVar8 == 0) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1000,0xdc973c);
                (*pcVar4)();
              }
              if (*(char *)(lVar8 + -0x10) == '\x17') {
                FUN_00dc81dc(lVar8 + -0x20,*(undefined8 *)(param_1 + 0x60),param_2);
              }
            }
          }
          else if (*(ulong *)(lVar8 + lVar3) != 0xfffffffffffffff8) {
            iVar12 = 1;
            do {
              uVar1 = (int)uVar11 + iVar12;
              iVar12 = iVar12 + 1;
              uVar11 = (ulong)(uVar1 & uVar2 - 1);
              lVar3 = uVar11 * 0x10;
              if (uVar7 == *(ulong *)(lVar8 + lVar3)) goto LAB_00dc9604;
            } while (*(ulong *)(lVar8 + lVar3) != 0xfffffffffffffff8);
          }
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 != iVar5);
    }
  }
  lVar6 = FUN_00dc94f4(param_1 + 0x30,param_2);
  if (lVar6 != *(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x10) {
    plVar13 = *(long **)(lVar6 + 8);
    plVar9 = (long *)plVar13[1];
    while (plVar10 = plVar9, plVar9 != plVar13) {
      while( true ) {
        plVar9 = (long *)plVar10[1];
        if (1 < (byte)((char)plVar10[-2] - 0x15U)) break;
        if (plVar10 == (long *)&DAT_00000020) goto LAB_00dc9728;
        if ((char)plVar10[-2] == '\x15') {
          FUN_00780f44(plVar10 + -7,*(undefined8 *)(param_1 + 0x60));
        }
        else {
          FUN_00780f44(plVar10 + -10,*(undefined8 *)(param_1 + 0x60));
        }
        plVar10 = plVar9;
        if (plVar13 == plVar9) {
          return;
        }
      }
      if (plVar10 == (long *)&DAT_00000020) {
LAB_00dc9728:
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xdc9734);
        (*pcVar4)();
      }
      lVar6 = *plVar10;
      *plVar9 = lVar6;
      *(long **)(lVar6 + 8) = plVar9;
      *plVar10 = 0;
      plVar10[1] = 0;
      FUN_00f100ec();
    }
  }
  return;
}

