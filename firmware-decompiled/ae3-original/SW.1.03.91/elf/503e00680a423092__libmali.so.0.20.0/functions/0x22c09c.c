// 功能：功能未能确认；函数体调用了 FUN_00f4ff44、FUN_00f2c0fc。
// rea decompile_all
// name: FUN_0022c09c
// address: 0x22c09c
// body: available
// range: 0x22c09c-0x22c3e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0022c09c(long param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 local_a0;
  undefined8 uStack_98;
  long local_88;
  int *local_80;
  undefined8 *local_78 [2];
  undefined1 local_68;
  undefined1 local_67;
  char *local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 auStack_48 [24];
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_a0 = param_2;
  uStack_98 = param_3;
  uVar4 = FUN_00f4ff44(param_1 + 0x28);
  cVar2 = FUN_00f2c0fc(param_1);
  if ((cVar2 == '\0') && (cVar2 = FUN_00f324a8(param_1,&local_88), cVar2 == '\0')) {
    local_78[0] = &local_a0;
    if (local_88 < 0) {
      local_60[0] = "\'";
      local_68 = 5;
      local_4f = 1;
      local_50 = 3;
      local_67 = 1;
      FUN_00711e40(auStack_48,local_60,local_78);
      local_30[0] = "\' directive with negative repeat count has no effect";
      local_1f = 1;
      local_20 = 3;
      FUN_00711e40(local_18,auStack_48,local_30);
      FUN_00f2c9c4(param_1,uVar4,local_18,0,0);
      return 0;
    }
    local_60[0] = "unexpected token in \'";
    local_68 = 5;
    local_50 = 3;
    local_4f = 1;
    local_67 = 1;
    FUN_00711e40(auStack_48,local_60,local_78);
    local_20 = 3;
    local_30[0] = "\' directive";
    local_1f = 1;
    FUN_00711e40(local_18,auStack_48,local_30);
    cVar2 = FUN_00f50a64(param_1,0x19,local_18);
    if (cVar2 == '\0') {
      uVar4 = FUN_00f4ff44(param_1 + 0x28);
      local_18[0] = (char *)0x0;
      cVar2 = FUN_00f32208(param_1,&local_80,local_18);
      if (cVar2 == '\0') {
        if (*local_80 == 1) {
          uVar5 = *(ulong *)(local_80 + 4);
          if ((((uint)(param_4 * 8) < 0x40) &&
              (0xffffffffffffffffU >> ((ulong)(param_4 * -8 + 0x40) & 0x3f) < uVar5)) &&
             ((lVar6 = 1L << ((ulong)(param_4 * 8 - 1) & 0x3f),
              -uVar5 != lVar6 && (long)uVar5 <= -lVar6 || (lVar6 + -1 < (long)uVar5)))) {
            local_18[0] = "literal value out of range for directive";
            local_8 = 3;
            local_7 = 1;
            uVar3 = FUN_00f5035c(param_1,uVar4,local_18,0,0);
            return uVar3;
          }
          lVar6 = 0;
          while (bVar1 = lVar6 != local_88, lVar6 = lVar6 + 1, bVar1) {
            (**(code **)(**(long **)(param_1 + 0xc0) + 0x1a8))
                      (*(long **)(param_1 + 0xc0),uVar5,param_4);
          }
        }
        else {
          lVar6 = 0;
          while (bVar1 = lVar6 != local_88, lVar6 = lVar6 + 1, bVar1) {
            FUN_00f95854(*(undefined8 *)(param_1 + 0xc0),local_80,param_4,uVar4);
          }
        }
        local_60[0] = "unexpected token in \'";
        local_68 = 5;
        local_4f = 1;
        local_50 = 3;
        local_67 = 1;
        local_78[0] = &local_a0;
        FUN_00711e40(auStack_48,local_60,local_78);
        local_30[0] = "\' directive";
        local_1f = 1;
        local_20 = 3;
        FUN_00711e40(local_18,auStack_48,local_30);
        uVar3 = FUN_00f50a64(param_1,9,local_18);
        return uVar3;
      }
    }
  }
  return 1;
}

