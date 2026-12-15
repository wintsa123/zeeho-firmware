// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002c5920
// address: 0x2c5920
// body: available
// range: 0x2c5920-0x2c5c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2c59c0 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2c5aa0 to 0x2ccf60 FUN_002ccf60 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2c5ac0 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2c5b18 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c5920(undefined8 param_1,uint param_2,int param_3,int param_4,undefined1 param_5,
                 int param_6,int param_7,uint param_8)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  int iVar8;
  undefined8 uVar9;
  long lVar10;
  
  if (param_2 < 8) {
    if (param_4 < 0) {
      uVar7 = 0x4d;
    }
    else {
      if (-1 < param_6) {
        if (2 < param_7 - 35000U) {
          FUN_002b8d80(param_1,1,0x5d);
          return;
        }
        if (param_8 != 0x8d70) {
          if (param_8 < 0x8d71) {
            if (param_8 < 0x8237) {
              if ((param_8 < 0x8235) && ((param_8 != 0x8058 && (param_8 != 0x822e)))) {
LAB_002c59a0:
                FUN_002b8d80(param_1,2,0x22);
                return;
              }
            }
            else if ((param_8 != 0x8814) && (param_8 != 0x881a)) goto LAB_002c59a0;
          }
          else if (param_8 != 0x8d82) {
            if (param_8 < 0x8d83) {
              if ((param_8 != 0x8d76) && (param_8 != 0x8d7c)) goto LAB_002c59a0;
            }
            else if ((param_8 != 0x8d8e) && ((param_8 != 0x8f97 && (param_8 != 0x8d88))))
            goto LAB_002c59a0;
          }
        }
        if (param_3 == 0) {
          puVar6 = (undefined8 *)0x0;
          goto LAB_002c5a6c;
        }
        puVar6 = (undefined8 *)FUN_002cf920(param_1,param_3);
        if (puVar6 != (undefined8 *)0x0) {
          cVar4 = FUN_002d38c0();
          if (cVar4 != '\0') {
            iVar5 = *(int *)(puVar6 + 7);
            if ((((*(uint *)((long)puVar6 + 0x3c) >> 9 & 1) == 0) && (iVar5 != 8)) && (iVar5 != 2))
            {
              uVar9 = 0x112;
              uVar7 = 3;
            }
            else {
              if (iVar5 != 2) {
LAB_002c5a6c:
                FUN_002ccf60(param_1,param_2,param_4,param_5,param_6,param_7,param_8,puVar6);
                return;
              }
              iVar5 = FUN_002bf9e0(param_8);
              lVar10 = puVar6[4];
              uVar2 = (uint)*(byte *)((long)puVar6 + 0x5a1) * *(int *)((long)puVar6 + 0x5a4);
              if (((uint)*(ushort *)(lVar10 + 0x76) * (uint)*(byte *)(lVar10 + 0x74) *
                   (uint)*(byte *)(lVar10 + 0x75) <= uVar2) ||
                 (lVar10 = *(long *)(*(long *)(lVar10 + 0x78) + (ulong)uVar2 * 8), lVar10 == 0)) {
                uVar7 = 1;
                uVar9 = 6;
                goto LAB_002c5aac;
              }
              iVar8 = *(int *)(lVar10 + 0x10);
              if (iVar8 == 0x14) {
                iVar8 = 0x69;
              }
              if (iVar8 == iVar5) goto LAB_002c5a6c;
              uVar9 = 0x22;
              uVar7 = 2;
            }
            FUN_002b8d80(param_1,uVar7,uVar9);
          }
          piVar1 = (int *)(puVar6 + 1);
          do {
            iVar5 = *piVar1;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = iVar5 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar5 + -1 == 0) {
            DataMemoryBarrier(3,3);
                    /* WARNING: Could not recover jumptable at 0x002c5bd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)*puVar6)(puVar6);
            return;
          }
          return;
        }
        uVar7 = 0x34;
        uVar9 = 2;
        goto LAB_002c5aac;
      }
      uVar7 = 0xa1;
    }
  }
  else {
    uVar7 = 0x3f;
  }
  uVar9 = 2;
LAB_002c5aac:
  FUN_002b8d80(param_1,uVar9,uVar7);
  return;
}

