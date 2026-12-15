// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_007fec9c
// address: 0x7fec9c
// body: available
// range: 0x7fec9c-0x7fefbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007fec9c(long *param_1,long param_2,undefined8 param_3,undefined8 param_4,long param_5,
                 long param_6,undefined4 param_7,undefined4 param_8,char param_9)

{
  char cVar1;
  char cVar2;
  ulong uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined8 uVar7;
  long local_60;
  undefined4 local_58;
  undefined4 local_50 [2];
  long local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  long local_20;
  long local_18;
  undefined4 local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  cVar1 = *(char *)(param_2 + 0x10);
  uVar7 = *(undefined8 *)(param_5 + 0x28);
  local_30 = param_3;
  local_28 = param_4;
  local_20 = param_5;
  local_8 = param_7;
  local_4 = param_8;
  if (((byte)(cVar1 + 0xb4U) < 2) &&
     ((param_5 == param_6 ||
      ((cVar2 = FUN_007f78c0(param_1,*(undefined8 *)(param_2 + -0x30),uVar7), cVar2 != '\0' &&
       (cVar2 = FUN_007f78c0(param_1,*(undefined8 *)(param_2 + -0x18),uVar7), cVar2 != '\0')))))) {
    if (cVar1 == 'L') {
      if (param_9 == '\0') {
        uVar3 = (ulong)(*(ushort *)(param_2 + 0x12) & 0xffff7fff);
      }
      else {
        uVar3 = FUN_00ed5eb0(*(ushort *)(param_2 + 0x12) & 0x7fff);
      }
      local_50[0] = FUN_009aa714(uVar3);
    }
    else {
      if (param_9 == '\0') {
        uVar3 = (ulong)(*(ushort *)(param_2 + 0x12) & 0xffff7fff);
      }
      else {
        uVar3 = FUN_00ed5eb0(*(ushort *)(param_2 + 0x12) & 0x7fff);
      }
      local_50[0] = FUN_009aa620(uVar3);
      if ((*(byte *)(param_1[0x40] + 0x298) >> 3 & 1) != 0) {
        local_50[0] = FUN_009aa6c0();
      }
    }
    local_58 = (undefined4)param_1[0x3f];
    local_60 = 0;
    local_48 = *(long *)(param_2 + -0x30);
    local_38 = *(undefined8 *)(param_2 + -0x18);
    if (*param_1 == 0) goto LAB_007fef50;
    FUN_007c4e20(&local_60,*param_1 + 0x30);
    local_40 = 0;
    local_18 = local_60;
    if (local_60 != 0) {
      FUN_00ef4498(&local_18,local_60,2);
      local_10 = local_58;
      if (local_60 != 0) {
        FUN_00ef1b74(&local_60);
      }
      goto LAB_007fedec;
    }
  }
  else {
    uVar4 = 0x16;
    if (param_9 == '\0') {
      uVar4 = 0x11;
    }
    local_38 = FUN_00e956f8(*(undefined8 *)(param_1[0x41] + 0x30));
    local_58 = (undefined4)param_1[0x3f];
    local_60 = 0;
    local_50[0] = uVar4;
    local_48 = param_2;
    if (*param_1 == 0) {
LAB_007fef50:
      local_40 = 0;
      local_60 = 0;
      local_18 = 0;
      local_10 = local_58;
      goto LAB_007fedec;
    }
    FUN_007c4e20(&local_60,*param_1 + 0x30);
    local_40 = 0;
    local_18 = local_60;
    if (local_60 != 0) {
      FUN_00ef4498(&local_18,local_60,2);
      local_10 = local_58;
      if (local_60 != 0) {
        FUN_00ef1b74(&local_60);
      }
      goto LAB_007fedec;
    }
  }
  local_40 = 0;
  local_10 = local_58;
  local_18 = local_60;
LAB_007fedec:
  puVar5 = (undefined4 *)param_1[0x46];
  if (puVar5 == (undefined4 *)param_1[0x47]) {
    FUN_007fea90(param_1 + 0x45,local_50);
  }
  else {
    lVar6 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = local_50[0];
      *(long *)(puVar5 + 2) = local_48;
      *(undefined8 *)(puVar5 + 4) = local_40;
      *(undefined8 *)(puVar5 + 6) = local_38;
      *(undefined8 *)(puVar5 + 8) = local_30;
      *(undefined8 *)(puVar5 + 10) = local_28;
      *(long *)(puVar5 + 0xc) = local_20;
      *(long *)(puVar5 + 0xe) = local_18;
      if (local_18 != 0) {
        FUN_00ef4498(puVar5 + 0xe,local_18,2);
      }
      puVar5[0x10] = local_10;
      puVar5[0x12] = local_8;
      puVar5[0x13] = local_4;
      lVar6 = param_1[0x46];
    }
    param_1[0x46] = lVar6 + 0x50;
  }
  if (local_18 != 0) {
    FUN_00ef1b74(&local_18);
  }
  return;
}

