// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_00ec6dd4
// address: 0xec6dd4
// body: available
// range: 0xec6dd4-0xec735b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00ec6dd4(long param_1,long *param_2,long *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  byte bVar3;
  undefined1 uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  
  if (param_2[1] != 0) {
    puVar11 = (undefined4 *)*param_2;
    uVar1 = *puVar11;
    uVar2 = puVar11[1];
    *param_2 = (long)(puVar11 + 2);
    param_2[1] = param_2[1] + -1;
    switch(uVar1) {
    case 0:
      return *(char *)(param_1 + 8) != '\0';
    case 1:
      break;
    case 2:
      return *(char *)(param_1 + 8) != '\t';
    case 3:
      return *(char *)(param_1 + 8) != '\n';
    case 4:
      return *(char *)(param_1 + 8) != '\b';
    case 5:
      return *(char *)(param_1 + 8) != '\x01';
    case 6:
      return *(char *)(param_1 + 8) != '\x02';
    case 7:
      return *(char *)(param_1 + 8) != '\x03';
    case 8:
      return *(char *)(param_1 + 8) != '\x05';
    case 9:
      bVar3 = FUN_00f04408(param_1,uVar2);
      return (bool)(bVar3 ^ 1);
    case 10:
      if ((*(char *)(param_1 + 8) == '\x10') && (*(ulong *)(param_1 + 0x20) == (ulong)uVar2)) {
LAB_00ec6fc8:
        uVar4 = FUN_00ec6dd4(*(undefined8 *)(param_1 + 0x18),param_2,param_3);
        return (bool)uVar4;
      }
      break;
    default:
      if ((*(char *)(param_1 + 8) == '\x0f') && (*(uint *)(param_1 + 8) >> 8 == uVar2))
      goto LAB_00ec6fc8;
      break;
    case 0xc:
      if ((*(char *)(param_1 + 8) == '\r') && (*(uint *)(param_1 + 0xc) == uVar2)) {
        if (uVar2 == 0) {
          return false;
        }
        lVar8 = 0;
        while (cVar5 = FUN_00ec6dd4(*(undefined8 *)(*(long *)(param_1 + 0x10) + lVar8),param_2,
                                    param_3), cVar5 == '\0') {
          lVar8 = lVar8 + 8;
          if (lVar8 == ((ulong)(uVar2 - 1) + 1) * 8) {
            return false;
          }
        }
      }
      break;
    case 0xd:
      uVar6 = *(uint *)(param_3 + 1);
      if (uVar2 >> 3 < uVar6) {
        return *(long *)(*param_3 + (ulong)(uVar2 >> 3) * 8) != param_1;
      }
      if (*(uint *)((long)param_3 + 0xc) <= uVar6) {
        FUN_00ffe354(param_3,param_3 + 2,0,8);
        uVar6 = *(uint *)(param_3 + 1);
      }
      *(long *)(*param_3 + (ulong)uVar6 * 8) = param_1;
      *(int *)(param_3 + 1) = (int)param_3[1] + 1;
      switch(uVar2 & 7) {
      default:
        return false;
      case 1:
        cVar5 = *(char *)(param_1 + 8);
        if (cVar5 == '\x10') {
          cVar5 = *(char *)(**(long **)(param_1 + 0x10) + 8);
        }
        return cVar5 != '\v';
      case 2:
        cVar5 = *(char *)(param_1 + 8);
        if (cVar5 == '\x10') {
          cVar5 = *(char *)(**(long **)(param_1 + 0x10) + 8);
        }
        break;
      case 3:
        return *(char *)(param_1 + 8) != '\x10';
      case 4:
        return *(char *)(param_1 + 8) != '\x0f';
      }
      return 5 < (byte)(cVar5 - 1U);
    case 0xe:
      if (uVar2 >> 3 < *(uint *)(param_3 + 1)) {
        puVar12 = *(undefined8 **)(*param_3 + (ulong)(uVar2 >> 3) * 8);
        if (*(char *)(puVar12 + 1) == '\x10') {
          iVar7 = FUN_00f04b50(puVar12[3]);
          uVar10 = FUN_00f06fbc(*puVar12,iVar7 * 2);
          lVar8 = FUN_00f08c08(uVar10,*(undefined4 *)(puVar12 + 4));
        }
        else {
          if (*(char *)(puVar12 + 1) != '\v') {
            return true;
          }
          lVar8 = FUN_00f06fbc(*puVar12,(*(uint *)(puVar12 + 1) >> 8) * 2);
        }
LAB_00ec709c:
        return param_1 != lVar8;
      }
      break;
    case 0xf:
      if (uVar2 >> 3 < *(uint *)(param_3 + 1)) {
        puVar12 = *(undefined8 **)(*param_3 + (ulong)(uVar2 >> 3) * 8);
        if (*(char *)(puVar12 + 1) == '\x10') {
          uVar9 = FUN_00f04b50(puVar12[3]);
          uVar10 = FUN_00f06fbc(*puVar12,uVar9 >> 1 & 0x7fffffff);
          lVar8 = FUN_00f08c08(uVar10,*(undefined4 *)(puVar12 + 4));
        }
        else {
          if (*(char *)(puVar12 + 1) != '\v') {
            return true;
          }
          lVar8 = FUN_00f06fbc(*puVar12,*(uint *)(puVar12 + 1) >> 9);
        }
        goto LAB_00ec709c;
      }
      break;
    case 0x10:
      if ((uVar2 >> 3 < *(uint *)(param_3 + 1)) &&
         (lVar8 = *(long *)(*param_3 + (ulong)(uVar2 >> 3) * 8), *(char *)(lVar8 + 8) == '\x10')) {
        lVar8 = FUN_00f08c08(*(undefined8 *)(lVar8 + 0x18),
                             *(ulong *)(lVar8 + 0x20) >> 1 & 0x7fffffff);
        goto LAB_00ec709c;
      }
      break;
    case 0x11:
      if ((((uVar2 >> 3 < *(uint *)(param_3 + 1)) &&
           (lVar8 = *(long *)(*param_3 + (ulong)(uVar2 >> 3) * 8), *(char *)(lVar8 + 8) == '\x10'))
          && (*(char *)(param_1 + 8) == '\x10')) &&
         ((int)*(undefined8 *)(lVar8 + 0x20) == (int)*(undefined8 *)(param_1 + 0x20))) {
        uVar4 = FUN_00ec6dd4(**(undefined8 **)(param_1 + 0x10),param_2,param_3);
        return (bool)uVar4;
      }
      break;
    case 0x12:
      if ((uVar2 >> 3 < *(uint *)(param_3 + 1)) && (*(char *)(param_1 + 8) == '\x0f')) {
        return *(long *)(*param_3 + (ulong)(uVar2 >> 3) * 8) != *(long *)(param_1 + 0x18);
      }
      break;
    case 0x13:
      if (((uVar2 >> 3 < *(uint *)(param_3 + 1)) &&
          (lVar8 = *(long *)(*param_3 + (ulong)(uVar2 >> 3) * 8), *(char *)(lVar8 + 8) == '\x10'))
         && (*(char *)(param_1 + 8) == '\x0f')) {
        return *(long *)(param_1 + 0x18) != *(long *)(lVar8 + 0x18);
      }
      break;
    case 0x14:
      uVar6 = *(uint *)(param_3 + 1);
      if ((uVar2 & 0xffff) < uVar6) {
        if (*(uint *)((long)param_3 + 0xc) <= uVar6) {
          FUN_00ffe354(param_3,param_3 + 2,0,8);
          uVar6 = *(uint *)(param_3 + 1);
        }
        *(long *)(*param_3 + (ulong)uVar6 * 8) = param_1;
        *(int *)(param_3 + 1) = (int)param_3[1] + 1;
        lVar8 = *(long *)(*param_3 + (ulong)(uVar2 & 0xffff) * 8);
        if ((((*(char *)(lVar8 + 8) == '\x10') && (*(char *)(param_1 + 8) == '\x10')) &&
            ((int)*(undefined8 *)(lVar8 + 0x20) == (int)*(undefined8 *)(param_1 + 0x20))) &&
           (*(char *)(**(long **)(param_1 + 0x10) + 8) == '\x0f')) {
          return *(long *)(**(long **)(param_1 + 0x10) + 0x18) != **(long **)(lVar8 + 0x10);
        }
      }
    }
  }
  return true;
}

