// 功能：功能未能确认；函数体调用了 FUN_00ffdf30、FUN_00a80f10。
// rea decompile_all
// name: FUN_00aa2ebc
// address: 0xaa2ebc
// body: available
// range: 0xaa2ebc-0xaa3137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00aa2ebc(long param_1,long param_2,uint *param_3,long *param_4)

{
  uint uVar1;
  short sVar2;
  char cVar3;
  long *plVar4;
  uint uVar5;
  uint *puVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  undefined1 auVar12 [12];
  
  plVar4 = (long *)*param_4;
  uVar1 = *(uint *)(*(long *)(param_2 + 0x28) + 4);
  if (plVar4 == (long *)param_4[1]) {
    uVar5 = *(uint *)((long)param_4 + 0x14);
    plVar8 = plVar4 + uVar5;
    if (plVar4 != plVar8) {
      plVar7 = (long *)0x0;
      lVar9 = *plVar4;
      while (param_2 != lVar9) {
        if (lVar9 == -2) {
          plVar7 = plVar4;
        }
        plVar4 = plVar4 + 1;
        if (plVar8 == plVar4) {
          if (plVar7 == (long *)0x0) goto LAB_00aa30f8;
          *plVar7 = param_2;
          uVar5 = 1;
          lVar9 = *param_4;
          *(int *)(param_4 + 3) = (int)param_4[3] + -1;
          goto LAB_00aa2f0c;
        }
        lVar9 = *plVar4;
      }
      uVar5 = 0;
      goto LAB_00aa2f20;
    }
LAB_00aa30f8:
    if (*(uint *)(param_4 + 2) <= uVar5) goto LAB_00aa2ef8;
    *(uint *)((long)param_4 + 0x14) = uVar5 + 1;
    *plVar8 = param_2;
    uVar5 = 1;
    lVar9 = *param_4;
    plVar7 = (long *)(lVar9 + (ulong)(*(int *)((long)param_4 + 0x14) - 1) * 8);
  }
  else {
LAB_00aa2ef8:
    auVar12 = FUN_00ffdf30(param_4,param_2);
    plVar7 = auVar12._0_8_;
    uVar5 = auVar12._8_4_ & 0xff;
    lVar9 = *param_4;
  }
LAB_00aa2f0c:
  plVar4 = plVar7;
  if (param_4[1] == lVar9) {
    plVar8 = (long *)(lVar9 + (ulong)*(uint *)((long)param_4 + 0x14) * 8);
  }
  else {
    plVar8 = (long *)(param_4[1] + (ulong)*(uint *)(param_4 + 2) * 8);
  }
LAB_00aa2f20:
  if (plVar8 != plVar4) {
    lVar9 = *plVar4;
    while ((lVar9 + 2U < 2 && (plVar4 = plVar4 + 1, plVar4 != plVar8))) {
      lVar9 = *plVar4;
    }
  }
  if (uVar5 != 0) {
    if (*(int *)((long)param_4 + 0x14) - (int)param_4[3] == 0x10) {
      return 0;
    }
    uVar5 = *(uint *)(param_2 + 0x30);
    uVar10 = 1;
    if (uVar5 != 1) {
      do {
        uVar11 = *(uint *)(*(long *)(param_2 + 0x28) + uVar10 * 0x20 + 4);
        if (uVar1 != uVar11) {
          lVar9 = FUN_00a80f10(*(undefined8 *)(param_1 + 0x70),uVar11);
          if (lVar9 == 0) {
            return 0;
          }
          sVar2 = **(short **)(lVar9 + 0x18);
          uVar5 = uVar11;
          if (sVar2 == 0xf) {
            puVar6 = *(uint **)(lVar9 + 0x28);
            if ((((*puVar6 >> 8 & 0xfff) == 0) && ((puVar6[8] >> 8 & 0xfff) == 0)) &&
               (uVar5 = puVar6[9], (int)uVar5 < 0)) {
              lVar9 = FUN_00a80f10(*(undefined8 *)(param_1 + 0x70),uVar5);
              if (lVar9 == 0) {
                return 0;
              }
              sVar2 = **(short **)(lVar9 + 0x18);
              goto LAB_00aa2f98;
            }
LAB_00aa2fa4:
            if ((uVar11 != *param_3) && (*param_3 != 0)) {
              return 0;
            }
            *param_3 = uVar11;
          }
          else {
LAB_00aa2f98:
            if ((sVar2 != 0) && (uVar11 = uVar5, sVar2 != 0x2d)) goto LAB_00aa2fa4;
            cVar3 = FUN_00aa2ebc(param_1,lVar9,param_3,param_4);
            if (cVar3 == '\0') {
              return 0;
            }
          }
          uVar5 = *(uint *)(param_2 + 0x30);
        }
        uVar11 = (int)uVar10 + 2;
        uVar10 = (ulong)uVar11;
      } while (uVar11 != uVar5);
    }
  }
  return 1;
}

