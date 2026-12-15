// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_008fee58
// address: 0x8fee58
// body: available
// range: 0x8fee58-0x8ff403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008fee58(long param_1,ulong param_2,ulong param_3,ulong param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  long lVar5;
  code *pcVar6;
  uint uVar7;
  ulong *puVar8;
  long lVar9;
  uint uVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong *puVar13;
  int iVar14;
  uint uVar15;
  undefined1 auVar16 [16];
  undefined4 uStack_4;
  
  uVar4 = *(ushort *)(param_2 + 0x3a);
  if (uVar4 == 0) {
LAB_008ff068:
    auVar16._8_8_ = param_3 & 0xffffffff;
    auVar16._0_8_ = param_4;
    return auVar16;
  }
  puVar1 = (uint *)(param_1 + 0x18);
  uVar15 = 0;
  uVar2 = (uint)(param_2 >> 9) ^ (uint)(param_2 >> 4);
  uVar3 = (uint)(param_4 >> 9) ^ (uint)(param_4 >> 4);
LAB_008feea8:
  if ((*(byte *)puVar1 & 1) != 0) {
    lVar9 = param_1 + 0x20;
    uVar7 = 0x3f;
LAB_008feec8:
    uVar10 = uVar15 + uVar2;
    iVar14 = 1;
    puVar8 = (ulong *)0x0;
    do {
      lVar5 = (ulong)(uVar10 & uVar7) * 0x20;
      puVar13 = (ulong *)(lVar9 + lVar5);
      uVar12 = *(ulong *)(lVar9 + lVar5);
      if (param_2 == uVar12) {
        if (uVar15 == (uint)puVar13[1]) goto LAB_008fef80;
      }
      else if (uVar12 == 0) {
        if ((int)puVar13[1] == -1) {
          if (puVar8 == (ulong *)0x0) {
            puVar8 = puVar13;
          }
          uVar10 = 0xc0;
          uVar7 = 0x40;
          iVar14 = (*puVar1 >> 1) + 1;
          if ((*(byte *)puVar1 & 1) != 0) goto LAB_008fef2c;
          uVar7 = *(uint *)(param_1 + 0x28);
          goto LAB_008fef20;
        }
        if (((int)puVar13[1] == -2) && (puVar8 == (ulong *)0x0)) {
          puVar8 = puVar13;
        }
      }
      uVar10 = iVar14 + (uVar10 & uVar7);
      iVar14 = iVar14 + 1;
    } while( true );
  }
  lVar9 = *(long *)(param_1 + 0x20);
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar7 = *(int *)(param_1 + 0x28) - 1;
    goto LAB_008feec8;
  }
  uVar7 = 0;
  puVar8 = (ulong *)0x0;
  iVar14 = (*puVar1 >> 1) + 1;
LAB_008fef20:
  uVar10 = uVar7 * 3;
