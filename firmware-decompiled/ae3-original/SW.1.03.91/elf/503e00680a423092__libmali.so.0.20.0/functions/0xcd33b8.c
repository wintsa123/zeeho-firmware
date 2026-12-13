// 功能：功能未能确认；根据 bVar4 分派处理分支。
// rea decompile_all
// name: FUN_00cd33b8
// address: 0xcd33b8
// body: available
// range: 0xcd33b8-0xcd374b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00cd33b8(ulong param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong local_8;
  
  if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
    lVar11 = (ulong)param_2 * 0x18;
    plVar9 = *(long **)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18 + lVar11);
    cVar3 = *(char *)(*plVar9 + 8);
  }
  else {
    lVar11 = (ulong)param_2 * 0x18;
    plVar9 = *(long **)(*(long *)(param_1 - 8) + lVar11);
    cVar3 = *(char *)(*plVar9 + 8);
  }
  if (cVar3 == '\b') {
    return 0;
  }
  bVar4 = *(byte *)(param_1 + 0x10);
  uVar12 = (ulong)param_2;
  if (bVar4 != 0x4f) goto LAB_00cd3410;
  lVar5 = *(long *)(param_1 - 0x18);
  if (((lVar5 == 0) || (*(char *)(lVar5 + 0x10) != '\0')) ||
     ((*(byte *)(lVar5 + 0x21) >> 5 & 1) == 0)) {
LAB_00cd34e4:
    if (0x10 < *(byte *)(plVar9 + 2)) {
      return 1;
    }
LAB_00cd34f4:
    uVar6 = param_1 & 0xfffffffffffffff8;
LAB_00cd34f8:
    if ((*(char *)(*(long *)(uVar6 - 0x18) + 0x10) == '\x14') ||
       (cVar3 = FUN_00754138(param_1), cVar3 != '\0')) {
      return 0;
    }
    if (bVar4 < 0x18) {
      local_8 = 0;
    }
    else if (bVar4 == 0x4f) {
      local_8 = param_1 | 4;
    }
    else {
      local_8 = param_1 & 0xfffffffffffffffb;
      if (bVar4 != 0x1d) {
        local_8 = 0;
      }
    }
    bVar4 = FUN_00cd3268(&local_8,uVar12);
    bVar4 = bVar4 ^ 1;
  }
  else {
    uVar1 = *(uint *)(lVar5 + 0x24);
    if (uVar1 < 0x5b4) {
      if (uVar1 < 0x5b0) {
        if (uVar1 < 0x5a8) {
          if ((0x5a4 < uVar1) || (uVar1 - 0x59b < 4)) goto LAB_00cd356c;
        }
        else if (0x5a8 < uVar1) {
          if (uVar1 < 0x5ab) {
            return 0;
          }
          if (uVar1 == 0x5ae) goto LAB_00cd356c;
        }
        goto LAB_00cd3410;
      }
LAB_00cd359c:
      bVar2 = param_2 == 1;
LAB_00cd34dc:
      if (bVar2) {
        return 0;
      }
      goto LAB_00cd34e4;
    }
    if (0x5db < uVar1) {
      if (uVar1 == 0x642) goto LAB_00cd356c;
      if ((uVar1 < 0x642) || (1 < uVar1 - 0x657)) goto LAB_00cd3410;
      bVar2 = param_2 - 3 < 2;
      goto LAB_00cd34dc;
    }
    if (0x5d9 < uVar1) {
LAB_00cd356c:
      bVar2 = param_2 == 2;
      goto LAB_00cd34dc;
    }
    if (uVar1 == 0x5b7) goto LAB_00cd359c;
    if (uVar1 < 0x5b8) {
      if (uVar1 == 0x5b6) goto LAB_00cd356c;
    }
    else if (uVar1 - 0x5c6 < 0xe) goto LAB_00cd356c;
LAB_00cd3410:
    if (0x10 < *(byte *)(plVar9 + 2)) {
      return 1;
    }
    switch(bVar4) {
    case 0x1b:
    case 0x57:
      bVar4 = param_2 == 0;
      break;
    case 0x1d:
    case 0x4f:
      uVar6 = 0;
      if (0x17 < bVar4) {
        if (bVar4 != 0x4f) {
          uVar6 = param_1 & 0xfffffffffffffff8;
          if (bVar4 != 0x1d) {
            uVar6 = 0;
          }
          goto LAB_00cd34f8;
        }
        goto LAB_00cd34f4;
      }
      goto LAB_00cd34f8;
    case 0x36:
      bVar4 = FUN_00ed2948(param_1);
      bVar4 = bVar4 ^ 1;
      break;
    case 0x39:
      if (param_2 != 0) {
        uVar6 = FUN_00eff740(param_1);
        if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
          lVar5 = param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar5 = *(long *)(param_1 - 8);
        }
        puVar10 = (undefined8 *)(lVar5 + 0x18);
        uVar6 = uVar6 | 4;
        uVar8 = uVar6;
        puVar13 = puVar10;
        do {
          uVar12 = uVar12 - 1;
          if ((((uint)uVar8 >> 2 & 1) == 0) ||
             (uVar7 = uVar8 & 0xfffffffffffffff8, (uVar8 & 0xfffffffffffffff8) == 0)) {
            uVar7 = FUN_00f056cc(uVar8 & 0xfffffffffffffff8,*puVar13);
          }
          uVar8 = uVar7;
          if ((*(char *)(uVar8 + 8) - 0xeU & 0xfd) == 0) {
            uVar8 = *(ulong *)(uVar8 + 0x18) | 4;
          }
          else if (*(char *)(uVar8 + 8) != '\r') {
            uVar8 = 0;
          }
          puVar13 = puVar13 + 3;
        } while (uVar12 != 0);
        puVar13 = (undefined8 *)((long)puVar10 + lVar11);
        if (puVar10 != puVar13) {
          while( true ) {
            uVar6 = uVar6 & 0xfffffffffffffff8;
            if (uVar6 == 0) {
              uVar6 = FUN_00f056cc(0,*puVar10);
            }
            if ((*(char *)(uVar6 + 8) - 0xeU & 0xfd) == 0) {
              uVar6 = *(ulong *)(uVar6 + 0x18) | 4;
            }
            else if (*(char *)(uVar6 + 8) != '\r') {
              uVar6 = 0;
            }
            puVar10 = puVar10 + 3;
            if (puVar10 == puVar13) break;
            if (((uint)uVar6 >> 2 & 1) == 0) {
              return 0;
            }
          }
        }
      }
    default:
      bVar4 = 1;
      break;
    case 0x56:
      bVar4 = param_2 != 2;
      break;
    case 0x58:
      bVar4 = param_2 < 2;
    }
  }
  return bVar4;
}

