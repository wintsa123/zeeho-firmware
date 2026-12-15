// 功能：功能未能确认；根据 (char)param_2[2] 分派处理分支。
// rea decompile_all
// name: FUN_00e16d74
// address: 0xe16d74
// body: available
// range: 0xe16d74-0xe1700f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e16d74(long *param_1,long *param_2,long *param_3,char param_4)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  uint uVar9;
  long *plVar10;
  long lVar11;
  
  if (param_2 == param_3) {
    return 0;
  }
  switch((char)param_2[2]) {
  case '$':
  case '&':
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      uVar4 = (ulong)*(uint *)((long)param_2 + 0x14);
      lVar6 = param_2[(uVar4 & 0xfffffff) * -3 + 3];
      if (0x17 < *(byte *)(lVar6 + 0x10)) goto LAB_00e16edc;
LAB_00e16f00:
      plVar8 = param_2 + (uVar4 & 0xfffffff) * -3;
    }
    else {
      plVar8 = (long *)param_2[-1];
      lVar6 = plVar8[3];
      if (0x17 < *(byte *)(lVar6 + 0x10)) {
LAB_00e16edc:
        cVar2 = FUN_00eb716c(*(undefined8 *)(*param_1 + 0x20),lVar6,param_3);
        if (cVar2 == '\0') {
          return 0;
        }
        if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
          uVar4 = (ulong)*(uint *)((long)param_2 + 0x14);
          goto LAB_00e16f00;
        }
        plVar8 = (long *)param_2[-1];
      }
    }
    break;
  default:
    goto LAB_00e16da0;
  case '9':
    uVar9 = (uint)*(byte *)((long)param_2 + 0x17);
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      uVar3 = *(uint *)((long)param_2 + 0x14);
      plVar7 = param_2 + ((ulong)uVar3 & 0xfffffff) * -3;
      plVar8 = plVar7 + 3;
      plVar10 = plVar7 + ((ulong)uVar3 & 0xfffffff) * 3;
      if (plVar10 == plVar8) goto LAB_00e16e9c;
    }
    else {
      uVar3 = *(uint *)((long)param_2 + 0x14);
      plVar7 = (long *)param_2[-1];
      plVar8 = plVar7 + 3;
      plVar10 = plVar7 + ((ulong)uVar3 & 0xfffffff) * 3;
      if (plVar10 == plVar8) goto LAB_00e16e9c;
    }
    if (param_4 == '\0') {
      do {
        bVar1 = *(byte *)(*plVar8 + 0x10);
        if (0x10 < bVar1) {
          if (0x17 < bVar1) {
            cVar2 = FUN_00eb716c(*(undefined8 *)(*param_1 + 0x20),*plVar8,param_3);
            if (cVar2 == '\0') {
              return 0;
            }
            uVar3 = *(uint *)((long)param_2 + 0x14);
          }
          if ((uVar3 & 0xfffffff) != 2) {
            return 0;
          }
          lVar11 = *param_2;
          uVar9 = *(uint *)(lVar11 + 8);
          uVar5 = FUN_00ec4f80(*(undefined8 *)*param_1);
          uVar9 = uVar9 >> 8;
          lVar6 = FUN_00f09ac8(uVar5,uVar9);
          if (lVar11 == lVar6) goto LAB_00e16e80;
          lVar11 = *param_2;
          uVar5 = FUN_00ec4f80(*(undefined8 *)*param_1);
          lVar6 = FUN_00f09ad4(uVar5,uVar9);
          if (lVar11 != lVar6) {
            return 0;
          }
          uVar9 = (uint)*(byte *)((long)param_2 + 0x17);
          break;
        }
        plVar8 = plVar8 + 3;
      } while (plVar8 != plVar10);
    }
    else {
      do {
        bVar1 = *(byte *)(*plVar8 + 0x10);
        if (((0x10 < bVar1) && (0x17 < bVar1)) &&
           (cVar2 = FUN_00eb716c(*(undefined8 *)(*param_1 + 0x20),*plVar8,param_3), cVar2 == '\0'))
        {
          return 0;
        }
        plVar8 = plVar8 + 3;
      } while (plVar8 != plVar10);
LAB_00e16e80:
      uVar9 = (uint)*(byte *)((long)param_2 + 0x17);
    }
    if ((uVar9 >> 6 & 1) == 0) {
      plVar7 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar7 = (long *)param_2[-1];
    }
LAB_00e16e9c:
    if (*(byte *)(*plVar7 + 0x10) < 0x18) {
      return 0;
    }
    return *plVar7;
  case 'H':
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      plVar8 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar8 = (long *)param_2[-1];
    }
  }
  if (0x17 < *(byte *)(*plVar8 + 0x10)) {
    return *plVar8;
  }
LAB_00e16da0:
  return 0;
}

