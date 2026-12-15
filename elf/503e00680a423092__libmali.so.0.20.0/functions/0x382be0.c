// 功能：功能未能确认；可见对 LZCOUNT、qsort 的调用。
// rea decompile_all
// name: FUN_00382be0
// address: 0x382be0
// body: available
// range: 0x382be0-0x383557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00382be0(long param_1,long param_2,long param_3,long param_4)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  void *pvVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  undefined8 uVar17;
  long *plVar18;
  uint uVar19;
  long lVar20;
  long *plVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  uint uVar25;
  long lVar26;
  int iVar27;
  ulong uVar28;
  long *plVar29;
  ulong auStack_4f0 [128];
  int local_4c;
  ulong local_8;
  
  uVar25 = (uint)(*(byte *)(param_2 + 0x14) | 0x40);
  uVar25 = -uVar25 & uVar25;
  if (uVar25 == 0) {
    uVar25 = 0xffffffff;
  }
  else {
    uVar25 = 0x1f - (int)LZCOUNT(uVar25);
    if (uVar25 == 6) {
      return 0;
    }
  }
  lVar2 = param_1 + 0x84f90;
  do {
    plVar29 = *(long **)(param_2 + (ulong)uVar25 * 8 + 0x18);
    switch(uVar25) {
    case 0:
      local_8 = *(long *)(param_4 + 0x18);
      break;
    case 1:
      local_8 = *(long *)(param_4 + 0x28);
      break;
    case 2:
      local_8 = *(long *)(param_4 + 0x30);
      break;
    case 3:
      local_8 = *(long *)(param_4 + 0x38);
      uVar14 = *(uint *)(local_8 + 0x78);
      uVar9 = *(undefined8 *)(local_8 + 0x80);
      goto joined_r0x00382d3c;
    case 4:
      local_8 = *(long *)(param_4 + 0x40);
      break;
    case 5:
      local_8 = *(long *)(param_4 + 0x20);
      break;
    default:
      goto LAB_00382d10;
    }
    uVar14 = *(uint *)(local_8 + 0x78);
    uVar9 = *(undefined8 *)(local_8 + 0x80);
joined_r0x00382d3c:
    uVar12 = (ulong)uVar14;
    if (uVar12 == 0) {
      uVar14 = (uint)(*(byte *)(param_2 + 0x14) | 0x40);
      uVar14 = uVar14 & (uVar14 - (1 << (ulong)(uVar25 + 1 & 0x1f)) ^ 0xffffffff);
      if (uVar14 == 0) {
LAB_00382d10:
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0x382d1c);
        (*pcVar6)();
      }
      iVar7 = (int)LZCOUNT(uVar14);
    }
    else {
      uVar15 = 0;
      lVar4 = -(uVar12 * 0x10 + 0x16 & 0x1ffffffff0);
      do {
        lVar16 = uVar15 * 0x10;
        uVar15 = (ulong)((int)uVar15 + 1);
        *(undefined8 *)((long)auStack_4f0 + lVar16 + lVar4 + 0x400) = 0xffffffffffffffff;
        *(undefined8 *)((long)auStack_4f0 + lVar16 + lVar4 + 0x408) = 0xffffffffffffffff;
      } while (uVar15 < uVar12);
      pvVar10 = (void *)FUN_003a45c0(lVar2,(ulong)uVar14 * 0x98);
      plVar29[1] = (long)pvVar10;
      if (pvVar10 == (void *)0x0) {
LAB_003833e0:
        local_4c = 2;
      }
      else {
        memset(pvVar10,0,(ulong)uVar14 * 0x98);
        plVar29[4] = uVar12;
        lVar16 = plVar29[1];
        uVar15 = 0;
        uVar28 = 0;
        do {
          lVar16 = lVar16 + uVar28 * 0x98;
          iVar7 = FUN_00382780(param_1,lVar16,
                               *(long *)(param_3 + (ulong)uVar25 * 0x10) + uVar28 * 0x18,uVar25,
                               param_4,local_8);
          *(uint *)(plVar29 + 6) = *(uint *)(plVar29 + 6) | *(uint *)(lVar16 + 0x30);
          if (iVar7 != 0) {
            local_4c = iVar7;
            goto LAB_003831c4;
          }
          lVar16 = plVar29[1];
          lVar20 = uVar28 * 0x10 + lVar4 + -0xf0;
          *(ulong *)((long)auStack_4f0 + uVar28 * 0x10 + lVar4 + 0x400) = uVar28;
          uVar19 = *(uint *)(lVar16 + uVar28 * 0x98 + 0x30);
          iVar27 = (int)uVar28;
          if ((uVar19 >> 8 & 1) == 0) {
            if ((uVar19 >> 6 & 1) != 0) {
              uVar19 = uVar19 & 0xfffffebf | 0x100;
              goto LAB_00382e54;
            }
            if ((uVar19 >> 10 & 1) != 0) {
              uVar19 = uVar19 & 0xfffff9ff | 0x200;
              goto LAB_00382e54;
            }
            if ((uVar19 >> 9 & 1) != 0) {
              uVar19 = uVar19 & 0xfffff9ff | 0x400;
              goto LAB_00382e54;
            }
LAB_00382eac:
            *(ulong *)((long)auStack_4f0 + lVar20 + 0x4f8) = uVar15;
            uVar15 = uVar15 + 1;
          }
          else {
            uVar19 = uVar19 & 0xfffffebf | 0x40;
LAB_00382e54:
            if (iVar27 == 0) goto LAB_00382eac;
            if (uVar19 == (*(uint *)(lVar16 + *(long *)((long)auStack_4f0 + lVar4 + 0x400) * 0x98 +
                                    0x30) & 0x1ffffff)) {
              plVar18 = (long *)((long)auStack_4f0 + lVar4 + 0x400);
            }
            else {
              plVar18 = (long *)((long)auStack_4f0 + lVar4 + 0x400);
              do {
                plVar18 = plVar18 + 2;
                if (plVar18 ==
                    (long *)((long)auStack_4f0 + ((ulong)(iVar27 - 1) + 1) * 0x10 + lVar4 + 0x400))
                goto LAB_00382eac;
              } while (uVar19 != (*(uint *)(lVar16 + *plVar18 * 0x98 + 0x30) & 0x1ffffff));
            }
            *(ulong *)((long)auStack_4f0 + lVar20 + 0x4f8) = (ulong)*(uint *)(plVar18 + 1);
          }
          uVar28 = (ulong)(iVar27 + 1);
        } while (uVar28 < uVar12);
        if (((uVar25 & 0xfffffffd) == 1) && (uVar14 != 0)) {
          lVar22 = 0;
          lVar26 = 0;
          lVar24 = 0;
          lVar11 = 0;
          lVar20 = lVar16 + (ulong)(uVar14 - 1) * 0x98 + 0x98;
          do {
            while (uVar19 = *(uint *)(lVar16 + 0x30), (uVar19 & 0x500) != 0) {
              if ((uVar19 & 0x20) == 0) {
                lVar11 = lVar16;
              }
              if ((uVar19 & 0x20) != 0) {
                lVar26 = lVar16;
              }
LAB_00383460:
              lVar16 = lVar16 + 0x98;
              if (lVar16 == lVar20) goto LAB_0038349c;
            }
            if ((uVar19 & 0x240) == 0) goto LAB_00383460;
            if ((uVar19 & 0x20) == 0) {
              lVar24 = lVar16;
            }
            else {
              lVar22 = lVar16;
            }
            lVar16 = lVar16 + 0x98;
          } while (lVar16 != lVar20);
LAB_0038349c:
          if ((lVar24 == 0) || (lVar11 == 0)) {
            bVar5 = lVar22 != 0 && lVar26 != 0;
          }
          else {
            uVar19 = *(uint *)(lVar24 + 0x18);
            uVar8 = *(uint *)(lVar11 + 0x18);
            uVar1 = *(int *)(lVar24 + 0x1c) - uVar19;
            uVar3 = *(int *)(lVar11 + 0x1c) - uVar8;
            if (uVar19 < uVar8) {
              uVar19 = uVar8;
            }
            *(uint *)(lVar11 + 0x18) = uVar19;
            if (uVar1 < uVar3) {
              uVar1 = uVar3;
            }
            *(uint *)(lVar11 + 0x1c) = uVar1 + uVar19;
            *(uint *)(lVar24 + 0x1c) = uVar1 + uVar19;
            bVar5 = lVar22 != 0 && lVar26 != 0;
            *(uint *)(lVar24 + 0x18) = uVar19;
          }
          if (bVar5) {
            uVar8 = *(uint *)(lVar26 + 0x18);
            uVar19 = *(uint *)(lVar22 + 0x18);
            uVar1 = *(int *)(lVar22 + 0x1c) - uVar19;
            if (uVar19 < uVar8) {
              uVar19 = uVar8;
            }
            uVar8 = *(int *)(lVar26 + 0x1c) - uVar8;
            *(uint *)(lVar26 + 0x18) = uVar19;
            if (uVar1 < uVar8) {
              uVar1 = uVar8;
            }
            *(uint *)(lVar26 + 0x1c) = uVar1 + uVar19;
            *(uint *)(lVar22 + 0x18) = uVar19;
            *(uint *)(lVar22 + 0x1c) = uVar1 + uVar19;
          }
        }
        if (uVar15 != 0) {
          pvVar10 = (void *)FUN_003a45c0(lVar2,uVar15 * 0x18);
          plVar29[2] = (long)pvVar10;
          if (pvVar10 == (void *)0x0) goto LAB_003833e0;
          uVar19 = 1;
          local_8 = 0;
          memset(pvVar10,0,uVar15 * 0x18);
          plVar29[5] = uVar15;
          do {
            lVar16 = -(uVar12 * 4 + 0x12 & 0x7fffffff0);
            memset((void *)((long)auStack_4f0 + lVar16 + lVar4 + 0x400),0,uVar12 * 4);
            lVar20 = plVar29[1];
            uVar28 = 0;
            uVar23 = 0;
            do {
              while( true ) {
                if (local_8 == *(ulong *)((long)auStack_4f0 + uVar28 * 0x10 + lVar4 + 0x408)) break;
LAB_00382f94:
                uVar28 = (ulong)((int)uVar28 + 1);
                if (uVar12 <= uVar28) goto LAB_00382ff4;
              }
              lVar11 = *(long *)((long)auStack_4f0 + uVar28 * 0x10 + lVar4 + 0x400);
              *(int *)((long)auStack_4f0 + uVar23 * 4 + lVar16 + lVar4 + 0x400) = (int)lVar11;
              uVar1 = (int)uVar23 + 1;
              if ((*(uint *)(lVar20 + lVar11 * 0x98 + 0x30) & 0x160) == 0x60) {
                uVar13 = 0;
                uVar8 = 0;
                uVar3 = *(uint *)(lVar20 + 0x30);
                while ((uVar3 & 0x120) != 0x100) {
                  uVar8 = (int)uVar13 + 1;
                  uVar13 = (ulong)uVar8;
                  if (uVar12 <= uVar13) goto LAB_00382fe0;
                  uVar3 = *(uint *)(lVar20 + uVar13 * 0x98 + 0x30);
                }
                *(uint *)((long)auStack_4f0 + (ulong)uVar1 * 4 + lVar16 + lVar4 + 0x400) = uVar8;
                uVar23 = (ulong)((int)uVar23 + 2);
                goto LAB_00382f94;
              }
LAB_00382fe0:
              uVar28 = (ulong)((int)uVar28 + 1);
              uVar23 = (ulong)uVar1;
            } while (uVar28 < uVar12);
LAB_00382ff4:
            lVar11 = plVar29[1];
            lVar26 = plVar29[2];
            lVar20 = lVar26 + local_8 * 0x18;
            if (uVar25 < 5) {
              local_4c = FUN_003a5ae0(param_1 + 0x84de0,lVar20 + 8);
              if (local_4c == 3) {
LAB_003833a4:
                local_4c = 1;
                goto LAB_003831c4;
              }
              if (local_4c != 0) goto LAB_003831c4;
              uVar17 = *(undefined8 *)(lVar20 + 8);
              *(undefined8 *)(lVar26 + local_8 * 0x18) = uVar17;
              lVar11 = plVar29[1];
LAB_003832bc:
              FUN_00388cc0(uVar17,uVar25,*(undefined4 *)(param_2 + 0x10),plVar29,lVar11,uVar9,
                           (long)auStack_4f0 + lVar16 + lVar4 + 0x400,uVar23);
              if (uVar25 == 5) goto LAB_00383068;
LAB_003832e0:
              lVar16 = *(long *)(lVar20 + 8);
              uVar17 = 0x40;
            }
            else {
              if (uVar25 != 5) {
                uVar17 = *(undefined8 *)(lVar26 + local_8 * 0x18);
                goto LAB_003832bc;
              }
              if ((*(uint *)(lVar11 + (ulong)*(uint *)((long)auStack_4f0 + lVar16 + lVar4 + 0x400) *
                                      0x98 + 0x2c) >> 0x1d & 1) == 0) {
                lVar11 = FUN_003a45c0(lVar2,0x40);
                *(long *)(lVar26 + local_8 * 0x18) = lVar11;
                if (lVar11 == 0) {
                  local_4c = 2;
                  goto LAB_003831c4;
                }
              }
              else {
                local_4c = FUN_003a5ae0(param_1 + 0x84e58,lVar20 + 8);
                if (local_4c == 3) goto LAB_003833a4;
                if (local_4c != 0) goto LAB_003831c4;
                lVar11 = *(long *)(lVar20 + 8);
                *(long *)(lVar26 + local_8 * 0x18) = lVar11;
              }
              FUN_00388cc0(lVar11,5,*(undefined4 *)(param_2 + 0x10),plVar29,plVar29[1],uVar9,
                           (long)auStack_4f0 + lVar16 + lVar4 + 0x400,uVar23);
LAB_00383068:
              if ((*(uint *)(plVar29[1] +
                             (ulong)*(uint *)((long)auStack_4f0 + lVar16 + lVar4 + 0x400) * 0x98 +
                            0x2c) >> 0x1d & 1) == 0) goto LAB_003832e0;
              lVar16 = *(long *)(lVar20 + 8);
              uVar17 = 0x80;
            }
            if (lVar16 != 0) {
              FUN_003a5e00(lVar20 + 8,*(undefined8 *)(lVar26 + local_8 * 0x18),uVar17);
            }
            local_8 = (ulong)uVar19;
            uVar19 = uVar19 + 1;
          } while (local_8 < uVar15);
        }
        lVar16 = FUN_003a45c0(lVar2,(ulong)uVar14 * 0x18);
        *plVar29 = lVar16;
        if (lVar16 == 0) {
          return 2;
        }
        uVar15 = 0;
        while( true ) {
          uVar28 = (ulong)((int)uVar15 + 1);
          lVar11 = *(long *)((long)auStack_4f0 + uVar15 * 0x10 + lVar4 + 0x400);
          lVar20 = *(long *)((long)auStack_4f0 + uVar15 * 0x10 + lVar4 + 0x408);
          *(long *)(lVar16 + uVar15 * 0x18) = plVar29[1] + lVar11 * 0x98;
          *(long *)(*plVar29 + uVar15 * 0x18 + 8) = plVar29[2] + lVar20 * 0x18;
          *(long *)(*plVar29 + uVar15 * 0x18 + 0x10) = lVar11;
          if (uVar12 <= uVar28) break;
          lVar16 = *plVar29;
          uVar15 = uVar28;
        }
        plVar29[3] = uVar12;
        local_4c = iVar7;
        if (uVar12 != 1) {
          qsort((void *)*plVar29,uVar12,0x18,(__compar_fn_t)&LAB_00382360);
          plVar18 = (long *)*plVar29;
          if (plVar29[3] == 0) {
LAB_003831bc:
            plVar21 = (long *)0x0;
          }
          else if ((*(uint *)(*plVar18 + 0x2c) >> 0x1d & 1) == 0) {
            uVar12 = 0;
            do {
              uVar12 = (ulong)((int)uVar12 + 1);
              if ((ulong)plVar29[3] <= uVar12) goto LAB_003831bc;
              plVar21 = plVar18 + uVar12 * 3;
            } while ((*(uint *)(plVar18[uVar12 * 3] + 0x2c) >> 0x1d & 1) == 0);
          }
          else {
            plVar21 = plVar18;
          }
          plVar29[0x16] = (long)plVar21;
        }
      }
LAB_003831c4:
      uVar14 = (uint)(*(byte *)(param_2 + 0x14) | 0x40);
      uVar14 = uVar14 & (uVar14 - (1 << (ulong)(uVar25 + 1 & 0x1f)) ^ 0xffffffff);
      if (uVar14 == 0) {
        if (local_4c == 0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0x3833a4);
          (*pcVar6)();
        }
        return local_4c;
      }
      iVar7 = (int)LZCOUNT(uVar14);
      if (local_4c != 0) {
        return local_4c;
      }
    }
    uVar25 = 0x1f - iVar7;
    if (uVar25 == 6) {
      return 0;
    }
  } while( true );
}

