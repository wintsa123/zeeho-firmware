// 功能：功能未能确认；根据 param_7 & 0xffffffff 分派处理分支。
// rea decompile_all
// name: FUN_007e1d48
// address: 0x7e1d48
// body: available
// range: 0x7e1d48-0x7e204b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_007e1d48(long param_1,int param_2,long param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 *param_6,ulong param_7,undefined4 param_8)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  int local_b4 [2];
  undefined4 local_ac;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  local_b4[0] = param_2;
  switch(param_7 & 0xffffffff) {
  case 0:
    lVar2 = FUN_007d7788(param_1,param_2,param_3);
    return lVar2;
  case 1:
    lVar2 = FUN_007df47c(param_1,param_2,param_3,param_4,param_5,*param_6,param_6[1]);
    return lVar2;
  case 2:
    lVar2 = FUN_007e3d8c(param_1,param_2,param_3,param_4,param_5,*param_6,param_6[1],param_8,
                         param_6[2],param_6[3],(short)param_8);
    return lVar2;
  case 3:
    lVar2 = FUN_007e15d4(param_1,param_2,param_3,param_4,param_5,*param_6,param_6[1],param_8,
                         param_6[2],param_6[3],param_6[4],param_6[5],(short)param_8);
    return lVar2;
  }
  if (param_2 == 0x74) {
    lVar2 = FUN_007d7984(param_4,param_5,param_6,param_7,param_1);
  }
  else {
    if (param_2 != 0x77) goto LAB_007e1ef4;
    lVar2 = FUN_007e207c(param_3,param_4,param_5,param_6,param_7,param_1);
  }
  if (lVar2 != 0) {
    return lVar2;
  }
LAB_007e1ef4:
  local_a0 = FUN_007d7150(param_4,param_5);
  local_98 = 1;
  if ((char)param_4 == 'x') {
    local_90 = (undefined1 *)CONCAT44(local_90._4_4_,*(undefined4 *)(param_3 + 8));
    lVar2 = FUN_007d570c(param_1,local_b4,&local_90,param_3,&local_a0);
    FUN_007d2b1c(param_1,lVar2,param_6,param_7);
  }
  else {
    local_88 = 0;
    local_84 = 0x20;
    local_90 = auStack_80;
    FUN_007c2cd4(&local_90,(undefined2)local_b4[0],local_a0,param_6,param_7);
    local_a8 = 0;
    lVar2 = FUN_007c7420(param_1,&local_90,param_3);
    if (lVar2 != 0) {
      if (local_90 == auStack_80) {
        return lVar2;
      }
      free(local_90);
      return lVar2;
    }
    local_ac = *(undefined4 *)(param_3 + 8);
    lVar2 = FUN_007d570c(param_1,local_b4,&local_ac,param_3,&local_a0);
    FUN_007d2b1c(param_1,lVar2,param_6,param_7);
    FUN_00fecf2c(param_1 + 0x138,lVar2,local_a8);
    FUN_007d28d8(&local_90);
  }
  if (lVar2 == 0) {
    _DAT_00000008 = param_1 + 0xb8;
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x7e1ff8);
    (*pcVar1)();
  }
  lVar3 = *(long *)(param_1 + 0xb8);
  *(long **)(lVar2 + 0x10) = (long *)(param_1 + 0xb8);
  *(long *)(lVar2 + 8) = lVar3;
  *(long *)(lVar3 + 8) = lVar2 + 8;
  *(long *)(param_1 + 0xb8) = lVar2 + 8;
  return lVar2;
}