LAB_008fef2c:
  if (uVar10 <= (uint)(iVar14 * 4)) {
    FUN_008fbcd4(puVar1,uVar7 * 2);
    if ((*(byte *)puVar1 & 1) != 0) {
      lVar9 = param_1 + 0x20;
      uVar7 = 0x3f;
LAB_008ff10c:
      uVar10 = uVar15 + uVar2;
      iVar14 = 1;
      puVar13 = (ulong *)0x0;
      do {
        lVar5 = (ulong)(uVar10 & uVar7) * 0x20;
        puVar8 = (ulong *)(lVar9 + lVar5);
        uVar12 = *(ulong *)(lVar9 + lVar5);
        if (param_2 == uVar12) {
          if (uVar15 == (uint)puVar8[1]) goto LAB_008fef48;
        }
        else if (uVar12 == 0) {
          if ((int)puVar8[1] == -1) goto LAB_008ff3a4;
          if (((int)puVar8[1] == -2) && (puVar13 == (ulong *)0x0)) {
            puVar13 = puVar8;
          }
        }
        uVar10 = iVar14 + (uVar10 & uVar7);
        iVar14 = iVar14 + 1;
      } while( true );
    }
    lVar9 = *(long *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x28) != 0) {
      uVar7 = *(int *)(param_1 + 0x28) - 1;
      goto LAB_008ff10c;
    }
    goto LAB_008ff1a0;
  }
  if ((uVar7 - *(int *)(param_1 + 0x1c)) - iVar14 <= uVar7 >> 3) {
    FUN_008fbcd4(puVar1);
    if ((*(byte *)puVar1 & 1) == 0) {
      lVar9 = *(long *)(param_1 + 0x20);
      if (*(int *)(param_1 + 0x28) == 0) goto LAB_008ff1a0;
      uVar7 = *(int *)(param_1 + 0x28) - 1;
    }
    else {
      lVar9 = param_1 + 0x20;
      uVar7 = 0x3f;
    }
    uVar10 = uVar15 + uVar2;
    iVar14 = 1;
    puVar13 = (ulong *)0x0;
    do {
      lVar5 = (ulong)(uVar10 & uVar7) * 0x20;
      puVar8 = (ulong *)(lVar9 + lVar5);
      uVar12 = *(ulong *)(lVar9 + lVar5);
      if (param_2 == uVar12) {
        if (uVar15 == (uint)puVar8[1]) break;
      }
      else if (uVar12 == 0) {
        if ((int)puVar8[1] == -1) goto LAB_008ff3a4;
        if (((int)puVar8[1] == -2) && (puVar13 == (ulong *)0x0)) {
          puVar13 = puVar8;
        }
      }
      uVar10 = iVar14 + (uVar10 & uVar7);
      iVar14 = iVar14 + 1;
    } while( true );
  }
  goto LAB_008fef48;
LAB_008ff3a4:
  if (puVar13 == (ulong *)0x0) {
    puVar13 = puVar8;
  }
  puVar8 = puVar13;
LAB_008fef48:
  *puVar1 = *puVar1 & 1 | ((*puVar1 >> 1) + 1) * 2;
  if ((*puVar8 != 0) || ((int)puVar8[1] != -1)) {
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
  }
  *puVar8 = param_2;
  *(uint *)(puVar8 + 1) = uVar15;
  puVar8[2] = param_4;
  puVar8[3] = CONCAT44(uStack_4,uVar15);
