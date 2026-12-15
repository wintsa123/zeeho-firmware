// 功能：功能未能确认；根据 *(undefined2 *)(param_1 + 0x12) 分派处理分支。
// rea decompile_all
// name: FUN_00e8ea8c
// address: 0xe8ea8c
// body: available
// range: 0xe8ea8c-0xe8eccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe8ec88 to 0xe8e9b0 FUN_00e8e9b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e8ea8c(long param_1,long *param_2)

{
  byte bVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  undefined1 auVar11 [12];
  
  if (*(char *)(param_1 + 0x10) == '\x05') {
    uVar4 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
    iVar2 = (int)uVar4;
    if (iVar2 != 0) {
      lVar10 = 0;
      do {
        lVar9 = *(long *)(param_1 + lVar10 + uVar4 * -0x18);
        if (*(char *)(lVar9 + 0x10) == '\x05') {
          plVar3 = (long *)*param_2;
          if (plVar3 == (long *)param_2[1]) {
            uVar5 = *(uint *)((long)param_2 + 0x14);
            plVar6 = plVar3 + uVar5;
            if (plVar3 == plVar6) {
LAB_00e8ec8c:
              if (*(uint *)(param_2 + 2) <= uVar5) goto LAB_00e8eb2c;
              *(uint *)((long)param_2 + 0x14) = uVar5 + 1;
              *plVar6 = lVar9;
              uVar5 = 1;
              lVar7 = *param_2;
              plVar8 = (long *)(lVar7 + (ulong)(*(int *)((long)param_2 + 0x14) - 1) * 8);
              goto LAB_00e8eb40;
            }
            plVar8 = (long *)0x0;
            lVar7 = *plVar3;
            while (lVar9 != lVar7) {
              if (lVar7 == -2) {
                plVar8 = plVar3;
              }
              plVar3 = plVar3 + 1;
              if (plVar6 == plVar3) {
                if (plVar8 == (long *)0x0) goto LAB_00e8ec8c;
                *plVar8 = lVar9;
                uVar5 = 1;
                lVar7 = *param_2;
                *(int *)(param_2 + 3) = (int)param_2[3] + -1;
                goto LAB_00e8eb40;
              }
              lVar7 = *plVar3;
            }
            uVar5 = 0;
          }
          else {
LAB_00e8eb2c:
            auVar11 = FUN_00ffdf30(param_2,lVar9);
            plVar8 = auVar11._0_8_;
            uVar5 = auVar11._8_4_ & 0xff;
            lVar7 = *param_2;
LAB_00e8eb40:
            plVar3 = plVar8;
            if (param_2[1] == lVar7) {
              plVar6 = (long *)(lVar7 + (ulong)*(uint *)((long)param_2 + 0x14) * 8);
            }
            else {
              plVar6 = (long *)(param_2[1] + (ulong)*(uint *)(param_2 + 2) * 8);
            }
          }
          if (plVar6 != plVar3) {
            lVar7 = *plVar3;
            while ((lVar7 + 2U < 2 && (plVar3 = plVar3 + 1, plVar3 != plVar6))) {
              lVar7 = *plVar3;
            }
          }
          if (uVar5 != 0) {
            bVar1 = FUN_00e8ea8c(lVar9,param_2);
            if (bVar1 != 0) {
              return (ulong)bVar1;
            }
          }
        }
        if (lVar10 + 0x18 == ((ulong)(iVar2 - 1) + 1) * 0x18) break;
        lVar10 = lVar10 + 0x18;
        uVar4 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
      } while( true );
    }
    switch(*(undefined2 *)(param_1 + 0x12)) {
    case 0x12:
    case 0x13:
    case 0x15:
    case 0x16:
      lVar10 = *(long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18 + 0x18);
      if (*(char *)(lVar10 + 0x10) == '\r') {
        uVar4 = FUN_00e8e9b0(lVar10);
        return uVar4;
      }
      return 1;
    }
  }
  return 0;
}

