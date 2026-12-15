// 功能：功能未能确认；可见将 0 写入 param_4 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00ca22e8
// address: 0xca22e8
// body: available
// range: 0xca22e8-0xca272f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00ca22e8(long *param_1,long *param_2,long *param_3,long *param_4)

{
  ulong uVar1;
  uint uVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  undefined8 uVar15;
  
  uVar10 = *(ulong *)(*param_1 + 0x20);
  uVar9 = (uint)uVar10;
  if ((char)param_1[2] != '\t') {
    if (param_2 == param_1) {
      if (uVar9 == 0) {
        return '\x01';
      }
      lVar5 = 0;
      do {
        while( true ) {
          FUN_00f0e9b0(param_2);
          uVar15 = FUN_00f04f3c();
          lVar12 = lVar5 + 1;
          uVar15 = FUN_00e9566c(uVar15,lVar5,0);
          lVar5 = lVar12;
          if (*(uint *)((long)param_4 + 0xc) <= *(uint *)(param_4 + 1)) break;
          *(undefined8 *)(*param_4 + (ulong)*(uint *)(param_4 + 1) * 8) = uVar15;
          *(int *)(param_4 + 1) = (int)param_4[1] + 1;
          if (uVar9 == (uint)lVar12) {
            return '\x01';
          }
        }
        FUN_00ffe354(param_4,param_4 + 2,0,8);
        *(undefined8 *)(*param_4 + (ulong)*(uint *)(param_4 + 1) * 8) = uVar15;
        *(int *)(param_4 + 1) = (int)param_4[1] + 1;
      } while (uVar9 != (uint)lVar12);
      return '\x01';
    }
    if (param_3 == param_1) {
      if (uVar9 == 0) {
        return '\x01';
      }
      uVar10 = uVar10 & 0xffffffff;
      do {
        FUN_00f0e9b0(param_3);
        uVar15 = FUN_00f04f3c();
        uVar13 = (int)uVar10 + 1;
        uVar15 = FUN_00e9566c(uVar15,uVar10,0);
        uVar2 = *(uint *)(param_4 + 1);
        if (*(uint *)((long)param_4 + 0xc) <= uVar2) {
          FUN_00ffe354(param_4,param_4 + 2,0,8);
          uVar2 = *(uint *)(param_4 + 1);
        }
        *(undefined8 *)(*param_4 + (ulong)uVar2 * 8) = uVar15;
        *(int *)(param_4 + 1) = (int)param_4[1] + 1;
        uVar10 = (ulong)uVar13;
      } while (uVar13 != uVar9 * 2);
      return '\x01';
    }
    if ((char)param_1[2] == 'U') {
      lVar5 = param_1[-3];
      lVar12 = param_1[-6];
      if (*(char *)(lVar5 + 0x10) == '\r') {
        if (*(uint *)(lVar5 + 0x20) < 0x41) {
          uVar10 = *(ulong *)(lVar5 + 0x18);
        }
        else {
          uVar10 = **(ulong **)(lVar5 + 0x18);
        }
        if (*(char *)(lVar12 + 0x10) == '\t') {
          cVar3 = FUN_00ca22e8(param_1[-9],param_2,param_3,param_4);
          if (cVar3 != '\0') {
            lVar5 = *param_4;
            FUN_00f0e9b0(param_1);
            FUN_00f04f3c();
            uVar15 = FUN_00e939c8();
            *(undefined8 *)(lVar5 + (uVar10 & 0xffffffff) * 8) = uVar15;
            return cVar3;
          }
        }
        else if ((*(char *)(lVar12 + 0x10) == 'T') &&
                (lVar5 = *(long *)(lVar12 + -0x18), *(char *)(lVar5 + 0x10) == '\r')) {
          if (*(uint *)(lVar5 + 0x20) < 0x41) {
            uVar14 = *(ulong *)(lVar5 + 0x18);
          }
          else {
            uVar14 = **(ulong **)(lVar5 + 0x18);
          }
          plVar6 = *(long **)(lVar12 + -0x30);
          uVar15 = *(undefined8 *)(*param_2 + 0x20);
          if ((((plVar6 != (long *)0x0) && (param_2 == plVar6)) || (param_3 == plVar6)) &&
             (cVar3 = FUN_00ca22e8(param_1[-9],param_2,param_3,param_4), cVar3 != '\0')) {
            uVar13 = (uint)uVar10;
            if (*(long **)(lVar12 + -0x30) == (long *)0x0 || param_2 != *(long **)(lVar12 + -0x30))
            {
              uVar2 = 0;
              if (uVar9 != 0) {
                uVar2 = uVar13 / uVar9;
              }
              lVar5 = *param_4;
              FUN_00f0e9b0(param_1);
              uVar4 = FUN_00f04f3c();
              uVar15 = FUN_00e9566c(uVar4,(int)uVar14 + (int)uVar15,0);
              *(undefined8 *)(lVar5 + (ulong)(uVar13 - uVar2 * uVar9) * 8) = uVar15;
              return cVar3;
            }
            uVar2 = 0;
            if (uVar9 != 0) {
              uVar2 = uVar13 / uVar9;
            }
            lVar5 = *param_4;
            FUN_00f0e9b0(param_1);
            uVar15 = FUN_00f04f3c();
            uVar15 = FUN_00e9566c(uVar15,uVar14 & 0xffffffff,0);
            *(undefined8 *)(lVar5 + (ulong)(uVar13 - uVar2 * uVar9) * 8) = uVar15;
            return '\x01';
          }
        }
      }
    }
    return '\0';
  }
  FUN_00f0e9b0();
  uVar10 = uVar10 & 0xffffffff;
  FUN_00f04f3c();
  uVar15 = FUN_00e939c8();
  *(undefined4 *)(param_4 + 1) = 0;
  if (*(uint *)((long)param_4 + 0xc) < uVar10) {
    FUN_00ffe354(param_4,param_4 + 2,uVar10,8);
  }
  puVar7 = (undefined8 *)*param_4;
  *(uint *)(param_4 + 1) = uVar9;
  if (puVar7 == puVar7 + uVar10) {
    return '\x01';
  }
  puVar8 = puVar7 + 1;
  uVar14 = (ulong)puVar7 >> 3 & 1;
  uVar11 = (ulong)((long)(puVar7 + uVar10) - (long)puVar8) >> 3;
  uVar10 = uVar11 + 1;
  if (uVar10 < uVar14) {
    uVar14 = uVar10;
  }
  if (uVar10 < 7) {
    uVar14 = uVar10;
  }
  else if (uVar14 == 0) {
    puVar8 = puVar7;
    goto LAB_00ca264c;
  }
  *puVar7 = uVar15;
  if (uVar14 != 1) {
    puVar7[1] = uVar15;
    puVar8 = puVar7 + 2;
    if (uVar14 != 2) {
      puVar7[2] = uVar15;
      puVar8 = puVar7 + 3;
      if (uVar14 != 3) {
        puVar7[3] = uVar15;
        puVar8 = puVar7 + 4;
        if (uVar14 != 4) {
          puVar7[4] = uVar15;
          puVar8 = puVar7 + 5;
          if (uVar14 == 6) {
            puVar7[5] = uVar15;
            puVar8 = puVar7 + 6;
          }
        }
      }
    }
  }
  if (uVar14 == uVar10) {
    return '\x01';
  }
LAB_00ca264c:
  uVar1 = ((uVar10 - uVar14) - 2 >> 1) + 1;
  if (uVar14 != uVar11) {
    uVar11 = 0;
    puVar7 = puVar7 + uVar14;
    do {
      puVar7[1] = uVar15;
      *puVar7 = uVar15;
      uVar11 = uVar11 + 1;
      puVar7 = puVar7 + 2;
    } while (uVar11 < uVar1);
    puVar8 = puVar8 + uVar1 * 2;
    if (uVar1 * 2 == uVar10 - uVar14) {
      return '\x01';
    }
  }
  *puVar8 = uVar15;
  return '\x01';
}

