// 功能：功能未能确认；函数体调用了 FUN_00390500、FUN_003934a0。
// rea decompile_all
// name: FUN_00398760
// address: 0x398760
// body: available
// range: 0x398760-0x398973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00398760(long *param_1,undefined8 param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 local_b0;
  undefined8 local_a8;
  uint local_a0;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_88;
  uint local_84;
  uint local_80;
  long local_78;
  undefined4 uStack_70;
  int local_6c;
  int iStack_68;
  int iStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined8 local_54;
  int local_4c;
  undefined1 auStack_48 [32];
  undefined1 auStack_28 [32];
  undefined1 local_8;
  
  lVar5 = *param_1;
  local_a8 = *(undefined8 *)(lVar5 + 0x58);
  local_a0 = *(uint *)(lVar5 + 0x60);
  FUN_00390500(param_1 + 1,(long)param_1 + 0x14,&local_98);
  uVar4 = 5;
  if (((local_98 <= (uint)local_a8) && (local_94 <= local_a8._4_4_)) && (local_90 <= local_a0)) {
    local_78 = param_1[1];
    iStack_68 = (int)param_1[3];
    iStack_64 = (int)((ulong)param_1[3] >> 0x20);
    uStack_70 = (undefined4)param_1[2];
    local_6c = (int)((ulong)param_1[2] >> 0x20);
    iVar3 = FUN_003934a0(lVar5,0,auStack_48,&local_78,auStack_28);
    if (iVar3 == 0) {
      cVar2 = FUN_00390580(&local_6c,&local_a8);
      if (cVar2 == '\0') {
        FUN_003a5360(auStack_28);
      }
      local_b0 = *(undefined8 *)(lVar5 + 0x50);
      local_8 = 1;
      FUN_00395a20(&local_b0,0,&local_88);
      if ((1 < local_88) && (local_98 == (uint)local_a8)) {
        uVar1 = 0;
        if (local_88 != 0) {
          uVar1 = ((local_88 + local_98) - 1) / local_88;
        }
        local_6c = uVar1 * local_88 - (int)param_1[1];
      }
      if ((1 < local_84) && (local_94 == local_a8._4_4_)) {
        uVar1 = 0;
        if (local_84 != 0) {
          uVar1 = ((local_84 + local_94) - 1) / local_84;
        }
        iStack_68 = uVar1 * local_84 - *(int *)((long)param_1 + 0xc);
      }
      if ((1 < local_80) && (local_90 == local_a0)) {
        uVar1 = 0;
        if (local_80 != 0) {
          uVar1 = ((local_80 + local_90) - 1) / local_80;
        }
        iStack_64 = uVar1 * local_80 - (int)param_1[2];
      }
      local_54 = CONCAT44(iStack_68,local_6c);
      local_4c = iStack_64;
      local_60 = 0;
      local_5c = 0;
      local_58 = 0;
      uVar4 = FUN_00398200(auStack_48,&local_78,param_2,&local_60);
      FUN_00390600(auStack_28);
    }
    else {
      uVar4 = 9;
      if (iVar3 != 0x3f) {
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}

