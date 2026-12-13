// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_003387c0
// address: 0x3387c0
// body: available
// range: 0x3387c0-0x338dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_003387c0(long *param_1,uint param_2,char *param_3,uint param_4,char param_5)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  code *pcVar14;
  byte bVar15;
  long lVar16;
  long lVar17;
  uint local_81c;
  undefined8 *local_818;
  ulong local_810;
  undefined1 local_808 [2048];
  byte local_8;
  
  if (param_5 == '\0') {
    bVar15 = *(byte *)(*param_1 + 0x87828);
    uVar9 = (uint)(bVar15 != 0) | (param_4 | param_2 << 3) * 2;
    if (param_3 == (char *)0x0) goto LAB_00338920;
LAB_00338814:
    uVar5 = 0x3f;
    if (param_2 == 0x10) {
      if (*param_3 != '\0') {
        uVar5 = *(uint *)(param_3 + 8) |
                (*(uint *)(param_3 + 0xc) | ((byte)param_3[0x10] | 2) << 2) << 2;
      }
      uVar12 = 0x3f;
      if (param_3[0x14] != '\0') {
        uVar12 = *(uint *)(param_3 + 0x1c) |
                 (*(uint *)(param_3 + 0x20) | ((byte)param_3[0x24] | 2) << 2) << 2;
      }
      uVar13 = 0x3f;
      if (param_3[0x28] != '\0') {
        uVar13 = (ulong)(*(uint *)(param_3 + 0x30) |
                        (*(uint *)(param_3 + 0x34) | ((byte)param_3[0x38] | 2) << 2) << 2);
      }
      uVar11 = 0x3f;
      if (param_3[0x3c] != '\0') {
        uVar11 = (ulong)(*(uint *)(param_3 + 0x44) |
                        (*(uint *)(param_3 + 0x48) | ((byte)param_3[0x4c] | 2) << 2) << 2);
      }
      uVar9 = *(uint *)(&DAT_01147ac0 + uVar11 * 4) |
              (*(uint *)(&DAT_01147ac0 + uVar13 * 4) |
              (*(uint *)(&DAT_01147ac0 + (ulong)uVar12 * 4) |
              (*(uint *)(&DAT_01147ac0 + (ulong)uVar5 * 4) | uVar9 << 5) << 5) << 5) << 5;
    }
    else {
      if (*param_3 != '\0') {
        uVar5 = *(uint *)(param_3 + 4) |
                (*(uint *)(param_3 + 0xc) | ((byte)param_3[0x10] | 2) << 2) << 2;
      }
      uVar12 = 0x3f;
      if (param_3[0x14] != '\0') {
        uVar12 = *(uint *)(param_3 + 0x18) |
                 (*(uint *)(param_3 + 0x20) | ((byte)param_3[0x24] | 2) << 2) << 2;
      }
      uVar10 = 0x3f;
      if (param_3[0x28] != '\0') {
        uVar10 = *(uint *)(param_3 + 0x2c) |
                 (*(uint *)(param_3 + 0x34) | ((byte)param_3[0x38] | 2) << 2) << 2;
      }
      uVar13 = 0x3f;
      if (param_3[0x3c] != '\0') {
        uVar13 = (ulong)(*(uint *)(param_3 + 0x40) |
                        (*(uint *)(param_3 + 0x48) | ((byte)param_3[0x4c] | 2) << 2) << 2);
      }
      uVar9 = *(uint *)(&DAT_01147ac0 + uVar13 * 4) |
              (*(uint *)(&DAT_01147ac0 + (ulong)uVar10 * 4) |
              (*(uint *)(&DAT_01147ac0 + (ulong)uVar12 * 4) |
              (*(uint *)(&DAT_01147ac0 + (ulong)uVar5 * 4) | uVar9 << 5) << 5) << 5) << 5;
    }
    iVar6 = FUN_0053bac0(param_1 + 3,uVar9,&local_818);
    puVar8 = local_818;
    bVar4 = local_8;
    local_8 = bVar15;
  }
  else {
    uVar9 = (param_4 | param_2 << 3) * 2;
    bVar15 = 0;
    if (param_3 != (char *)0x0) goto LAB_00338814;
LAB_00338920:
    uVar9 = (((uVar9 << 5 | 0x1b) << 5 | 0x1b) << 5 | 0x1b) << 5 | 0x1b;
    iVar6 = FUN_0053bac0(param_1 + 3,uVar9,&local_818);
    puVar8 = local_818;
    bVar4 = local_8;
    local_8 = bVar15;
  }
  if (iVar6 == 0) {
    return puVar8;
  }
  local_810 = 0;
  local_808[0] = 0;
  if (((int)param_1[1] == 0) || ((param_4 == 0) <= local_8)) {
LAB_00338964:
    pcVar14 = (code *)0x0;
    switch(param_2) {
    case 0:
      pcVar14 = FUN_00339580;
      break;
    case 1:
      pcVar14 = FUN_00339520;
      break;
    case 2:
    case 3:
      goto switchD_00338b8c_caseD_2;
    case 4:
      pcVar14 = FUN_00339ee0;
      break;
    case 5:
      pcVar14 = FUN_003394e0;
      break;
    case 6:
      pcVar14 = FUN_00339ca0;
      break;
    case 7:
      pcVar14 = FUN_003394a0;
      break;
    case 8:
      pcVar14 = FUN_0033a0c0;
      break;
    case 9:
      pcVar14 = FUN_00339dc0;
      break;
    case 10:
    case 0xb:
      pcVar14 = FUN_0033a5c0;
      break;
    case 0xc:
    case 0xd:
      pcVar14 = FUN_0033a2a0;
      break;
    case 0xe:
      pcVar14 = FUN_00339440;
      break;
    case 0xf:
      pcVar14 = FUN_00339180;
      break;
    case 0x10:
      pcVar14 = FUN_00338f80;
      break;
    case 0x11:
      pcVar14 = FUN_00338f00;
      break;
    case 0x12:
      pcVar14 = FUN_00338ee0;
    }
  }
  else {
    if (param_2 != 2) {
      if (param_2 == 4) {
        iVar6 = 3;
        local_8 = bVar4;
        goto LAB_00338aac;
      }
      if (param_2 == 8) {
        iVar6 = 4;
        local_8 = bVar4;
        goto LAB_00338aac;
      }
      goto LAB_00338964;
    }
    if (((((*param_3 != '\0') && (param_3[0x10] == '\0')) && (param_3[0x14] == '\0')) &&
        ((param_3[0x28] == '\0' && (param_3[0x3c] == '\0')))) &&
       (iVar6 = *(int *)(param_3 + 0xc), local_8 = bVar4, iVar6 != -1)) goto LAB_00338aac;
    local_8 = 0;
switchD_00338b8c_caseD_2:
    pcVar14 = FUN_00339600;
  }
  (*pcVar14)(param_2,param_3,param_4,&local_810);
  if (0x7ff < local_810) {
    return puVar8;
  }
  iVar6 = -1;
