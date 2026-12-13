// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0022d1dc
// address: 0x22d1dc
// body: available
// range: 0x22d1dc-0x22d46f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0022d1dc(long param_1)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined4 local_38 [2];
  undefined4 local_30 [2];
  undefined4 local_28 [2];
  undefined4 local_20 [2];
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  FUN_00f50040();
  uVar5 = FUN_00f4ff4c();
  cVar2 = FUN_0022ab64(param_1,local_38,".cv_inline_site_id",0x12);
  if (cVar2 != '\0') {
    return 1;
  }
  if (**(int **)(param_1 + 0x30) == 2) {
    FUN_00f50040(param_1);
    auVar8 = FUN_00f2e258();
    if (auVar8._8_8_ == 6) {
      iVar4 = memcmp(auVar8._0_8_,"within",6);
      bVar1 = iVar4 != 0;
      goto LAB_0022d268;
    }
  }
  bVar1 = true;
LAB_0022d268:
  local_18[0] = "expected \'within\' identifier in \'.cv_inline_site_id\' directive";
  local_7 = 1;
  local_8 = 3;
  cVar2 = FUN_00f508ec(param_1,bVar1,local_18);
  if (cVar2 == '\0') {
    FUN_00f31ad4(param_1);
    cVar2 = FUN_0022ab64(param_1,local_30,".cv_inline_site_id",0x12);
    if (cVar2 == '\0') {
      bVar1 = true;
      if (**(int **)(param_1 + 0x30) == 2) {
        FUN_00f50040(param_1);
        auVar8 = FUN_00f2e258();
        if (auVar8._8_8_ == 10) {
          iVar4 = memcmp(auVar8._0_8_,"inlined_at",10);
          bVar1 = iVar4 != 0;
        }
      }
      local_18[0] = "expected \'inlined_at\' identifier in \'.cv_inline_site_id\' directive";
      local_7 = 1;
      local_8 = 3;
      cVar2 = FUN_00f508ec(param_1,bVar1,local_18);
      if (cVar2 == '\0') {
        FUN_00f31ad4(param_1);
        cVar2 = FUN_0022ad24(param_1,local_28,".cv_inline_site_id",0x12);
        if (cVar2 == '\0') {
          local_7 = 1;
          local_18[0] = "expected line number after \'inlined_at\'";
          local_8 = 3;
          cVar2 = FUN_00f5099c(param_1,local_20,local_18);
          if (cVar2 == '\0') {
            uVar7 = 0;
            if (**(int **)(param_1 + 0x30) == 4) {
              lVar6 = FUN_00f50040(param_1);
              if (*(uint *)(lVar6 + 0x20) < 0x41) {
                uVar7 = *(ulong *)(lVar6 + 0x18);
              }
              else {
                uVar7 = **(ulong **)(lVar6 + 0x18);
              }
              FUN_00f31ad4(param_1);
            }
            local_18[0] = "unexpected token in \'.cv_inline_site_id\' directive";
            local_7 = 1;
            local_8 = 3;
            cVar2 = FUN_00f50a64(param_1,9,local_18);
            if (cVar2 == '\0') {
              cVar2 = (**(code **)(**(long **)(param_1 + 0xc0) + 0x268))
                                (*(long **)(param_1 + 0xc0),local_38[0],local_30[0],local_28[0],
                                 local_20[0],uVar7 & 0xffffffff,uVar5);
              if (cVar2 == '\0') {
                local_7 = 1;
                local_18[0] = "function id already allocated";
                local_8 = 3;
                uVar3 = FUN_00f5035c(param_1,uVar5,local_18,0,0);
                return uVar3;
              }
              return 0;
            }
          }
        }
      }
    }
  }
  return 1;
}

