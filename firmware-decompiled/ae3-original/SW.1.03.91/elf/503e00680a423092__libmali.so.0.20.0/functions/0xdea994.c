// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00dea994
// address: 0xdea994
// body: available
// range: 0xdea994-0xdeaed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_00dea994(long param_1,undefined8 param_2,long *param_3,long *param_4,uint param_5)

{
  uint uVar1;
  long lVar2;
  size_t __n;
  byte bVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  int iVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  uint uVar17;
  long lVar18;
  long *plVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 *******local_18;
  undefined8 local_10;
  long *local_8;
  
  if (DAT_013f61a0 < param_5) {
    return 0;
  }
  if (param_3 == param_4) {
    return 0;
  }
  lVar15 = *(long *)(param_1 + 0x10);
  local_10 = 1;
  lVar2 = param_1 + 8;
  local_18 = &local_18;
  local_8 = param_3;
  if (lVar15 != 0) {
    lVar9 = lVar15;
    lVar18 = lVar2;
    do {
      while (lVar14 = lVar9, param_3 <= *(long **)(lVar14 + 0x30)) {
        lVar9 = *(long *)(lVar14 + 0x10);
        lVar18 = lVar14;
        if (*(long *)(lVar14 + 0x10) == 0) goto LAB_00deaa38;
      }
      lVar9 = *(long *)(lVar14 + 0x18);
    } while (*(long *)(lVar14 + 0x18) != 0);
LAB_00deaa38:
    if ((lVar2 != lVar18) && (*(long **)(lVar18 + 0x30) <= param_3)) {
      if ((*(ulong *)(lVar18 + 0x28) & 1) == 0) {
        plVar5 = *(long **)(lVar18 + 0x20);
        if ((plVar5[1] & 1U) == 0) {
          plVar16 = (long *)*plVar5;
          if ((plVar16[1] & 1U) == 0) {
            plVar19 = (long *)*plVar16;
            if ((plVar19[1] & 1U) == 0) {
              plVar19 = (long *)FUN_00de70ec();
              *plVar16 = (long)plVar19;
              *plVar5 = (long)plVar19;
              plVar16 = plVar19;
            }
            else {
              *plVar5 = (long)plVar19;
              plVar16 = plVar19;
            }
          }
          plVar5 = plVar16;
          *(long **)(lVar18 + 0x20) = plVar5;
          if (plVar5 == (long *)0x0) goto LAB_00deaab4;
          lVar15 = *(long *)(param_1 + 0x10);
        }
      }
      else {
        plVar5 = (long *)(lVar18 + 0x20);
      }
      local_10 = 1;
      local_18 = &local_18;
      local_8 = param_4;
      if (lVar15 != 0) {
        lVar9 = lVar2;
        do {
          while (lVar18 = lVar15, param_4 <= *(long **)(lVar18 + 0x30)) {
            lVar15 = *(long *)(lVar18 + 0x10);
            lVar9 = lVar18;
            if (*(long *)(lVar18 + 0x10) == 0) goto LAB_00deaa8c;
          }
          lVar15 = *(long *)(lVar18 + 0x18);
        } while (*(long *)(lVar18 + 0x18) != 0);
LAB_00deaa8c:
        if ((lVar2 != lVar9) && (*(long **)(lVar9 + 0x30) <= param_4)) {
          if ((*(ulong *)(lVar9 + 0x28) & 1) == 0) {
            plVar19 = *(long **)(lVar9 + 0x20);
            plVar16 = plVar19;
            if ((plVar19[1] & 1U) == 0) {
              plVar10 = (long *)*plVar19;
              if ((plVar10[1] & 1U) == 0) {
                plVar16 = (long *)*plVar10;
                if ((plVar16[1] & 1U) == 0) {
                  plVar16 = (long *)FUN_00de70ec();
                  *plVar10 = (long)plVar16;
                }
                *plVar19 = (long)plVar16;
                *(long **)(lVar9 + 0x20) = plVar16;
              }
              else {
                *(long **)(lVar9 + 0x20) = plVar10;
                plVar16 = plVar10;
              }
            }
          }
          else {
            plVar16 = (long *)(lVar9 + 0x20);
          }
          if (plVar5 == plVar16) {
            return 0;
          }
        }
      }
    }
  }
LAB_00deaab4:
  uVar13 = (uint)(*(char *)(*param_3 + 8) == '\x0f');
  uVar17 = (uint)(*(char *)(*param_4 + 8) == '\x0f');
  if (uVar13 != uVar17) {
    return (ulong)(uVar13 - uVar17);
  }
  bVar3 = *(byte *)(param_3 + 2);
  if ((uint)bVar3 != (uint)*(byte *)(param_4 + 2)) {
    return (ulong)((uint)bVar3 - (uint)*(byte *)(param_4 + 2));
  }
  if (bVar3 == 0x11) {
    return (ulong)(uint)((int)param_3[4] - (int)param_4[4]);
  }
  if (bVar3 < 4) {
    if ((1 < (*(byte *)(param_3 + 4) & 0xf) - 7) && (1 < (*(byte *)(param_4 + 4) & 0xf) - 7)) {
      auVar20 = FUN_00f0c9c8(param_3);
      uVar8 = auVar20._8_8_;
      auVar21 = FUN_00f0c9c8(param_4);
      uVar12 = auVar21._8_8_;
      __n = uVar8;
      if (uVar12 < uVar8) {
        __n = uVar12;
      }
      if (__n != 0) {
        iVar4 = memcmp(auVar20._0_8_,auVar21._0_8_,__n);
        if (iVar4 != 0) {
          uVar13 = 1;
          if (iVar4 < 0) {
            uVar13 = 0xffffffff;
          }
          return (ulong)uVar13;
        }
      }
      if (uVar8 == uVar12) {
        return 0;
      }
      uVar13 = 1;
      if (uVar8 < uVar12) {
        uVar13 = 0xffffffff;
      }
      return (ulong)uVar13;
    }
  }
  else if (0x17 < bVar3) {
    lVar15 = param_4[5];
    if (param_3[5] != lVar15) {
      plVar5 = (long *)FUN_00db1158(param_2);
      if (plVar5 == (long *)0x0) {
        iVar4 = 0;
        plVar5 = (long *)FUN_00db1158(param_2,lVar15);
        if (plVar5 != (long *)0x0) goto LAB_00deab78;
      }
      else {
        plVar5 = (long *)*plVar5;
        if (plVar5 == (long *)0x0) {
          iVar4 = 1;
          plVar5 = (long *)FUN_00db1158(param_2,lVar15);
          if (plVar5 == (long *)0x0) {
            return 1;
          }
LAB_00deab78:
          iVar11 = 1;
          for (plVar5 = (long *)*plVar5; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
            iVar11 = iVar11 + 1;
          }
        }
        else {
          iVar4 = 1;
          do {
            plVar5 = (long *)*plVar5;
            iVar4 = iVar4 + 1;
          } while (plVar5 != (long *)0x0);
          plVar5 = (long *)FUN_00db1158(param_2,lVar15);
          if (plVar5 != (long *)0x0) goto LAB_00deab78;
          iVar11 = 0;
        }
        if (iVar4 != iVar11) {
          return (ulong)(uint)(iVar4 - iVar11);
        }
      }
    }
    uVar17 = *(uint *)((long)param_3 + 0x14) & 0xfffffff;
    uVar13 = *(uint *)((long)param_4 + 0x14) & 0xfffffff;
    if (uVar17 != uVar13) {
      return (ulong)(uVar17 - uVar13);
    }
    uVar13 = 0;
    if (uVar17 != 0) {
      do {
        uVar6 = FUN_007a21f8(param_3,uVar13);
        uVar1 = uVar13 + 1;
        uVar7 = FUN_007a21f8(param_4,uVar13);
        uVar8 = FUN_00dea994(param_1,param_2,uVar6,uVar7,param_5 + 1);
        if ((int)uVar8 != 0) {
          return uVar8;
        }
        uVar13 = uVar1;
      } while (uVar17 != uVar1);
    }
  }
  local_10 = 1;
  local_18 = &local_18;
  local_8 = param_3;
  lVar15 = FUN_00dea85c(param_1,&local_18);
  local_10 = 1;
  local_18 = &local_18;
  local_8 = param_4;
  lVar9 = FUN_00dea85c(param_1,&local_18);
  if (lVar2 == lVar15) {
    if (lVar2 == lVar9) {
      return 0;
    }
    plVar5 = (long *)0x0;
LAB_00dead20:
    if ((*(ulong *)(lVar9 + 0x28) & 1) == 0) {
      plVar16 = *(long **)(lVar9 + 0x20);
      if ((plVar16[1] & 1U) == 0) {
        plVar19 = (long *)*plVar16;
        if ((plVar19[1] & 1U) == 0) {
          plVar10 = (long *)*plVar19;
          if ((plVar10[1] & 1U) == 0) {
            plVar10 = (long *)FUN_00de70ec();
            *plVar19 = (long)plVar10;
          }
          *plVar16 = (long)plVar10;
          plVar19 = plVar10;
        }
        plVar16 = plVar19;
        *(long **)(lVar9 + 0x20) = plVar16;
      }
    }
    else {
      plVar16 = (long *)(lVar9 + 0x20);
    }
  }
  else {
    if ((*(ulong *)(lVar15 + 0x28) & 1) != 0) {
      plVar5 = (long *)(lVar15 + 0x20);
LAB_00dead18:
      if (lVar2 == lVar9) {
        plVar16 = (long *)0x0;
        goto LAB_00dead34;
      }
      goto LAB_00dead20;
    }
    plVar5 = *(long **)(lVar15 + 0x20);
    if ((plVar5[1] & 1U) != 0) goto LAB_00dead18;
    plVar16 = (long *)*plVar5;
    if ((plVar16[1] & 1U) == 0) {
      plVar19 = (long *)*plVar16;
      if ((plVar19[1] & 1U) == 0) {
        plVar19 = (long *)FUN_00de70ec();
        *plVar16 = (long)plVar19;
      }
      *plVar5 = (long)plVar19;
      plVar16 = plVar19;
    }
    plVar5 = plVar16;
    *(long **)(lVar15 + 0x20) = plVar5;
    if (lVar2 != lVar9) goto LAB_00dead20;
    plVar16 = (long *)0x0;
  }
  if (plVar16 == plVar5) {
    return 0;
  }
LAB_00dead34:
  *(ulong *)(*plVar5 + 8) = (ulong)plVar16 | *(ulong *)(*plVar5 + 8) & 1;
  *plVar5 = *plVar16;
  *plVar16 = (long)plVar5;
  plVar16[1] = plVar16[1] & 0xfffffffffffffffe;
  return 0;
}

