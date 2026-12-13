// 功能：功能未能确认；检查条件 param_2 == 0x28。
// rea decompile_all
// name: FUN_00e0b954
// address: 0xe0b954
// body: available
// range: 0xe0b954-0xe0bdcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00e0b954(undefined8 param_1,int param_2,long param_3,long param_4,long param_5,long param_6
                 ,uint param_7)

{
  char cVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  uint local_3c;
  long local_38 [2];
  long local_28;
  undefined8 local_20;
  long *local_18;
  long *local_10;
  uint *local_8;
  
  if (DAT_013f5eb0 < param_7) {
    return '\0';
  }
  if (param_2 == 0x28) {
    local_28 = param_6;
    lVar12 = param_4;
    local_38[0] = param_5;
  }
  else {
    if (param_2 != 0x26) {
      return '\0';
    }
    local_28 = param_5;
    lVar12 = param_3;
    param_3 = param_4;
    local_38[0] = param_6;
  }
  if (*(short *)(lVar12 + 0x18) == 3) {
    lVar3 = *(long *)(lVar12 + 0x20);
  }
  else {
    lVar3 = lVar12;
  }
  if (*(short *)(local_28 + 0x18) == 3) {
    lVar7 = *(long *)(local_28 + 0x20);
  }
  else {
    lVar7 = local_28;
  }
  local_8 = &local_3c;
  local_18 = &local_28;
  local_10 = local_38;
  local_3c = param_7;
  local_20 = param_1;
  if (*(short *)(lVar3 + 0x18) == 4) {
    uVar8 = FUN_00de26a4(lVar3);
    lVar7 = FUN_00de34b0(param_1,uVar8);
    uVar8 = FUN_00de26a4(param_3);
    lVar13 = FUN_00de34b0(param_1,uVar8);
    if (lVar7 != lVar13) {
      return '\0';
    }
    if ((*(ushort *)(lVar3 + 0x1c) >> 2 & 1) == 0) {
      return '\0';
    }
    uVar9 = **(undefined8 **)(lVar3 + 0x20);
    uVar10 = (*(undefined8 **)(lVar3 + 0x20))[1];
    uVar8 = FUN_00de26a4(param_3);
    uVar8 = FUN_00de9ca8(param_1,uVar8,1);
    uVar8 = FUN_00df742c(param_1,uVar8,0);
    cVar1 = FUN_00e0bdcc(&local_20,uVar9,uVar8);
    if ((cVar1 != '\0') && (cVar1 = FUN_00e0bdcc(&local_20,uVar10,param_3), cVar1 != '\0')) {
      return cVar1;
    }
    cVar1 = FUN_00e07760(local_20,0x26,uVar10,uVar8);
    if (((cVar1 != '\0') ||
        (cVar1 = FUN_00e0b954(local_20,0x26,uVar10,uVar8,*local_18,*local_10,*local_8 + 1),
        cVar1 != '\0')) &&
       ((cVar1 = FUN_00e07760(local_20,0x26,uVar9,param_3), cVar1 != '\0' ||
        (cVar1 = FUN_00e0b954(local_20,0x26,uVar9,param_3,*local_18,*local_10,*local_8 + 1),
        cVar1 != '\0')))) {
      return '\x01';
    }
  }
  else if ((*(short *)(lVar3 + 0x18) == 10) && (lVar3 != 0x20)) {
    lVar3 = *(long *)(lVar3 + -8);
    if (*(char *)(lVar3 + 0x10) == '+') {
      lVar13 = *(long *)(lVar3 + -0x30);
      if (lVar13 == 0) goto LAB_00e0ba24;
      lVar3 = *(long *)(lVar3 + -0x18);
    }
    else {
      if ((*(char *)(lVar3 + 0x10) != '\x05') || (*(short *)(lVar3 + 0x12) != 0x13))
      goto LAB_00e0ba24;
      plVar4 = (long *)(lVar3 + ((ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff) * -0x18);
      lVar13 = *plVar4;
      if (lVar13 == 0) goto LAB_00e0ba24;
      lVar3 = plVar4[3];
    }
    if (lVar3 != 0) {
      if (*(char *)(lVar3 + 0x10) == '\r') {
        lVar3 = FUN_00dff7c8(param_1);
        lVar13 = FUN_00dec8d4(param_1,lVar13);
        if (lVar13 != 0) {
          lVar5 = FUN_00de26a4();
          lVar6 = FUN_00de26a4(lVar7);
          if (((lVar5 == lVar6) && (cVar1 = FUN_00de0358(lVar13,lVar7), cVar1 != '\0')) &&
             (cVar1 = FUN_00e07034(param_1,lVar3), cVar1 != '\0')) {
            lVar13 = **(long **)(lVar3 + 0x20);
            lVar7 = FUN_00de26a4(local_38[0]);
            if ((*(char *)(lVar13 + 8) == '\x0f') == (*(char *)(lVar7 + 8) == '\x0f')) {
              uVar8 = FUN_00de352c(param_1,lVar13,lVar7);
              uVar9 = FUN_00dfb010(param_1,lVar3,uVar8);
              uVar10 = FUN_00dfb010(param_1,local_38[0],uVar8);
              uVar11 = FUN_00de9ca8(param_1,uVar8,2);
              uVar11 = FUN_00e0711c(param_1,uVar9,uVar11);
              cVar2 = FUN_00e014c8(param_1,param_3);
              if ((cVar2 != '\0') && (cVar2 = FUN_00e0bdcc(&local_20,uVar10,uVar11), cVar2 != '\0'))
              {
                return cVar1;
              }
              uVar8 = FUN_00de9ca8(param_1,uVar8,1);
              uVar8 = FUN_00df742c(param_1,uVar8,0);
              uVar8 = FUN_00e0711c(param_1,uVar8,uVar9);
              cVar2 = FUN_00e0145c(param_1,param_3);
              if ((cVar2 != '\0') && (cVar2 = FUN_00e0bdcc(&local_20,uVar10,uVar8), cVar2 != '\0'))
              {
                return cVar1;
              }
              goto LAB_00e0ba24;
            }
          }
        }
      }
      return '\0';
    }
  }
LAB_00e0ba24:
  cVar1 = FUN_00e0b230(param_1,0x26,lVar12,param_3,local_28,local_38[0],local_3c + 1);
  return cVar1;
}

