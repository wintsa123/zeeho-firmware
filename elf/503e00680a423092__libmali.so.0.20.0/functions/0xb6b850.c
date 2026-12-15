// 功能：功能未能确认；可见将 param_4 写入 lVar8 偏移 0x80 处的操作。
// rea decompile_all
// name: FUN_00b6b850
// address: 0xb6b850
// body: available
// range: 0xb6b850-0xb6bda3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb6bb5c to 0xb6aba8 FUN_00b6aba8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b6b850(long *param_1,long param_2,long param_3,long param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  
  lVar16 = *param_1;
  if (*(int *)(lVar16 + 0xc0) != 0) goto LAB_00b6bb50;
  uVar15 = *(uint *)(lVar16 + 0xc4);
  lVar8 = param_1[1] + (ulong)*(uint *)(param_1 + 2) * 0x10;
  uVar2 = *(uint *)(lVar8 + -4);
  if (uVar2 == 0) {
LAB_00b6b890:
    if (uVar15 == uVar2) {
      uVar10 = (ulong)uVar15;
      uVar15 = uVar15 + 1;
      lVar8 = uVar10 * 0x10;
      *(long *)(lVar16 + lVar8) = param_2;
      *(long *)(lVar16 + lVar8 + 8) = param_3;
      *(long *)(lVar16 + (uVar10 + 0x10) * 8) = param_4;
    }
    else {
      uVar10 = (ulong)uVar2;
      lVar8 = lVar16 + uVar10 * 8;
      if (param_4 == *(long *)(lVar8 + 0x80)) {
        if (*(long *)(lVar16 + uVar10 * 0x10) == param_3) {
          *(long *)(lVar16 + uVar10 * 0x10) = param_2;
          goto LAB_00b6bad4;
        }
      }
      if (uVar15 == 8) {
        uVar9 = uVar2;
        goto LAB_00b6bb1c;
      }
      iVar5 = uVar15 - uVar2;
      iVar1 = uVar2 + 1;
      iVar3 = iVar5 + -1;
      if (iVar5 != 0) {
        lVar14 = (ulong)(iVar3 + uVar2) * 0x10;
        lVar11 = (ulong)(uint)(iVar3 + iVar1) * 0x10;
        iVar4 = iVar5 + -2;
        *(undefined8 *)(lVar16 + lVar11) = *(undefined8 *)(lVar16 + lVar14);
        *(undefined8 *)(lVar16 + lVar11 + 8) = *(undefined8 *)(lVar16 + lVar14 + 8);
        *(undefined8 *)(lVar16 + ((ulong)(uint)(iVar3 + iVar1) + 0x10) * 8) =
             *(undefined8 *)(lVar16 + ((ulong)(iVar3 + uVar2) + 0x10) * 8);
        if (iVar3 != 0) {
          lVar14 = (ulong)(uVar2 + iVar4) * 0x10;
          lVar11 = (ulong)(uint)(iVar1 + iVar4) * 0x10;
          iVar3 = iVar5 + -3;
          *(undefined8 *)(lVar16 + lVar11) = *(undefined8 *)(lVar16 + lVar14);
          *(undefined8 *)(lVar16 + lVar11 + 8) = *(undefined8 *)(lVar16 + lVar14 + 8);
          *(undefined8 *)(lVar16 + ((ulong)(uint)(iVar1 + iVar4) + 0x10) * 8) =
               *(undefined8 *)(lVar16 + ((ulong)(uVar2 + iVar4) + 0x10) * 8);
          if (iVar4 != 0) {
            lVar14 = (ulong)(uVar2 + iVar3) * 0x10;
            lVar11 = (ulong)(uint)(iVar1 + iVar3) * 0x10;
            iVar4 = iVar5 + -4;
            *(undefined8 *)(lVar16 + lVar11) = *(undefined8 *)(lVar16 + lVar14);
            *(undefined8 *)(lVar16 + lVar11 + 8) = *(undefined8 *)(lVar16 + lVar14 + 8);
            *(undefined8 *)(lVar16 + ((ulong)(uint)(iVar1 + iVar3) + 0x10) * 8) =
                 *(undefined8 *)(lVar16 + ((ulong)(uVar2 + iVar3) + 0x10) * 8);
            if (iVar3 != 0) {
              lVar14 = (ulong)(uVar2 + iVar4) * 0x10;
              lVar11 = (ulong)(uint)(iVar1 + iVar4) * 0x10;
              iVar3 = iVar5 + -5;
              *(undefined8 *)(lVar16 + lVar11) = *(undefined8 *)(lVar16 + lVar14);
              *(undefined8 *)(lVar16 + lVar11 + 8) = *(undefined8 *)(lVar16 + lVar14 + 8);
              *(undefined8 *)(lVar16 + ((ulong)(uint)(iVar1 + iVar4) + 0x10) * 8) =
                   *(undefined8 *)(lVar16 + ((ulong)(uVar2 + iVar4) + 0x10) * 8);
              if (iVar4 != 0) {
                lVar14 = (ulong)(uVar2 + iVar3) * 0x10;
                lVar11 = (ulong)(uint)(iVar1 + iVar3) * 0x10;
                iVar4 = iVar5 + -6;
                *(undefined8 *)(lVar16 + lVar11) = *(undefined8 *)(lVar16 + lVar14);
                *(undefined8 *)(lVar16 + lVar11 + 8) = *(undefined8 *)(lVar16 + lVar14 + 8);
                *(undefined8 *)(lVar16 + ((ulong)(uint)(iVar1 + iVar3) + 0x10) * 8) =
                     *(undefined8 *)(lVar16 + ((ulong)(uVar2 + iVar3) + 0x10) * 8);
                if (iVar3 != 0) {
                  lVar14 = (ulong)(uVar2 + iVar4) * 0x10;
                  lVar11 = (ulong)(uint)(iVar1 + iVar4) * 0x10;
                  iVar3 = iVar5 + -7;
                  *(undefined8 *)(lVar16 + lVar11) = *(undefined8 *)(lVar16 + lVar14);
                  *(undefined8 *)(lVar16 + lVar11 + 8) = *(undefined8 *)(lVar16 + lVar14 + 8);
                  *(undefined8 *)(lVar16 + ((ulong)(uint)(iVar1 + iVar4) + 0x10) * 8) =
                       *(undefined8 *)(lVar16 + ((ulong)(uVar2 + iVar4) + 0x10) * 8);
                  if (iVar4 != 0) {
                    lVar14 = (ulong)(uVar2 + iVar3) * 0x10;
                    lVar11 = (ulong)(uint)(iVar1 + iVar3) * 0x10;
                    *(undefined8 *)(lVar16 + lVar11) = *(undefined8 *)(lVar16 + lVar14);
                    *(undefined8 *)(lVar16 + lVar11 + 8) = *(undefined8 *)(lVar16 + lVar14 + 8);
                    *(undefined8 *)(lVar16 + ((ulong)(uint)(iVar1 + iVar3) + 0x10) * 8) =
                         *(undefined8 *)(lVar16 + ((ulong)(uVar2 + iVar3) + 0x10) * 8);
                    if (iVar3 != 0) {
                      uVar12 = (ulong)(uVar2 + iVar5 + -8);
                      uVar6 = (ulong)(uint)(iVar1 + iVar5 + -8);
                      lVar14 = uVar12 * 0x10;
                      lVar11 = uVar6 * 0x10;
                      *(undefined8 *)(lVar16 + lVar11) = *(undefined8 *)(lVar16 + lVar14);
                      *(undefined8 *)(lVar16 + lVar11 + 8) = *(undefined8 *)(lVar16 + lVar14 + 8);
                      *(undefined8 *)(lVar16 + (uVar6 + 0x10) * 8) =
                           *(undefined8 *)(lVar16 + (uVar12 + 0x10) * 8);
                    }
                  }
                }
              }
            }
          }
        }
      }
      uVar15 = uVar15 + 1;
      *(long *)(lVar16 + uVar10 * 0x10) = param_2;
      *(long *)(lVar16 + uVar10 * 0x10 + 8) = param_3;
      *(long *)(lVar8 + 0x80) = param_4;
    }
LAB_00b6bad4:
    if (uVar15 < 9) {
      *(uint *)(lVar16 + 0xc4) = uVar15;
      *(uint *)(param_1[1] + 8) = uVar15;
      return;
    }
    uVar9 = *(uint *)(param_1[1] + (ulong)*(uint *)(param_1 + 2) * 0x10 + -4);
  }
  else {
    uVar9 = uVar2 - 1;
    if ((param_4 == *(long *)(lVar16 + ((ulong)uVar9 + 0x10) * 8)) &&
       (lVar11 = lVar16 + (ulong)uVar9 * 0x10, *(long *)(lVar11 + 8) == param_2)) {
      *(uint *)(lVar8 + -4) = uVar9;
      if (uVar15 != uVar2) {
        lVar8 = (ulong)uVar2 + 0x10;
        if (param_4 == *(long *)(lVar16 + lVar8 * 8)) {
          lVar14 = (ulong)uVar2 * 0x10;
          if (*(long *)(lVar16 + lVar14) == param_3) {
            uVar9 = uVar2 + 1;
            *(undefined8 *)(lVar11 + 8) = *(undefined8 *)(lVar16 + lVar14 + 8);
            if (uVar15 != uVar9) {
              uVar10 = (ulong)(uVar2 + 2);
              lVar11 = (ulong)uVar9 + 0x10;
              lVar13 = (ulong)uVar9 * 0x10;
              *(undefined8 *)(lVar16 + lVar14) = *(undefined8 *)(lVar16 + lVar13);
              *(undefined8 *)(lVar16 + lVar14 + 8) = *(undefined8 *)(lVar16 + lVar13 + 8);
              *(undefined8 *)(lVar16 + lVar8 * 8) = *(undefined8 *)(lVar16 + lVar11 * 8);
              if (uVar15 != uVar2 + 2) {
                uVar9 = uVar2 + 3;
                *(undefined8 *)(lVar16 + lVar13) = *(undefined8 *)(lVar16 + uVar10 * 0x10);
                *(undefined8 *)(lVar16 + lVar13 + 8) = *(undefined8 *)(lVar16 + uVar10 * 0x10 + 8);
                *(undefined8 *)(lVar16 + lVar11 * 8) = *(undefined8 *)(lVar16 + (uVar10 + 0x10) * 8)
                ;
                if (uVar15 != uVar9) {
                  lVar8 = (ulong)uVar9 + 0x10;
                  lVar11 = (ulong)uVar9 * 0x10;
                  uVar9 = uVar2 + 4;
                  *(undefined8 *)(lVar16 + uVar10 * 0x10) = *(undefined8 *)(lVar16 + lVar11);
                  *(undefined8 *)(lVar16 + uVar10 * 0x10 + 8) = *(undefined8 *)(lVar16 + lVar11 + 8)
                  ;
                  *(undefined8 *)(lVar16 + (uVar10 + 0x10) * 8) =
                       *(undefined8 *)(lVar16 + lVar8 * 8);
                  if (uVar15 != uVar9) {
                    lVar14 = (ulong)uVar9 + 0x10;
                    lVar13 = (ulong)uVar9 * 0x10;
                    uVar9 = uVar2 + 5;
                    *(undefined8 *)(lVar16 + lVar11) = *(undefined8 *)(lVar16 + lVar13);
                    *(undefined8 *)(lVar16 + lVar11 + 8) = *(undefined8 *)(lVar16 + lVar13 + 8);
                    *(undefined8 *)(lVar16 + lVar8 * 8) = *(undefined8 *)(lVar16 + lVar14 * 8);
                    if (uVar15 != uVar9) {
                      lVar8 = (ulong)uVar9 + 0x10;
                      lVar11 = (ulong)uVar9 * 0x10;
                      uVar9 = uVar2 + 6;
                      *(undefined8 *)(lVar16 + lVar13) = *(undefined8 *)(lVar16 + lVar11);
                      *(undefined8 *)(lVar16 + lVar13 + 8) = *(undefined8 *)(lVar16 + lVar11 + 8);
                      *(undefined8 *)(lVar16 + lVar14 * 8) = *(undefined8 *)(lVar16 + lVar8 * 8);
                      if (uVar15 != uVar9) {
                        lVar14 = (ulong)uVar9 + 0x10;
                        lVar13 = (ulong)uVar9 * 0x10;
                        uVar9 = uVar2 + 7;
                        *(undefined8 *)(lVar16 + lVar11) = *(undefined8 *)(lVar16 + lVar13);
                        *(undefined8 *)(lVar16 + lVar11 + 8) = *(undefined8 *)(lVar16 + lVar13 + 8);
                        *(undefined8 *)(lVar16 + lVar8 * 8) = *(undefined8 *)(lVar16 + lVar14 * 8);
                        if (uVar15 != uVar9) {
                          lVar8 = (ulong)uVar9 + 0x10;
                          lVar11 = (ulong)uVar9 * 0x10;
                          uVar2 = uVar2 + 8;
                          *(undefined8 *)(lVar16 + lVar13) = *(undefined8 *)(lVar16 + lVar11);
                          *(undefined8 *)(lVar16 + lVar13 + 8) =
                               *(undefined8 *)(lVar16 + lVar11 + 8);
                          *(undefined8 *)(lVar16 + lVar14 * 8) = *(undefined8 *)(lVar16 + lVar8 * 8)
                          ;
                          if (uVar15 != uVar2) {
                            lVar14 = (ulong)uVar2 * 0x10;
                            *(undefined8 *)(lVar16 + lVar11) = *(undefined8 *)(lVar16 + lVar14);
                            *(undefined8 *)(lVar16 + lVar11 + 8) =
                                 *(undefined8 *)(lVar16 + lVar14 + 8);
                            *(undefined8 *)(lVar16 + lVar8 * 8) =
                                 *(undefined8 *)(lVar16 + ((ulong)uVar2 + 0x10) * 8);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            uVar15 = uVar15 - 1;
            goto LAB_00b6bad4;
          }
        }
      }
      *(long *)(lVar11 + 8) = param_3;
      goto LAB_00b6bad4;
    }
    uVar9 = 8;
    if (uVar2 != 8) goto LAB_00b6b890;
  }
LAB_00b6bb1c:
  uVar7 = FUN_00b65ebc(lVar16,uVar9);
  FUN_00ff1da0(param_1 + 1,lVar16 + 8,*(undefined4 *)(lVar16 + 0xc4),uVar7);
LAB_00b6bb50:
  FUN_00b6aba8(param_1,param_2,param_3,param_4);
  return;
}

