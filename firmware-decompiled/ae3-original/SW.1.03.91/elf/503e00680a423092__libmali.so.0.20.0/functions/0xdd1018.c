// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00dd1018
// address: 0xdd1018
// body: available
// range: 0xdd1018-0xdd11df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00dd1018(undefined8 *param_1,long param_2)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  code *pcVar7;
  long lVar8;
  undefined **ppuVar9;
  undefined *local_2c0 [4];
  long local_2a0 [5];
  long local_278;
  long local_230;
  long local_208;
  undefined1 auStack_1c0 [224];
  long local_e0;
  long local_b8;
  long local_70;
  long local_48;
  
LAB_00dd1050:
  do {
    plVar5 = (long *)FUN_00dcea18(*(undefined8 *)*param_1,param_2);
    if (plVar5 != (long *)0x0) {
      if (*plVar5 == 0) {
        lVar6 = 0;
      }
      else {
        lVar6 = *plVar5 + -0x30;
      }
      return lVar6;
    }
    bVar1 = false;
    lVar8 = 0;
    local_2a0[0] = *(long *)param_1[1];
    local_2a0[1] = param_2;
    FUN_00dd0dcc(auStack_1c0,local_2a0);
    memcpy(local_2a0,auStack_1c0,0xe0);
    lVar4 = local_48;
    lVar3 = local_70;
    lVar2 = local_b8;
    lVar6 = local_e0;
    while ((((local_278 != lVar2 || (lVar6 != local_2a0[0])) || (local_208 != lVar4)) ||
           (lVar3 != local_230))) {
      local_2c0[0] = PTR_FUN_013bc760;
      local_2c0[1] = (undefined *)DAT_013bc768;
      local_2c0[2] = PTR_FUN_013bc770;
      local_2c0[3] = (undefined *)DAT_013bc778;
      ppuVar9 = local_2c0;
      do {
        lVar8 = (long)ppuVar9[1] >> 1;
        if (((ulong)ppuVar9[1] & 1) == 0) {
          pcVar7 = (code *)*ppuVar9;
        }
        else {
          pcVar7 = *(code **)(*ppuVar9 + *(long *)((long)local_2a0 + lVar8));
        }
        ppuVar9 = ppuVar9 + 2;
        lVar8 = (*pcVar7)((long)local_2a0 + lVar8);
      } while (lVar8 == 0);
      lVar8 = *(long *)(lVar8 + 8);
      if (bVar1) goto LAB_00dd114c;
      bVar1 = true;
      FUN_00dd03c8(local_2a0,0);
    }
    if (bVar1) {
      param_2 = lVar8;
      goto LAB_00dd1050;
    }
LAB_00dd114c:
    lVar6 = FUN_00eb6090(param_1[2],param_2);
    if (lVar6 == 0) {
LAB_00dd11d0:
      return *(long *)(*(long *)*param_1 + 0x60);
    }
    lVar6 = FUN_00eb6090(param_1[2],param_2);
    if ((*(long **)(lVar6 + 8) == (long *)0x0) || (lVar6 = **(long **)(lVar6 + 8), lVar6 == param_2)
       ) goto LAB_00dd11d0;
    param_2 = lVar6;
  } while( true );
}

