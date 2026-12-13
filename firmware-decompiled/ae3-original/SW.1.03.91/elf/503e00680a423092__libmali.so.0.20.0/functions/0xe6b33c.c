// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00e6b33c
// address: 0xe6b33c
// body: available
// range: 0xe6b33c-0xe6b643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e6b33c(long param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  code *pcVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  ulong *puVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long local_20;
  long local_18;
  ulong local_10;
  ulong *local_8;
  
  *(undefined4 *)(param_1 + 0x58) = 0;
  if (*(char *)(param_1 + 0x11) == '\0') {
    FUN_00e6ac08(param_1,*(undefined8 *)(param_1 + 8));
    lVar15 = *(long *)(param_1 + 8);
    uVar4 = *(ushort *)(lVar15 + 0x12);
  }
  else {
    lVar15 = *(long *)(param_1 + 8);
    uVar4 = *(ushort *)(lVar15 + 0x12);
  }
  if ((uVar4 & 1) == 0) {
    lVar13 = *(long *)(lVar15 + 0x58);
    lVar16 = lVar13;
  }
  else {
    FUN_00ec527c(lVar15);
    lVar16 = *(long *)(lVar15 + 0x58);
    lVar15 = *(long *)(param_1 + 8);
    if ((*(ushort *)(lVar15 + 0x12) & 1) != 0) {
      FUN_00ec527c(lVar15);
    }
    lVar13 = *(long *)(lVar15 + 0x58);
  }
  lVar13 = lVar13 + *(long *)(lVar15 + 0x60) * 0x28;
  for (; lVar16 != lVar13; lVar16 = lVar16 + 0x28) {
    while ((*(byte *)(lVar16 + 0x17) >> 5 & 1) == 0) {
      iVar2 = *(int *)(param_1 + 0x58);
      *(int *)(param_1 + 0x58) = iVar2 + 1;
      lVar15 = lVar16 + 0x28;
      local_20 = lVar16;
      lVar16 = FUN_008c1574(param_1 + 0x40,&local_20);
      *(int *)(lVar16 + 8) = iVar2;
      lVar16 = lVar15;
      if (lVar15 == lVar13) goto LAB_00e6b3d8;
    }
  }
LAB_00e6b3d8:
  lVar15 = *(long *)(param_1 + 8) + 0x48;
  lVar16 = *(long *)(*(long *)(param_1 + 8) + 0x50);
  if (lVar16 != lVar15) {
    lVar13 = param_1 + 0x40;
    do {
      if (lVar16 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xe6b540);
        (*pcVar5)();
      }
      if ((*(byte *)(lVar16 + -1) >> 5 & 1) == 0) {
        iVar2 = *(int *)(param_1 + 0x58);
        *(int *)(param_1 + 0x58) = iVar2 + 1;
        local_18 = lVar16 + -0x18;
        lVar14 = FUN_008c1574(lVar13,&local_18);
        *(int *)(lVar14 + 8) = iVar2;
      }
      for (lVar14 = *(long *)(lVar16 + 0x18); lVar14 != lVar16 + 0x10;
          lVar14 = *(long *)(lVar14 + 8)) {
        if (lVar14 == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0xe6b538);
          (*pcVar5)();
        }
        if ((*(char *)(*(long *)(lVar14 + -0x18) + 8) != '\0') &&
           (uVar6 = lVar14 - 0x18, (*(byte *)(lVar14 + -1) >> 5 & 1) == 0)) {
          iVar2 = *(int *)(param_1 + 0x58);
          uVar3 = *(uint *)(param_1 + 0x50);
          *(int *)(param_1 + 0x58) = iVar2 + 1;
          lVar10 = *(long *)(param_1 + 0x40);
          local_10 = uVar6;
          if (uVar3 == 0) {
LAB_00e6b564:
            uVar3 = uVar3 * 2;
LAB_00e6b568:
            FUN_007839f4(lVar13,uVar3);
            FUN_007fe558(lVar13,&local_10,&local_8);
            iVar9 = *(int *)(param_1 + 0x48) + 1;
            puVar8 = local_8;
LAB_00e6b508:
            *(int *)(param_1 + 0x48) = iVar9;
            if (*puVar8 != 0xfffffffffffffff8) {
              *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
            }
            *puVar8 = local_10;
            *(undefined4 *)(puVar8 + 1) = 0;
          }
          else {
            uVar7 = (ulong)(uVar3 - 1 & ((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9));
            puVar12 = (ulong *)(lVar10 + uVar7 * 0x10);
            uVar11 = *(ulong *)(lVar10 + uVar7 * 0x10);
            puVar8 = puVar12;
            if (uVar6 != uVar11) {
              if (uVar11 != 0xfffffffffffffff8) {
                iVar9 = 1;
                puVar12 = (ulong *)0x0;
                do {
                  if ((puVar12 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                    puVar12 = puVar8;
                  }
                  uVar1 = (int)uVar7 + iVar9;
                  iVar9 = iVar9 + 1;
                  uVar7 = (ulong)(uVar1 & uVar3 - 1);
                  puVar8 = (ulong *)(lVar10 + uVar7 * 0x10);
                  uVar11 = *(ulong *)(lVar10 + uVar7 * 0x10);
                  if (uVar6 == uVar11) goto LAB_00e6b47c;
                } while (uVar11 != 0xfffffffffffffff8);
                if (puVar12 == (ulong *)0x0) {
                  puVar12 = puVar8;
                }
              }
              iVar9 = *(int *)(param_1 + 0x48) + 1;
              if (uVar3 * 3 <= (uint)(iVar9 * 4)) goto LAB_00e6b564;
              puVar8 = puVar12;
              if ((uVar3 - *(int *)(param_1 + 0x4c)) - iVar9 <= uVar3 >> 3) goto LAB_00e6b568;
              goto LAB_00e6b508;
            }
          }
LAB_00e6b47c:
          *(int *)(puVar8 + 1) = iVar2;
        }
        if (((*(char *)(lVar14 + -8) == 'O') || (*(char *)(lVar14 + -8) == '\x1d')) &&
           (lVar14 != 0x18)) {
          local_8 = *(ulong **)(lVar14 + 0x20);
          lVar10 = FUN_00e784ac(&local_8);
          if (lVar10 != 0) {
            FUN_00e6ae2c(param_1,lVar10);
          }
        }
      }
      lVar16 = *(long *)(lVar16 + 8);
    } while (lVar15 != lVar16);
  }
  *(undefined1 *)(param_1 + 0x10) = 1;
  return;
}

