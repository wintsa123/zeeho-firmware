// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e439bc
// address: 0xe439bc
// body: available
// range: 0xe439bc-0xe43f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e439bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,long *param_4,
                 undefined4 param_5)

{
  uint uVar1;
  long lVar2;
  char cVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  uint uVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  byte bVar11;
  long lVar12;
  long *plVar13;
  int iVar14;
  long *plVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  undefined1 auVar21 [12];
  undefined8 local_88;
  long *local_80;
  long local_78;
  undefined1 *local_70;
  uint local_68;
  uint local_64;
  undefined1 auStack_60 [32];
  long *local_40;
  long *local_38;
  uint local_30;
  uint local_2c;
  int local_28;
  long local_20 [4];
  
  local_40 = local_20;
  local_30 = 4;
  local_2c = 0;
  local_28 = 0;
  local_68 = 0;
  local_64 = 4;
  local_88 = param_1;
  local_70 = auStack_60;
  local_38 = local_40;
  FUN_00771b00(&local_70,&local_88);
  do {
    uVar4 = (ulong)local_68;
    local_68 = local_68 - 1;
    plVar15 = *(long **)(local_70 + uVar4 * 8 + -8);
    if (*(char *)(*plVar15 + 8) == '\x0f') {
      local_80 = plVar15;
      plVar15 = (long *)FUN_00e43078(plVar15,param_3,param_5);
    }
    local_80 = plVar15;
    if (local_40 == local_38) {
      plVar10 = local_40 + local_2c;
      if (local_40 == plVar10) {
LAB_00e43d68:
        if (local_30 <= local_2c) goto LAB_00e43a70;
        *plVar10 = (long)plVar15;
        uVar7 = 1;
        plVar13 = local_40 + local_2c;
        local_2c = local_2c + 1;
        goto LAB_00e43a84;
      }
      plVar13 = (long *)0x0;
      plVar8 = (long *)*local_40;
      plVar5 = local_40;
      while (plVar15 != plVar8) {
        if (plVar8 == (long *)0xfffffffffffffffe) {
          plVar13 = plVar5;
        }
        plVar5 = plVar5 + 1;
        if (plVar10 == plVar5) {
          if (plVar13 == (long *)0x0) goto LAB_00e43d68;
          *plVar13 = (long)plVar15;
          uVar7 = 1;
          local_28 = local_28 + -1;
          goto LAB_00e43a84;
        }
        plVar8 = (long *)*plVar5;
      }
      uVar7 = 0;
    }
    else {
LAB_00e43a70:
      auVar21 = FUN_00ffdf30(&local_40,plVar15);
      plVar13 = auVar21._0_8_;
      uVar7 = auVar21._8_4_ & 0xff;
LAB_00e43a84:
      plVar5 = plVar13;
      if (local_38 == local_40) {
        plVar10 = local_40 + local_2c;
      }
      else {
        plVar10 = local_38 + local_30;
      }
    }
    plVar15 = local_80;
    if (plVar10 != plVar5) {
      lVar12 = *plVar5;
      while ((lVar12 + 2U < 2 && (plVar5 = plVar5 + 1, plVar5 != plVar10))) {
        lVar12 = *plVar5;
      }
    }
    if (uVar7 != 0) {
      if ((char)local_80[2] == 'P') {
        local_78 = local_80[-6];
        FUN_00771b00(&local_70,&local_78);
        local_78 = plVar15[-3];
        FUN_00771b00(&local_70,&local_78);
      }
      else if ((char)local_80[2] == 'N') {
        if (param_4 == (long *)0x0) {
LAB_00e43d40:
          uVar4 = (ulong)*(uint *)((long)local_80 + 0x14) & 0xfffffff;
          if ((*(byte *)((long)local_80 + 0x17) & 0x40) == 0) goto LAB_00e43c70;
LAB_00e43d5c:
          plVar15 = (long *)plVar15[-1];
        }
        else {
          uVar4 = local_80[5];
          lVar12 = *param_4;
          if ((int)param_4[2] == 0) goto LAB_00e43d40;
          uVar7 = (int)param_4[2] - 1;
          uVar9 = (ulong)(((uint)(uVar4 >> 4) & 0xfffffff ^ (uint)uVar4 >> 9) & uVar7);
          lVar6 = lVar12 + uVar9 * 0x10;
          uVar16 = *(ulong *)(lVar12 + uVar9 * 0x10);
          lVar17 = lVar6;
          if (uVar4 != uVar16) {
            if (uVar16 != 0xfffffffffffffff8) {
              iVar14 = 1;
              uVar19 = uVar9;
              do {
                uVar1 = (int)uVar19 + iVar14;
                iVar14 = iVar14 + 1;
                uVar19 = (ulong)(uVar1 & uVar7);
                lVar17 = lVar12 + uVar19 * 0x10;
                uVar20 = *(ulong *)(lVar12 + uVar19 * 0x10);
                if (uVar4 == uVar20) goto LAB_00e43c3c;
              } while (uVar20 != 0xfffffffffffffff8);
            }
            goto LAB_00e43d40;
          }
LAB_00e43c3c:
          if ((*(long *)(lVar17 + 8) == 0) || (uVar4 != **(ulong **)(*(long *)(lVar17 + 8) + 0x20)))
          {
LAB_00e43c54:
            uVar4 = (ulong)*(uint *)((long)plVar15 + 0x14) & 0xfffffff;
LAB_00e43c5c:
            bVar11 = *(byte *)((long)plVar15 + 0x17) & 0x40;
          }
          else {
            if (uVar4 == uVar16) {
LAB_00e43da4:
              lVar6 = *(long *)(lVar6 + 8);
            }
            else {
              lVar6 = 0;
              if (uVar16 != 0xfffffffffffffff8) {
                iVar14 = 1;
                do {
                  uVar1 = (int)uVar9 + iVar14;
                  iVar14 = iVar14 + 1;
                  uVar9 = (ulong)(uVar1 & uVar7);
                  lVar6 = lVar12 + uVar9 * 0x10;
                  uVar16 = *(ulong *)(lVar12 + uVar9 * 0x10);
                  if (uVar4 == uVar16) goto LAB_00e43da4;
                } while (uVar16 != 0xfffffffffffffff8);
                lVar6 = 0;
              }
            }
            uVar4 = (ulong)*(uint *)((long)local_80 + 0x14) & 0xfffffff;
            if ((int)uVar4 != 2) goto LAB_00e43c5c;
            bVar11 = *(byte *)((long)local_80 + 0x17) & 0x40;
            if (bVar11 == 0) {
              lVar17 = local_80[-6];
              if (0x17 < *(byte *)(lVar17 + 0x10)) goto LAB_00e43ddc;
LAB_00e43e8c:
              plVar10 = local_80 + -6;
LAB_00e43e14:
              lVar17 = plVar10[3];
              if (0x17 < *(byte *)(lVar17 + 0x10)) {
                uVar4 = *(ulong *)(lVar17 + 0x28);
                goto LAB_00e43e28;
              }
              uVar4 = 2;
            }
            else {
              plVar10 = (long *)local_80[-1];
              lVar17 = *plVar10;
              if (*(byte *)(lVar17 + 0x10) < 0x18) goto LAB_00e43e14;
LAB_00e43ddc:
              uVar4 = *(ulong *)(lVar17 + 0x28);
              uVar9 = (ulong)(((uint)(uVar4 >> 4) & 0xfffffff ^ (uint)uVar4 >> 9) & uVar7);
              lVar2 = uVar9 * 0x10;
              if (uVar4 == *(ulong *)(lVar12 + lVar2)) {
LAB_00e43e00:
                lVar18 = *(long *)(lVar12 + lVar2 + 8);
              }
              else {
                lVar18 = 0;
                if (*(ulong *)(lVar12 + lVar2) != 0xfffffffffffffff8) {
                  iVar14 = 1;
                  do {
                    uVar1 = (int)uVar9 + iVar14;
                    iVar14 = iVar14 + 1;
                    uVar9 = (ulong)(uVar1 & uVar7);
                    lVar2 = uVar9 * 0x10;
                    if (uVar4 == *(ulong *)(lVar12 + lVar2)) goto LAB_00e43e00;
                  } while (*(ulong *)(lVar12 + lVar2) != 0xfffffffffffffff8);
                  lVar18 = 0;
                }
              }
              if (lVar6 != lVar18) {
                if (bVar11 == 0) goto LAB_00e43e8c;
                plVar10 = (long *)local_80[-1];
                goto LAB_00e43e14;
              }
LAB_00e43e28:
              uVar9 = (ulong)(((uint)(uVar4 >> 4) & 0xfffffff ^ (uint)uVar4 >> 9) & uVar7);
              lVar2 = uVar9 * 0x10;
              if (*(ulong *)(lVar12 + lVar2) == uVar4) {
LAB_00e43e48:
                lVar18 = *(long *)(lVar12 + lVar2 + 8);
              }
              else {
                lVar18 = 0;
                if (*(ulong *)(lVar12 + lVar2) != 0xfffffffffffffff8) {
                  iVar14 = 1;
                  do {
                    uVar1 = (int)uVar9 + iVar14;
                    iVar14 = iVar14 + 1;
                    uVar9 = (ulong)(uVar1 & uVar7);
                    lVar2 = uVar9 * 0x10;
                    if (*(ulong *)(lVar12 + lVar2) == uVar4) goto LAB_00e43e48;
                  } while (*(ulong *)(lVar12 + lVar2) != 0xfffffffffffffff8);
                  lVar18 = 0;
                }
              }
              uVar4 = 2;
              if ((lVar6 == lVar18) && (*(char *)(lVar17 + 0x10) == '7')) {
                cVar3 = FUN_00db1704(lVar6,*(undefined8 *)(lVar17 + -0x18));
                if (cVar3 == '\0') goto joined_r0x00e43b50;
                goto LAB_00e43c54;
              }
            }
          }
          if (bVar11 != 0) goto LAB_00e43d5c;
LAB_00e43c70:
          plVar15 = plVar15 + uVar4 * -3;
        }
        if (plVar15 != plVar15 + uVar4 * 3) {
          plVar10 = plVar15;
          do {
            plVar5 = plVar10 + 3;
            local_78 = *plVar10;
            if (local_64 <= local_68) {
              FUN_00ffe354(&local_70,auStack_60,0,8);
            }
            *(long *)(local_70 + (ulong)local_68 * 8) = local_78;
            local_68 = local_68 + 1;
            plVar10 = plVar5;
          } while (plVar15 + uVar4 * 3 != plVar5);
        }
      }
      else {
        FUN_00771b00(param_2,&local_80);
      }
    }
joined_r0x00e43b50:
    if (local_68 == 0) {
      if (local_70 != auStack_60) {
        free(local_70);
      }
      if (local_40 != local_38) {
        free(local_38);
      }
      return;
    }
  } while( true );
}

