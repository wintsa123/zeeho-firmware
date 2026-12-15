// 功能：功能未能确认；函数体调用了 FUN_00e3e188、FUN_00e3e024。
// rea decompile_all
// name: FUN_00e3e2a0
// address: 0xe3e2a0
// body: available
// range: 0xe3e2a0-0xe3e687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00e3e2a0(long param_1,long param_2,byte *param_3,long *param_4,undefined1 *param_5)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  byte *pbVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  
  uVar2 = *(uint *)(param_1 + 8);
  puVar7 = (undefined8 *)(param_1 + (ulong)uVar2 * -8);
  pbVar15 = (byte *)puVar7[1];
  if (pbVar15 == (byte *)0x0) {
    pbVar5 = (byte *)*puVar7;
    if ((pbVar5 == (byte *)0x0) || (0x1a < *pbVar5 - 4)) {
LAB_00e3e62c:
      pbVar14 = (byte *)0x0;
LAB_00e3e2f4:
      if (param_3 == pbVar14) {
        if (param_4 != (long *)0x0) {
          lVar8 = FUN_00e3e188(param_3);
          *param_4 = lVar8;
        }
        *param_5 = 1;
        return '\x01';
      }
    }
LAB_00e3e2fc:
    bVar1 = false;
    if (3 < uVar2) {
LAB_00e3e308:
      if (pbVar15 != (byte *)0x0) {
        bVar3 = *pbVar15;
LAB_00e3e310:
        if (bVar3 - 4 < 0x1b) {
          bVar1 = false;
          if (2 < *(uint *)(pbVar15 + 8)) {
            bVar1 = **(byte **)(pbVar15 + (ulong)*(uint *)(pbVar15 + 8) * -8) - 4 < 0x1b;
          }
          goto LAB_00e3e344;
        }
      }
      bVar1 = true;
    }
LAB_00e3e344:
    if (pbVar5 == (byte *)0x0) {
LAB_00e3e640:
      pbVar5 = (byte *)0x0;
      goto LAB_00e3e358;
    }
  }
  else {
    bVar3 = *pbVar15;
    if (0x1a < bVar3 - 4) {
      pbVar5 = (byte *)*puVar7;
      if (pbVar5 == (byte *)0x0) goto LAB_00e3e62c;
      if (0x1a < *pbVar5 - 4) goto LAB_00e3e2e8;
      goto LAB_00e3e2fc;
    }
    pbVar5 = (byte *)*puVar7;
    if (pbVar5 == (byte *)0x0) {
      if (3 < uVar2) goto LAB_00e3e310;
      bVar1 = false;
      goto LAB_00e3e640;
    }
    if ((*pbVar5 - 4 < 0x1b) && (pbVar15 == pbVar5)) {
LAB_00e3e2e8:
      pbVar14 = pbVar15;
      if (0x1a < bVar3 - 4) {
        pbVar14 = (byte *)0x0;
      }
      goto LAB_00e3e2f4;
    }
    if (3 < uVar2) goto LAB_00e3e308;
    bVar1 = false;
  }
  if (0x1a < *pbVar5 - 4) {
    pbVar5 = (byte *)0x0;
  }
