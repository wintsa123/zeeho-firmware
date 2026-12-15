// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_0029843c
// address: 0x29843c
// body: available
// range: 0x29843c-0x29843f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0029843c(undefined8 param_1,undefined8 param_2,int param_3,long param_4,void *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  
  if (param_3 < 0) {
    FUN_002b8d80(param_1,2,0x11);
    uVar9 = 0;
  }
  else if (param_4 == 0) {
    FUN_002b8d80(param_1,2,0x3b);
    uVar9 = 0;
  }
  else if (param_5 == (void *)0x0) {
    FUN_002b8d80(param_1,2,0x3d);
    uVar9 = 0;
  }
  else {
    puVar8 = (undefined8 *)FUN_00295600(param_1,param_2,1);
    if (puVar8 == (undefined8 *)0x0) {
      return 0;
    }
    FUN_00295500();
    if (puVar8[7] == 0) {
      if (param_3 != 0) {
        memset(param_5,0xff,((ulong)(param_3 - 1) + 1) * 4);
      }
    }
    else {
      lVar10 = *(long *)(*(long *)(*(long *)(puVar8[7] + 0x30) + 0x10) + 1000);
      if (param_3 != 0) {
        lVar11 = 0;
        do {
          iVar6 = FUN_0037c3c0(lVar10 + 0x80,*(undefined8 *)(param_4 + lVar11 * 8));
          if (iVar6 < 0) {
            iVar2 = *(int *)(lVar10 + 0x2a4);
            iVar6 = *(int *)(lVar10 + 0x98);
            iVar7 = FUN_0037c3c0(lVar10,*(undefined8 *)(param_4 + lVar11 * 8));
            if (iVar7 < 0) {
              iVar7 = FUN_0037c3c0(lVar10 + 0xc0,*(undefined8 *)(param_4 + lVar11 * 8));
              if (iVar7 < 0) {
                iVar3 = *(int *)(lVar10 + 0xd8);
                iVar7 = FUN_0037c3c0(lVar10 + 0x140,*(undefined8 *)(param_4 + lVar11 * 8));
                if (iVar7 < 0) {
                  iVar7 = FUN_0037c3c0(lVar10 + 0x40,*(undefined8 *)(param_4 + lVar11 * 8));
                  if (iVar7 < 0) {
                    iVar6 = -1;
                    goto LAB_002984d0;
                  }
                  iVar6 = iVar6 + iVar2 + iVar3 + *(int *)(lVar10 + 0x158);
                  goto LAB_00298538;
                }
                *(int *)((long)param_5 + lVar11 * 4) = iVar6 + iVar2 + iVar3 + iVar7;
              }
              else {
                *(int *)((long)param_5 + lVar11 * 4) = iVar6 + iVar2 + iVar7;
              }
            }
            else {
LAB_00298538:
              *(int *)((long)param_5 + lVar11 * 4) = iVar6 + iVar7;
            }
          }
          else {
LAB_002984d0:
            *(int *)((long)param_5 + lVar11 * 4) = iVar6;
          }
          lVar11 = lVar11 + 1;
        } while (lVar11 != (ulong)(param_3 - 1) + 1);
      }
    }
    piVar1 = (int *)(puVar8 + 1);
    do {
      iVar6 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar8)(puVar8);
    }
    uVar9 = 1;
  }
  return uVar9;
}

