// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_002d1b80
// address: 0x2d1b80
// body: available
// range: 0x2d1b80-0x2d1efb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002d1b80(long param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  uint uVar11;
  long lVar12;
  ulong unaff_x24;
  uint *puVar13;
  int iVar14;
  ulong uVar15;
  ulong local_20;
  
  param_2 = param_2 & 0xffffffff;
  lVar12 = *(long *)(param_1 + param_2 * 8 + 0x12af0);
  if (lVar12 == 0) {
    puVar13 = &DAT_01095210;
    plVar10 = (long *)(param_1 + (param_2 + 0xac6) * 8);
    iVar14 = 0;
    lVar12 = param_1 + 0x667d0;
    do {
      lVar9 = *plVar10;
      lVar8 = *(long *)(lVar9 + 0x48);
      if (lVar8 == 0) {
        FUN_00360b00(lVar12,param_2,0);
      }
      else {
        uVar5 = *(uint *)(lVar9 + 0x3c) >> 1 & 0x1f;
        uVar5 = ((uVar5 ^ 2) >> 1 | 0xfffffffe) & uVar5 & *puVar13;
        if (uVar5 >> 4 != 0) {
          lVar8 = *(long *)(lVar9 + 0x50);
        }
        if ((uVar5 & 5) == 5) {
          if ((uVar5 >> 3 & 1) != 0) {
            uVar11 = *(byte *)(lVar9 + 0x5a0) - 1;
            uVar5 = uVar11 & 0xff;
            if (*(uint *)(lVar9 + 0x5a4) < (uVar11 & 0xff)) {
              uVar5 = *(uint *)(lVar9 + 0x5a4);
            }
            uVar5 = uVar5 * *(byte *)(lVar9 + 0x5a1);
            if ((uint)*(ushort *)(lVar9 + 0x5a2) * (uint)*(byte *)(lVar9 + 0x5a0) *
                (uint)*(byte *)(lVar9 + 0x5a1) <= uVar5) goto LAB_002d1d8c;
            lVar7 = *(long *)(*(long *)(lVar9 + 0x5b0) + (ulong)uVar5 * 8);
            uVar5 = *(uint *)(lVar7 + 0x10);
            unaff_x24 = unaff_x24 & 0xffffffff00000000 | (ulong)uVar5;
            if ((uVar5 < 0x8d) && ((*(uint *)(&DAT_013b73ac + (ulong)uVar5 * 0x10) >> 0xd & 1) != 0)
               ) {
              uVar6 = FUN_002f9ac0(unaff_x24,*(undefined8 *)(lVar7 + 0x18));
              cVar4 = FUN_002f9f20(uVar6,0);
              if (cVar4 != '\0') goto LAB_002d1e98;
            }
          }
          lVar8 = FUN_002cc5a0(param_1,iVar14,lVar9);
        }
LAB_002d1e98:
        FUN_00360a40(lVar12,param_2,lVar8);
        FUN_00360b00(lVar12,param_2,lVar9 + 0x620);
      }
      iVar14 = iVar14 + 1;
      plVar10 = plVar10 + 0x61;
      param_2 = (ulong)((int)param_2 + 0x60);
      puVar13 = puVar13 + 1;
      if (iVar14 == 9) {
        return;
      }
    } while( true );
  }
  uVar5 = (*(uint *)(lVar12 + 0x44) & 7) >> 2;
  uVar11 = (*(uint *)(lVar12 + 0x44) & 7) << 2 | uVar5;
  if (uVar5 == 0) {
    lVar8 = FUN_00360b40(lVar12 + 0x60);
    if (((*(byte *)(lVar8 + 2) & 0xf) != 9) || (*(byte *)(lVar8 + 1) >> 4 != 9)) {
      uVar11 = uVar11 | 1;
    }
    FUN_00360b60(lVar12 + 0x60,0);
  }
  uVar15 = 0;
  plVar10 = (long *)(param_1 + (param_2 + 0xac6) * 8);
  do {
    lVar9 = *plVar10;
    lVar8 = *(long *)(lVar9 + 0x48);
    if (lVar8 != 0) {
      uVar5 = uVar11 & (&DAT_01095240)[uVar15];
      if (((uVar5 & 5) == 4) && ((*(uint *)(lVar9 + 0x3c) >> 1 & 3) == 1)) {
        if ((uVar5 >> 3 & 1) != 0) {
          uVar2 = *(byte *)(lVar9 + 0x5a0) - 1;
          uVar1 = uVar2 & 0xff;
          if (*(uint *)(lVar9 + 0x5a4) < (uVar2 & 0xff)) {
            uVar1 = *(uint *)(lVar9 + 0x5a4);
          }
          uVar1 = uVar1 * *(byte *)(lVar9 + 0x5a1);
          if ((uint)*(ushort *)(lVar9 + 0x5a2) * (uint)*(byte *)(lVar9 + 0x5a0) *
              (uint)*(byte *)(lVar9 + 0x5a1) <= uVar1) {
LAB_002d1d8c:
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0x2d1d98);
            (*pcVar3)();
          }
          lVar7 = *(long *)(*(long *)(lVar9 + 0x5b0) + (ulong)uVar1 * 8);
          uVar1 = *(uint *)(lVar7 + 0x10);
          local_20 = local_20 & 0xffffffff00000000 | (ulong)uVar1;
          if ((uVar1 < 0x8d) && ((*(uint *)(&DAT_013b73ac + (ulong)uVar1 * 0x10) >> 0xd & 1) != 0))
          {
            uVar6 = FUN_002f9ac0(local_20,*(undefined8 *)(lVar7 + 0x18));
            cVar4 = FUN_002f9f20(uVar6,0);
            if (cVar4 != '\0') goto LAB_002d1c10;
          }
        }
LAB_002d1c84:
        lVar8 = FUN_002cc5a0(param_1,uVar15 & 0xffffffff,lVar9);
      }
      else {
LAB_002d1c10:
        if ((uVar5 & 1) != 0) goto LAB_002d1c84;
        if (uVar5 >> 4 != 0) {
          lVar8 = *(long *)(lVar9 + 0x50);
        }
      }
      FUN_00360a40(param_1 + 0x667d0,param_2,lVar8);
    }
    uVar15 = uVar15 + 1;
    plVar10 = plVar10 + 0x61;
    FUN_00360b00(param_1 + 0x667d0,param_2,lVar12 + 0x60);
    param_2 = (ulong)((int)param_2 + 0x60);
    if (uVar15 == 9) {
      return;
    }
  } while( true );
}

