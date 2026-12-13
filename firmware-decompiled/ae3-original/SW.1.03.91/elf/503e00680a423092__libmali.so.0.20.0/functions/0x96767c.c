// 功能：功能未能确认；通过 *plVar10 + 0x3d0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0096767c
// address: 0x96767c
// body: available
// range: 0x96767c-0x9678e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096767c(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,long param_5
                 )

{
  char cVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  
  if (((*(uint *)(param_2 + 0x28) >> 0x1d & 1) != 0) && ((*(uint *)(param_2 + 0x2c) >> 3 & 1) != 0))
  {
    plVar10 = (long *)0x0;
    FUN_00980090(param_3,param_4,0x7a);
    pcVar6 = *(code **)(**(long **)(param_5 + 0x10) + 0x28);
    if (pcVar6 != (code *)&LAB_005bb2fc) {
      plVar10 = (long *)(*pcVar6)();
    }
    for (lVar8 = *(long *)(param_5 + 0x148); lVar8 != param_5 + 0x140; lVar8 = *(long *)(lVar8 + 8))
    {
      for (lVar7 = *(long *)(lVar8 + 0x20); lVar7 != lVar8 + 0x18; lVar7 = *(long *)(lVar7 + 8)) {
        if (((*(ushort *)(lVar7 + 0x36) & 0xc) == 0) || ((*(ushort *)(lVar7 + 0x36) & 4) != 0)) {
          if ((*(ulong *)(*(long *)(lVar7 + 0x18) + 8) >> 5 & 1) != 0) goto LAB_00967780;
        }
        else {
          cVar1 = FUN_00a59d64(lVar7,0x20,1);
          if (cVar1 != '\0') {
LAB_00967780:
            if (((*(ushort *)(lVar7 + 0x36) & 0xc) == 0) || ((*(ushort *)(lVar7 + 0x36) & 4) != 0))
            {
              uVar2 = (uint)(*(ulong *)(*(long *)(lVar7 + 0x18) + 8) >> 0xf) & 1;
            }
            else {
              uVar2 = FUN_00a59d64(lVar7,0x8000,1);
              uVar2 = uVar2 & 0xff;
            }
            if (uVar2 != 0) {
              return;
            }
            if (((**(char **)(lVar7 + 0x28) == '\n') &&
                (lVar9 = *(long *)(*(char **)(lVar7 + 0x28) + 0x10), *(char *)(lVar9 + 0x10) == '\0'
                )) && (lVar3 = FUN_00efcf20(lVar9), lVar3 != 0)) {
              if (*(code **)(*plVar10 + 0x3d0) == FUN_00661f5c) {
                if (((*(ushort *)(lVar7 + 0x36) & 0xc) == 0) ||
                   ((*(ushort *)(lVar7 + 0x36) & 4) != 0)) {
                  if ((*(ulong *)(*(long *)(lVar7 + 0x18) + 8) >> 3 & 1) != 0) goto LAB_00967874;
                }
                else {
                  cVar1 = FUN_00a59d64(lVar7,8,1);
                  if (cVar1 != '\0') {
LAB_00967874:
                    if (((*(ushort *)(lVar7 + 0x36) & 0xc) == 0) ||
                       ((*(ushort *)(lVar7 + 0x36) & 4) != 0)) {
                      uVar2 = (uint)(*(ulong *)(*(long *)(lVar7 + 0x18) + 8) >> 5) & 1;
                    }
                    else {
                      uVar2 = FUN_00a59d64(lVar7,0x20,1);
                      uVar2 = uVar2 & 0xff;
                    }
                    if (uVar2 != 0) goto LAB_00967898;
                  }
                }
LAB_00967800:
                uVar11 = 0;
                uVar4 = FUN_0099df54(param_1,lVar7);
              }
              else {
                cVar1 = (**(code **)(*plVar10 + 0x3d0))(plVar10,lVar7);
                if (cVar1 == '\0') goto LAB_00967800;
LAB_00967898:
                uVar11 = 1;
                uVar4 = 0;
              }
              uVar5 = FUN_00efcf20(lVar9);
              FUN_009a13a0(param_3,param_4,uVar5,uVar11,uVar4);
            }
          }
        }
      }
    }
  }
  return;
}

