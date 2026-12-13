// 功能：功能未能确认；可见对 std::string::swap、memcpy 的调用。
// rea decompile_all
// name: FUN_0022c8dc
// address: 0x22c8dc
// body: available
// range: 0x22c8dc-0x22cbc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0022c8dc(long param_1)

{
  undefined1 *puVar1;
  char cVar2;
  char cVar3;
  undefined8 uVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined1 *local_60;
  undefined1 *local_58;
  ulong local_50;
  char *local_48 [2];
  undefined1 local_38;
  undefined1 local_37;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  FUN_00f50040();
  uVar4 = FUN_00f4ff4c();
  local_60 = &DAT_0140e830;
  local_58 = &DAT_0140e830;
  local_50 = 0;
  local_48[0] = "expected file number in \'.cv_file\' directive";
  local_37 = 1;
  local_38 = 3;
  cVar2 = FUN_00f5099c(param_1,&local_68,local_48);
  if (cVar2 != '\0') goto LAB_0022cb64;
  local_1f = 1;
  local_30[0] = "file number less than one";
  local_20 = 3;
  cVar2 = FUN_00f508b4(param_1,CONCAT44(uStack_64,local_68) < 1,uVar4,local_30);
  if (cVar2 == '\0') {
    piVar5 = (int *)FUN_00f50040(param_1);
    local_7 = 1;
    local_18[0] = "unexpected token in \'.cv_file\' directive";
    local_8 = 3;
    cVar2 = FUN_00f508ec(param_1,*piVar5 != 3,(string *)local_18);
    if ((cVar2 == '\0') && (cVar2 = FUN_00f32804(param_1,&local_60), cVar2 == '\0')) {
      cVar2 = FUN_00f50b10(param_1,9);
      if (cVar2 != '\0') {
LAB_0022c9f8:
        FUN_00f2de88((string *)local_18,local_58,*(undefined8 *)(local_58 + -0x18));
        std::string::swap((string *)&local_58,(string *)local_18);
        if (local_18[0] + -0x18 != (char *)&std::string::_Rep::_S_empty_rep_storage) {
          FUN_00f2bf04(local_18[0] + -0x18,local_30);
        }
        pvVar6 = (void *)FUN_005c90c4(*(long *)(param_1 + 0xb8) + 0x30,
                                      *(undefined4 *)(local_58 + -0x18),1);
        puVar1 = local_58;
        pvVar6 = memcpy(pvVar6,local_58,*(size_t *)(local_58 + -0x18));
        cVar3 = (**(code **)(**(long **)(param_1 + 0xc0) + 600))
                          (*(long **)(param_1 + 0xc0),local_68,local_60,
                           *(undefined8 *)(local_60 + -0x18),pvVar6,*(undefined8 *)(puVar1 + -0x18),
                           local_50 & 0xff);
        cVar2 = '\0';
        if (cVar3 == '\0') {
          local_18[0] = "file number already allocated";
          local_7 = 1;
          local_8 = 3;
          cVar2 = FUN_00f5035c(param_1,uVar4,(string *)local_18,0,0);
        }
        goto LAB_0022cb64;
      }
      piVar5 = (int *)FUN_00f50040(param_1);
      local_37 = 1;
      local_48[0] = "unexpected token in \'.cv_file\' directive";
      local_38 = 3;
      cVar2 = FUN_00f508ec(param_1,*piVar5 != 3,local_48);
      if ((cVar2 == '\0') && (cVar2 = FUN_00f32804(param_1,&local_58), cVar2 == '\0')) {
        local_1f = 1;
        local_30[0] = "expected checksum kind in \'.cv_file\' directive";
        local_20 = 3;
        cVar2 = FUN_00f5099c(param_1,&local_50,local_30);
        if (cVar2 == '\0') {
          local_7 = 1;
          local_18[0] = "unexpected token in \'.cv_file\' directive";
          local_8 = 3;
          cVar2 = FUN_00f50a64(param_1,9,(string *)local_18);
          if (cVar2 == '\0') goto LAB_0022c9f8;
        }
      }
    }
  }
  cVar2 = '\x01';
LAB_0022cb64:
  if ((undefined8 *)(local_58 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00f2bf04(local_58 + -0x18,local_18);
  }
  if ((undefined8 *)(local_60 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00f2bf04(local_60 + -0x18,local_18);
  }
  return cVar2;
}

