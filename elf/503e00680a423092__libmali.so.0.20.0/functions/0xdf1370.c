// 功能：功能未能确认；可见对 operator_delete、SoftwareBreakpoint 的调用。
// rea decompile_all
// name: FUN_00df1370
// address: 0xdf1370
// body: available
// range: 0xdf1370-0xdf1947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00df1370(long *param_1,long param_2,long param_3,undefined1 param_4)

{
  ulong *puVar1;
  int iVar2;
  long *plVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  long *plVar13;
  ulong uVar14;
  undefined8 uVar15;
  long *plVar16;
  ulong uVar17;
  uint uVar18;
  ulong *puVar19;
  ulong *puVar20;
  int iVar21;
  ulong uVar22;
  int iVar23;
  long *plVar24;
  ulong *puVar25;
  undefined1 auVar26 [16];
  ulong local_98;
  long local_90;
  ulong *local_88;
  long *local_80;
  int local_78;
  int local_74;
  uint local_70;
  long *local_68;
  int local_60;
  int local_5c;
  uint local_58;
  ulong *local_50;
  uint local_48;
  uint local_44;
  undefined4 local_40 [16];
  
  if ((0x17 < *(byte *)(param_3 + 0x10)) &&
     (iVar6 = FUN_00bd4868(param_2 + 0x38,*(undefined8 *)(param_3 + 0x28)), iVar6 != 0)) {
    if (*(char *)(param_3 + 0x10) == 'N') {
      if (**(long **)(param_2 + 0x20) != *(long *)(param_3 + 0x28)) goto LAB_00df1424;
    }
    else {
      cVar5 = FUN_00ddfbb4(param_3);
      if (cVar5 == '\0') goto LAB_00df1424;
      if (*(char *)(param_3 + 0x10) != 'N') {
        local_40[0] = 0;
        local_50 = (ulong *)0x0;
        local_48 = 0;
        local_44 = 0;
        lVar7 = FUN_00df0604(param_3,param_2,&local_50,0);
        operator_delete(local_50);
        if ((lVar7 == 0) || ((*(uint *)(lVar7 + 0x14) & 0xfffffff) != 2)) goto LAB_00df1424;
        goto LAB_00df1470;
      }
    }
    lVar7 = param_3;
    if ((*(uint *)(param_3 + 0x14) & 0xfffffff) == 2) {
LAB_00df1470:
      FUN_00de03fc(&local_80);
      uVar22 = **(ulong **)(param_2 + 0x20);
      uVar8 = FUN_00db1c5c(param_2);
      auVar26 = FUN_00e7d928(uVar22);
      puVar25 = auVar26._0_8_;
      while (puVar25 != auVar26._8_8_) {
        lVar9 = FUN_00de08ec(puVar25,uVar8);
        if (lVar9 != 0) {
          local_50 = puVar25;
          lVar10 = FUN_00df112c(&local_80,&local_50);
          *(long *)(lVar10 + 8) = lVar9;
        }
        if (puVar25 == (ulong *)0x0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xdf181c);
          (*pcVar4)();
        }
        uVar11 = puVar25[4];
        if (uVar11 == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xdf1868);
          (*pcVar4)();
        }
        puVar25 = (ulong *)0x0;
        if (*(char *)(uVar11 - 8) == 'N') {
          puVar25 = (ulong *)(uVar11 - 0x18);
        }
      }
      local_90 = lVar7;
      cVar5 = FUN_00de6d40(&local_80,&local_90,&local_50);
      iVar6 = DAT_013f6310;
      if (cVar5 != '\0') {
        iVar23 = 0;
        uVar12 = FUN_00efe4a4(*(undefined8 *)(*param_1 + 0x28));
        if (iVar6 != 0) {
          do {
            lVar7 = FUN_00df0ba4(param_3,param_2,&local_80,uVar12,param_1[2]);
            if ((lVar7 == 0) || (*(char *)(lVar7 + 0x10) != '\r')) break;
            cVar5 = FUN_007c4698(lVar7 + 0x18,param_4);
            if (cVar5 != '\0') {
              FUN_007a21bc(&PTR_s_scalar_evolution_013bc7c0);
              FUN_00ec4f80(*param_1);
              uVar8 = FUN_00f04f3c();
              lVar7 = FUN_00de9ca8(param_1,uVar8,iVar23);
              goto LAB_00df17ac;
            }
            local_58 = 0;
            local_68 = (long *)0x0;
            local_60 = 0;
            local_5c = 0;
            local_48 = 0;
            local_44 = 8;
            if (local_78 == 0) {
              plVar16 = local_80 + (ulong)local_70 * 2;
              plVar24 = plVar16;
            }
            else {
              plVar16 = local_80 + (ulong)local_70 * 2;
              if (local_80 == plVar16) {
                plVar24 = plVar16;
              }
              else if ((*local_80 == -8) || (plVar24 = local_80, *local_80 == -0x10)) {
                plVar3 = local_80 + 2;
                do {
                  plVar24 = plVar3;
                  if (plVar16 == plVar24) break;
                  plVar3 = plVar24 + 2;
                } while ((*plVar24 == -8) || (*plVar24 == -0x10));
              }
            }
            uVar18 = 0;
            puVar19 = local_88;
            puVar25 = (ulong *)local_40;
joined_r0x00df1600:
            local_50 = puVar25;
            if (plVar24 != plVar16) {
              local_88 = (ulong *)*plVar24;
              if ((char)local_88[2] == 'N') {
                puVar19 = local_88;
                if (local_88[5] == uVar22) {
                  if (local_44 <= uVar18) {
                    FUN_00ffe354(&local_50,local_40,0,8);
                    uVar18 = local_48;
                  }
                  local_50[uVar18] = (ulong)local_88;
                  local_48 = local_48 + 1;
                  puVar19 = local_88;
                  uVar18 = local_48;
                }
              }
              local_88 = puVar19;
              plVar3 = plVar24 + 2;
              do {
                plVar13 = plVar3;
                plVar24 = plVar16;
                puVar19 = local_88;
                puVar25 = local_50;
                if (plVar13 == plVar16) break;
                plVar3 = plVar13 + 2;
              } while ((*plVar13 == -8) || (plVar24 = plVar13, *plVar13 == -0x10));
              goto joined_r0x00df1600;
            }
            puVar1 = puVar25 + uVar18;
            local_88 = puVar19;
            if (puVar25 != puVar1) {
              do {
                while( true ) {
                  uVar11 = *puVar25;
                  local_98 = uVar11;
                  if (local_58 != 0) break;
LAB_00df16ac:
                  uVar18 = local_58 * 2;
LAB_00df16b4:
                  FUN_00df0a08(&local_68,uVar18);
                  FUN_00debe70(&local_68,&local_98,&local_88);
                  puVar19 = local_88;
                  iVar21 = local_60 + 1;
LAB_00df16e0:
                  local_60 = iVar21;
                  if (*puVar19 != 0xfffffffffffffff8) {
                    local_5c = local_5c + -1;
                  }
                  *puVar19 = local_98;
                  puVar19[1] = 0;
LAB_00df1704:
                  puVar25 = puVar25 + 1;
                  uVar15 = FUN_009b72dc(uVar11,uVar8);
                  uVar11 = FUN_00df0ba4(uVar15,param_2,&local_80,uVar12,param_1[2]);
                  puVar19[1] = uVar11;
                  if (puVar1 == puVar25) goto LAB_00df1740;
                }
                uVar14 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) &
                                local_58 - 1);
                puVar19 = (ulong *)(local_68 + uVar14 * 2);
                uVar17 = local_68[uVar14 * 2];
                if (uVar11 != uVar17) {
                  if (uVar17 != 0xfffffffffffffff8) {
                    iVar21 = 1;
                    puVar20 = (ulong *)0x0;
                    do {
                      if ((puVar20 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                        puVar20 = puVar19;
                      }
                      uVar18 = (int)uVar14 + iVar21;
                      iVar21 = iVar21 + 1;
                      uVar14 = (ulong)(uVar18 & local_58 - 1);
                      puVar19 = (ulong *)(local_68 + uVar14 * 2);
                      uVar17 = local_68[uVar14 * 2];
                      if (uVar11 == uVar17) goto LAB_00df1684;
                    } while (uVar17 != 0xfffffffffffffff8);
                    if (puVar20 != (ulong *)0x0) {
                      puVar19 = puVar20;
                    }
                  }
                  iVar21 = local_60 + 1;
                  if (local_58 * 3 <= (uint)(iVar21 * 4)) goto LAB_00df16ac;
                  if ((local_58 - local_5c) - iVar21 <= local_58 >> 3) {
                    uVar18 = local_58;
                    goto LAB_00df16b4;
                  }
                  goto LAB_00df16e0;
                }
LAB_00df1684:
                if (puVar19[1] == 0) goto LAB_00df1704;
                puVar25 = puVar25 + 1;
              } while (puVar1 != puVar25);
            }
LAB_00df1740:
            uVar18 = local_70;
            iVar2 = local_74;
            iVar21 = local_78;
            plVar16 = local_80;
            local_80 = local_68;
            local_68 = plVar16;
            local_78 = local_60;
            local_60 = iVar21;
            local_74 = local_5c;
            local_5c = iVar2;
            local_70 = local_58;
            local_58 = uVar18;
            if (local_50 != (ulong *)local_40) {
              free(local_50);
            }
            operator_delete(local_68);
            iVar23 = iVar23 + 1;
          } while (iVar23 != iVar6);
        }
      }
      lVar7 = param_1[6];
LAB_00df17ac:
      operator_delete(local_80);
      return lVar7;
    }
  }
LAB_00df1424:
  return param_1[6];
}

