// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_003c33e0
// address: 0x3c33e0
// body: available
// range: 0x3c33e0-0x3c3627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_003c33e0(long param_1,undefined8 param_2,char param_3)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  uint uVar8;
  long lVar9;
  char local_38 [8];
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_38[0] = '\0';
  lVar4 = FUN_004c8ea0(param_2,0);
  uVar3 = FUN_0050b4a0(*(undefined4 *)(lVar4 + 0x44));
  lVar4 = FUN_003b7f80(param_1,param_2);
  if (uVar3 != 1) {
    local_8 = 1;
    local_7 = 1;
    if (local_38[0] != '\0') {
      local_18[0] = local_38;
      local_8 = 3;
    }
    lVar5 = FUN_0078048c(*(undefined8 *)(param_1 + 0x90),0,lVar4,local_18);
    if (1 < uVar3) {
      uVar8 = 1;
LAB_003c34cc:
      do {
        local_8 = 1;
        local_7 = 1;
        if (local_38[0] != '\0') {
          local_8 = 3;
          local_18[0] = local_38;
        }
        lVar6 = FUN_0078048c(*(undefined8 *)(param_1 + 0x90),uVar8,lVar4,local_18);
        if (param_3 == '\0') {
          local_20 = 1;
          local_1f = 1;
          lVar9 = *(long *)(param_1 + 0x90);
          if (local_38[0] != '\0') {
            local_20 = 3;
            local_30[0] = local_38;
          }
          if (*(byte *)(lVar6 + 0x10) < 0x11) {
            cVar2 = FUN_00e8e9b0(lVar6);
            if (cVar2 != '\0') goto LAB_003c34c0;
            if (*(byte *)(lVar5 + 0x10) < 0x11) {
              uVar8 = uVar8 + 1;
              lVar5 = FUN_00e9b2cc(lVar5,lVar6);
              if (uVar8 == uVar3) break;
              goto LAB_003c34cc;
            }
          }
          local_8 = 1;
          local_7 = 1;
          lVar5 = FUN_00ed403c(0x1c,lVar5,lVar6,local_18,0);
          plVar7 = *(long **)(lVar9 + 0x10);
          if (*(long *)(lVar9 + 8) != 0) {
            FUN_00e7cee0(*(long *)(lVar9 + 8) + 0x28,lVar5);
            if (lVar5 == 0) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)SoftwareBreakpoint(1000,0x3c3628);
              _DAT_00000008 = plVar7;
              (*pcVar1)();
            }
            lVar6 = *plVar7;
            *(long **)(lVar5 + 0x20) = plVar7;
            *(long *)(lVar5 + 0x18) = lVar6;
            *(long *)(lVar6 + 8) = lVar5 + 0x18;
            *plVar7 = lVar5 + 0x18;
          }
          FUN_00f115ec(lVar5,local_30,1);
          FUN_003b8320(lVar9,lVar5);
        }
        else {
          local_8 = 1;
          local_7 = 1;
          if (local_38[0] != '\0') {
            local_8 = 3;
            local_18[0] = local_38;
          }
          lVar5 = FUN_003c32a0(*(undefined8 *)(param_1 + 0x90),lVar5,lVar6,local_18);
        }
LAB_003c34c0:
        uVar8 = uVar8 + 1;
      } while (uVar8 != uVar3);
    }
    lVar4 = lVar5;
  }
  return lVar4;
}

