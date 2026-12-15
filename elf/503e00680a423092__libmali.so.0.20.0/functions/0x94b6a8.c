// 功能：功能未能确认；通过 *plVar5 + 0x130 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0094b6a8
// address: 0x94b6a8
// body: available
// range: 0x94b6a8-0x94b8c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0094b6a8(long param_1,long *param_2,uint param_3)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  
  if ((param_2 == (long *)0x0) || (lVar6 = *param_2, lVar6 == 0)) {
    return 0;
  }
  iVar10 = 0;
  if (*(short *)(lVar6 + 0x18) < 0) {
    uVar2 = *(ushort *)(lVar6 + 0x3a);
    if (uVar2 != 0) {
      lVar8 = 0;
      do {
        plVar5 = *(long **)(param_1 + 0x88);
        bVar1 = *(byte *)(*(long *)(lVar6 + 0x28) + lVar8);
        uVar9 = (uint)bVar1;
        if ((uVar9 != 0) && (plVar5[(long)(int)uVar9 + 0xe] != 0)) {
          if (*(code **)(*plVar5 + 0x130) == (code *)&LAB_00620a30) {
LAB_0094b76c:
            if (*(code **)(*plVar5 + 0x130) == (code *)&LAB_00620a30) {
              plVar5 = (long *)plVar5[(long)(int)uVar9 + 0xe];
            }
            else {
              plVar5 = (long *)(**(code **)(*plVar5 + 0x130))(plVar5,bVar1);
            }
            if (param_3 == *(ushort *)(*plVar5 + 0x18)) {
              iVar4 = FUN_0094b438(param_1,param_2,param_3);
              iVar10 = iVar4 + iVar10;
              lVar6 = *param_2;
              goto LAB_0094b798;
            }
          }
          else {
            lVar6 = (**(code **)(*plVar5 + 0x130))(plVar5,bVar1);
            if (lVar6 != 0) {
              plVar5 = *(long **)(param_1 + 0x88);
              goto LAB_0094b76c;
            }
          }
          lVar6 = *param_2;
        }
LAB_0094b798:
        lVar8 = lVar8 + 0x10;
      } while (lVar8 != ((ulong)(uVar2 - 1) + 1) * 0x10);
    }
    uVar2 = *(ushort *)(lVar6 + 0x38);
    if (uVar2 != 0) {
      lVar8 = 0;
      do {
        lVar7 = *(long *)(*(long *)(lVar6 + 0x20) + lVar8);
        sVar3 = *(short *)(lVar7 + 0x18);
        bVar1 = *(byte *)(*(long *)(lVar7 + 0x28) +
                         (ulong)*(uint *)(*(long *)(lVar6 + 0x20) + lVar8 + 8) * 0x10);
        if ((sVar3 != 10) && (sVar3 != 0x21)) {
          plVar5 = *(long **)(param_1 + 0x88);
          uVar9 = (uint)bVar1;
          if ((uVar9 != 0) && (plVar5[(long)(int)uVar9 + 0xe] != 0)) {
            if (*(code **)(*plVar5 + 0x130) != (code *)&LAB_00620a30) {
              lVar6 = (**(code **)(*plVar5 + 0x130))(plVar5,bVar1);
              if (lVar6 == 0) goto LAB_0094b804;
              plVar5 = *(long **)(param_1 + 0x88);
            }
            if (*(code **)(*plVar5 + 0x130) == (code *)&LAB_00620a30) {
              plVar5 = (long *)plVar5[(long)(int)uVar9 + 0xe];
            }
            else {
              plVar5 = (long *)(**(code **)(*plVar5 + 0x130))(plVar5,bVar1);
            }
            if (param_3 == *(ushort *)(*plVar5 + 0x18)) {
              iVar4 = FUN_0094b30c(param_1,param_2,param_3);
              iVar10 = iVar10 - iVar4;
            }
          }
        }
LAB_0094b804:
        lVar8 = lVar8 + 0x28;
        if (lVar8 == (ulong)(uVar2 - 1) * 0x28 + 0x28) {
          return iVar10;
        }
        lVar6 = *param_2;
      } while( true );
    }
  }
  return iVar10;
}

