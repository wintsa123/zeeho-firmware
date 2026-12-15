// 功能：功能未能确认；可见对 operator_new、free 的调用。
// rea decompile_all
// name: FUN_00830c2c
// address: 0x830c2c
// body: available
// range: 0x830c2c-0x830e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00830c2c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,long *param_5,
                 char param_6)

{
  uint uVar1;
  uint uVar2;
  long *plVar4;
  long *plVar3;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong unaff_x28;
  long *local_68;
  uint local_60;
  uint local_5c;
  long alStack_58 [4];
  undefined **local_38;
  undefined8 local_30;
  long local_28;
  undefined8 *local_20;
  undefined8 local_18;
  code *local_10;
  undefined1 *local_8;
  
  local_68 = alStack_58;
  local_60 = 0;
  local_5c = 4;
  if ((int)param_5[1] != 0) {
    lVar9 = 0;
    lVar6 = ((ulong)((int)param_5[1] - 1) + 1) * 8;
    do {
      while( true ) {
        lVar8 = *(long *)(*param_5 + lVar9);
        if ((lVar8 == 0) || ((lVar8 == param_2 && (param_6 != '\0')))) break;
        uVar2 = *(ushort *)(lVar8 + 0x3a) - 1;
        lVar7 = *(long *)(param_1 + 0x98);
        uVar1 = *(ushort *)(lVar8 + 0x3a) - 2;
        if (*(char *)(*(long *)(lVar8 + 0x28) + (ulong)uVar2 * 0x10) != 'x') {
          uVar1 = uVar2;
        }
        local_20 = operator_new(8);
        *local_20 = param_5;
        local_10 = FUN_0082dc28;
        local_30 = *(undefined8 *)(lVar7 + 0x280);
        *(undefined ****)(lVar7 + 0x280) = &local_38;
        local_18 = 0;
        local_8 = &LAB_0082e218;
        local_38 = &PTR_FUN_01384b60;
        local_28 = lVar7;
        if (*(short *)(lVar8 + 0x18) != 2) {
          unaff_x28 = unaff_x28 & 0xffffffff00000000 | (ulong)uVar1;
          FUN_007ecae0(*(undefined8 *)(param_1 + 0x98),lVar8,unaff_x28,param_3,param_4);
          FUN_008309a0(param_3);
        }
        if ((lVar8 != param_2) && (*(long *)(lVar8 + 0x30) == 0)) {
          plVar5 = local_68 + local_60;
          if (local_68 != plVar5) {
            lVar7 = 0;
            plVar3 = local_68;
            do {
              plVar4 = plVar3 + 1;
              if (lVar8 == *plVar3) {
                lVar7 = lVar7 + 1;
              }
              plVar3 = plVar4;
            } while (plVar5 != plVar4);
            if (lVar7 != 0) goto LAB_00830da0;
          }
          if (local_5c <= local_60) {
            FUN_00ffe354(&local_68,alStack_58,0,8);
            plVar5 = local_68 + local_60;
          }
          *plVar5 = lVar8;
          local_60 = local_60 + 1;
        }
LAB_00830da0:
        local_38 = &PTR_FUN_01384b60;
        if (local_10 != (code *)0x0) {
          (*local_10)(&local_20,&local_20,3);
        }
        lVar9 = lVar9 + 8;
        *(undefined8 *)(local_28 + 0x280) = local_30;
        if (lVar9 == lVar6) goto LAB_00830ddc;
      }
      lVar9 = lVar9 + 8;
    } while (lVar9 != lVar6);
LAB_00830ddc:
    if (local_60 != 0) {
      FUN_007db230(*(undefined8 *)(param_1 + 0x98),&local_68);
    }
  }
  if (local_68 != alStack_58) {
    free(local_68);
  }
  return;
}

