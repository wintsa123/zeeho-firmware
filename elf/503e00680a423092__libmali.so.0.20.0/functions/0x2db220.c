// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002db220
// address: 0x2db220
// body: available
// range: 0x2db220-0x2db45b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2db39c to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2db3b8 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002db220(long param_1,uint param_2,int param_3,long param_4,int param_5)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  ulong *puVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  
  lVar11 = *(long *)(param_1 + 0x79c0);
  if (*(int *)(lVar11 + 0x10) == 0) {
    FUN_002b8d80(param_1,3,0x100);
    return;
  }
  if (param_2 < 0x10) {
    if (param_4 < 0) {
      uVar9 = 0x67;
    }
    else if (param_5 < 0) {
      uVar9 = 0x38;
    }
    else {
      if (param_5 < 0x801) {
        uVar10 = (ulong)param_2;
        puVar13 = (undefined8 *)0x0;
        if (param_3 != 0) {
          puVar13 = (undefined8 *)FUN_0025d140(param_1,param_3,1);
          if (puVar13 == (undefined8 *)0x0) {
            return;
          }
          FUN_0025d980();
        }
        lVar2 = lVar11 + uVar10 * 0x30;
        if (*(long *)(lVar2 + 0x40) != param_4) {
          *(long *)(lVar2 + 0x40) = param_4;
          *(undefined1 *)(lVar11 + 0x5b8) = 0;
        }
        lVar12 = lVar11 + uVar10 * 0x30;
        if (*(int *)(lVar12 + 0x48) != param_5) {
          *(int *)(lVar12 + 0x48) = param_5;
          *(undefined1 *)(lVar11 + 0x5b8) = 0;
        }
        puVar6 = *(undefined8 **)(lVar11 + uVar10 * 0x30 + 0x28);
        if (puVar6 == puVar13) {
          if (puVar13 != (undefined8 *)0x0) {
            piVar1 = (int *)(puVar13 + 1);
            do {
              iVar3 = *piVar1;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar5) {
                *piVar1 = iVar3 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar3 + -1 == 0) {
              DataMemoryBarrier(3,3);
                    /* WARNING: Could not recover jumptable at 0x002db438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)*puVar13)(puVar13);
              return;
            }
          }
        }
        else {
          if (puVar6 != (undefined8 *)0x0) {
            piVar1 = (int *)(puVar6 + 1);
            do {
              iVar3 = *piVar1;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar5) {
                *piVar1 = iVar3 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar3 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*puVar6)();
            }
          }
          *(undefined8 **)(lVar11 + uVar10 * 0x30 + 0x28) = puVar13;
          if ((puVar13 != (undefined8 *)0x0) && (*(char *)(lVar11 + 0x5b8) != '\0')) {
            lVar12 = puVar13[7];
            cVar4 = *(char *)(lVar11 + uVar10 + 0x5cb);
            if ((-1 < cVar4) && (lVar12 != 0)) {
              puVar7 = (ulong *)FUN_00361640(lVar11 + 0x848,(int)cVar4);
              *puVar7 = *(ulong *)(lVar12 + 0x50) & 0xffffffffffffc0 | *puVar7 & 0xff0000000000003f;
              if (puVar13[7] == 0) {
                uVar8 = 0;
              }
              else {
                uVar8 = *(undefined4 *)(puVar13 + 0xbd);
              }
              *(undefined4 *)((long)puVar7 + 0xc) = uVar8;
              FUN_00361660(lVar11 + 0x848,(int)cVar4,1);
              *(undefined4 *)(lVar2 + 0x38) = *(undefined4 *)(puVar13 + 2);
              return;
            }
          }
          *(undefined1 *)(lVar11 + 0x5b8) = 0;
        }
        return;
      }
      uVar9 = 0x39;
    }
  }
  else {
    uVar9 = 0x102;
  }
  FUN_002b8d80(param_1,2,uVar9);
  return;
}

