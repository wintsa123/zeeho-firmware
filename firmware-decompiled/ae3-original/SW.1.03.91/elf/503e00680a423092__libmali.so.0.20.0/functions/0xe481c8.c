// 功能：功能未能确认；函数体调用了 FUN_00ecdfec、FUN_00ed5e54。
// rea decompile_all
// name: FUN_00e481c8
// address: 0xe481c8
// body: available
// range: 0xe481c8-0xe483af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00e481c8(long param_1,undefined8 param_2,undefined8 param_3,int *param_4,undefined4 param_5)

{
  uint uVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [12];
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  if (*(char *)(param_1 + 0x10) == 'P') {
    plVar6 = *(long **)(param_1 + -0x48);
    if ((byte)((char)plVar6[2] + 0xb4U) < 2) {
      uVar2 = *(ushort *)((long)plVar6 + 0x12);
      plVar8 = (long *)plVar6[-6];
      lVar10 = plVar6[-3];
      plVar7 = *(long **)(param_1 + -0x30);
      lVar9 = *(long *)(param_1 + -0x18);
      if ((char)plVar6[2] == 'M') {
LAB_00e48284:
        uVar4 = FUN_00ecdfec(plVar6);
      }
      else {
        cVar3 = *(char *)(*plVar6 + 8);
        if (cVar3 == '\x10') {
          cVar3 = *(char *)(**(long **)(*plVar6 + 0x10) + 8);
        }
        uVar4 = 0;
        if ((byte)(cVar3 - 1U) < 6) goto LAB_00e48284;
      }
      cVar3 = FUN_00ed5e54(plVar6);
      if (cVar3 == '\0') {
        if ((param_4 != (int *)0x0) && (*plVar8 != *plVar7)) {
          lVar5 = FUN_00e40a80(plVar6,plVar7,lVar9,param_4);
          if (lVar5 == 0) {
            plVar6 = (long *)FUN_00e40a80(plVar6,lVar9,plVar7,param_4);
            if (plVar6 != (long *)0x0) {
              lVar9 = *(long *)(lVar9 + -0x18);
              uVar1 = uVar4 | 8;
              if (1 < *param_4 - 0x28U) {
                uVar1 = uVar4;
              }
              plVar7 = plVar6;
              uVar4 = uVar1;
            }
          }
          else {
            uVar1 = uVar4 | 8;
            if (1 < *param_4 - 0x28U) {
              uVar1 = uVar4;
            }
            plVar7 = (long *)plVar7[-3];
            lVar9 = lVar5;
            uVar4 = uVar1;
          }
        }
        auVar12 = FUN_00e46f00(uVar2 & 0x7fff,uVar4,plVar8,lVar10,plVar7,lVar9,param_2,param_3,
                               param_5);
        local_8 = auVar12._8_4_;
        local_10 = auVar12._0_4_;
        local_c = auVar12._4_4_;
        goto LAB_00e481fc;
      }
    }
  }
  local_10 = 0;
  local_c = 0;
  local_8 = local_8 & 0xffffff00;
LAB_00e481fc:
  auVar11._4_4_ = local_c;
  auVar11._0_4_ = local_10;
  auVar11._8_4_ = local_8;
  auVar11._12_4_ = 0;
  return auVar11;
}

