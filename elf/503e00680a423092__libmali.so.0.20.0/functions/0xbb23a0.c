// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00bb23a0
// address: 0xbb23a0
// body: available
// range: 0xbb23a0-0xbb259b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xbb24d8 to 0xe7d0bc FUN_00e7d0bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xbb250c to 0xe7d0bc FUN_00e7d0bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xbb2598 to 0xe7d0bc FUN_00e7d0bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00bb23a0(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  code *pcVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  undefined8 *puVar12;
  
  if (param_3 == 0xffffffff) {
    bVar4 = *(byte *)(param_2 + 0x10);
    if (bVar4 == 0x4e) goto LAB_00bb2458;
  }
  else {
    bVar2 = *(byte *)(param_2 + 0x17) & 0x40;
    if (bVar2 == 0) {
      lVar11 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 +
                        (ulong)param_3 * 0x18);
      cVar3 = *(char *)(lVar11 + 0x10);
    }
    else {
      lVar11 = *(long *)(*(long *)(param_2 + -8) + (ulong)param_3 * 0x18);
      cVar3 = *(char *)(lVar11 + 0x10);
    }
    if ((byte)(cVar3 - 0x3dU) < 0xd) {
      return lVar11;
    }
    bVar4 = *(byte *)(param_2 + 0x10);
    if (bVar4 == 0x4e) {
      if (bVar2 == 0) {
        lVar11 = FUN_00e7d0bc(*(undefined8 *)
                               (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 +
                               (ulong)*(uint *)(param_2 + 0x38) * 0x18 + 8 + (ulong)param_3 * 8));
        return lVar11;
      }
      lVar11 = FUN_00e7d0bc(*(undefined8 *)
                             (*(long *)(param_2 + -8) +
                             (ulong)*(uint *)(param_2 + 0x38) * 0x18 + 8 + (ulong)param_3 * 8));
      return lVar11;
    }
  }
  uVar5 = bVar4 - 0x18;
  if (uVar5 < 0x34) {
    if ((0x31 < uVar5) || (uVar5 == 10)) {
LAB_00bb2458:
      uVar9 = *(ulong *)(param_2 + 0x28);
      uVar5 = *(uint *)(*(long *)(param_1 + 8) + 0x28);
      lVar11 = *(long *)(*(long *)(param_1 + 8) + 0x18);
      if (uVar5 != 0) {
        uVar8 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar5 - 1);
        lVar6 = uVar8 * 0x10;
        if (uVar9 == *(ulong *)(lVar11 + lVar6)) {
LAB_00bb2490:
          if (lVar11 + lVar6 != lVar11 + (ulong)uVar5 * 0x10) {
            puVar12 = *(undefined8 **)(*(long *)(lVar11 + lVar6 + 8) + 8);
            do {
              lVar11 = FUN_00e7d184(*puVar12);
              uVar5 = *(byte *)(lVar11 + 0x10) - 0x18;
              if (uVar5 < 0x34) {
                if ((uVar5 < 0x32) && (uVar5 != 10)) goto LAB_00bb24d0;
              }
              else if (uVar5 != 0x41) {
LAB_00bb24d0:
                lVar11 = FUN_00e7d0bc(*puVar12);
                return lVar11;
              }
              puVar12 = (undefined8 *)puVar12[1];
            } while( true );
          }
        }
        else if (*(ulong *)(lVar11 + lVar6) != 0xfffffffffffffff8) {
          iVar10 = 1;
          do {
            uVar1 = (int)uVar8 + iVar10;
            iVar10 = iVar10 + 1;
            uVar8 = (ulong)(uVar1 & uVar5 - 1);
            lVar6 = uVar8 * 0x10;
            if (uVar9 == *(ulong *)(lVar11 + lVar6)) goto LAB_00bb2490;
          } while (*(ulong *)(lVar11 + lVar6) != 0xfffffffffffffff8);
        }
      }
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1000,0xbb2574);
      (*pcVar7)();
    }
  }
  else if (uVar5 == 0x41) goto LAB_00bb2458;
  return param_2;
}

