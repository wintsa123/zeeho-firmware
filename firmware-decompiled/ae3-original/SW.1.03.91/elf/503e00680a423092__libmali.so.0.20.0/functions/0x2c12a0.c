// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002c12a0
// address: 0x2c12a0
// body: available
// range: 0x2c12a0-0x2c1497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002c12a0(long param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  
  if (*(int *)(param_2 + 0x10c) < 1) {
    return 0;
  }
  uVar5 = 0;
  if (0 < *(int *)(param_2 + 0x108)) {
    uVar10 = *(ulong *)(param_1 + 0xda20);
    if (uVar10 == 0) {
      uVar7 = *(ulong *)(param_1 + 0xda28);
      uVar9 = 1;
LAB_002c1380:
      *(ulong *)(param_1 + 0xda20) = uVar10;
      if (uVar7 < uVar9) {
        uVar5 = FUN_003a2e40(param_1 + 0xda10,8,uVar9,0x400);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        uVar10 = *(ulong *)(param_1 + 0xda20);
        uVar9 = uVar10 + 1;
      }
      piVar1 = (int *)(param_2 + 0x28);
      *(ulong *)(param_1 + 0xda20) = uVar9;
      *(long *)(*(long *)(param_1 + 0xda18) + uVar10 * 8) = param_2;
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      uVar5 = 0;
    }
    else {
      plVar8 = *(long **)(param_1 + 0xda18);
      lVar6 = *plVar8;
      if (lVar6 != param_2) {
        uVar9 = 0;
        plVar11 = plVar8;
        do {
          while ((piVar1 = (int *)(lVar6 + 0x28), *(int *)(lVar6 + 0x10c) < 1 ||
                 (*(int *)(lVar6 + 0x108) < 1))) {
            do {
              iVar2 = *piVar1;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar4) {
                *piVar1 = iVar2 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar2 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (**(code **)(lVar6 + 0x20))(lVar6 + 0x20);
            }
            uVar10 = uVar10 - 1;
            if (uVar10 <= uVar9) {
LAB_002c136c:
              uVar7 = *(ulong *)(param_1 + 0xda28);
              if (uVar7 < uVar10) {
                uVar5 = FUN_003a2e40(param_1 + 0xda10,8,uVar10,0x400);
                if ((int)uVar5 != 0) {
                  return uVar5;
                }
                uVar7 = *(ulong *)(param_1 + 0xda28);
              }
              uVar9 = uVar10 + 1;
              goto LAB_002c1380;
            }
            *plVar11 = *(long *)(*(long *)(param_1 + 0xda18) + uVar10 * 8);
            plVar8 = *(long **)(param_1 + 0xda18);
            plVar11 = plVar8 + uVar9;
            lVar6 = plVar8[uVar9];
            if (lVar6 == param_2) goto LAB_002c13f0;
          }
          uVar9 = uVar9 + 1;
          if (uVar10 <= uVar9) goto LAB_002c136c;
          lVar6 = plVar8[uVar9];
          plVar11 = plVar8 + uVar9;
        } while (lVar6 != param_2);
      }
LAB_002c13f0:
      if ((uVar10 <= *(ulong *)(param_1 + 0xda28)) ||
         (uVar5 = FUN_003a2e40(param_1 + 0xda10,8,uVar10,0x400), (int)uVar5 == 0)) {
        *(ulong *)(param_1 + 0xda20) = uVar10;
        return 0;
      }
    }
  }
  return uVar5;
}

