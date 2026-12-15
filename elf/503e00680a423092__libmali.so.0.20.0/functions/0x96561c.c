// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_0096561c
// address: 0x96561c
// body: available
// range: 0x96561c-0x965ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096561c(ulong *param_1,ulong *param_2,long param_3,long param_4,long param_5,long param_6)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong *puVar14;
  ulong *puVar15;
  long lVar16;
  ulong *puVar17;
  long lVar18;
  long local_8;
  
  if ((param_5 != 0) && (param_4 != 0)) {
    local_8 = param_6;
    if (param_5 + param_4 != 2) {
      if (param_4 <= param_5) goto LAB_009657f4;
      do {
        lVar9 = param_3 - (long)param_2 >> 4;
        lVar16 = param_4 / 2;
        puVar15 = param_1 + lVar16 * 2;
        puVar17 = param_2;
        puVar14 = param_1;
        if (lVar9 < 1) {
          lVar18 = 0;
          lVar9 = 0;
        }
        else {
          do {
            lVar18 = lVar9 >> 1;
            uVar11 = puVar17[lVar18 * 2];
            if (uVar11 == 0) {
              uVar11 = *puVar15;
              if (uVar11 != 0) {
                lVar8 = *(long *)(*(long *)(param_6 + 8) + 0x88);
                iVar10 = *(int *)(lVar8 + 0x60);
                lVar8 = *(long *)(lVar8 + 0x50);
                if (iVar10 != 0) {
                  uVar6 = iVar10 - 1;
                  uVar7 = 0;
                  uVar4 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar6);
                  lVar3 = lVar8 + uVar4 * 0x10;
                  uVar5 = *(ulong *)(lVar8 + uVar4 * 0x10);
                  if (uVar11 != uVar5) {
LAB_00965774:
                    if (uVar5 != 0xfffffffffffffff8) {
                      iVar10 = 1;
                      do {
                        uVar1 = (int)uVar4 + iVar10;
                        iVar10 = iVar10 + 1;
                        uVar4 = (ulong)(uVar1 & uVar6);
                        lVar3 = lVar8 + uVar4 * 0x10;
                        uVar5 = *(ulong *)(lVar8 + uVar4 * 0x10);
                        if (uVar11 == uVar5) goto LAB_009656f0;
                      } while (uVar5 != 0xfffffffffffffff8);
                    }
                    goto joined_r0x0096577c;
                  }
LAB_009656f0:
                  if ((uVar7 != 0) &&
                     ((*(uint *)(lVar3 + 8) == 0 || (uVar7 < *(uint *)(lVar3 + 8))))) {
LAB_00965704:
                    puVar17 = puVar17 + lVar18 * 2 + 2;
                    lVar18 = (lVar9 - lVar18) + -1;
                  }
                }
              }
            }
            else {
              lVar8 = *(long *)(*(long *)(param_6 + 8) + 0x88);
              iVar10 = *(int *)(lVar8 + 0x60);
              lVar8 = *(long *)(lVar8 + 0x50);
              if (iVar10 != 0) {
                uVar6 = iVar10 - 1;
                uVar4 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar6);
                lVar3 = uVar4 * 0x10;
                if (uVar11 == *(ulong *)(lVar8 + lVar3)) {
LAB_009656c4:
                  uVar11 = *puVar15;
                  uVar7 = *(uint *)(lVar8 + lVar3 + 8);
                  if (uVar11 != 0) {
LAB_009656d0:
                    uVar4 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar6);
                    lVar3 = lVar8 + uVar4 * 0x10;
                    uVar5 = *(ulong *)(lVar8 + uVar4 * 0x10);
                    if (uVar11 != uVar5) goto LAB_00965774;
                    goto LAB_009656f0;
                  }
joined_r0x0096577c:
                  if (uVar7 != 0) goto LAB_00965704;
                }
                else {
                  if (*(ulong *)(lVar8 + lVar3) != 0xfffffffffffffff8) {
                    iVar10 = 1;
                    do {
                      uVar7 = (int)uVar4 + iVar10;
                      iVar10 = iVar10 + 1;
                      uVar4 = (ulong)(uVar7 & uVar6);
                      lVar3 = uVar4 * 0x10;
                      if (uVar11 == *(ulong *)(lVar8 + lVar3)) goto LAB_009656c4;
                    } while (*(ulong *)(lVar8 + lVar3) != 0xfffffffffffffff8);
                  }
                  uVar7 = 0;
                  uVar11 = *puVar15;
                  if (uVar11 != 0) goto LAB_009656d0;
                }
              }
            }
            lVar9 = lVar18;
          } while (0 < lVar9);
          lVar18 = (long)puVar17 - (long)param_2;
          lVar9 = lVar18 >> 4;
          if (puVar17 != param_2 && puVar15 != param_2) goto LAB_009658d0;
        }
        while( true ) {
          param_2 = puVar17;
          param_1 = (ulong *)((long)puVar15 + lVar18);
          param_4 = param_4 - lVar16;
          FUN_0096561c(puVar14,puVar15,param_1,lVar16,lVar9,local_8);
          param_5 = param_5 - lVar9;
          if (param_5 == 0) {
            return;
          }
          if (param_4 == 0) {
            return;
          }
          if (param_4 + param_5 == 2) goto LAB_00965984;
          if (param_5 < param_4) break;
LAB_009657f4:
          lVar16 = (long)param_2 - (long)param_1 >> 4;
          lVar9 = param_5 / 2;
          lVar18 = lVar9 * 0x10;
          puVar17 = param_2 + lVar9 * 2;
          puVar15 = param_1;
          if (lVar16 < 1) {
            lVar16 = 0;
          }
          else {
            uVar11 = param_2[lVar9 * 2];
            do {
              lVar8 = lVar16 >> 1;
              puVar14 = puVar15 + lVar8 * 2;
              if (uVar11 == 0) {
                uVar4 = puVar15[lVar8 * 2];
                if (uVar4 != 0) {
                  lVar3 = *(long *)(*(long *)(param_6 + 8) + 0x88);
                  iVar10 = *(int *)(lVar3 + 0x60);
                  lVar3 = *(long *)(lVar3 + 0x50);
                  if (iVar10 != 0) {
                    uVar7 = iVar10 - 1;
                    uVar6 = 0;
                    uVar5 = (ulong)(((uint)(uVar4 >> 4) & 0xfffffff ^ (uint)uVar4 >> 9) & uVar7);
                    lVar13 = lVar3 + uVar5 * 0x10;
                    uVar12 = *(ulong *)(lVar3 + uVar5 * 0x10);
                    if (uVar4 == uVar12) goto LAB_00965890;
LAB_00965948:
                    if (uVar12 == 0xfffffffffffffff8) goto LAB_00965950;
                    iVar10 = 1;
                    do {
                      uVar1 = (int)uVar5 + iVar10;
                      iVar10 = iVar10 + 1;
                      uVar5 = (ulong)(uVar1 & uVar7);
                      lVar13 = lVar3 + uVar5 * 0x10;
                      uVar12 = *(ulong *)(lVar3 + uVar5 * 0x10);
                      if (uVar4 == uVar12) goto LAB_00965890;
                    } while (uVar12 != 0xfffffffffffffff8);
                    if (uVar6 == 0) goto LAB_00965954;
                    goto LAB_009658a8;
                  }
                }
LAB_009658f4:
                puVar15 = puVar14 + 2;
                lVar8 = (lVar16 - lVar8) + -1;
              }
              else {
                lVar3 = *(long *)(*(long *)(param_6 + 8) + 0x88);
                iVar10 = *(int *)(lVar3 + 0x60);
                lVar3 = *(long *)(lVar3 + 0x50);
                if (iVar10 == 0) goto LAB_009658f4;
                uVar7 = iVar10 - 1;
                uVar4 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar7);
                lVar13 = uVar4 * 0x10;
                if (*(ulong *)(lVar3 + lVar13) != uVar11) {
                  if (*(ulong *)(lVar3 + lVar13) != 0xfffffffffffffff8) {
                    iVar10 = 1;
                    do {
                      uVar6 = (int)uVar4 + iVar10;
                      iVar10 = iVar10 + 1;
                      uVar4 = (ulong)(uVar6 & uVar7);
                      lVar13 = uVar4 * 0x10;
                      if (*(ulong *)(lVar3 + lVar13) == uVar11) goto LAB_00965864;
                    } while (*(ulong *)(lVar3 + lVar13) != 0xfffffffffffffff8);
                  }
                  uVar6 = 0;
                  uVar4 = *puVar14;
                  if (uVar4 != 0) goto LAB_00965870;
                  goto LAB_009658f4;
                }
LAB_00965864:
                uVar4 = *puVar14;
                uVar6 = *(uint *)(lVar3 + lVar13 + 8);
                if (uVar4 == 0) {
LAB_00965950:
                  if (uVar6 == 0) {
LAB_00965954:
                    puVar15 = puVar14 + 2;
                    lVar8 = (lVar16 - lVar8) + -1;
                  }
                }
                else {
LAB_00965870:
                  uVar5 = (ulong)(((uint)(uVar4 >> 4) & 0xfffffff ^ (uint)uVar4 >> 9) & uVar7);
                  lVar13 = lVar3 + uVar5 * 0x10;
                  uVar12 = *(ulong *)(lVar3 + uVar5 * 0x10);
                  if (uVar4 != uVar12) goto LAB_00965948;
LAB_00965890:
                  if ((uVar6 == 0) ||
                     ((*(uint *)(lVar13 + 8) != 0 && (*(uint *)(lVar13 + 8) <= uVar6))))
                  goto LAB_009658f4;
                }
              }
LAB_009658a8:
              lVar16 = lVar8;
            } while (0 < lVar8);
            lVar16 = (long)puVar15 - (long)param_1 >> 4;
          }
          puVar14 = param_1;
          if (puVar15 != param_2 && puVar17 != param_2) {
LAB_009658d0:
            FUN_00963928(puVar15,param_2,puVar17);
            puVar14 = param_1;
          }
        }
      } while( true );
    }
LAB_00965984:
    cVar2 = FUN_00964424(&local_8,*param_2,param_1);
    if (cVar2 != '\0') {
      uVar11 = param_2[1];
      uVar5 = *param_1;
      uVar4 = param_1[1];
      *param_1 = *param_2;
      param_1[1] = uVar11;
      *param_2 = uVar5;
      param_2[1] = uVar4;
    }
  }
  return;
}

