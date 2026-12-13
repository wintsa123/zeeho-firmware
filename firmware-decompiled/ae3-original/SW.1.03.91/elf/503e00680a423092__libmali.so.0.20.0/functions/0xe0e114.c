// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00e0e114
// address: 0xe0e114
// body: available
// range: 0xe0e114-0xe0e507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00e0e114(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  uint uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 *puVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if ((*(uint *)(param_2 + 0x14) & 0xfffffff) != 2) {
    return 0;
  }
  if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
    lVar10 = param_2 + -0x30;
  }
  else {
    lVar10 = *(long *)(param_2 + -8);
  }
  lVar8 = (ulong)*(uint *)(param_2 + 0x38) * 0x18 + 8;
  lVar18 = lVar10 + lVar8;
  lVar17 = lVar18 + 0x10;
  lVar10 = FUN_00eb6090(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(lVar10 + lVar8));
  if (lVar10 != 0) {
    puVar20 = (undefined8 *)(lVar18 + 8);
    lVar18 = lVar18 + 8;
    lVar10 = FUN_00eb6090(*(undefined8 *)(param_1 + 0x20),*puVar20);
    if (lVar10 != 0) goto LAB_00e0e1a8;
  }
  if (lVar17 != lVar18) {
    return 0;
  }
LAB_00e0e1a8:
  lVar17 = 0;
  uVar16 = *(ulong *)(param_2 + 0x28);
  iVar9 = (int)(*(long **)(param_1 + 0x28))[2];
  lVar10 = **(long **)(param_1 + 0x28);
  uVar15 = (uint)uVar16;
  if (iVar9 != 0) {
    uVar6 = (ulong)(((uint)(uVar16 >> 4) & 0xfffffff ^ uVar15 >> 9) & iVar9 - 1U);
    lVar18 = uVar6 * 0x10;
    if (uVar16 == *(ulong *)(lVar10 + lVar18)) {
LAB_00e0e1e4:
      lVar17 = *(long *)(lVar10 + lVar18 + 8);
    }
    else if (*(ulong *)(lVar10 + lVar18) != 0xfffffffffffffff8) {
      iVar14 = 1;
      do {
        uVar1 = (int)uVar6 + iVar14;
        iVar14 = iVar14 + 1;
        uVar6 = (ulong)(uVar1 & iVar9 - 1U);
        lVar18 = uVar6 * 0x10;
        if (uVar16 == *(ulong *)(lVar10 + lVar18)) goto LAB_00e0e1e4;
      } while (*(ulong *)(lVar10 + lVar18) != 0xfffffffffffffff8);
      lVar17 = 0;
    }
  }
  uVar6 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
  iVar14 = (int)uVar6;
  if (iVar14 != 0) {
    lVar8 = (ulong)*(uint *)(param_2 + 0x38) * 0x18;
    lVar18 = lVar8 + 8;
    do {
      lVar11 = param_2 + uVar6 * -0x18;
      if ((*(byte *)(param_2 + 0x17) & 0x40) != 0) {
        lVar11 = *(long *)(param_2 + -8);
      }
      uVar13 = *(ulong *)(lVar11 + lVar18);
      lVar11 = 0;
      if (iVar9 != 0) {
        uVar12 = (ulong)(((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & iVar9 - 1U);
        lVar2 = uVar12 * 0x10;
        if (uVar13 == *(ulong *)(lVar10 + lVar2)) {
LAB_00e0e260:
          lVar11 = *(long *)(lVar10 + lVar2 + 8);
        }
        else if (*(ulong *)(lVar10 + lVar2) != 0xfffffffffffffff8) {
          iVar5 = 1;
          do {
            uVar1 = (int)uVar12 + iVar5;
            iVar5 = iVar5 + 1;
            uVar12 = (ulong)(uVar1 & iVar9 - 1U);
            lVar2 = uVar12 * 0x10;
            if (uVar13 == *(ulong *)(lVar10 + lVar2)) goto LAB_00e0e260;
          } while (*(ulong *)(lVar10 + lVar2) != 0xfffffffffffffff8);
          lVar11 = 0;
        }
      }
      if (lVar17 != lVar11) {
        return 0;
      }
      lVar18 = lVar18 + 8;
    } while (lVar18 != lVar8 + 0x10 + (ulong)(iVar14 - 1) * 8);
  }
  lVar18 = *(long *)(param_1 + 0x20);
  uVar1 = *(uint *)(lVar18 + 0x28);
  lVar10 = *(long *)(lVar18 + 0x18);
  if (uVar1 != 0) {
    uVar6 = (ulong)((uVar15 >> 4 ^ uVar15 >> 9) & uVar1 - 1);
    lVar8 = uVar6 * 0x10;
    if (uVar16 == *(ulong *)(lVar10 + lVar8)) {
LAB_00e0e2ac:
      if (lVar10 + lVar8 != lVar10 + (ulong)uVar1 * 0x10) {
        lVar10 = FUN_00e7d0bc(**(undefined8 **)(*(long *)(lVar10 + lVar8 + 8) + 8));
        if ((*(char *)(lVar10 + 0x10) == '\x1a') && ((*(uint *)(lVar10 + 0x14) & 0xfffffff) == 3)) {
          local_18 = *(undefined8 *)(lVar10 + -0x18);
          local_20 = *(undefined8 *)(lVar10 + 0x28);
          uVar23 = *(undefined8 *)(lVar10 + -0x48);
          local_8 = *(undefined8 *)(lVar10 + -0x30);
          local_10 = local_20;
          cVar4 = FUN_00eb6000(&local_20);
          if (cVar4 != '\0') {
            if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
              puVar20 = (undefined8 *)
                        (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
            }
            else {
              puVar20 = *(undefined8 **)(param_2 + -8);
            }
            cVar4 = FUN_00eb6f68(lVar18,&local_20,puVar20);
            if ((cVar4 == '\0') ||
               (cVar4 = FUN_00eb6f68(lVar18,&local_10,puVar20 + 3), cVar4 == '\0')) {
              cVar4 = FUN_00eb6f68(lVar18,&local_20,puVar20 + 3);
              if (cVar4 == '\0') {
                return 0;
              }
              cVar4 = FUN_00eb6f68(lVar18,&local_10,puVar20);
              if (cVar4 == '\0') {
                return 0;
              }
              uVar19 = puVar20[3];
              uVar21 = *puVar20;
            }
            else {
              uVar19 = *puVar20;
              uVar21 = puVar20[3];
            }
            uVar22 = *(undefined8 *)(param_1 + 0x20);
            uVar7 = FUN_00dff7c8(param_1,uVar19);
            cVar4 = FUN_00de5234(lVar17,uVar22,uVar7,*(undefined8 *)(param_2 + 0x28));
            if (cVar4 != '\0') {
              uVar22 = *(undefined8 *)(param_1 + 0x20);
              uVar7 = FUN_00dff7c8(param_1,uVar21);
              cVar4 = FUN_00de5234(lVar17,uVar22,uVar7,*(undefined8 *)(param_2 + 0x28));
              if (cVar4 != '\0') {
                uVar23 = FUN_00e0dbe4(param_1,param_2,uVar23,uVar19,uVar21);
                return uVar23;
              }
            }
          }
        }
        return 0;
      }
    }
    else if (*(ulong *)(lVar10 + lVar8) != 0xfffffffffffffff8) {
      iVar9 = 1;
      do {
        uVar15 = (int)uVar6 + iVar9;
        iVar9 = iVar9 + 1;
        uVar6 = (ulong)(uVar15 & uVar1 - 1);
        lVar8 = uVar6 * 0x10;
        if (uVar16 == *(ulong *)(lVar10 + lVar8)) goto LAB_00e0e2ac;
      } while (*(ulong *)(lVar10 + lVar8) != 0xfffffffffffffff8);
    }
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1000,0xe0e480);
  (*pcVar3)();
}

