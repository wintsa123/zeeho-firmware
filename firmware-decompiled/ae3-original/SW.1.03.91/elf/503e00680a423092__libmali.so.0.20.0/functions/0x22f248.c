// 功能：功能未能确认；函数体调用了 FUN_00f50040、FUN_00f4ff4c。
// rea decompile_all
// name: FUN_0022f248
// address: 0x22f248
// body: available
// range: 0x22f248-0x22f4eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0022f248(long param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 local_d0 [2];
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  uint uStack_bc;
  undefined8 local_b8;
  char local_b0 [32];
  char *local_90 [2];
  undefined1 local_80;
  undefined1 local_7f;
  char *local_78 [2];
  undefined1 local_68;
  undefined1 local_67;
  char *local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  char *local_48 [2];
  undefined1 local_38;
  undefined1 local_37;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_b0[0] = '\0';
  local_b0[1] = '\0';
  local_b0[2] = '\0';
  local_b0[3] = '\0';
  local_b0[4] = '\0';
  local_b0[5] = '\0';
  local_b0[6] = '\0';
  local_b0[7] = '\0';
  local_b0[8] = '\0';
  local_b0[9] = '\0';
  local_b0[10] = '\0';
  local_b0[0xb] = '\0';
  local_b0[0xc] = '\0';
  local_b0[0xd] = '\0';
  local_b0[0xe] = '\0';
  local_b0[0xf] = '\0';
  local_b0[0x10] = '\0';
  local_b0[0x11] = '\0';
  local_b0[0x12] = '\0';
  local_b0[0x13] = '\0';
  local_b0[0x14] = '\0';
  local_b0[0x15] = '\0';
  local_b0[0x16] = '\0';
  local_b0[0x17] = '\0';
  local_b0[0x18] = '\0';
  local_b0[0x19] = '\0';
  local_b0[0x1a] = '\0';
  local_b0[0x1b] = '\0';
  local_b0[0x1c] = '\0';
  local_b0[0x1d] = '\0';
  local_b0[0x1e] = '\0';
  local_b0[0x1f] = '\0';
  FUN_00f50040();
  local_b8 = FUN_00f4ff4c();
  cVar1 = FUN_0022ab64(param_1,local_d0,".cv_inline_linetable",0x14);
  if (cVar1 == '\0') {
    cVar1 = FUN_00f5005c(param_1,&local_b8);
    if (cVar1 == '\0') {
      local_90[0] = "expected SourceField in \'.cv_inline_linetable\' directive";
      local_7f = 1;
      local_80 = 3;
      cVar1 = FUN_00f5099c(param_1,&local_c8,local_90);
      if (cVar1 == '\0') {
        local_67 = 1;
        local_78[0] = "File id less than zero in \'.cv_inline_linetable\' directive";
        local_68 = 3;
        cVar1 = FUN_00f508b4(param_1,CONCAT44(uStack_c4,local_c8) < 1,local_b8,local_78);
        if ((cVar1 == '\0') && (cVar1 = FUN_00f5005c(param_1,&local_b8), cVar1 == '\0')) {
          local_4f = 1;
          local_60[0] = "expected SourceLineNum in \'.cv_inline_linetable\' directive";
          local_50 = 3;
          cVar1 = FUN_00f5099c(param_1,&local_c0,local_60);
          if (cVar1 == '\0') {
            local_37 = 1;
            local_48[0] = "Line number less than zero in \'.cv_inline_linetable\' directive";
            local_38 = 3;
            cVar1 = FUN_00f508b4(param_1,uStack_bc >> 0x1f,local_b8,local_48);
            if ((cVar1 == '\0') && (cVar1 = FUN_00f5005c(param_1,&local_b8), cVar1 == '\0')) {
              uVar2 = FUN_00f371ec(param_1,local_b0);
              local_1f = 1;
              local_20 = 3;
              local_30[0] = "expected identifier in directive";
              cVar1 = FUN_00f508b4(param_1,uVar2,local_b8,local_30);
              if ((cVar1 == '\0') && (cVar1 = FUN_00f5005c(param_1,&local_b8), cVar1 == '\0')) {
                uVar2 = FUN_00f371ec(param_1,local_b0 + 0x10);
                local_7 = 1;
                local_8 = 3;
                local_18[0] = "expected identifier in directive";
                cVar1 = FUN_00f508b4(param_1,uVar2,local_b8,local_18);
                if (cVar1 == '\0') {
                  local_8 = 3;
                  local_7 = 1;
                  local_18[0] = "Expected End of Statement";
                  cVar1 = FUN_00f50a64(param_1,9,local_18);
                  if (cVar1 == '\0') {
                    local_18[0] = local_b0;
                    local_7 = 1;
                    local_8 = 5;
                    uVar3 = FUN_00f70f50(*(undefined8 *)(param_1 + 0xb8),local_18);
                    local_8 = 5;
                    local_7 = 1;
                    local_18[0] = local_b0 + 0x10;
                    uVar4 = FUN_00f70f50(*(undefined8 *)(param_1 + 0xb8),local_18);
                    (**(code **)(**(long **)(param_1 + 0xc0) + 0x280))
                              (*(long **)(param_1 + 0xc0),local_d0[0],local_c8,local_c0,uVar3,uVar4)
                    ;
                    return 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 1;
}

