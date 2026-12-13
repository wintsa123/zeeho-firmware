// 功能：功能未能确认；可见对 qsort 的调用。
// rea decompile_all
// name: FUN_00d04998
// address: 0xd04998
// body: available
// range: 0xd04998-0xd04fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d04998(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  undefined4 uVar10;
  ulong uVar11;
  ulong __nmemb;
  long *plVar12;
  long *plVar13;
  ulong uVar14;
  int iVar15;
  long **pplVar16;
  long lVar17;
  long lVar18;
  long **pplVar19;
  long local_110;
  ulong local_108;
  long *local_100;
  long *local_f8;
  undefined8 local_f0;
  long *local_e8;
  long *local_e0;
  undefined8 local_d8;
  undefined1 *local_d0;
  uint local_c8;
  uint local_c4;
  undefined1 auStack_c0 [32];
  undefined1 *local_a0;
  undefined1 *local_98;
  uint local_90;
  uint local_8c;
  undefined4 local_88;
  undefined1 auStack_80 [128];
  
  param_1 = param_1 + 8;
  uVar4 = FUN_00e7d0bc(param_3);
  lVar5 = FUN_00d01a78(param_1,uVar4);
  if ((lVar5 == 0) || (lVar6 = FUN_00d01a78(param_1,param_2), lVar5 != lVar6)) {
    uVar4 = 0;
  }
  else {
    local_100 = (long *)0x0;
    local_f8 = (long *)0x0;
    local_f0 = 0;
    uVar4 = FUN_00e7d0bc(param_3);
    lVar6 = FUN_00d01eb0(param_1,uVar4,&local_100);
    FUN_00d00954(lVar6,&local_100);
    local_e8 = (long *)0x0;
    local_e0 = (long *)0x0;
    local_d8 = 0;
    lVar5 = FUN_00d01eb0(param_1,param_2,&local_e8);
    FUN_00d00954(lVar5,&local_e8);
    lVar17 = *(long *)(param_2 + 0x28);
    if (lVar6 == lVar17) {
      __nmemb = (long)local_f8 - (long)local_100 >> 4;
      uVar11 = (long)local_e0 - (long)local_e8 >> 4;
      plVar8 = local_100;
      uVar9 = uVar11;
      plVar12 = local_e8;
      plVar13 = local_e0;
      pplVar16 = &local_100;
      pplVar19 = &local_e8;
      if (__nmemb <= uVar11) {
        plVar8 = local_e8;
        uVar9 = __nmemb;
        __nmemb = uVar11;
        plVar12 = local_100;
        plVar13 = local_f8;
        pplVar16 = &local_e8;
        pplVar19 = &local_100;
      }
      if (plVar12 == plVar13) {
LAB_00d04c6c:
        uVar4 = 0;
      }
      else {
        if (uVar9 != 1) {
          if (1 < (long)uVar9) {
            qsort(plVar12,uVar9,0x10,(__compar_fn_t)&LAB_00d006d4);
            plVar8 = *pplVar16;
            __nmemb = (long)pplVar16[1] - (long)plVar8 >> 4;
          }
LAB_00d04be8:
          if (1 < (long)__nmemb) {
            qsort(plVar8,__nmemb,0x10,(__compar_fn_t)&LAB_00d006d4);
            plVar8 = *pplVar16;
            __nmemb = (long)pplVar16[1] - (long)plVar8 >> 4;
          }
          uVar11 = 0;
          uVar9 = 0;
          do {
            while( true ) {
              if (((int)__nmemb == (int)uVar11) ||
                 ((int)((ulong)((long)pplVar19[1] - (long)*pplVar19) >> 4) == (int)uVar9))
              goto LAB_00d04c6c;
              uVar14 = (*pplVar19)[uVar9 * 2];
              if (uVar14 == plVar8[uVar11 * 2]) goto LAB_00d04d24;
              if ((ulong)plVar8[uVar11 * 2] <= uVar14) break;
              uVar9 = (ulong)((int)uVar9 + 1);
            }
            uVar11 = (ulong)((int)uVar11 + 1);
          } while( true );
        }
        if ((int)__nmemb == 0) goto LAB_00d04be8;
        if (*plVar12 != *plVar8) {
          plVar13 = plVar8;
          do {
            plVar13 = plVar13 + 2;
            if (plVar13 == plVar8 + ((ulong)((int)__nmemb - 1) + 1) * 2) goto LAB_00d04be8;
          } while (*plVar12 != *plVar13);
        }
LAB_00d04d24:
        if (*(char *)(param_2 + 0x10) == '\x1a') {
          uVar4 = 1;
          FUN_003c53a0(param_4,lVar5);
          FUN_00e7d96c(local_e8[1],*(undefined8 *)(param_2 + 0x28),0);
          FUN_00d03660(param_2);
        }
        else {
          local_a0 = auStack_80;
          local_90 = 0x10;
          local_8c = 0;
          local_88 = 0;
          iVar2 = (int)((long)local_f8 - (long)local_100 >> 4);
          local_98 = local_a0;
          if (iVar2 != 0) {
            lVar5 = 0;
            do {
              plVar8 = (long *)FUN_005deaf0(&local_a0,*(undefined8 *)((long)local_100 + lVar5));
              if (local_a0 == local_98) {
                plVar12 = (long *)(local_a0 + (ulong)local_8c * 8);
              }
              else {
                plVar12 = (long *)(local_98 + (ulong)local_90 * 8);
              }
              for (; (plVar8 != plVar12 && (*plVar8 + 2U < 2)); plVar8 = plVar8 + 1) {
              }
              lVar5 = lVar5 + 0x10;
            } while (lVar5 != ((ulong)(iVar2 - 1) + 1) * 0x10);
          }
          local_c8 = 0;
          local_c4 = 8;
          local_d0 = auStack_c0;
          lVar5 = FUN_00bbd0b8(param_2,2);
          if (lVar5 == 0) {
            bVar1 = false;
            uVar3 = *(uint *)(param_2 + 0x14) >> 1 & 0x7ffffff;
          }
          else {
            uVar3 = *(uint *)(param_2 + 0x14) >> 1 & 0x7ffffff;
            if (*(int *)(lVar5 + 8) == uVar3 + 1) {
              bVar1 = true;
              if (*(int *)(lVar5 + 8) != 1) {
                lVar6 = 8;
                do {
                  lVar17 = *(long *)(*(long *)(lVar5 + lVar6 + (ulong)*(uint *)(lVar5 + 8) * -8) +
                                    0x80);
                  if (*(uint *)(lVar17 + 0x20) < 0x41) {
                    uVar10 = (undefined4)*(undefined8 *)(lVar17 + 0x18);
                  }
                  else {
                    uVar10 = (undefined4)**(undefined8 **)(lVar17 + 0x18);
                  }
                  lVar6 = lVar6 + 8;
                  local_110 = CONCAT44(local_110._4_4_,uVar10);
                  if (local_c4 <= local_c8) {
                    FUN_00ffe354(&local_d0,auStack_c0,0,4);
                  }
                  *(undefined4 *)(local_d0 + (ulong)local_c8 * 4) = (undefined4)local_110;
                  local_c8 = local_c8 + 1;
                } while (lVar6 != ((ulong)(uVar3 - 1) + 2) * 8);
                bVar1 = true;
                uVar3 = *(uint *)(param_2 + 0x14) >> 1 & 0x7ffffff;
              }
            }
            else {
              bVar1 = false;
            }
          }
          local_108 = (ulong)(uVar3 - 1);
          local_110 = param_2;
          while( true ) {
            iVar2 = (int)local_108;
            if (local_108 == 0) break;
            local_108 = local_108 - 1;
            uVar4 = FUN_009b73f4(local_110,iVar2 * 2);
            iVar2 = FUN_00d0481c(&local_a0,uVar4);
            if (iVar2 != 0) {
              if (bVar1) {
                uVar3 = (int)local_108 + 1;
                uVar10 = *(undefined4 *)(local_d0 + (ulong)uVar3 * 4);
                *(undefined4 *)(local_d0 + (ulong)uVar3 * 4) =
                     *(undefined4 *)(local_d0 + (ulong)local_c8 * 4 + -4);
                *(undefined4 *)(local_d0 + (ulong)local_c8 * 4 + -4) = uVar10;
                local_c8 = local_c8 - 1;
              }
              uVar4 = FUN_00cd280c(&local_110);
              FUN_00e7d96c(uVar4,*(undefined8 *)(param_2 + 0x28),0);
              FUN_00ed6be8(param_2,local_110,local_108);
            }
          }
          if ((bVar1) && (1 < local_c8)) {
            FUN_00d00ac0(param_2,local_d0,local_c8);
          }
          if (local_d0 != auStack_c0) {
            free(local_d0);
          }
          if (local_a0 != local_98) {
            free(local_98);
          }
          uVar4 = 1;
        }
      }
    }
    else {
      iVar2 = (int)((long)local_f8 - (long)local_100 >> 4);
      if (iVar2 == 0) {
        lVar6 = 0;
      }
      else {
        plVar8 = local_100 + 1;
        lVar6 = 0;
        do {
          if (lVar17 == *plVar8) {
            if (lVar6 != 0) goto LAB_00d04c6c;
            lVar6 = plVar8[-1];
          }
          plVar8 = plVar8 + 2;
        } while (plVar8 != local_100 + (ulong)(iVar2 - 1) * 2 + 3);
      }
      iVar2 = (int)((long)local_e0 - (long)local_e8 >> 4);
      if (iVar2 != 0) {
        plVar8 = local_e8;
        if (lVar6 != *local_e8) {
          do {
            plVar8 = plVar8 + 2;
            if (plVar8 == local_e8 + ((ulong)(iVar2 - 1) + 1) * 2) goto LAB_00d04b20;
          } while (lVar6 != *plVar8);
        }
        if (plVar8[1] != 0) {
          lVar5 = plVar8[1];
        }
      }
LAB_00d04b20:
      lVar6 = FUN_00e7d0bc(lVar17);
      if ((lVar6 != 0) && (iVar2 = FUN_00ecef9c(), iVar2 != 0)) {
        iVar15 = 0;
        lVar18 = lVar5;
        do {
          lVar7 = FUN_00ecf01c(lVar6,iVar15);
          if (lVar18 == lVar7) {
            lVar18 = 0;
          }
          else {
            FUN_00e7d96c(lVar7,lVar17,0);
          }
          iVar15 = iVar15 + 1;
        } while (iVar15 != iVar2);
      }
      uVar4 = 1;
      FUN_003c53a0(param_4,lVar5);
      FUN_00d03660(param_2);
    }
    if (local_e8 != (long *)0x0) {
      operator_delete(local_e8);
    }
    if (local_100 != (long *)0x0) {
      operator_delete(local_100);
    }
  }
  return uVar4;
}

