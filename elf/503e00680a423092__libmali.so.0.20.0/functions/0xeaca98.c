// 功能：功能未能确认；可见将 0 写入 lVar9 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00eaca98
// address: 0xeaca98
// body: available
// range: 0xeaca98-0xeacf17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00eaca98(long *param_1,long param_2,long param_3,undefined8 *param_4,long *param_5,
                 int param_6,char param_7)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  long unaff_x22;
  long lVar10;
  long local_60;
  long *local_58;
  undefined8 local_50;
  long lStack_48;
  long local_38;
  long local_30;
  undefined8 local_28;
  long local_20;
  char local_18;
  long local_10;
  char local_8;
  
  if (param_6 == 0) {
    lVar9 = *param_1;
    if (*(char *)(param_4 + 2) == '\0') {
      if ((char)param_5[1] == '\0') {
        local_18 = '\0';
        goto LAB_00eacb98;
      }
      local_10 = *param_5;
      local_18 = '\0';
LAB_00eacaf8:
      local_8 = '\x01';
      iVar6 = *(int *)(lVar9 + 0x3e0);
      lVar10 = *(long *)(lVar9 + 0x3d0);
    }
    else {
      local_50 = *param_4;
      lStack_48 = param_4[1];
      local_28 = local_50;
      local_20 = lStack_48;
      if ((char)param_5[1] != '\0') {
        local_18 = '\x01';
        local_10 = *param_5;
        goto LAB_00eacaf8;
      }
      local_18 = '\x01';
LAB_00eacb98:
      local_8 = '\0';
      iVar6 = *(int *)(lVar9 + 0x3e0);
      lVar10 = *(long *)(lVar9 + 0x3d0);
    }
    if (iVar6 != 0) {
      local_38 = param_2;
      local_30 = param_3;
      uVar5 = FUN_00ea7acc(&local_38);
      iVar8 = 1;
      while( true ) {
        uVar5 = uVar5 & iVar6 - 1U;
        lVar7 = *(long *)(lVar10 + (ulong)uVar5 * 8);
        plVar1 = (long *)(lVar10 + (ulong)uVar5 * 8);
        if (lVar7 == -8) break;
        if (((lVar7 != -0x10) && (local_38 == *(long *)(lVar7 + (ulong)*(uint *)(lVar7 + 8) * -8)))
           && (local_30 == *(long *)(lVar7 + (ulong)*(uint *)(lVar7 + 8) * -8 + 8))) {
          if (*(char *)(lVar7 + 0x28) == '\0') {
            if (local_18 == '\0') goto LAB_00eaceac;
          }
          else if (((local_18 != '\0') && (*(int *)(lVar7 + 0x18) == (int)local_28)) &&
                  (local_20 == *(long *)(lVar7 + 0x20))) {
LAB_00eaceac:
            if ((*(char *)(lVar7 + 0x38) == '\0') || (local_8 == '\0')) {
              bVar3 = *(char *)(lVar7 + 0x38) == local_8;
            }
            else {
              bVar3 = *(long *)(lVar7 + 0x30) == local_10;
            }
            if (bVar3) {
              if ((plVar1 != (long *)(*(long *)(lVar9 + 0x3d0) + (ulong)*(uint *)(lVar9 + 0x3e0) * 8
                                     )) && (lVar9 = *plVar1, lVar9 != 0)) {
                return lVar9;
              }
              break;
            }
          }
        }
        uVar5 = iVar8 + uVar5;
        iVar8 = iVar8 + 1;
      }
    }
    if (param_7 == '\0') {
      return 0;
    }
  }
  cVar4 = *(char *)(param_4 + 2);
  if (cVar4 == '\0') {
    local_28 = 0;
    if ((char)param_5[1] != '\0') {
      unaff_x22 = *param_5;
      local_38 = param_2;
      local_30 = param_3;
      local_20 = unaff_x22;
      lVar9 = FUN_00ef0c78(0x40,4);
      FUN_00ef46c4(lVar9,param_1,0xf,param_6,&local_38,4,0,0);
      *(undefined1 *)(lVar9 + 0x28) = 0;
      *(undefined2 *)(lVar9 + 2) = 0x29;
      *(undefined1 *)(lVar9 + 0x38) = 1;
      goto LAB_00eacd00;
    }
    local_20 = 0;
    local_38 = param_2;
    local_30 = param_3;
    lVar9 = FUN_00ef0c78(0x40,4);
    FUN_00ef46c4(lVar9,param_1,0xf,param_6,&local_38,4,0,0);
    *(undefined1 *)(lVar9 + 0x28) = 0;
    *(undefined1 *)(lVar9 + 0x38) = 0;
    *(undefined2 *)(lVar9 + 2) = 0x29;
  }
  else {
    local_28 = param_4[1];
    cVar2 = (char)param_5[1];
    if (cVar2 == '\0') {
      local_50 = *param_4;
      lStack_48 = param_4[1];
      local_20 = 0;
      local_38 = param_2;
      local_30 = param_3;
      lVar9 = FUN_00ef0c78(0x40,4);
      FUN_00ef46c4(lVar9,param_1,0xf,param_6,&local_38,4,0,0);
      *(undefined2 *)(lVar9 + 2) = 0x29;
      *(undefined1 *)(lVar9 + 0x28) = 1;
    }
    else {
      local_50 = *param_4;
      lStack_48 = param_4[1];
      unaff_x22 = *param_5;
      local_38 = param_2;
      local_30 = param_3;
      local_20 = unaff_x22;
      lVar9 = FUN_00ef0c78(0x40,4);
      FUN_00ef46c4(lVar9,param_1,0xf,param_6,&local_38,4,0,0);
      *(undefined2 *)(lVar9 + 2) = 0x29;
      *(char *)(lVar9 + 0x28) = cVar4;
    }
    *(undefined8 *)(lVar9 + 0x18) = local_50;
    *(long *)(lVar9 + 0x20) = lStack_48;
    *(char *)(lVar9 + 0x38) = cVar2;
    if (cVar2 != '\0') {
LAB_00eacd00:
      *(long *)(lVar9 + 0x30) = unaff_x22;
    }
  }
  lVar10 = *param_1;
  local_60 = lVar9;
  if (param_6 != 0) {
    if (param_6 == 1) {
      FUN_00ef2544(lVar9);
      return local_60;
    }
    return lVar9;
  }
  lVar9 = lVar10 + 0x3d0;
  cVar4 = FUN_00ea8b48(lVar9,&local_60,&local_58);
  if (cVar4 != '\0') {
    return local_60;
  }
  uVar5 = *(uint *)(lVar10 + 0x3e0);
  iVar6 = *(int *)(lVar10 + 0x3d8) + 1;
  if ((uint)(iVar6 * 4) < uVar5 * 3) {
    if (uVar5 >> 3 < (uVar5 - *(int *)(lVar10 + 0x3dc)) - iVar6) goto LAB_00eacd9c;
  }
  else {
    uVar5 = uVar5 * 2;
  }
  FUN_00eac96c(lVar9,uVar5);
  FUN_00ea8b48(lVar9,&local_60,&local_58);
  iVar6 = *(int *)(lVar10 + 0x3d8) + 1;
LAB_00eacd9c:
  *(int *)(lVar10 + 0x3d8) = iVar6;
  if (*local_58 != -8) {
    *(int *)(lVar10 + 0x3dc) = *(int *)(lVar10 + 0x3dc) + -1;
  }
  *local_58 = local_60;
  return local_60;
}

