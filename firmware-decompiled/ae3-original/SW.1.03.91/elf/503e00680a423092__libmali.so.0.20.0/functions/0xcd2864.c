// 功能：功能未能确认；函数体调用了 FUN_00cd1750、FUN_00cd0d80。
// rea decompile_all
// name: FUN_00cd2864
// address: 0xcd2864
// body: available
// range: 0xcd2864-0xcd2a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd2864(long *param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  long *plVar9;
  ulong uVar10;
  long local_8;
  
  uVar7 = *(uint *)(param_1 + 1);
  if (uVar7 != 0) {
    do {
      uVar10 = *(ulong *)(*param_1 + (ulong)uVar7 * 8 + -8);
      *(uint *)(param_1 + 1) = uVar7 - 1;
      FUN_00cd1750(uVar10);
      if ((*(byte *)(uVar10 + 0x17) >> 6 & 1) == 0) {
        plVar9 = (long *)(uVar10 + ((ulong)*(uint *)(uVar10 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        plVar9 = *(long **)(uVar10 - 8);
      }
      plVar2 = plVar9 + ((ulong)*(uint *)(uVar10 + 0x14) & 0xfffffff) * 3;
      for (; plVar9 != plVar2; plVar9 = plVar9 + 3) {
        while( true ) {
          lVar6 = *plVar9;
          if (lVar6 != 0) {
            uVar4 = plVar9[2];
            *(long *)(uVar4 & 0xfffffffffffffffc) = plVar9[1];
            lVar5 = plVar9[1];
            if (lVar5 != 0) {
              *(ulong *)(lVar5 + 0x10) = uVar4 & 0xfffffffffffffffc | *(ulong *)(lVar5 + 0x10) & 3;
            }
          }
          *plVar9 = 0;
          if (((*(long *)(lVar6 + 8) == 0) && (0x17 < *(byte *)(lVar6 + 0x10))) &&
             (local_8 = lVar6, cVar3 = FUN_00cd0d80(lVar6,param_2), cVar3 != '\0')) break;
          plVar9 = plVar9 + 3;
          if (plVar2 == plVar9) goto LAB_00cd2960;
        }
        FUN_007579c0(param_1,&local_8);
      }
LAB_00cd2960:
      if (param_3 != (long *)0x0) {
        iVar8 = *(int *)(*param_3 + 0x28);
        lVar6 = *(long *)(*param_3 + 0x18);
        if (iVar8 != 0) {
          uVar7 = iVar8 - 1;
          uVar4 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar7);
          lVar5 = uVar4 * 0x10;
          if (uVar10 == *(ulong *)(lVar6 + lVar5)) {
LAB_00cd2998:
            if (*(long *)(lVar6 + lVar5 + 8) != 0) {
              FUN_00dcef20(param_3);
            }
          }
          else if (*(ulong *)(lVar6 + lVar5) != 0xfffffffffffffff8) {
            iVar8 = 1;
            do {
              uVar1 = (int)uVar4 + iVar8;
              iVar8 = iVar8 + 1;
              uVar4 = (ulong)(uVar1 & uVar7);
              lVar5 = uVar4 * 0x10;
              if (uVar10 == *(ulong *)(lVar6 + lVar5)) goto LAB_00cd2998;
            } while (*(ulong *)(lVar6 + lVar5) != 0xfffffffffffffff8);
          }
        }
      }
      FUN_00ecdbac(uVar10);
      uVar7 = *(uint *)(param_1 + 1);
    } while (uVar7 != 0);
  }
  return;
}

