// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_007f0468
// address: 0x7f0468
// body: available
// range: 0x7f0468-0x7f09af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x7f08ec to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007f0468(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  ulong *puVar3;
  code *pcVar4;
  uint uVar5;
  uint *puVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  uint *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  int iVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong *puVar17;
  ulong local_80;
  uint local_78 [2];
  ulong local_70 [14];
  
  if (param_2 < 8) {
    if (((byte)*param_1 & 1) != 0) {
      return;
    }
    *(byte *)param_1 = (byte)*param_1 | 1;
    uVar15 = (ulong)param_1[4];
    puVar17 = *(ulong **)(param_1 + 2);
    uVar5 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar5;
    puVar16 = puVar17 + uVar15 * 2;
    puVar7 = puVar17;
  }
  else {
    uVar5 = param_2 - 1 | param_2 - 1 >> 1;
    uVar5 = uVar5 | uVar5 >> 2;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 8;
    uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
    if (uVar5 < 0x40) {
      uVar5 = 0x40;
    }
    uVar15 = (ulong)uVar5;
    if ((*param_1 & 1) != 0) {
      puVar11 = param_1 + 2;
      puVar6 = param_1 + 0x22;
      if (puVar6 == puVar11) {
        puVar7 = &local_80;
      }
      else {
        uVar8 = *(ulong *)(param_1 + 2);
        if ((uVar8 == 0xfffffffffffffff8) || (uVar8 == 0xfffffffffffffff0)) {
          puVar7 = &local_80;
        }
        else {
          local_78[0] = param_1[4];
          puVar7 = local_70;
          local_80 = uVar8;
        }
        if (puVar6 != param_1 + 6) {
          uVar8 = *(ulong *)(param_1 + 6);
          if ((uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
            if (puVar7 != (ulong *)0x0) {
              *puVar7 = uVar8;
            }
            if (puVar7 != (ulong *)&DAT_fffffffffffffff8) {
              *(uint *)(puVar7 + 1) = param_1[8];
            }
            puVar7 = puVar7 + 2;
          }
          if (puVar6 != param_1 + 10) {
            uVar8 = *(ulong *)(param_1 + 10);
            if ((uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
              if (puVar7 != (ulong *)0x0) {
                *puVar7 = uVar8;
              }
              if (puVar7 != (ulong *)&DAT_fffffffffffffff8) {
                *(uint *)(puVar7 + 1) = param_1[0xc];
              }
              puVar7 = puVar7 + 2;
            }
            if (puVar6 != param_1 + 0xe) {
              uVar8 = *(ulong *)(param_1 + 0xe);
              if ((uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
                if (puVar7 != (ulong *)0x0) {
                  *puVar7 = uVar8;
                }
                if (puVar7 != (ulong *)&DAT_fffffffffffffff8) {
                  *(uint *)(puVar7 + 1) = param_1[0x10];
                }
                puVar7 = puVar7 + 2;
              }
              if (puVar6 != param_1 + 0x12) {
                uVar8 = *(ulong *)(param_1 + 0x12);
                if ((uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
                  if (puVar7 != (ulong *)0x0) {
                    *puVar7 = uVar8;
                  }
                  if (puVar7 != (ulong *)&DAT_fffffffffffffff8) {
                    *(uint *)(puVar7 + 1) = param_1[0x14];
                  }
                  puVar7 = puVar7 + 2;
                }
                if (puVar6 != param_1 + 0x16) {
                  uVar8 = *(ulong *)(param_1 + 0x16);
                  if ((uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
                    if (puVar7 != (ulong *)0x0) {
                      *puVar7 = uVar8;
                    }
                    if (puVar7 != (ulong *)&DAT_fffffffffffffff8) {
                      *(uint *)(puVar7 + 1) = param_1[0x18];
                    }
                    puVar7 = puVar7 + 2;
                  }
                  if (puVar6 != param_1 + 0x1a) {
                    uVar8 = *(ulong *)(param_1 + 0x1a);
                    if ((uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
                      if (puVar7 != (ulong *)0x0) {
                        *puVar7 = uVar8;
                      }
                      if (puVar7 != (ulong *)&DAT_fffffffffffffff8) {
                        *(uint *)(puVar7 + 1) = param_1[0x1c];
                      }
                      puVar7 = puVar7 + 2;
                    }
                    if (((puVar6 != param_1 + 0x1e) &&
                        (uVar8 = *(ulong *)(param_1 + 0x1e), uVar8 != 0xfffffffffffffff8)) &&
                       (uVar8 != 0xfffffffffffffff0)) {
                      if (puVar7 != (ulong *)0x0) {
                        *puVar7 = uVar8;
                      }
                      if (puVar7 != (ulong *)&DAT_fffffffffffffff8) {
                        *(uint *)(puVar7 + 1) = param_1[0x20];
                      }
                      puVar7 = puVar7 + 2;
                    }
                  }
                }
              }
            }
          }
        }
      }
      puVar16 = &local_80;
      uVar15 = uVar15 << 4;
      *(byte *)param_1 = (byte)*param_1 & 0xfe;
      puVar6 = operator_new(uVar15);
      *(uint **)(param_1 + 2) = puVar6;
      uVar2 = *param_1;
      param_1[4] = uVar5;
      *param_1 = uVar2 & 1;
      param_1[1] = 0;
      if ((uVar2 & 1) != 0) {
        uVar15 = 0x80;
        puVar6 = puVar11;
      }
      puVar1 = (uint *)((long)puVar6 + uVar15);
      for (; puVar6 != puVar1; puVar6 = puVar6 + 4) {
        if (puVar6 != (uint *)0x0) {
          puVar6[0] = 0xfffffff8;
          puVar6[1] = 0xffffffff;
        }
      }
      do {
        if (puVar7 == puVar16) {
          return;
        }
        uVar15 = *puVar16;
        if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
          if ((*param_1 & 1) == 0) {
            puVar6 = *(uint **)puVar11;
            if (param_1[4] == 0) goto LAB_007f087c;
            uVar5 = param_1[4] - 1;
          }
          else {
            uVar5 = 7;
            puVar6 = puVar11;
          }
          uVar8 = (ulong)(uVar5 & ((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9));
          puVar17 = (ulong *)(puVar6 + uVar8 * 4);
          uVar10 = *(ulong *)(puVar6 + uVar8 * 4);
          if ((uVar15 != uVar10) && (uVar10 != 0xfffffffffffffff8)) {
            iVar14 = 1;
            puVar12 = (ulong *)0x0;
            do {
              if ((puVar12 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
                puVar12 = puVar17;
              }
              uVar2 = (int)uVar8 + iVar14;
              iVar14 = iVar14 + 1;
              uVar8 = (ulong)(uVar2 & uVar5);
              puVar17 = (ulong *)(puVar6 + uVar8 * 4);
              uVar10 = *(ulong *)(puVar6 + uVar8 * 4);
              if (uVar15 == uVar10) goto LAB_007f0734;
            } while (uVar10 != 0xfffffffffffffff8);
            if (puVar12 != (ulong *)0x0) {
              puVar17 = puVar12;
            }
          }
LAB_007f0734:
          *(uint *)(puVar17 + 1) = (uint)puVar16[1];
          *puVar17 = uVar15;
          *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
        }
        puVar16 = puVar16 + 2;
      } while( true );
    }
    puVar17 = *(ulong **)(param_1 + 2);
    uVar2 = param_1[4];
    puVar7 = operator_new(uVar15 << 4);
    param_1[4] = uVar5;
    *(ulong **)(param_1 + 2) = puVar7;
    puVar16 = puVar17 + (ulong)uVar2 * 2;
    uVar5 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar5;
  }
  if (uVar5 == 0) {
    lVar9 = uVar15 << 4;
  }
  else {
    puVar7 = (ulong *)(param_1 + 2);
    lVar9 = 0x80;
  }
  puVar12 = (ulong *)((long)puVar7 + lVar9);
  for (; puVar3 = puVar17, puVar12 != puVar7; puVar7 = puVar7 + 2) {
    if (puVar7 != (ulong *)0x0) {
      *puVar7 = 0xfffffffffffffff8;
    }
  }
  do {
    if (puVar16 == puVar3) {
      operator_delete(puVar17);
      return;
    }
    uVar15 = *puVar3;
    if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
      if ((*param_1 & 1) == 0) {
        puVar11 = *(uint **)(param_1 + 2);
        if (param_1[4] == 0) {
LAB_007f087c:
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0x7f0888);
          uRam0000000000000000 = uVar15;
          (*pcVar4)();
        }
        uVar5 = param_1[4] - 1;
      }
      else {
        puVar11 = param_1 + 2;
        uVar5 = 7;
      }
      uVar8 = (ulong)(uVar5 & ((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9));
      puVar7 = (ulong *)(puVar11 + uVar8 * 4);
      uVar10 = *(ulong *)(puVar11 + uVar8 * 4);
      puVar12 = puVar7;
      if ((uVar15 != uVar10) && (uVar10 != 0xfffffffffffffff8)) {
        iVar14 = 1;
        puVar13 = (ulong *)0x0;
        do {
          if ((puVar13 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
            puVar13 = puVar7;
          }
          uVar2 = (int)uVar8 + iVar14;
          iVar14 = iVar14 + 1;
          uVar8 = (ulong)(uVar2 & uVar5);
          puVar7 = (ulong *)(puVar11 + uVar8 * 4);
          uVar10 = *(ulong *)(puVar11 + uVar8 * 4);
          puVar12 = puVar7;
          if (uVar15 == uVar10) goto LAB_007f0828;
        } while (uVar10 != 0xfffffffffffffff8);
        puVar12 = puVar13;
        if (puVar13 == (ulong *)0x0) {
          puVar12 = puVar7;
        }
      }
LAB_007f0828:
      *puVar12 = uVar15;
      *(uint *)(puVar12 + 1) = (uint)puVar3[1];
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
    }
    puVar3 = puVar3 + 2;
  } while( true );
}

