// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002e1ea0
// address: 0x2e1ea0
// body: available
// range: 0x2e1ea0-0x2e21d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2e2064 to 0x25d980 FUN_0025d980 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2e20f4 to 0x25d980 FUN_0025d980 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2e2130 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e1ea0(long param_1,uint param_2,uint param_3,int param_4,char param_5,char param_6,
                 int param_7,long param_8)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  long lVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  
  if (param_2 < 0x10) {
    if (-1 < param_7) {
      lVar11 = *(long *)(param_1 + 0x79c0);
      puVar12 = *(undefined8 **)(param_1 + 0xc670);
      if (((puVar12 != (undefined8 *)0x0) || (param_8 == 0)) || (*(int *)(lVar11 + 0x10) == 0)) {
        uVar10 = (ulong)param_2;
        if (param_2 != *(byte *)(lVar11 + uVar10 * 0x28 + 0x331)) {
          FUN_002e1820(lVar11,lVar11 + uVar10 * 0x30 + 0x28,lVar11 + uVar10 * 0x28 + 0x331,param_2);
        }
        lVar5 = lVar11 + uVar10 * 0x28;
        if (((*(int *)(lVar5 + 0x328) == param_4) &&
            ((uint)*(byte *)(lVar5 + 0x32d) == (param_3 & 0xff))) &&
           ((*(char *)(lVar5 + 0x32f) == param_6 &&
            ((*(char *)(lVar5 + 0x330) == param_5 && (*(int *)(lVar5 + 0x340) != 0)))))) {
          if ((*(int *)(lVar5 + 0x334) != 0) || (*(int *)(lVar5 + 0x338) != 0)) {
            lVar5 = lVar11 + uVar10 * 0x28;
            *(undefined4 *)(lVar5 + 0x334) = 0;
            *(undefined4 *)(lVar5 + 0x338) = 0;
            *(undefined1 *)(lVar11 + 0x5b8) = 0;
          }
        }
        else {
          cVar4 = FUN_002e1cc0(param_1,param_2,param_3,param_4,param_5,param_6,0);
          if (cVar4 == '\0') {
            return;
          }
        }
        if (param_7 == 0) {
          lVar5 = lVar11 + uVar10 * 0x30;
          uVar7 = (uint)*(byte *)(lVar11 + uVar10 * 0x28 + 0x32e);
          if (*(uint *)(lVar5 + 0x48) == uVar7) {
            param_7 = 0;
          }
          else {
            *(uint *)(lVar5 + 0x48) = uVar7;
            param_7 = 0;
            *(undefined1 *)(lVar11 + 0x5b8) = 0;
          }
        }
        else {
          lVar5 = lVar11 + uVar10 * 0x30;
          if (*(int *)(lVar5 + 0x48) != param_7) {
            *(int *)(lVar5 + 0x48) = param_7;
            *(undefined1 *)(lVar11 + 0x5b8) = 0;
          }
        }
        if ((*(undefined8 **)(lVar11 + uVar10 * 0x30 + 0x28) != puVar12) ||
           (param_8 != *(long *)(lVar11 + (uVar10 + 1) * 0x30 + 0x10))) {
          *(undefined1 *)(lVar11 + 0x5b8) = 0;
          *(long *)(lVar11 + (uVar10 + 1) * 0x30 + 0x10) = param_8;
          puVar6 = *(undefined8 **)(lVar11 + uVar10 * 0x30 + 0x28);
          if (puVar6 != puVar12) {
            if (puVar6 != (undefined8 *)0x0) {
              piVar1 = (int *)(puVar6 + 1);
              do {
                iVar2 = *piVar1;
                cVar4 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar3) {
                  *piVar1 = iVar2 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if (iVar2 + -1 == 0) {
                DataMemoryBarrier(3,3);
                (*(code *)*puVar6)();
              }
            }
            *(undefined8 **)(lVar11 + uVar10 * 0x30 + 0x28) = puVar12;
            if (puVar12 == (undefined8 *)0x0) {
              lVar11 = lVar11 + uVar10 * 0x28;
              *(int *)(lVar11 + 0x33c) = param_7;
              *(long *)(lVar11 + 0x348) = param_8;
              return;
            }
            piVar1 = (int *)(puVar12 + 1);
            do {
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar3) {
                *piVar1 = *piVar1 + 1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            lVar11 = lVar11 + uVar10 * 0x28;
            *(int *)(lVar11 + 0x33c) = param_7;
            *(long *)(lVar11 + 0x348) = param_8;
            FUN_0025d980(puVar12);
            return;
          }
        }
        lVar11 = lVar11 + uVar10 * 0x28;
        *(int *)(lVar11 + 0x33c) = param_7;
        *(long *)(lVar11 + 0x348) = param_8;
        if (puVar12 == (undefined8 *)0x0) {
          return;
        }
        FUN_0025d980(puVar12);
        return;
      }
      uVar9 = 0x92;
      uVar8 = 3;
      goto LAB_002e2118;
    }
    uVar9 = 0x38;
  }
  else {
    uVar9 = 0xc;
  }
  uVar8 = 2;
LAB_002e2118:
  FUN_002b8d80(param_1,uVar8,uVar9);
  return;
}

