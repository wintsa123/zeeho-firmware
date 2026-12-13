// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00da2978
// address: 0xda2978
// body: available
// range: 0xda2978-0xda2c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00da2978(ulong param_1,long param_2,long param_3,int param_4,undefined8 param_5,int param_6
                 )

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  uVar6 = param_1 & 0xffffffff;
  iVar3 = param_6 + -1;
  if (param_6 == 0) {
    return 0;
  }
  if (((*(byte *)(param_2 + 0x10) - 0x24 & 0xff) < 0x12) &&
     (param_4 == *(byte *)(param_2 + 0x10) - 0x18)) {
    lVar7 = *(long *)(param_2 + -0x30);
    lVar8 = *(long *)(param_2 + -0x18);
    lVar4 = FUN_00da1b28(param_1,lVar7,param_3,param_5,iVar3);
    if ((lVar4 != 0) && (lVar5 = FUN_00da1b28(uVar6,lVar8,param_3,param_5,iVar3), lVar5 != 0)) {
      if ((lVar5 == lVar8) && (lVar4 == lVar7)) {
LAB_00da2ae0:
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(0x13bc558,0x10);
          if (bVar2) {
            cVar1 = ExclusiveMonitorsStatus();
            DAT_013bc558 = DAT_013bc558 + 1;
          }
          param_3 = param_2;
        } while (cVar1 != '\0');
        goto joined_r0x00da2b00;
      }
      switch(param_4) {
      case 0xc:
      case 0xd:
      case 0x10:
      case 0x11:
      case 0x1b:
      case 0x1c:
      case 0x1d:
        if ((lVar5 == lVar7) && (lVar4 == lVar8)) goto LAB_00da2ae0;
      }
      lVar4 = FUN_00da1b28(param_4,lVar4,lVar5,param_5,iVar3);
      if (lVar4 != 0) {
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(0x13bc558,0x10);
          if (bVar2) {
            cVar1 = ExclusiveMonitorsStatus();
            DAT_013bc558 = DAT_013bc558 + 1;
          }
        } while (cVar1 != '\0');
        if (DAT_013bc55c == '\0') {
          FUN_01002ae4(&PTR_s_instsimplify_013bc540);
          return lVar4;
        }
        return lVar4;
      }
    }
  }
  if (0x11 < (*(byte *)(param_3 + 0x10) - 0x24 & 0xff)) {
    return 0;
  }
  if (param_4 != *(byte *)(param_3 + 0x10) - 0x18) {
    return 0;
  }
  lVar8 = *(long *)(param_3 + -0x30);
  lVar7 = *(long *)(param_3 + -0x18);
  lVar4 = FUN_00da1b28(uVar6,param_2,lVar8,param_5,iVar3);
  if (lVar4 == 0) {
    return 0;
  }
  lVar5 = FUN_00da1b28(uVar6,param_2,lVar7,param_5,iVar3);
  if (lVar5 == 0) {
    return 0;
  }
  if ((lVar5 == lVar7) && (lVar4 == lVar8)) {
LAB_00da2a3c:
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x13bc558,0x10);
      if (bVar2) {
        cVar1 = ExclusiveMonitorsStatus();
        DAT_013bc558 = DAT_013bc558 + 1;
      }
    } while (cVar1 != '\0');
  }
  else {
    switch(param_4) {
    case 0xc:
    case 0xd:
    case 0x10:
    case 0x11:
    case 0x1b:
    case 0x1c:
    case 0x1d:
      if ((lVar5 == lVar8) && (lVar4 == lVar7)) goto LAB_00da2a3c;
    }
    param_3 = FUN_00da1b28(param_4,lVar4,lVar5,param_5,iVar3);
    if (param_3 == 0) {
      return 0;
    }
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x13bc558,0x10);
      if (bVar2) {
        cVar1 = ExclusiveMonitorsStatus();
        DAT_013bc558 = DAT_013bc558 + 1;
      }
    } while (cVar1 != '\0');
  }
joined_r0x00da2b00:
  if (DAT_013bc55c == '\0') {
    FUN_01002ae4();
    return param_3;
  }
  return param_3;
}