LAB_00e3e358:
  lVar8 = *(long *)(puVar7[2] + 0x80);
  if (*(uint *)(lVar8 + 0x20) < 0x41) {
    puVar7 = *(undefined8 **)(lVar8 + 0x18);
  }
  else {
    puVar7 = (undefined8 *)**(undefined8 **)(lVar8 + 0x18);
  }
  if (pbVar5 == (byte *)0x0) {
LAB_00e3e490:
    pbVar15 = (byte *)0x0;
    if (bVar1) {
      uVar9 = (ulong)*(uint *)(param_2 + 8);
LAB_00e3e568:
      pbVar5 = *(byte **)(param_2 + uVar9 * -8);
      if (pbVar5 == (byte *)0x0) {
        pbVar5 = (byte *)0x0;
      }
      else if (0x1a < *pbVar5 - 4) {
        pbVar5 = (byte *)0x0;
      }
      cVar4 = FUN_00e3e024(pbVar15,pbVar5);
      if (cVar4 != '\0') {
        if (param_4 != (long *)0x0) {
          lVar8 = FUN_00e3e188(param_3);
          *param_4 = lVar8;
        }
        *param_5 = 1;
        return cVar4;
      }
    }
    return '\0';
  }
  uVar9 = (ulong)*(uint *)(param_2 + 8);
  puVar10 = (undefined8 *)(param_2 + uVar9 * -8);
  pbVar14 = (byte *)*puVar10;
  do {
    if (((pbVar14 != (byte *)0x0) && (*pbVar14 - 4 < 0x1b)) && (pbVar5 == pbVar14)) {
      lVar8 = *(long *)(puVar10[2] + 0x80);
      puVar10 = *(undefined8 **)(lVar8 + 0x18);
      if (0x40 < *(uint *)(lVar8 + 0x20)) {
        puVar10 = (undefined8 *)*puVar10;
      }
      if (param_4 != (long *)0x0) {
        if (puVar10 != puVar7) {
          param_2 = FUN_00e3e188(param_3);
        }
        *param_4 = param_2;
      }
      *param_5 = puVar10 == puVar7;
      return '\x01';
    }
    if ((((bool)(bVar1 & pbVar15 != (byte *)0x0)) && (*pbVar15 - 4 < 0x1b)) && (pbVar5 == pbVar15))
    goto LAB_00e3e568;
    uVar2 = *(uint *)(pbVar5 + 8);
    if (uVar2 < 3) {
      if (uVar2 < 2) goto LAB_00e3e490;
LAB_00e3e3e4:
      if (3 < uVar2) {
        lVar8 = (ulong)uVar2 << 3;
        uVar12 = 1;
        iVar13 = 2;
        goto LAB_00e3e408;
      }
      if (uVar2 == 2) {
        plVar6 = (long *)0x0;
      }
      else {
        plVar6 = *(long **)(*(long *)(*(long *)(pbVar5 + -8) + 0x80) + 0x18);
        if (0x40 < *(uint *)(*(long *)(*(long *)(pbVar5 + -8) + 0x80) + 0x20)) {
          plVar6 = (long *)*plVar6;
        }
      }
      pbVar5 = *(byte **)(pbVar5 + (ulong)uVar2 * -8 + 8);
    }
    else {
      lVar8 = (ulong)uVar2 * 8;
      if (0x1a < **(byte **)(pbVar5 + (ulong)uVar2 * -8) - 4) goto LAB_00e3e3e4;
      if (uVar2 < 6) goto LAB_00e3e490;
      uVar12 = 3;
      iVar13 = 3;
LAB_00e3e408:
      do {
        puVar11 = *(undefined8 **)
                   (*(long *)(*(long *)(pbVar5 + ((ulong)(uVar12 + 1) * 8 - lVar8)) + 0x80) + 0x18);
        if (0x40 < *(uint *)(*(long *)(*(long *)(pbVar5 + ((ulong)(uVar12 + 1) * 8 - lVar8)) + 0x80)
                            + 0x20)) {
          puVar11 = (undefined8 *)*puVar11;
        }
        if (puVar7 < puVar11) {
          uVar12 = uVar12 - iVar13;
          if (uVar12 != 0) goto LAB_00e3e440;
          break;
        }
        uVar12 = uVar12 + iVar13;
      } while (uVar12 < uVar2);
      uVar12 = uVar2 - iVar13;
LAB_00e3e440:
      plVar6 = *(long **)(*(long *)(*(long *)(pbVar5 + ((ulong)(uVar12 + 1) * 8 - lVar8)) + 0x80) +
                         0x18);
      if (0x40 < *(uint *)(*(long *)(*(long *)(pbVar5 + ((ulong)(uVar12 + 1) * 8 - lVar8)) + 0x80) +
                          0x20)) {
        plVar6 = (long *)*plVar6;
      }
      pbVar5 = *(byte **)(pbVar5 + ((ulong)uVar12 * 8 - lVar8));
    }
    if ((pbVar5 == (byte *)0x0) ||
       (puVar7 = (undefined8 *)((long)puVar7 - (long)plVar6), 0x1a < *pbVar5 - 4))
    goto LAB_00e3e490;
  } while( true );
}

