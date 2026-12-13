// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e0e78c
// address: 0xe0e78c
// body: available
// range: 0xe0e78c-0xe0ea97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00e0e78c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  bool bVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  undefined1 auVar12 [12];
  undefined1 *local_f0;
  uint local_e8;
  uint local_e4;
  undefined1 auStack_e0 [64];
  undefined1 *local_a0;
  undefined1 *local_98;
  uint local_90;
  uint local_8c;
  undefined4 local_88;
  undefined1 auStack_80 [128];
  
  cVar3 = FUN_00e0e508();
  if (cVar3 == '\0') {
    lVar4 = FUN_00db2f7c(param_3);
    lVar5 = FUN_00db1c5c(param_3);
    if (lVar4 == lVar5 && (lVar5 != 0 && lVar4 != 0)) {
      local_a0 = auStack_80;
      local_f0 = auStack_e0;
      local_90 = 0x10;
      local_e4 = 8;
      local_8c = 0;
      local_88 = 0;
      local_e8 = 0;
      local_98 = local_a0;
      plVar6 = (long *)FUN_005deaf0(&local_a0,param_2);
      if (local_a0 == local_98) {
        plVar10 = (long *)(local_a0 + (ulong)local_8c * 8);
      }
      else {
        plVar10 = (long *)(local_98 + (ulong)local_90 * 8);
      }
      if (plVar6 != plVar10) {
        lVar4 = *plVar6;
        while ((lVar4 + 2U < 2 && (plVar6 = plVar6 + 1, plVar6 != plVar10))) {
          lVar4 = *plVar6;
        }
      }
      if (local_e4 <= local_e8) {
        FUN_00ffe354(&local_f0,auStack_e0,0,8);
      }
      bVar1 = false;
      *(undefined8 *)(local_f0 + (ulong)local_e8 * 8) = param_2;
      uVar7 = (ulong)local_e8 + 1;
      local_e8 = (uint)uVar7;
LAB_00e0e8c0:
      uVar2 = (uint)uVar7;
      while (uVar2 != 0) {
        if (bVar1) goto LAB_00e0ea34;
        uVar9 = uVar7 & 0xffffffff;
        uVar7 = uVar9 - 1;
        local_e8 = (uint)uVar7;
        lVar4 = *(long *)(*(long *)(local_f0 + uVar9 * 8 + -8) + 8);
        if (lVar4 == 0) goto LAB_00e0e8c0;
        do {
          while( true ) {
            lVar8 = FUN_00f0b6b8(lVar4);
            cVar3 = FUN_00e43518();
            if (cVar3 != '\0') break;
            if ((*(char *)(lVar8 + 0x10) == '\x1a') && (lVar5 == *(long *)(lVar8 + 0x28))) {
              uVar7 = (ulong)local_e8;
              bVar1 = true;
              goto LAB_00e0e8c0;
            }
LAB_00e0e8f8:
            lVar4 = *(long *)(lVar4 + 8);
            if (lVar4 == 0) goto LAB_00e0e990;
          }
          auVar12 = FUN_005deaf0(&local_a0,lVar8);
          plVar6 = auVar12._0_8_;
          if (local_a0 == local_98) {
            plVar10 = (long *)(local_a0 + (ulong)local_8c * 8);
          }
          else {
            plVar10 = (long *)(local_98 + (ulong)local_90 * 8);
          }
          if (plVar6 != plVar10) {
            lVar11 = *plVar6;
            while ((lVar11 + 2U < 2 && (plVar6 = plVar6 + 1, plVar6 != plVar10))) {
              lVar11 = *plVar6;
            }
          }
          if ((auVar12._8_4_ & 0xff) == 0) goto LAB_00e0e8f8;
          if (local_e4 <= local_e8) {
            FUN_00ffe354(&local_f0,auStack_e0,0,8);
          }
          *(long *)(local_f0 + (ulong)local_e8 * 8) = lVar8;
          local_e8 = local_e8 + 1;
          lVar4 = *(long *)(lVar4 + 8);
        } while (lVar4 != 0);
LAB_00e0e990:
        uVar7 = (ulong)local_e8;
        uVar2 = local_e8;
      }
      cVar3 = '\0';
      if (bVar1) {
LAB_00e0ea34:
        cVar3 = FUN_00defaa8(param_1,param_3);
      }
      if (local_f0 != auStack_e0) {
        free(local_f0);
      }
      if (local_a0 != local_98) {
        free(local_98);
      }
    }
  }
  return cVar3;
}

