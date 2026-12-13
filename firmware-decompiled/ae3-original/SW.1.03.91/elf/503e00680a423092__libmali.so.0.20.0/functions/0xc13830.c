// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00c13830
// address: 0xc13830
// body: available
// range: 0xc13830-0xc13a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_00c13830(long *param_1,long *param_2,long param_3)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  code *pcVar4;
  char cVar5;
  long *plVar6;
  long lVar7;
  uint uVar8;
  long *plVar9;
  long *plVar10;
  undefined1 local_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  undefined8 *local_18;
  undefined *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  bVar2 = *(byte *)(param_1 + 2);
  uVar8 = (uint)bVar2;
  if (bVar2 - 0x3d < 0xd) {
    local_20 = 1;
    local_1f = 1;
    if (*param_1 != *param_2) {
      if (0x10 < *(byte *)(param_2 + 2)) {
        local_8 = 1;
        local_7 = 1;
        plVar6 = (long *)FUN_00ed54bc(uVar8 - 0x18,param_2,*param_1,&local_18,0);
        plVar9 = *(long **)(param_3 + 0x10);
        if (*(long *)(param_3 + 8) != 0) {
          FUN_00e7cee0(*(long *)(param_3 + 8) + 0x28,plVar6);
          if (plVar6 == (long *)0x0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xc13aa0);
            _DAT_00000008 = plVar9;
            (*pcVar4)();
          }
          lVar7 = *plVar9;
          plVar6[4] = (long)plVar9;
          plVar6[3] = lVar7;
          *(long **)(lVar7 + 8) = plVar6 + 3;
          *plVar9 = (long)(plVar6 + 3);
        }
        FUN_00f115ec(plVar6,local_30,1);
        FUN_00c12a00(param_3 + 0x40,plVar6);
        FUN_003b8320(param_3,plVar6);
        return plVar6;
      }
      plVar6 = (long *)FUN_00e9acd4();
      param_2 = (long *)FUN_00d82e4c(plVar6,*(undefined8 *)(param_3 + 0x60),0);
      if (param_2 == (long *)0x0) {
        param_2 = plVar6;
      }
    }
  }
  else {
    if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
      plVar6 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
      bVar3 = *(byte *)(plVar6[3] + 0x10);
    }
    else {
      plVar6 = (long *)param_1[-1];
      bVar3 = *(byte *)(plVar6[3] + 0x10);
    }
    bVar1 = bVar3 < 0x11;
    plVar6 = (long *)plVar6[(ulong)bVar1 * 3];
    if (*(byte *)(param_2 + 2) < 0x11) {
      if (!bVar1) {
        plVar6 = (long *)FUN_00e9b02c(uVar8 - 0x18,plVar6,param_2,0,0);
        return plVar6;
      }
      plVar6 = (long *)FUN_00e9b02c(uVar8 - 0x18,param_2,plVar6,0,0);
      return plVar6;
    }
    plVar9 = plVar6;
    plVar10 = param_2;
    if (!bVar1) {
      plVar9 = param_2;
      plVar10 = plVar6;
    }
    local_30 = FUN_00f0c9c8(param_2);
    local_8 = 5;
    local_18 = (undefined8 *)local_30;
    local_7 = 3;
    local_10 = &DAT_012a5f50;
    param_2 = (long *)FUN_00c13614(param_3,bVar2 - 0x18,plVar10,plVar9,&local_18,0);
    if (0x17 < *(byte *)(param_2 + 2)) {
      cVar5 = FUN_006983d4();
      if (cVar5 != '\0') {
        FUN_00ece000(param_2,param_1);
      }
    }
  }
  return param_2;
}

