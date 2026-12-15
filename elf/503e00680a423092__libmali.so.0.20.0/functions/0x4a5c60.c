// 功能：功能未能确认；可见对 NAN 的调用。
// rea decompile_all
// name: FUN_004a5c60
// address: 0x4a5c60
// body: available
// range: 0x4a5c60-0x4a654f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004a5c60(long param_1,long param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  int iVar16;
  double dVar17;
  double dVar18;
  char local_8;
  char local_7;
  char local_6;
  char local_5;
  char local_4;
  
  lVar9 = FUN_004c8ea0(param_2,0);
  local_7 = '\0';
  local_6 = '\0';
  local_8 = '\0';
  local_4 = '\0';
  local_5 = '\0';
  uVar3 = FUN_004c8e60(param_2);
  uVar15 = 1;
  if (1 < uVar3) {
    do {
      uVar4 = uVar15 + 1;
      lVar10 = FUN_004c8ea0(param_2,uVar15);
      if (*(int *)(lVar10 + 0x48) != 0x43) {
        return param_2;
      }
      uVar15 = uVar4;
    } while (uVar4 != uVar3);
  }
  iVar7 = 5;
  lVar10 = lVar9;
  while( true ) {
    for (; (iVar8 = *(int *)(lVar10 + 0x48), (iVar8 - 0x2cU & 0xfffffff7) == 0 || (iVar8 == 0x49));
        lVar10 = FUN_004c8ea0(lVar10,0)) {
      if (iVar8 == 0x34) {
        local_7 = '\x01';
        local_5 = '\x01';
        local_6 = '\x01';
      }
    }
    if (iVar8 == 0x43) break;
    if (iVar8 != 0xb6) {
      if (iVar8 != 0x4f) {
        return param_2;
      }
      if (iVar7 == 0) {
        return param_2;
      }
      iVar8 = FUN_004c8e60(lVar10);
      if (iVar8 != 0) {
        iVar16 = 0;
        do {
          iVar1 = iVar16 + 1;
          uVar11 = FUN_004c8ea0(lVar10,iVar16);
          FUN_0049f2e0(uVar11,&local_8,iVar7 + -1);
          iVar16 = iVar1;
        } while (iVar1 != iVar8);
      }
LAB_004a5de8:
      if (local_4 == '\0') {
        if (local_7 != '\0') {
          lVar10 = FUN_004c8f40(*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x48),
                                *(undefined4 *)(param_2 + 0x44));
          if (lVar10 == 0) {
            return 0;
          }
          uVar11 = *(undefined8 *)(param_2 + 0x50);
          uVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
          uVar6 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
          lVar12 = FUN_004ca2c0(0x7ff0000000000000,param_1,uVar11,uVar5,uVar6);
          if (lVar12 == 0) {
            return 0;
          }
          iVar7 = FUN_004d0e60(lVar10,0,lVar12);
          if (iVar7 == 0) {
            return 0;
          }
          uVar15 = 1;
          if (1 < uVar3) {
            do {
              uVar11 = FUN_004c8ea0(param_2,uVar15);
              uVar4 = uVar15 + 1;
              iVar7 = FUN_004d0e60(lVar10,uVar15,uVar11);
              if (iVar7 == 0) {
                return 0;
              }
              uVar15 = uVar4;
            } while (uVar4 != uVar3);
          }
          lVar10 = FUN_004b2b80(param_1,lVar10);
          if (lVar10 == 0) {
            return 0;
          }
          if (*(int *)(lVar10 + 0x48) != 0x43) {
            return param_2;
          }
          cVar2 = *(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 6);
          iVar7 = FUN_0050b4a0(*(undefined4 *)(lVar10 + 0x44));
          iVar8 = FUN_0050b480(*(undefined4 *)(lVar10 + 0x44));
          if (iVar8 == 4) {
            if (0 < iVar7) {
              iVar8 = 0;
              do {
                dVar17 = (double)FUN_004cf080(lVar10,iVar8);
                iVar16 = iVar8 + 1;
                dVar18 = (double)FUN_004cf080(lVar12,iVar8);
                if (dVar17 != dVar18) {
                  if (!NAN(dVar18)) {
                    return param_2;
                  }
                  if (!NAN(dVar17)) {
                    return param_2;
                  }
                }
                if ((dVar17 == 0.0) && (cVar2 != '\0')) {
                  return param_2;
                }
                iVar8 = iVar16;
              } while (iVar7 != iVar16);
            }
          }
          else {
            iVar8 = 0;
            if (0 < iVar7) {
              do {
                lVar13 = FUN_004cefe0(lVar10,iVar8);
                iVar16 = iVar8 + 1;
                lVar14 = FUN_004cefe0(lVar12,iVar8);
                if (lVar13 != lVar14) {
                  return param_2;
                }
                iVar8 = iVar16;
              } while (iVar7 != iVar16);
            }
          }
        }
        if (local_6 != '\0') {
          lVar10 = FUN_004c8f40(*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x48),
                                *(undefined4 *)(param_2 + 0x44));
          if (lVar10 == 0) {
            return 0;
          }
          uVar11 = *(undefined8 *)(param_2 + 0x50);
          uVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
          uVar6 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
          lVar12 = FUN_004ca2c0(0xfff0000000000000,param_1,uVar11,uVar5,uVar6);
          if (lVar12 == 0) {
            return 0;
          }
          iVar7 = FUN_004d0e60(lVar10,0,lVar12);
          if (iVar7 == 0) {
            return 0;
          }
          uVar15 = 1;
          if (1 < uVar3) {
            do {
              uVar11 = FUN_004c8ea0(param_2,uVar15);
              uVar4 = uVar15 + 1;
              iVar7 = FUN_004d0e60(lVar10,uVar15,uVar11);
              if (iVar7 == 0) {
                return 0;
              }
              uVar15 = uVar4;
            } while (uVar4 != uVar3);
          }
          lVar10 = FUN_004b2b80(param_1,lVar10);
          if (lVar10 == 0) {
            return 0;
          }
          if (*(int *)(lVar10 + 0x48) != 0x43) {
            return param_2;
          }
          cVar2 = *(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 6);
          iVar7 = FUN_0050b4a0(*(undefined4 *)(lVar10 + 0x44));
          iVar8 = FUN_0050b480(*(undefined4 *)(lVar10 + 0x44));
          if (iVar8 == 4) {
            if (0 < iVar7) {
              iVar8 = 0;
              do {
                dVar17 = (double)FUN_004cf080(lVar10,iVar8);
                iVar16 = iVar8 + 1;
                dVar18 = (double)FUN_004cf080(lVar12,iVar8);
                if (dVar17 != dVar18) {
                  if (!NAN(dVar18)) {
                    return param_2;
                  }
                  if (!NAN(dVar17)) {
                    return param_2;
                  }
                }
                if ((dVar17 == 0.0) && (cVar2 != '\0')) {
                  return param_2;
                }
                iVar8 = iVar16;
              } while (iVar7 != iVar16);
            }
          }
          else {
            iVar8 = 0;
            if (0 < iVar7) {
              do {
                lVar13 = FUN_004cefe0(lVar10,iVar8);
                iVar16 = iVar8 + 1;
                lVar14 = FUN_004cefe0(lVar12,iVar8);
                if (lVar13 != lVar14) {
                  return param_2;
                }
                iVar8 = iVar16;
              } while (iVar7 != iVar16);
            }
          }
        }
        if (local_8 != '\0') {
          lVar10 = FUN_004c8f40(*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x48),
                                *(undefined4 *)(param_2 + 0x44));
          if (lVar10 == 0) {
            return 0;
          }
          uVar11 = *(undefined8 *)(param_2 + 0x50);
          uVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
          uVar6 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
          lVar12 = FUN_004ca2c0(0x7ff8000000000000,param_1,uVar11,uVar5,uVar6);
          if (lVar12 == 0) {
            return 0;
          }
          iVar7 = FUN_004d0e60(lVar10,0,lVar12);
          if (iVar7 == 0) {
            return 0;
          }
          uVar15 = 1;
          if (1 < uVar3) {
            do {
              uVar11 = FUN_004c8ea0(param_2,uVar15);
              uVar4 = uVar15 + 1;
              iVar7 = FUN_004d0e60(lVar10,uVar15,uVar11);
              if (iVar7 == 0) {
                return 0;
              }
              uVar15 = uVar4;
            } while (uVar4 != uVar3);
          }
          lVar10 = FUN_004b2b80(param_1,lVar10);
          if (lVar10 == 0) {
            return 0;
          }
          if (*(int *)(lVar10 + 0x48) != 0x43) {
            return param_2;
          }
          cVar2 = *(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 6);
          iVar7 = FUN_0050b4a0(*(undefined4 *)(lVar10 + 0x44));
          iVar8 = FUN_0050b480(*(undefined4 *)(lVar10 + 0x44));
          if (iVar8 == 4) {
            if (0 < iVar7) {
              iVar8 = 0;
              do {
                dVar17 = (double)FUN_004cf080(lVar10,iVar8);
                iVar16 = iVar8 + 1;
                dVar18 = (double)FUN_004cf080(lVar12,iVar8);
                if (dVar17 != dVar18) {
                  if (!NAN(dVar18)) {
                    return param_2;
                  }
                  if (!NAN(dVar17)) {
                    return param_2;
                  }
                }
                if ((dVar17 == 0.0) && (cVar2 != '\0')) {
                  return param_2;
                }
                iVar8 = iVar16;
              } while (iVar7 != iVar16);
            }
          }
          else {
            iVar8 = 0;
            if (0 < iVar7) {
              do {
                lVar13 = FUN_004cefe0(lVar10,iVar8);
                iVar16 = iVar8 + 1;
                lVar14 = FUN_004cefe0(lVar12,iVar8);
                if (lVar13 != lVar14) {
                  return param_2;
                }
                iVar8 = iVar16;
              } while (iVar7 != iVar16);
            }
          }
        }
        if (local_5 == '\0') {
          return lVar9;
        }
        lVar10 = FUN_004c8f40(*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x48),
                              *(undefined4 *)(param_2 + 0x44));
        if (lVar10 == 0) {
          return 0;
        }
        uVar11 = *(undefined8 *)(param_2 + 0x50);
        uVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
        uVar6 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
        lVar12 = FUN_004ca2c0(0,param_1,uVar11,uVar5,uVar6);
        if (lVar12 == 0) {
          return 0;
        }
        iVar7 = FUN_004d0e60(lVar10,0,lVar12);
        if (iVar7 == 0) {
          return 0;
        }
        uVar15 = 1;
        if (1 < uVar3) {
          do {
            uVar11 = FUN_004c8ea0(param_2,uVar15);
            uVar4 = uVar15 + 1;
            iVar7 = FUN_004d0e60(lVar10,uVar15,uVar11);
            if (iVar7 == 0) {
              return 0;
            }
            uVar15 = uVar4;
          } while (uVar4 != uVar3);
        }
        lVar10 = FUN_004b2b80(param_1,lVar10);
        if (lVar10 == 0) {
          return 0;
        }
        if ((*(int *)(lVar10 + 0x48) == 0x43) &&
           (cVar2 = FUN_004a0020(lVar10,lVar12,
                                 *(undefined1 *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 6)),
           cVar2 != '\0')) {
          if (*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 6) == '\0') {
            return lVar9;
          }
          lVar10 = FUN_004c8f40(*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x48),
                                *(undefined4 *)(param_2 + 0x44));
          if (lVar10 == 0) {
            return 0;
          }
          uVar11 = *(undefined8 *)(param_2 + 0x50);
          uVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
          uVar6 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
          lVar12 = FUN_004ca2c0(0x8000000000000000,param_1,uVar11,uVar5,uVar6);
          if (lVar12 == 0) {
            return 0;
          }
          iVar7 = FUN_004d0e60(lVar10,0,lVar12);
          if (iVar7 == 0) {
            return 0;
          }
          uVar15 = 1;
          if (1 < uVar3) {
            do {
              uVar11 = FUN_004c8ea0(param_2,uVar15);
              uVar4 = uVar15 + 1;
              iVar7 = FUN_004d0e60(lVar10,uVar15,uVar11);
              if (iVar7 == 0) {
                return 0;
              }
              uVar15 = uVar4;
            } while (uVar4 != uVar3);
          }
          lVar10 = FUN_004b2b80(param_1,lVar10);
          if (lVar10 == 0) {
            return 0;
          }
          if ((*(int *)(lVar10 + 0x48) == 0x43) &&
             (cVar2 = FUN_004a0020(lVar10,lVar12,
                                   *(undefined1 *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 6)),
             cVar2 != '\0')) {
            return lVar9;
          }
        }
      }
      return param_2;
    }
    if (iVar7 == 0) {
      return param_2;
    }
    iVar7 = iVar7 + -1;
    uVar11 = FUN_004c8ea0(lVar10,0);
    FUN_0049f2e0(uVar11,&local_8,iVar7);
    lVar10 = FUN_004c8ea0(lVar10,1);
  }
  uVar15 = 0;
  iVar7 = FUN_0050b4a0(*(undefined4 *)(lVar10 + 0x44));
  if (iVar7 != 0) {
    do {
      dVar17 = (double)FUN_004cf080(lVar10,uVar15);
      if (NAN(dVar17)) {
        local_8 = '\x01';
      }
      else if (dVar17 == 0.0) {
        local_5 = '\x01';
      }
      else if (dVar17 <= 1.79769313486232e+308) {
        if (-1.79769313486232e+308 <= dVar17) {
          local_4 = '\x01';
        }
        else {
          local_6 = '\x01';
        }
      }
      else {
        local_7 = '\x01';
      }
      uVar15 = uVar15 + 1;
      uVar4 = FUN_0050b4a0(*(undefined4 *)(lVar10 + 0x44));
    } while (uVar15 < uVar4);
  }
  goto LAB_004a5de8;
}