LAB_008fef80:
  if (param_2 == param_4) goto LAB_008ff05c;
  if ((*(byte *)puVar1 & 1) == 0) {
    lVar9 = *(long *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x28) == 0) {
      uVar7 = 0;
      puVar8 = (ulong *)0x0;
      iVar14 = (*puVar1 >> 1) + 1;
LAB_008feffc:
      uVar10 = uVar7 * 3;
LAB_008ff008:
      if ((uint)(iVar14 * 4) < uVar10) {
        if ((uVar7 - *(int *)(param_1 + 0x1c)) - iVar14 <= uVar7 >> 3) {
          FUN_008fbcd4(puVar1);
          if ((*(byte *)puVar1 & 1) == 0) {
            lVar9 = *(long *)(param_1 + 0x20);
            if (*(int *)(param_1 + 0x28) == 0) goto LAB_008ff1a0;
            uVar7 = *(int *)(param_1 + 0x28) - 1;
          }
          else {
            lVar9 = param_1 + 0x20;
            uVar7 = 0x3f;
          }
          uVar10 = uVar15 + uVar3;
          iVar14 = 1;
          puVar13 = (ulong *)0x0;
          while( true ) {
            lVar5 = (ulong)(uVar7 & uVar10) * 0x20;
            puVar8 = (ulong *)(lVar9 + lVar5);
            uVar12 = *(ulong *)(lVar9 + lVar5);
            if ((param_4 == uVar12) && (uVar15 == (uint)puVar8[1])) break;
            if (uVar12 == 0) {
              puVar11 = puVar8;
              if ((int)puVar8[1] == -1) goto LAB_008ff3f8;
              if (((int)puVar8[1] == -2) && (puVar13 == (ulong *)0x0)) {
                puVar13 = puVar8;
              }
            }
            uVar10 = iVar14 + (uVar7 & uVar10);
            iVar14 = iVar14 + 1;
          }
        }
      }
      else {
        FUN_008fbcd4(puVar1,uVar7 * 2);
        if ((*(byte *)puVar1 & 1) == 0) {
          lVar9 = *(long *)(param_1 + 0x20);
          if (*(int *)(param_1 + 0x28) == 0) {
LAB_008ff1a0:
            *(uint *)(param_1 + 0x18) =
                 *(uint *)(param_1 + 0x18) & 1 | ((*(uint *)(param_1 + 0x18) >> 1) + 1) * 2;
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1000,0x8ff1c0);
            (*pcVar6)();
          }
          uVar7 = *(int *)(param_1 + 0x28) - 1;
        }
        else {
          lVar9 = param_1 + 0x20;
          uVar7 = 0x3f;
        }
        uVar10 = uVar15 + uVar3;
        iVar14 = 1;
        puVar13 = (ulong *)0x0;
        while( true ) {
          lVar5 = (ulong)(uVar7 & uVar10) * 0x20;
          puVar8 = (ulong *)(lVar9 + lVar5);
          uVar12 = *(ulong *)(lVar9 + lVar5);
          if ((param_4 == uVar12) && (uVar15 == (uint)puVar8[1])) break;
          if (uVar12 == 0) {
            puVar11 = puVar8;
            if ((int)puVar8[1] == -1) goto LAB_008ff3f8;
            if (((int)puVar8[1] == -2) && (puVar13 == (ulong *)0x0)) {
              puVar13 = puVar8;
            }
          }
          uVar10 = iVar14 + (uVar7 & uVar10);
          iVar14 = iVar14 + 1;
        }
      }
      goto LAB_008ff024;
    }
    uVar7 = *(int *)(param_1 + 0x28) - 1;
  }
  else {
    lVar9 = param_1 + 0x20;
    uVar7 = 0x3f;
  }
  uVar10 = uVar15 + uVar3;
  iVar14 = 1;
  puVar8 = (ulong *)0x0;
  while( true ) {
    lVar5 = (ulong)(uVar7 & uVar10) * 0x20;
    puVar13 = (ulong *)(lVar9 + lVar5);
    uVar12 = *(ulong *)(lVar9 + lVar5);
    if ((param_4 == uVar12) && (uVar15 == (uint)puVar13[1])) break;
    if (uVar12 == 0) {
      if ((int)puVar13[1] == -1) {
        if (puVar8 == (ulong *)0x0) {
          puVar8 = puVar13;
        }
        iVar14 = (*puVar1 >> 1) + 1;
        if ((*(byte *)puVar1 & 1) == 0) {
          uVar7 = *(uint *)(param_1 + 0x28);
          goto LAB_008feffc;
        }
        uVar10 = 0xc0;
        uVar7 = 0x40;
        goto LAB_008ff008;
      }
      if (((int)puVar13[1] == -2) && (puVar8 == (ulong *)0x0)) {
        puVar8 = puVar13;
      }
    }
    uVar10 = iVar14 + (uVar7 & uVar10);
    iVar14 = iVar14 + 1;
  }
LAB_008ff05c:
  uVar15 = uVar15 + 1;
  if (uVar4 == uVar15) goto LAB_008ff068;
  goto LAB_008feea8;
LAB_008ff3f8:
  puVar8 = puVar13;
  if (puVar13 == (ulong *)0x0) {
    puVar8 = puVar11;
  }
LAB_008ff024:
  *puVar1 = *puVar1 & 1 | ((*puVar1 >> 1) + 1) * 2;
  if ((*puVar8 != 0) || ((int)puVar8[1] != -1)) {
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
  }
  *puVar8 = param_4;
  *(uint *)(puVar8 + 1) = uVar15;
  puVar8[2] = param_4;
  puVar8[3] = CONCAT44(uStack_4,uVar15);
  goto LAB_008ff05c;
}

