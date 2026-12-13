// 功能：功能未能确认；可见将 0 写入 plVar3 偏移 0x33 处的操作。
// rea decompile_all
// name: FUN_00d6a29c
// address: 0xd6a29c
// body: available
// range: 0xd6a29c-0xd6a5b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d6a29c(long param_1,long param_2)

{
  long lVar1;
  char cVar2;
  long *plVar3;
  undefined8 *puVar4;
  long *plVar5;
  long local_340;
  long *local_338 [50];
  char local_1a8;
  long local_1a0;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  long local_188;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined1 auStack_170 [8];
  int local_168;
  undefined1 auStack_a0 [8];
  int local_98;
  char local_8;
  
  lVar1 = param_1 + 0x10;
  local_1a8 = '\0';
  local_8 = '\0';
  local_1a0 = param_2;
  cVar2 = FUN_00d6452c(lVar1,&local_1a0,&local_340);
  if (cVar2 == '\0') {
    plVar3 = (long *)FUN_00d66620(lVar1,&local_1a0,&local_1a0,local_340);
    *plVar3 = local_1a0;
    FUN_00d64094(plVar3 + 1,&local_198);
  }
  if (local_8 != '\0') {
    FUN_00d62f3c(&local_198);
  }
  if (local_1a8 != '\0') {
    FUN_00d62f3c(local_338);
  }
  FUN_00d681e4(&local_1a0,param_1,param_2);
  local_340 = param_2;
  cVar2 = FUN_00d6452c(lVar1,&local_340,local_338);
  if (cVar2 == '\0') {
    plVar3 = (long *)FUN_00d66620(lVar1,&local_340,&local_340,local_338[0]);
    *plVar3 = local_340;
    *(undefined1 *)(plVar3 + 0x33) = 0;
  }
  else {
    plVar3 = local_338[0];
    if ((char)local_338[0][0x33] != '\0') {
      if (*(uint *)(local_338[0] + 3) == 0) {
LAB_00d6a3ac:
        plVar5 = (long *)local_338[0][1];
      }
      else {
        plVar3 = (long *)local_338[0][1];
        plVar5 = plVar3 + (ulong)*(uint *)(local_338[0] + 3) * 4;
        if (plVar3 != plVar5) {
          do {
            if (((*plVar3 != -8) && (*plVar3 != -0x10)) && ((void *)plVar3[1] != (void *)0x0)) {
              operator_delete((void *)plVar3[1]);
            }
            plVar3 = plVar3 + 4;
          } while (plVar5 != plVar3);
          goto LAB_00d6a3ac;
        }
      }
      operator_delete(plVar5);
      local_338[0][1] = local_1a0;
      local_1a0 = 0;
      *(undefined4 *)(local_338[0] + 2) = local_198;
      local_198 = 0;
      *(undefined4 *)((long)local_338[0] + 0x14) = local_194;
      local_194 = 0;
      *(undefined4 *)(local_338[0] + 3) = local_190;
      local_190 = 0;
      operator_delete((void *)local_338[0][4]);
      local_338[0][4] = local_188;
      local_188 = 0;
      *(undefined4 *)(local_338[0] + 5) = local_180;
      local_180 = 0;
      *(undefined4 *)((long)local_338[0] + 0x2c) = local_17c;
      local_17c = 0;
      *(undefined4 *)(local_338[0] + 6) = local_178;
      local_178 = 0;
      FUN_00d63e10(local_338[0] + 7,auStack_170);
      FUN_00d63f54(local_338[0] + 0x21,auStack_a0);
      goto LAB_00d6a510;
    }
  }
  plVar3[1] = local_1a0;
  local_1a0 = 0;
  *(undefined4 *)(plVar3 + 2) = local_198;
  local_198 = 0;
  *(undefined4 *)((long)plVar3 + 0x14) = local_194;
  local_194 = 0;
  *(undefined4 *)(plVar3 + 3) = local_190;
  local_190 = 0;
  plVar3[4] = local_188;
  local_188 = 0;
  *(undefined4 *)(plVar3 + 5) = local_180;
  local_180 = 0;
  *(undefined4 *)((long)plVar3 + 0x2c) = local_17c;
  local_17c = 0;
  *(undefined4 *)(plVar3 + 6) = local_178;
  local_178 = 0;
  plVar3[7] = (long)(plVar3 + 9);
  *(undefined4 *)(plVar3 + 8) = 0;
  *(undefined4 *)((long)plVar3 + 0x44) = 8;
  if (local_168 != 0) {
    FUN_00d63e10(plVar3 + 7,auStack_170);
  }
  plVar3[0x21] = (long)(plVar3 + 0x23);
  *(undefined4 *)(plVar3 + 0x22) = 0;
  *(undefined4 *)((long)plVar3 + 0x114) = 8;
  if (local_98 != 0) {
    FUN_00d63f54(plVar3 + 0x21,auStack_a0);
  }
  *(undefined1 *)(plVar3 + 0x33) = 1;
LAB_00d6a510:
  puVar4 = operator_new(0x30);
  *puVar4 = 0;
  puVar4[2] = 2;
  puVar4[3] = 0;
  puVar4[4] = param_2;
  if ((param_2 != 0 && param_2 != -8) && (param_2 != -0x10)) {
    FUN_00f0ea28(puVar4 + 2);
  }
  puVar4[1] = &PTR_LAB_013abd30;
  puVar4[5] = param_1;
  *puVar4 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 **)(param_1 + 0x28) = puVar4;
  FUN_00d62f3c(&local_1a0);
  return;
}

