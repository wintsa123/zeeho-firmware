// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00df8fb8
// address: 0xdf8fb8
// body: available
// range: 0xdf8fb8-0xdf9413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00df8fb8(long *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 *param_5,byte param_6,byte param_7,char param_8)

{
  char cVar1;
  long lVar2;
  long lVar3;
  void **local_c0;
  void **local_b8;
  long local_b0;
  long local_a8;
  void *local_98;
  void *local_90;
  long local_58;
  long local_50;
  undefined1 local_48;
  void *local_40;
  void *local_38;
  
  cVar1 = *(char *)(param_5 + 2);
  if ((byte)(cVar1 - 0x24U) < 0x12) {
    if (cVar1 == '3') {
      FUN_00df9414(&local_b0);
      FUN_00df9414(&local_58,param_2,param_3,param_4,param_5[-3],param_6,param_6 & param_7,param_8);
      lVar3 = *(long *)(param_2 + 0x30);
      lVar2 = lVar3;
      if (param_6 == 0) {
        if ((local_b0 != lVar3) && (local_58 != lVar3)) {
          lVar2 = FUN_00e08280(param_2);
          lVar3 = *(long *)(param_2 + 0x30);
        }
        if (local_a8 == lVar3) {
          local_a8 = local_50;
        }
        else if (local_50 != lVar3) {
          local_a8 = FUN_00e08280(param_2,local_a8);
        }
      }
      else {
        if (local_a8 != local_50) {
          local_a8 = lVar3;
        }
        if (local_b0 == local_58) {
          lVar2 = local_b0;
        }
      }
      if ((*(short *)(local_a8 + 0x18) == 0xb) && (*(short *)(lVar2 + 0x18) != 0xb)) {
        FUN_00e00d34(&local_c0,param_2,lVar2);
        local_a8 = FUN_00de9a6c(param_2,&local_c0);
        if ((0x40 < (uint)local_b8) && (local_c0 != (void **)0x0)) {
          operator_delete__(local_c0);
        }
      }
    }
    else {
      if (cVar1 != '4') goto LAB_00df9074;
      FUN_00df9414(&local_b0);
      FUN_00df9414(&local_58,param_2,param_3,param_4,param_5[-3],param_6,param_7 & (param_6 ^ 1),
                   param_8);
      lVar3 = *(long *)(param_2 + 0x30);
      lVar2 = lVar3;
      if (param_6 == 0) {
        if (local_a8 != local_50) {
          local_a8 = lVar3;
        }
        if (local_b0 == local_58) {
          lVar2 = local_b0;
        }
      }
      else {
        if ((local_b0 != lVar3) && (local_58 != lVar3)) {
          lVar2 = FUN_00e08280(param_2);
          lVar3 = *(long *)(param_2 + 0x30);
        }
        if (local_a8 == lVar3) {
          local_a8 = local_50;
        }
        else if (local_50 != lVar3) {
          local_a8 = FUN_00e08280(param_2,local_a8);
        }
      }
    }
    local_c0 = &local_98;
    local_b8 = &local_40;
    FUN_00de5f64(param_1,lVar2,local_a8,0,&local_c0,2);
    if (local_40 != local_38) {
      free(local_38);
    }
    local_38 = local_90;
    if (local_98 == local_90) {
      return param_1;
    }
LAB_00df9138:
    free(local_38);
    return param_1;
  }
  if (cVar1 == 'L') {
    FUN_00df8b5c(&local_58,param_2,param_4,param_5,param_6,param_7,0);
    if ((param_8 == '\0') || (*(short *)(local_58 + 0x18) != 0xb)) {
      *param_1 = local_58;
      param_1[1] = local_50;
      *(undefined1 *)(param_1 + 2) = local_48;
      FUN_00ffe140(param_1 + 3,param_1 + 7,4,&local_40);
    }
    else {
      FUN_00df8b5c(param_1,param_2,param_4,param_5,param_6,param_7,1);
    }
    if (local_40 == local_38) {
      return param_1;
    }
    goto LAB_00df9138;
  }
  if (cVar1 == '\r') {
    if (*(uint *)(param_5 + 4) < 0x41) {
      lVar2 = param_5[3];
    }
    else {
      lVar2 = *(long *)param_5[3];
    }
    if ((lVar2 == 0) == (bool)param_6) {
      lVar2 = *(long *)(param_2 + 0x30);
      *param_1 = lVar2;
      param_1[1] = lVar2;
      *(undefined1 *)(param_1 + 2) = 0;
      param_1[3] = (long)(param_1 + 7);
      param_1[4] = (long)(param_1 + 7);
      *(undefined4 *)(param_1 + 5) = 4;
      *(undefined4 *)((long)param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 6) = 0;
      return param_1;
    }
    lVar2 = FUN_00de9b74(param_2,*param_5);
    goto LAB_00df9088;
  }
LAB_00df9074:
  lVar2 = FUN_00df1370(param_2,param_4,param_5,param_6);
LAB_00df9088:
  *param_1 = lVar2;
  param_1[1] = lVar2;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = (long)(param_1 + 7);
  param_1[4] = (long)(param_1 + 7);
  *(undefined4 *)(param_1 + 5) = 4;
  *(undefined4 *)((long)param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  return param_1;
}

