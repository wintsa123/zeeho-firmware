// 功能：功能未能确认；可见调用方 glDispatchCompute。
// rea decompile_all
// name: FUN_002e7b40
// address: 0x2e7b40
// body: available
// range: 0x2e7b40-0x2e7eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e7b40(long param_1,uint param_2,uint param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_2e448 [48];
  long lStack_2e418;
  long lStack_2e3d0;
  undefined8 uStack_2e3c8;
  undefined8 uStack_2e3c0;
  undefined8 uStack_2e3b8;
  undefined8 uStack_2e3b0;
  undefined8 uStack_2e3a8;
  undefined8 uStack_2e3a0;
  uint uStack_2e398;
  uint uStack_2e394;
  ulong uStack_2e390;
  undefined8 uStack_2e388;
  undefined8 uStack_2e380;
  undefined8 uStack_2e378;
  undefined8 uStack_2e370;
  undefined8 uStack_2e368;
  undefined8 uStack_2e360;
  undefined8 uStack_2e358;
  undefined8 uStack_2e350;
  undefined8 uStack_2e348;
  undefined8 uStack_2e340;
  undefined8 uStack_2e338;
  undefined4 uStack_2e330;
  undefined4 uStack_2e32c;
  undefined4 uStack_2e328;
  undefined4 uStack_2e324;
  undefined4 local_4118;
  undefined4 local_4114;
  undefined4 local_4110;
  undefined4 local_410c;
  undefined4 local_4108;
  undefined4 local_4104;
  undefined4 local_4100;
  undefined4 local_40fc;
  undefined1 local_40f8;
  undefined1 local_40f7;
  undefined4 local_40f4;
  undefined4 local_4030;
  undefined4 local_402c;
  undefined4 local_4028;
  undefined4 local_4024;
  undefined4 local_4020;
  undefined4 *local_10;
  
  if (0xffff < param_2) {
    FUN_002b8d80(param_1,2,0x106);
    return;
  }
  if (0xffff < param_3) {
    FUN_002b8d80(param_1,2,0x107);
    return;
  }
  if (0xffff < param_4) {
    FUN_002b8d80(param_1,2,0x108);
    return;
  }
  if ((param_3 != 0 && param_4 != 0) && (param_2 != 0)) {
    uStack_2e330 = 0;
    local_10 = &local_4118;
    uStack_2e32c = 0;
    uStack_2e328 = 0;
    uStack_2e324 = 0;
    local_40f4 = 0xfffffffe;
    local_4030 = 0;
    local_402c = 0;
    local_4028 = 0;
    local_4024 = 0;
    local_4020 = 0;
    local_4108 = 0;
    local_4104 = 0;
    local_4118 = 0;
    local_4114 = 0;
    local_4110 = 0xffff;
    local_410c = 0xffff;
    local_4100 = 0;
    local_40fc = 0;
    local_40f8 = 0;
    local_40f7 = 0;
    FUN_0028f8a0(param_1,auStack_2e448);
    if (lStack_2e418 == 0) {
      FUN_002b8d80(param_1,3,0x109);
    }
    else {
      cVar1 = FUN_002f0c60(param_1,&uStack_2e330);
      if (cVar1 != '\0') {
        cVar1 = FUN_002cf7c0(param_1,&uStack_2e330,1);
        if (cVar1 != '\0') {
          cVar1 = FUN_0028ed00(param_1,&uStack_2e330);
          if (cVar1 != '\0') {
            if (lStack_2e3d0 != 0) {
              *(uint *)(lStack_2e3d0 + 0x20) = param_2;
              *(uint *)(lStack_2e3d0 + 0x24) = param_3;
              *(uint *)(lStack_2e3d0 + 0x28) = param_4;
            }
            uStack_2e3c0 = 0;
            uStack_2e3b8 = 0;
            uStack_2e3b0 = 0;
            uStack_2e3a8 = 0;
            uStack_2e3a0 = 0;
            uStack_2e388 = 0;
            uStack_2e380 = 0;
            uStack_2e340 = 0;
            uStack_2e378 = 0;
            uStack_2e370 = 0;
            uStack_2e368 = 0;
            uStack_2e360 = 0;
            uStack_2e358 = 0;
            uStack_2e350 = 0;
            uStack_2e338 = 0;
            uStack_2e3c8 = 1;
            uStack_2e348 = 0x100000000;
            _uStack_2e398 = CONCAT44(param_3,param_2);
            uStack_2e390 = (ulong)param_4;
            iVar2 = FUN_0035cee0(param_1 + 0x667d0,&uStack_2e3c8,local_10);
            if (iVar2 == 0) {
              local_10[4] = 0x8000000;
              FUN_002f03e0(param_1,&uStack_2e330);
            }
            else {
              FUN_002b8dc0(param_1,iVar2);
            }
          }
        }
      }
    }
  }
  return;
}

