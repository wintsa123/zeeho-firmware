// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00f0cf04
// address: 0xf0cf04
// body: available
// range: 0xf0cf04-0xf0d283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00f0cf04(long *param_1)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  long **pplVar4;
  long **pplVar5;
  long lVar6;
  char extraout_w1;
  char cVar7;
  long *plVar8;
  long **pplVar9;
  long *plVar10;
  ulong uVar11;
  long *plVar12;
  long **local_40;
  long **local_38;
  uint local_30;
  uint local_2c;
  int local_28;
  long *local_20 [4];
  
  if (*(char *)(*param_1 + 8) == '\x0f') {
    local_40 = local_20;
    local_30 = 4;
    local_28 = 0;
    local_2c = 1;
    plVar8 = param_1;
    local_38 = local_40;
    local_20[0] = param_1;
LAB_00f0cf74:
    do {
      bVar2 = *(byte *)(plVar8 + 2);
      if (bVar2 < 0x18) {
        if (bVar2 == 5) {
          if (*(short *)((long)plVar8 + 0x12) == 0x21) goto LAB_00f0d064;
          if ((ushort)(*(short *)((long)plVar8 + 0x12) - 0x30U) < 2) goto LAB_00f0cf98;
        }
        else if (bVar2 != 1) goto LAB_00f0d1b4;
LAB_00f0d104:
        if (local_40 == local_38) {
          return plVar8;
        }
        goto LAB_00f0d014;
      }
      if (bVar2 == 0x39) {
LAB_00f0d064:
        uVar11 = (ulong)*(uint *)((long)plVar8 + 0x14);
        bVar2 = *(byte *)((long)plVar8 + 0x17) & 0x40;
        if (bVar2 == 0) {
          param_1 = plVar8 + (uVar11 & 0xfffffff) * -3;
          plVar10 = param_1 + 3;
          plVar12 = param_1 + (uVar11 & 0xfffffff) * 3;
          if (plVar12 == plVar10) goto LAB_00f0d1f4;
LAB_00f0d094:
          lVar6 = *plVar10;
          cVar7 = *(char *)(lVar6 + 0x10);
          while( true ) {
            if (cVar7 != '\r') goto LAB_00f0d104;
            uVar1 = *(uint *)(lVar6 + 0x20);
            if (uVar1 < 0x41) {
              if (*(long *)(lVar6 + 0x18) != 0) goto LAB_00f0d104;
            }
            else {
              uVar3 = FUN_00fd9f6c(lVar6 + 0x18);
              if (uVar1 != uVar3) goto LAB_00f0d104;
            }
            plVar10 = plVar10 + 3;
            if (plVar10 == plVar12) break;
            lVar6 = *plVar10;
            cVar7 = *(char *)(lVar6 + 0x10);
          }
          if (bVar2 == 0) {
            param_1 = (long *)plVar8[(uVar11 & 0xfffffff) * -3];
          }
          else {
            param_1 = *(long **)plVar8[-1];
          }
        }
        else {
          param_1 = (long *)plVar8[-1];
          plVar10 = param_1 + 3;
          plVar12 = param_1 + (uVar11 & 0xfffffff) * 3;
          if (plVar12 != plVar10) goto LAB_00f0d094;
LAB_00f0d1f4:
          param_1 = (long *)*param_1;
        }
        if (local_40 == local_38) goto LAB_00f0d130;
LAB_00f0cfc4:
        pplVar4 = (long **)FUN_00ffdf30(&local_40,param_1);
        cVar7 = extraout_w1;
LAB_00f0cfd8:
        pplVar5 = pplVar4;
        if (local_40 == local_38) {
          pplVar9 = local_38 + local_2c;
        }
        else {
          pplVar9 = local_38 + local_30;
        }
      }
      else {
        if ((bVar2 == 0x48) || (bVar2 == 0x49)) {
LAB_00f0cf98:
          if ((*(byte *)((long)plVar8 + 0x17) >> 6 & 1) == 0) {
            param_1 = plVar8 + ((ulong)*(uint *)((long)plVar8 + 0x14) & 0xfffffff) * -3;
          }
          else {
            param_1 = (long *)plVar8[-1];
          }
          param_1 = (long *)*param_1;
        }
        else {
LAB_00f0d1b4:
          if ((bVar2 < 0x18) ||
             (((bVar2 != 0x4f && (bVar2 != 0x1d)) ||
              (param_1 = (long *)FUN_00ed166c(plVar8), param_1 == (long *)0x0)))) goto LAB_00f0d104;
        }
        if (local_40 != local_38) goto LAB_00f0cfc4;
LAB_00f0d130:
        pplVar9 = local_40 + local_2c;
        if (local_40 == pplVar9) {
LAB_00f0d244:
          if (local_30 <= local_2c) goto LAB_00f0cfc4;
          *pplVar9 = param_1;
          cVar7 = '\x01';
          pplVar4 = local_40 + local_2c;
          local_2c = local_2c + 1;
          goto LAB_00f0cfd8;
        }
        pplVar4 = (long **)0x0;
        plVar8 = *local_40;
        pplVar5 = local_40;
        while (param_1 != plVar8) {
          if (plVar8 == (long *)0xfffffffffffffffe) {
            pplVar4 = pplVar5;
          }
          pplVar5 = pplVar5 + 1;
          if (pplVar9 == pplVar5) {
            if (pplVar4 == (long **)0x0) goto LAB_00f0d244;
            *pplVar4 = param_1;
            cVar7 = '\x01';
            local_28 = local_28 + -1;
            goto LAB_00f0cfd8;
          }
          plVar8 = *pplVar5;
        }
        cVar7 = '\0';
      }
      plVar8 = param_1;
      if ((pplVar9 == pplVar5) || (1 < (long)*pplVar5 + 2U)) {
LAB_00f0d004:
        if (cVar7 == '\0') break;
        goto LAB_00f0cf74;
      }
      do {
        pplVar5 = pplVar5 + 1;
        if (pplVar5 == pplVar9) goto LAB_00f0d004;
      } while ((long)*pplVar5 + 2U < 2);
    } while (cVar7 != '\0');
    if (local_40 != local_38) {
LAB_00f0d014:
      free(local_38);
      return plVar8;
    }
  }
  return param_1;
}

