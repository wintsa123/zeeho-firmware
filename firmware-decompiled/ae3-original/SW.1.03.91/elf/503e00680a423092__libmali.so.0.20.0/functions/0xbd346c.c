// 功能：功能未能确认；检查 bVar2 与掩码 0x40 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00bd346c
// address: 0xbd346c
// body: available
// range: 0xbd346c-0xbd388b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xbd3760 to 0xe7d0bc FUN_00e7d0bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bd346c(long param_1,long param_2,long param_3,long *param_4)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  ulong *puVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  ulong *puVar11;
  int iVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  ulong *puVar16;
  ulong in_x9;
  ulong extraout_x9;
  ulong extraout_x9_00;
  ulong extraout_x9_01;
  ulong uVar17;
  long lVar18;
  long lVar19;
  
  if (*(char *)(param_1 + 0x10) != 'N') {
    return;
  }
  uVar5 = *(uint *)(param_1 + 0x14) & 0xfffffff;
  if (uVar5 == 0) goto LAB_00bd3830;
  bVar2 = *(byte *)(param_1 + 0x17);
  lVar19 = 0;
  lVar18 = 0;
  lVar6 = 0;
  uVar10 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
  do {
    if ((bVar2 & 0x40) == 0) {
      if (param_2 == *(long *)(param_1 + lVar18 + uVar10 * -0x18)) {
        lVar15 = param_1 + uVar10 * -0x18;
        goto LAB_00bd3650;
      }
    }
    else {
      lVar15 = *(long *)(param_1 + -8);
      if (param_2 == *(long *)(lVar15 + lVar18)) {
LAB_00bd3650:
        uVar8 = *(ulong *)(lVar15 + lVar19 + (ulong)*(uint *)(param_1 + 0x38) * 0x18 + 8);
        if (lVar6 == 0) {
          lVar6 = FUN_00e7d0bc(uVar8);
          in_x9 = extraout_x9_00;
        }
        else {
          uVar13 = *(ulong *)(lVar6 + 0x28);
          lVar6 = *(long *)(*(long *)(uVar13 + 0x38) + 0x50);
          if (lVar6 == 0) {
            uVar17 = 0;
          }
          else {
            uVar17 = lVar6 - 0x18;
          }
          if ((uVar8 == uVar17) || (uVar13 == uVar17)) {
LAB_00bd3740:
            lVar6 = FUN_00e7d0bc(uVar17);
            in_x9 = extraout_x9;
          }
          else {
            uVar9 = *(uint *)(param_3 + 0x28);
            lVar6 = *(long *)(param_3 + 0x18);
            if (uVar9 != 0) {
              uVar3 = uVar9 - 1;
              uVar17 = (ulong)(((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & uVar3);
              lVar15 = uVar17 * 0x10;
              if (uVar13 == *(ulong *)(lVar6 + lVar15)) {
LAB_00bd36b8:
                lVar7 = lVar6 + (ulong)uVar9 * 0x10;
                if (lVar6 + lVar15 == lVar7) {
                  puVar11 = (ulong *)0x0;
                }
                else {
                  puVar11 = *(ulong **)(lVar6 + lVar15 + 8);
                }
              }
              else {
                if (*(ulong *)(lVar6 + lVar15) != 0xfffffffffffffff8) {
                  iVar14 = 1;
                  do {
                    uVar1 = (int)uVar17 + iVar14;
                    iVar14 = iVar14 + 1;
                    uVar17 = (ulong)(uVar1 & uVar3);
                    lVar15 = uVar17 * 0x10;
                    if (uVar13 == *(ulong *)(lVar6 + lVar15)) goto LAB_00bd36b8;
                  } while (*(ulong *)(lVar6 + lVar15) != 0xfffffffffffffff8);
                }
                puVar11 = (ulong *)0x0;
                lVar7 = lVar6 + (ulong)uVar9 * 0x10;
              }
              uVar13 = (ulong)(uVar3 & ((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9));
              lVar15 = uVar13 * 0x10;
              if (uVar8 == *(ulong *)(lVar6 + lVar15)) {
LAB_00bd36ec:
                if (((lVar6 + lVar15 != lVar7) &&
                    (puVar16 = *(ulong **)(lVar6 + lVar15 + 8), puVar16 != (ulong *)0x0)) &&
                   (puVar11 != (ulong *)0x0)) {
                  if (puVar11 != puVar16) {
                    uVar9 = (uint)puVar16[2];
                    do {
                      uVar3 = (uint)puVar11[2];
                      if (uVar3 < uVar9) {
                        puVar4 = puVar11;
                        puVar11 = puVar16;
                      }
                      else {
                        uVar3 = uVar9;
                        puVar4 = puVar16;
                      }
                      puVar16 = puVar4;
                      puVar11 = (ulong *)puVar11[1];
                    } while ((puVar11 != puVar16) && (uVar9 = uVar3, puVar11 != (ulong *)0x0));
                    if (puVar11 == (ulong *)0x0) goto LAB_00bd37a8;
                  }
                  uVar17 = *puVar11;
                  goto LAB_00bd3740;
                }
              }
              else if (*(ulong *)(lVar6 + lVar15) != 0xfffffffffffffff8) {
                iVar14 = 1;
                do {
                  uVar9 = (int)uVar13 + iVar14;
                  iVar14 = iVar14 + 1;
                  uVar13 = (ulong)(uVar9 & uVar3);
                  lVar15 = uVar13 * 0x10;
                  if (uVar8 == *(ulong *)(lVar6 + lVar15)) goto LAB_00bd36ec;
                } while (*(ulong *)(lVar6 + lVar15) != 0xfffffffffffffff8);
              }
            }
LAB_00bd37a8:
            lVar6 = FUN_00e7d0bc(0);
            in_x9 = extraout_x9_01;
          }
        }
      }
    }
    lVar18 = lVar18 + 0x18;
    lVar19 = lVar19 + 8;
  } while (lVar18 != ((ulong)(uVar5 - 1) + 1) * 0x18);
LAB_00bd3524:
  if (*(byte *)(param_2 + 0x10) < 0x18) {
    return;
  }
  lVar19 = 0;
  uVar10 = *(ulong *)(param_2 + 0x28);
  iVar14 = (int)param_4[2];
  lVar18 = *param_4;
  if (iVar14 != 0) {
    uVar8 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & iVar14 - 1U);
    lVar15 = uVar8 * 0x10;
    if (uVar10 == *(ulong *)(lVar18 + lVar15)) {
LAB_00bd356c:
      lVar19 = *(long *)(lVar18 + lVar15 + 8);
    }
    else if (*(ulong *)(lVar18 + lVar15) != 0xfffffffffffffff8) {
      iVar12 = 1;
      do {
        uVar5 = (int)uVar8 + iVar12;
        iVar12 = iVar12 + 1;
        uVar8 = (ulong)(uVar5 & iVar14 - 1U);
        lVar15 = uVar8 * 0x10;
        if (uVar10 == *(ulong *)(lVar18 + lVar15)) goto LAB_00bd356c;
      } while (*(ulong *)(lVar18 + lVar15) != 0xfffffffffffffff8);
      lVar19 = 0;
    }
  }
  uVar5 = *(uint *)(param_3 + 0x28);
  uVar8 = (ulong)uVar5;
  uVar13 = *(ulong *)(lVar6 + 0x28);
  lVar6 = *(long *)(param_3 + 0x18);
  if (uVar5 == 0) goto LAB_00bd3800;
  in_x9 = (ulong)(uVar5 - 1);
  uVar10 = (ulong)(((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & uVar5 - 1);
  lVar15 = lVar6 + uVar10 * 0x10;
  if (uVar13 != *(ulong *)(lVar6 + uVar10 * 0x10)) goto LAB_00bd3800;
  while( true ) {
    uVar8 = (uVar8 & 0xffffffff) * 0x10;
    lVar6 = lVar6 + uVar8;
    if (lVar15 != lVar6) break;
LAB_00bd3800:
    iVar12 = 1;
    while( true ) {
      uVar5 = (int)uVar10 + iVar12;
      iVar12 = iVar12 + 1;
      uVar10 = (ulong)(uVar5 & (uint)in_x9);
      lVar15 = lVar6 + uVar10 * 0x10;
      uVar17 = *(ulong *)(lVar6 + uVar10 * 0x10);
      if (uVar13 == uVar17) break;
      if (uVar17 == 0xfffffffffffffff8) goto LAB_00bd3830;
    }
  }
  puVar11 = *(ulong **)(lVar15 + 8);
  do {
    uVar10 = *puVar11;
    lVar6 = 0;
    if (iVar14 != 0) {
      uVar8 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & iVar14 - 1U);
      lVar15 = uVar8 * 0x10;
      if (uVar10 == *(ulong *)(lVar18 + lVar15)) {
LAB_00bd35e8:
        lVar6 = *(long *)(lVar18 + lVar15 + 8);
      }
      else if (*(ulong *)(lVar18 + lVar15) != 0xfffffffffffffff8) {
        iVar12 = 1;
        do {
          uVar5 = (int)uVar8 + iVar12;
          iVar12 = iVar12 + 1;
          uVar8 = (ulong)(uVar5 & iVar14 - 1U);
          lVar15 = uVar8 * 0x10;
          if (uVar10 == *(ulong *)(lVar18 + lVar15)) goto LAB_00bd35e8;
        } while (*(ulong *)(lVar18 + lVar15) != 0xfffffffffffffff8);
        lVar6 = 0;
      }
    }
    if (lVar19 == lVar6) {
      FUN_00e7d0bc();
      return;
    }
    puVar11 = (ulong *)puVar11[1];
  } while( true );
LAB_00bd3830:
  lVar6 = 0;
  goto LAB_00bd3524;
}

