// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_005c6a94
// address: 0x5c6a94
// body: available
// range: 0x5c6a94-0x5c6cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_005c6a94(long param_1,long *param_2,long param_3,undefined4 param_4)

{
  int iVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 auVar14 [12];
  long *local_40;
  long *local_38;
  uint local_30;
  uint local_2c;
  int local_28;
  long local_20 [4];
  
  plVar2 = param_2 + param_3;
  local_40 = local_20;
  local_30 = 4;
  local_2c = 0;
  local_28 = 0;
  if (plVar2 == param_2) {
    iVar11 = 0;
  }
  else {
    iVar11 = 0;
    plVar4 = local_40;
    plVar9 = local_40;
    local_38 = local_40;
LAB_005c6b04:
    do {
      plVar10 = (long *)*param_2;
      if (0x10 < *(byte *)(plVar10 + 2)) {
        if (plVar4 == plVar9) {
          plVar9 = plVar4 + local_2c;
          if (plVar9 == plVar4) {
LAB_005c6c9c:
            if (local_30 <= local_2c) goto LAB_005c6b20;
            *plVar9 = (long)plVar10;
            uVar5 = 1;
            plVar8 = local_40 + local_2c;
            local_2c = local_2c + 1;
            goto LAB_005c6b34;
          }
          plVar8 = (long *)0x0;
          plVar6 = (long *)*plVar4;
          while (plVar10 != plVar6) {
            if (plVar6 == (long *)0xfffffffffffffffe) {
              plVar8 = plVar4;
            }
            plVar4 = plVar4 + 1;
            if (plVar9 == plVar4) {
              if (plVar8 == (long *)0x0) goto LAB_005c6c9c;
              *plVar8 = (long)plVar10;
              uVar5 = 1;
              local_28 = local_28 + -1;
              goto LAB_005c6b34;
            }
            plVar6 = (long *)*plVar4;
          }
          uVar5 = 0;
        }
        else {
LAB_005c6b20:
          auVar14 = FUN_00ffdf30(&local_40,plVar10);
          plVar8 = auVar14._0_8_;
          uVar5 = auVar14._8_4_ & 0xff;
LAB_005c6b34:
          plVar4 = plVar8;
          if (local_38 == local_40) {
            plVar9 = local_40 + local_2c;
          }
          else {
            plVar9 = local_38 + local_30;
          }
        }
        if (plVar9 != plVar4) {
          lVar7 = *plVar4;
          while ((lVar7 + 2U < 2 && (plVar4 = plVar4 + 1, plVar4 != plVar9))) {
            lVar7 = *plVar4;
          }
        }
        if (uVar5 != 0) {
          lVar7 = *plVar10;
          if (*(char *)(lVar7 + 8) != '\x10') {
            lVar7 = FUN_00f08c08(lVar7,param_4);
          }
          iVar12 = 0;
          iVar13 = (int)*(undefined8 *)(lVar7 + 0x20);
          if (0 < iVar13) {
            iVar3 = 0;
            do {
              iVar1 = iVar3 + 1;
              iVar3 = FUN_007202e4(param_1 + 8,0x3c,lVar7,iVar3);
              iVar12 = iVar12 + iVar3;
              iVar3 = iVar1;
            } while (iVar13 != iVar1);
          }
          param_2 = param_2 + 1;
          iVar11 = iVar11 + iVar12;
          plVar4 = local_38;
          plVar9 = local_40;
          if (plVar2 == param_2) break;
          goto LAB_005c6b04;
        }
        plVar4 = local_38;
        plVar9 = local_40;
      }
      param_2 = param_2 + 1;
    } while (plVar2 != param_2);
    if (plVar9 != plVar4) {
      free(plVar4);
    }
  }
  return iVar11;
}

