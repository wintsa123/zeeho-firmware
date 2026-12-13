// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00f0d914
// address: 0xf0d914
// body: available
// range: 0xf0d914-0xf0dc8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00f0d914(long *param_1,undefined8 param_2,ulong *param_3)

{
  byte bVar1;
  char cVar2;
  long **pplVar3;
  long **pplVar4;
  char extraout_w1;
  long *plVar5;
  long **pplVar6;
  void *local_50;
  uint local_48;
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
    plVar5 = param_1;
    local_38 = local_40;
    local_20[0] = param_1;
LAB_00f0d998:
    do {
      bVar1 = *(byte *)(plVar5 + 2);
      if (bVar1 < 0x18) {
        if (bVar1 == 5) {
          if (*(short *)((long)plVar5 + 0x12) == 0x21) goto LAB_00f0d9d8;
          if (*(short *)((long)plVar5 + 0x12) == 0x30) goto LAB_00f0dbf0;
        }
        else if (bVar1 == 1) {
          param_1 = (long *)plVar5[-3];
          goto LAB_00f0da78;
        }
        goto LAB_00f0db54;
      }
      if (bVar1 == 0x39) {
LAB_00f0d9d8:
        if ((*(byte *)((long)plVar5 + 0x11) >> 1 & 1) != 0) {
          local_48 = (uint)param_3[1];
          if (local_48 < 0x41) {
            local_50 = (void *)*param_3;
          }
          else {
            FUN_00fd8bd8(&local_50,param_3);
          }
          cVar2 = FUN_00eff770(plVar5,param_2,&local_50);
          if (cVar2 != '\0') {
            if (((uint)param_3[1] < 0x41) && (local_48 < 0x41)) {
              *(uint *)(param_3 + 1) = local_48;
              *param_3 = 0xffffffffffffffffU >> ((ulong)(0x3f - (local_48 - 1 & 0x3f)) & 0x3f) &
                         (ulong)local_50;
              if ((*(byte *)((long)plVar5 + 0x17) >> 6 & 1) == 0) goto LAB_00f0da50;
LAB_00f0db38:
              param_1 = (long *)plVar5[-1];
            }
            else {
              FUN_00fd8db0(param_3,&local_50);
              if ((*(byte *)((long)plVar5 + 0x17) >> 6 & 1) != 0) goto LAB_00f0db38;
LAB_00f0da50:
              param_1 = plVar5 + ((ulong)*(uint *)((long)plVar5 + 0x14) & 0xfffffff) * -3;
            }
            param_1 = (long *)*param_1;
            if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
              operator_delete__(local_50);
            }
            goto LAB_00f0da78;
          }
          if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
            operator_delete__(local_50);
          }
        }
LAB_00f0db54:
        if (local_40 == local_38) {
          return plVar5;
        }
        goto LAB_00f0dad8;
      }
      if (bVar1 == 0x48) {
LAB_00f0dbf0:
        if ((*(byte *)((long)plVar5 + 0x17) >> 6 & 1) == 0) {
          param_1 = (long *)plVar5[((ulong)*(uint *)((long)plVar5 + 0x14) & 0xfffffff) * -3];
        }
        else {
          param_1 = *(long **)plVar5[-1];
        }
      }
      else if (((bVar1 != 0x4f) && (bVar1 != 0x1d)) ||
              (param_1 = (long *)FUN_00ed166c(plVar5), param_1 == (long *)0x0)) goto LAB_00f0db54;
LAB_00f0da78:
      if (local_40 == local_38) {
        pplVar6 = local_40 + local_2c;
        if (local_40 == pplVar6) {
LAB_00f0dc20:
          if (local_30 <= local_2c) goto LAB_00f0da88;
          *pplVar6 = param_1;
          cVar2 = '\x01';
          pplVar3 = local_40 + local_2c;
          local_2c = local_2c + 1;
          goto LAB_00f0da9c;
        }
        pplVar3 = (long **)0x0;
        plVar5 = *local_40;
        pplVar4 = local_40;
        while (param_1 != plVar5) {
          if (plVar5 == (long *)0xfffffffffffffffe) {
            pplVar3 = pplVar4;
          }
          pplVar4 = pplVar4 + 1;
          if (pplVar6 == pplVar4) {
            if (pplVar3 == (long **)0x0) goto LAB_00f0dc20;
            *pplVar3 = param_1;
            cVar2 = '\x01';
            local_28 = local_28 + -1;
            goto LAB_00f0da9c;
          }
          plVar5 = *pplVar4;
        }
        cVar2 = '\0';
      }
      else {
LAB_00f0da88:
        pplVar3 = (long **)FUN_00ffdf30(&local_40,param_1);
        cVar2 = extraout_w1;
LAB_00f0da9c:
        pplVar4 = pplVar3;
        if (local_40 == local_38) {
          pplVar6 = local_38 + local_2c;
        }
        else {
          pplVar6 = local_38 + local_30;
        }
      }
      plVar5 = param_1;
      if ((pplVar6 == pplVar4) || (1 < (long)*pplVar4 + 2U)) {
LAB_00f0dac8:
        if (cVar2 == '\0') break;
        goto LAB_00f0d998;
      }
      do {
        pplVar4 = pplVar4 + 1;
        if (pplVar4 == pplVar6) goto LAB_00f0dac8;
      } while ((long)*pplVar4 + 2U < 2);
    } while (cVar2 != '\0');
    if (local_40 != local_38) {
LAB_00f0dad8:
      free(local_38);
      return plVar5;
    }
  }
  return param_1;
}

