// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00ff869c
// address: 0xff869c
// body: available
// range: 0xff869c-0xff8883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00ff869c(long ***param_1,long **param_2,long param_3,undefined8 param_4,undefined8 param_5,
            undefined4 param_6)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  char cVar4;
  undefined1 auVar5 [16];
  long **local_100;
  long local_f8;
  long ***local_f0;
  long ***ppplStack_e8;
  undefined1 local_e0;
  undefined1 uStack_df;
  undefined6 uStack_de;
  long ***local_d8;
  long ***local_d0;
  undefined8 local_c8;
  long ***local_c0;
  long **local_b8;
  undefined1 local_b0;
  undefined1 local_af;
  char *local_a8 [2];
  undefined1 local_98;
  undefined1 local_97;
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  if (param_3 == 0) {
    pcVar3 = "-%%%%%%";
  }
  else {
    pcVar3 = "-%%%%%%.";
  }
  local_e0 = 1;
  uStack_df = 1;
  cVar4 = '\x01';
  if (*pcVar3 != '\0') {
    local_e0 = 3;
    cVar4 = '\x03';
    local_f0 = (long ***)pcVar3;
  }
  bVar1 = *(byte *)(param_1 + 2);
  uVar2 = (uint)bVar1;
  if (bVar1 == 0) {
    local_c8 = (long **)CONCAT62(local_c8._2_6_,0x100);
LAB_00ff8770:
    local_b0 = 0;
    local_af = 1;
  }
  else {
    if (bVar1 == 1) {
      local_c8 = (long **)CONCAT62(uStack_de,CONCAT11(1,local_e0));
      local_d8 = local_f0;
      local_d0 = ppplStack_e8;
      uVar2 = (uint)local_c8;
LAB_00ff8838:
      uVar2 = uVar2 & 0xff;
      if (uVar2 == 0) goto LAB_00ff8770;
    }
    else {
      if (cVar4 == '\x01') {
        local_c8 = param_1[2];
        local_d8 = (long ***)*param_1;
        local_d0 = (long ***)param_1[1];
        uVar2 = (uint)local_c8;
        goto LAB_00ff8838;
      }
      if (*(char *)((long)param_1 + 0x11) == '\x01') {
        param_1 = (long ***)*param_1;
      }
      else {
        uVar2 = 2;
      }
      local_d0 = local_f0;
      local_c8._0_2_ = CONCAT11(cVar4,(char)uVar2);
      local_d8 = param_1;
    }
    local_b0 = (undefined1)uVar2;
    if (uVar2 == 1) {
      local_c0 = &local_100;
      local_b0 = 5;
      local_af = 1;
    }
    else {
      if (local_c8._1_1_ == '\x01') {
        local_c0 = local_d8;
      }
      else {
        local_b0 = 2;
        local_c0 = (long ***)&local_d8;
      }
      local_b8 = (long **)&local_100;
      local_af = 5;
    }
  }
  local_90 = auStack_80;
  local_88 = 0;
  local_84 = 0x80;
  local_100 = param_2;
  local_f8 = param_3;
  pcVar3 = (char *)FUN_0101160c(&local_c0,&local_90);
  local_98 = 1;
  local_97 = 1;
  if (*pcVar3 != '\0') {
    local_98 = 3;
    local_a8[0] = pcVar3;
  }
  auVar5 = FUN_00ff8274(local_a8,param_4,param_5,1,0x180,param_6,0);
  if (local_90 != auStack_80) {
    free(local_90);
  }
  return auVar5;
}

