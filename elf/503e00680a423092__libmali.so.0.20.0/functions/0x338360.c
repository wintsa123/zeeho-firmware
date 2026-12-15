// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_00338360
// address: 0x338360
// body: available
// range: 0x338360-0x3387bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_00338360(long *param_1,uint param_2,uint param_3,char param_4)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 uVar8;
  code *pcVar9;
  ulong uVar10;
  long lVar11;
  byte bVar12;
  long lVar13;
  uint local_81c;
  undefined8 *local_818;
  ulong local_810;
  undefined1 local_808 [2048];
  byte local_8;
  
  if (param_4 == '\0') {
    bVar12 = *(byte *)(*param_1 + 0x87828);
    uVar7 = (uint)(bVar12 != 0);
  }
  else {
    uVar7 = 0;
    bVar12 = 0;
  }
  uVar7 = ((((uVar7 | (param_3 | param_2 << 3) * 2) << 5 | 0x1b) << 5 | 0x1b) << 5 | 0x1b) << 5 |
          0x1b;
  iVar4 = FUN_0053bac0(param_1 + 3,uVar7,&local_818);
  if (iVar4 == 0) {
    return local_818;
  }
  local_810 = 0;
  local_808[0] = 0;
  if (((int)param_1[1] != 0) && (bVar12 < (param_3 == 0))) {
    if (param_2 == 2) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(1000,0x338658);
      (*pcVar9)();
    }
    if (param_2 == 4) {
      uVar8 = 3;
      goto LAB_00338488;
    }
    if (param_2 == 8) {
      uVar8 = 4;
      goto LAB_00338488;
    }
  }
  pcVar9 = (code *)0x0;
  switch(param_2) {
  case 0:
    pcVar9 = FUN_00339580;
    break;
  case 1:
    pcVar9 = FUN_00339520;
    break;
  case 2:
  case 3:
    pcVar9 = FUN_00339600;
    break;
  case 4:
    pcVar9 = FUN_00339ee0;
    break;
  case 5:
    pcVar9 = FUN_003394e0;
    break;
  case 6:
    pcVar9 = FUN_00339ca0;
    break;
  case 7:
    pcVar9 = FUN_003394a0;
    break;
  case 8:
    pcVar9 = FUN_0033a0c0;
    break;
  case 9:
    pcVar9 = FUN_00339dc0;
    break;
  case 10:
  case 0xb:
    pcVar9 = FUN_0033a5c0;
    break;
  case 0xc:
  case 0xd:
    pcVar9 = FUN_0033a2a0;
    break;
  case 0xe:
    pcVar9 = FUN_00339440;
    break;
  case 0xf:
    pcVar9 = FUN_00339180;
    break;
  case 0x10:
    pcVar9 = FUN_00338f80;
    break;
  case 0x11:
    pcVar9 = FUN_00338f00;
    break;
  case 0x12:
    pcVar9 = FUN_00338ee0;
  }
  local_8 = bVar12;
  (*pcVar9)(param_2,0,param_3,&local_810);
  if (0x7ff < local_810) {
    return local_818;
  }
  uVar8 = 0xffffffff;
LAB_00338488:
  lVar5 = FUN_00337e80(param_1,uVar7,local_808,uVar8);
  if (lVar5 == 0) {
    return local_818;
  }
  puVar6 = (undefined8 *)FUN_0037afc0(*param_1,lVar5);
  if (puVar6 != (undefined8 *)0x0) {
    iVar4 = FUN_0053bd20(param_1 + 3,uVar7,puVar6);
    if (iVar4 == 0) {
      if (1 < param_2) {
        return puVar6;
      }
      if (cRam0000000000000000 != '\0') {
        lVar13 = *(long *)(lVar5 + 1000);
        uVar10 = (ulong)_DAT_0000000c;
        local_81c = 0;
        lVar11 = FUN_0037c160(lVar13,"color",&local_81c);
        if ((lVar11 != 0) && (local_81c != 0xffffffff)) {
          if (local_81c < *(uint *)(lVar13 + 0x28)) {
            lVar11 = *(long *)(lVar13 + 0x30) + (ulong)local_81c * 0x48;
          }
          else {
            lVar11 = 0;
          }
          param_1[uVar10 * 4 + 0xb] = lVar11;
        }
      }
      if (DAT_00000014 != '\0') {
        lVar13 = *(long *)(lVar5 + 1000);
        uVar10 = (ulong)_DAT_00000020;
        local_81c = 0;
        lVar11 = FUN_0037c160(lVar13,"color",&local_81c);
        if ((lVar11 != 0) && (local_81c != 0xffffffff)) {
          if (local_81c < *(uint *)(lVar13 + 0x28)) {
            lVar11 = *(long *)(lVar13 + 0x30) + (ulong)local_81c * 0x48;
          }
          else {
            lVar11 = 0;
          }
          param_1[uVar10 * 4 + 0xc] = lVar11;
        }
      }
      uVar7 = _DAT_00000034;
      if (DAT_00000028 != '\0') {
        lVar13 = *(long *)(lVar5 + 1000);
        local_81c = 0;
        lVar11 = FUN_0037c160(lVar13,"color",&local_81c);
        if ((lVar11 != 0) && (local_81c != 0xffffffff)) {
          if (local_81c < *(uint *)(lVar13 + 0x28)) {
            lVar11 = *(long *)(lVar13 + 0x30) + (ulong)local_81c * 0x48;
          }
          else {
            lVar11 = 0;
          }
          param_1[(ulong)uVar7 * 4 + 0xd] = lVar11;
        }
      }
      if (DAT_0000003c == '\0') {
        return puVar6;
      }
      lVar11 = *(long *)(lVar5 + 1000);
      uVar10 = (ulong)_DAT_00000048;
      local_81c = 0;
      lVar5 = FUN_0037c160(lVar11,"color",&local_81c);
      if (lVar5 == 0) {
        return puVar6;
      }
      if (local_81c == 0xffffffff) {
        return puVar6;
      }
      lVar5 = 0;
      if (local_81c < *(uint *)(lVar11 + 0x28)) {
        lVar5 = *(long *)(lVar11 + 0x30) + (ulong)local_81c * 0x48;
      }
      param_1[uVar10 * 4 + 0xe] = lVar5;
      return puVar6;
    }
    piVar1 = (int *)(puVar6 + 1);
    do {
      iVar4 = *piVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar6)(puVar6);
      return (undefined8 *)0x0;
    }
  }
  return (undefined8 *)0x0;
}

