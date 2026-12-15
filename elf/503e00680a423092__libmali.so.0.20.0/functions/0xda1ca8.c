// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00da1ca8
// address: 0xda1ca8
// body: available
// range: 0xda1ca8-0xda207f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Switch with 1 destination removed at 0x00da1dc0 : 18 cases all go to same destination */
/* WARNING: Switch with 1 destination removed at 0x00da1e2c : 18 cases all go to same destination */

long FUN_00da1ca8(ulong param_1,long param_2,long param_3,undefined8 param_4,int param_5)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  
  uVar6 = param_1 & 0xffffffff;
  iVar3 = param_5 + -1;
  if (param_5 == 0) {
    return 0;
  }
  iVar5 = (int)param_1;
  lVar7 = param_3;
  if ((byte)(*(char *)(param_2 + 0x10) - 0x24U) < 0x12) {
    lVar8 = param_2;
    if ((0x17 < *(byte *)(param_3 + 0x10)) && (*(byte *)(param_3 + 0x10) - 0x24 < 0x12)) {
      if (iVar5 != *(byte *)(param_2 + 0x10) - 0x18) goto LAB_00da1d14;
      lVar9 = *(long *)(param_2 + -0x18);
      uVar10 = *(undefined8 *)(param_2 + -0x30);
      lVar4 = FUN_00da1b28(param_1,lVar9,param_3,param_4,iVar3);
      if (lVar4 != 0) goto LAB_00da1e50;
      goto LAB_00da1d18;
    }
    if (iVar5 != *(byte *)(param_2 + 0x10) - 0x18) {
      lVar7 = 0;
      switch(iVar5) {
      case 0xc:
      case 0xd:
      case 0x10:
      case 0x11:
      case 0x1b:
      case 0x1c:
      case 0x1d:
        goto switchD_00da1d84_caseD_c;
      default:
        goto switchD_00da1d48_caseD_e;
      }
    }
    lVar9 = *(long *)(param_2 + -0x18);
    uVar10 = *(undefined8 *)(param_2 + -0x30);
    lVar4 = FUN_00da1b28(uVar6,lVar9,param_3,param_4,iVar3);
    lVar7 = 0;
    if (lVar4 != 0) {
LAB_00da1e50:
      if (lVar4 == lVar9) {
        return param_2;
      }
      lVar4 = FUN_00da1b28(uVar6,uVar10,lVar4,param_4,iVar3);
      if (lVar4 != 0) {
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(0x13bc538,0x10);
          if (bVar2) {
            cVar1 = ExclusiveMonitorsStatus();
            DAT_013bc538 = DAT_013bc538 + 1;
          }
        } while (cVar1 != '\0');
        goto LAB_00da1e90;
      }
      if (lVar7 != 0) goto LAB_00da1d18;
    }
  }
  else {
    if (*(byte *)(param_3 + 0x10) < 0x18) {
      return 0;
    }
    if (0x11 < *(byte *)(param_3 + 0x10) - 0x24) {
      return 0;
    }
    lVar8 = 0;
LAB_00da1d14:
LAB_00da1d18:
    if (iVar5 == *(byte *)(lVar7 + 0x10) - 0x18) {
      lVar9 = *(long *)(lVar7 + -0x30);
      uVar10 = *(undefined8 *)(lVar7 + -0x18);
      lVar4 = FUN_00da1b28(param_1 & 0xffffffff,param_2,lVar9,param_4,iVar3);
      if (lVar4 != 0) {
        if (lVar4 == lVar9) {
          return param_3;
        }
        lVar4 = FUN_00da1b28(uVar6,lVar4,uVar10,param_4,iVar3);
        if (lVar4 != 0) {
          do {
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(0x13bc538,0x10);
            if (bVar2) {
              cVar1 = ExclusiveMonitorsStatus();
              DAT_013bc538 = DAT_013bc538 + 1;
            }
          } while (cVar1 != '\0');
          goto LAB_00da1e90;
        }
      }
    }
  }
  switch(iVar5);
  if (lVar8 != 0) goto switchD_00da1d84_caseD_c;
  goto LAB_00da1dd8;
switchD_00da1d84_caseD_c:
  if (iVar5 == *(byte *)(lVar8 + 0x10) - 0x18) {
    lVar4 = *(long *)(lVar8 + -0x30);
    uVar10 = *(undefined8 *)(lVar8 + -0x18);
    lVar8 = FUN_00da1b28(uVar6,param_3,lVar4,param_4,iVar3);
    if (lVar8 != 0) {
      if (lVar8 == lVar4) {
        return param_2;
      }
      lVar4 = FUN_00da1b28(uVar6,lVar8,uVar10,param_4,iVar3);
      if (lVar4 != 0) {
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(0x13bc538,0x10);
          if (bVar2) {
            cVar1 = ExclusiveMonitorsStatus();
            DAT_013bc538 = DAT_013bc538 + 1;
          }
        } while (cVar1 != '\0');
        goto LAB_00da1e90;
      }
    }
  }
LAB_00da1dd8:
  if ((lVar7 != 0) && (iVar5 == *(byte *)(lVar7 + 0x10) - 0x18)) {
    lVar8 = *(long *)(lVar7 + -0x18);
    uVar10 = *(undefined8 *)(lVar7 + -0x30);
    lVar7 = FUN_00da1b28(uVar6,lVar8,param_2,param_4,iVar3);
    if (lVar7 != 0) {
      if (lVar7 == lVar8) {
        return param_3;
      }
      lVar4 = FUN_00da1b28(uVar6,uVar10,lVar7,param_4,iVar3);
      if (lVar4 != 0) {
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(0x13bc538,0x10);
          if (bVar2) {
            cVar1 = ExclusiveMonitorsStatus();
            DAT_013bc538 = DAT_013bc538 + 1;
          }
        } while (cVar1 != '\0');
LAB_00da1e90:
        if (DAT_013bc53c == '\0') {
          FUN_01002ae4(&PTR_s_instsimplify_013bc520);
          return lVar4;
        }
        return lVar4;
      }
    }
  }
switchD_00da1d48_caseD_e:
  return 0;
}

