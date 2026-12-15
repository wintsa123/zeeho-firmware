// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0032f3c0
// address: 0x32f3c0
// body: available
// range: 0x32f3c0-0x32f607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_0032f3c0(long param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            uint param_6,long param_7,int *param_8,undefined8 param_9,undefined4 param_10)

{
  undefined4 uVar1;
  bool bVar2;
  code *pcVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 local_518;
  undefined4 local_514;
  undefined4 local_510;
  undefined4 local_50c;
  int local_508;
  int local_504;
  undefined4 local_500;
  undefined4 local_4fc;
  undefined1 local_4f8;
  undefined1 local_4f7;
  undefined4 local_4f4;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined4 local_420;
  undefined1 auStack_318 [792];
  
  switch(param_3) {
  case 0:
    lVar5 = param_1 + 0x2c8;
    break;
  case 1:
  case 3:
    lVar5 = param_1 + 0x268;
    break;
  case 2:
    lVar5 = param_1 + (ulong)param_5 * 0x60 + 0xe8;
    break;
  default:
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0x32f40c);
    (*pcVar3)();
  }
  bVar2 = false;
  if (((*param_8 == 0) && (param_8[1] == 0)) && (param_8[2] == *(int *)(param_1 + 0xdc))) {
    bVar2 = *(uint *)(lVar5 + 0x50) == 1 && param_8[3] == *(int *)(param_1 + 0xe0);
  }
  local_510 = 0xffff;
  local_50c = 0xffff;
  local_508 = 0;
  local_430 = 0;
  local_4f4 = 0xfffffffe;
  local_42c = 0;
  local_428 = 0;
  local_424 = 0;
  local_420 = 0;
  local_504 = 0;
  local_518 = 0;
  local_514 = 0;
  local_500 = 0;
  local_4fc = 0;
  local_4f8 = 0;
  local_4f7 = 0;
  switch(param_3) {
  case 0:
    local_508 = 0xff0000;
    break;
  case 1:
    local_508 = 0x1000000;
    break;
  case 2:
    local_508 = 0xf << (ulong)((param_5 & 7) << 2);
    break;
  case 3:
    local_508 = 0x1ff0000;
  }
  if (!bVar2) {
    local_504 = local_508;
  }
  if (param_6 < *(uint *)(lVar5 + 0x50)) {
    lVar5 = *(long *)(lVar5 + 0x58) + (ulong)param_6 * 0x30;
    uVar1 = *(undefined4 *)(lVar5 + 0x28);
    *(undefined4 *)(lVar5 + 0x28) = param_4;
    FUN_003352e0(auStack_318,param_1 + 200,param_6);
    uVar4 = FUN_00325900(param_1,auStack_318,param_2,param_5,param_6,param_3,param_7,param_8,param_9
                         ,&local_518,param_10,4);
    *(undefined4 *)(lVar5 + 0x28) = uVar1;
    if ((((int)uVar4 == 0) && (uVar4 = FUN_0032ee20(param_1,&local_518), (int)uVar4 == 0)) &&
       (param_7 != 0)) {
      uVar4 = FUN_00324580(param_1,1,0,*param_2,param_7,0);
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