LAB_00338aac:
  lVar7 = FUN_00337e80(param_1,uVar9,local_808,iVar6);
  if (lVar7 == 0) {
    return puVar8;
  }
  puVar8 = (undefined8 *)FUN_0037afc0(*param_1,lVar7);
  if (puVar8 != (undefined8 *)0x0) {
    iVar6 = FUN_0053bd20(param_1 + 3,uVar9,puVar8);
    if (iVar6 == 0) {
      if (1 < param_2) {
        return puVar8;
      }
      if (*param_3 != '\0') {
        lVar17 = *(long *)(lVar7 + 1000);
        uVar9 = *(uint *)(param_3 + 0xc);
        local_81c = 0;
        lVar16 = FUN_0037c160(lVar17,"color",&local_81c);
        if ((lVar16 != 0) && (local_81c != 0xffffffff)) {
          if (local_81c < *(uint *)(lVar17 + 0x28)) {
            lVar16 = *(long *)(lVar17 + 0x30) + (ulong)local_81c * 0x48;
          }
          else {
            lVar16 = 0;
          }
          param_1[(ulong)uVar9 * 4 + 0xb] = lVar16;
        }
      }
      if (param_3[0x14] != '\0') {
        lVar17 = *(long *)(lVar7 + 1000);
        uVar9 = *(uint *)(param_3 + 0x20);
        local_81c = 0;
        lVar16 = FUN_0037c160(lVar17,"color",&local_81c);
        if ((lVar16 != 0) && (local_81c != 0xffffffff)) {
          if (local_81c < *(uint *)(lVar17 + 0x28)) {
            lVar16 = *(long *)(lVar17 + 0x30) + (ulong)local_81c * 0x48;
          }
          else {
            lVar16 = 0;
          }
          param_1[(ulong)uVar9 * 4 + 0xc] = lVar16;
        }
      }
      if (param_3[0x28] != '\0') {
        lVar17 = *(long *)(lVar7 + 1000);
        uVar9 = *(uint *)(param_3 + 0x34);
        local_81c = 0;
        lVar16 = FUN_0037c160(lVar17,"color",&local_81c);
        if ((lVar16 != 0) && (local_81c != 0xffffffff)) {
          if (local_81c < *(uint *)(lVar17 + 0x28)) {
            lVar16 = *(long *)(lVar17 + 0x30) + (ulong)local_81c * 0x48;
          }
          else {
            lVar16 = 0;
          }
          param_1[(ulong)uVar9 * 4 + 0xd] = lVar16;
        }
      }
      if (param_3[0x3c] == '\0') {
        return puVar8;
      }
      lVar16 = *(long *)(lVar7 + 1000);
      uVar9 = *(uint *)(param_3 + 0x48);
      local_81c = 0;
      lVar7 = FUN_0037c160(lVar16,"color",&local_81c);
      if (lVar7 == 0) {
        return puVar8;
      }
      if (local_81c == 0xffffffff) {
        return puVar8;
      }
      lVar7 = 0;
      if (local_81c < *(uint *)(lVar16 + 0x28)) {
        lVar7 = *(long *)(lVar16 + 0x30) + (ulong)local_81c * 0x48;
      }
      param_1[(ulong)uVar9 * 4 + 0xe] = lVar7;
      return puVar8;
    }
    piVar1 = (int *)(puVar8 + 1);
    do {
      iVar6 = *piVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar6 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar6 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar8)(puVar8);
      return (undefined8 *)0x0;
    }
  }
  return (undefined8 *)0x0;
}

