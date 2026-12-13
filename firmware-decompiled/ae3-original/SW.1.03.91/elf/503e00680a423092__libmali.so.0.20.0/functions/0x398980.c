// 功能：功能未能确认；函数体调用了 FUN_00390500、FUN_00390580。
// rea decompile_all
// name: FUN_00398980
// address: 0x398980
// body: available
// range: 0x398980-0x398baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00398980(long *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 local_e0;
  uint local_d8;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [40];
  uint local_28;
  uint local_24;
  uint local_20;
  undefined1 local_8;
  
  lVar9 = *param_1;
  lVar7 = (long)param_2 + 0x14;
  lVar8 = *param_2;
  uVar6 = 5;
  local_e0 = *(undefined8 *)(lVar9 + 0x58);
  local_d8 = *(uint *)(lVar9 + 0x60);
  uVar1 = *(uint *)(lVar8 + 0x58);
  uVar2 = *(uint *)(lVar8 + 0x5c);
  uVar3 = *(uint *)(lVar8 + 0x60);
  FUN_00390500(param_2 + 1,lVar7,&local_d0);
  if (((local_d0 <= uVar1) && (local_cc <= uVar2)) && (local_c8 <= uVar3)) {
    FUN_00390500(param_1 + 1,(long)param_1 + 0x14,&local_28);
    if ((((uint)local_e0 < local_28) || (local_e0._4_4_ < local_24)) || (local_d8 < local_20)) {
      return 5;
    }
    uVar6 = 4;
    cVar4 = FUN_00390580(lVar7,(long)param_1 + 0x14);
    if (cVar4 != '\0') {
      local_c0 = param_2[1];
      lStack_b8 = param_2[2];
      local_b0 = param_2[3];
      iVar5 = FUN_003934a0(lVar8,0,auStack_90,&local_c0,auStack_50);
      if (iVar5 == 0) {
        local_a8 = param_1[1];
        lStack_a0 = param_1[2];
        local_98 = param_1[3];
        iVar5 = FUN_003934a0(lVar9,0,auStack_70,&local_a8,&local_28);
        if (iVar5 == 0) {
          FUN_003a5360(auStack_50);
          cVar4 = FUN_00390580(lVar7,&local_e0);
          if (cVar4 == '\0') {
            FUN_003a5360(&local_28);
          }
          local_8 = 1;
          uVar6 = FUN_00398200(auStack_70,&local_a8,auStack_90,&local_c0);
          FUN_00390600(&local_28);
        }
        else {
          uVar6 = 9;
          if (iVar5 != 0x3f) {
            uVar6 = 1;
          }
        }
        FUN_00390600(auStack_50);
        return uVar6;
      }
      uVar6 = 9;
      if (iVar5 != 0x3f) {
        uVar6 = 1;
      }
    }
  }
  return uVar6;
}

