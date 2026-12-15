// 功能：功能未能确认；可见对 free、SoftwareBreakpoint 的调用。
// rea decompile_all
// name: FUN_00b5ae44
// address: 0xb5ae44
// body: available
// range: 0xb5ae44-0xb5b4af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00b5ae44(long param_1)

{
  int iVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  code *pcVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  uint uVar19;
  long *plVar20;
  undefined8 uVar21;
  long *local_1b0;
  long *local_1a8;
  uint local_1a0;
  uint local_19c;
  int local_198;
  long local_190 [16];
  long *local_110;
  uint local_108;
  uint local_104;
  long local_100 [32];
  
  lVar17 = *(long *)(param_1 + 0x50);
  local_108 = 0;
  local_104 = 0x20;
  local_110 = local_100;
  if (lVar17 == param_1 + 0x48) {
    uVar19 = 0;
LAB_00b5afb8:
    if (local_110 != local_100) {
      free(local_110);
    }
    return uVar19;
  }
  uVar19 = 0;
  do {
    if (lVar17 == 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xb5b088);
      (*pcVar5)();
    }
    lVar6 = *(long *)(lVar17 + 0x18);
joined_r0x00b5aec0:
    lVar16 = lVar6;
    if (lVar6 != lVar17 + 0x10) {
      do {
        lVar6 = *(long *)(lVar16 + 8);
        if ((((*(char *)(lVar16 + -8) == 'O') && (lVar11 = *(long *)(lVar16 + -0x30), lVar11 != 0))
            && (*(char *)(lVar11 + 0x10) == '\0')) &&
           (((*(byte *)(lVar11 + 0x21) >> 5 & 1) != 0 && (lVar3 = lVar16 + -0x18, lVar3 != 0)))) {
          iVar1 = *(int *)(lVar11 + 0x24);
          if (iVar1 == 0x70) {
            local_1b0 = (long *)FUN_00f0cba0(*(undefined8 *)
                                              (lVar3 + ((ulong)*(uint *)(lVar16 + -4) & 0xfffffff) *
                                                       -0x18));
            if (local_104 <= local_108) {
              FUN_00ffe354(&local_110,local_100,0,8);
            }
            local_110[local_108] = (long)local_1b0;
            local_108 = local_108 + 1;
          }
          else {
            if (iVar1 == 0x71) {
              uVar4 = (ulong)*(uint *)(lVar16 + -4) & 0xfffffff;
              uVar21 = *(undefined8 *)(lVar3 + uVar4 * -0x18);
              uVar9 = *(undefined8 *)(lVar3 + uVar4 * -0x18 + 0x30);
              uVar8 = FUN_00f0bbf8(0x40,2);
              FUN_00ed2c70(uVar8,uVar21,uVar9,lVar3);
              goto LAB_00b5af7c;
            }
            if (iVar1 == 0x6f) goto code_r0x00b5af20;
          }
        }
        lVar16 = lVar6;
        if (lVar17 + 0x10 == lVar6) break;
      } while( true );
    }
    uVar18 = local_108;
    plVar20 = local_110;
    lVar17 = *(long *)(lVar17 + 8);
  } while (param_1 + 0x48 != lVar17);
  if (local_108 == 0) goto LAB_00b5afb8;
  if (*(long *)(param_1 + 0x50) == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0xb5b420);
    (*pcVar5)();
  }
  lVar17 = *(long *)(*(long *)(param_1 + 0x50) + 0x18);
  while( true ) {
    if (lVar17 == 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xb5b0d4);
      (*pcVar5)();
    }
    if (*(char *)(lVar17 + -8) != '6') break;
    lVar17 = *(long *)(lVar17 + 8);
  }
  local_1b0 = local_190;
  local_1a0 = 0x10;
  local_19c = 0;
  local_198 = 0;
  local_1a8 = local_1b0;
  do {
    cVar2 = *(char *)(lVar17 + -8);
    if ((byte)(cVar2 - 0x36U) < 4) {
      if (((cVar2 != '8') || (lVar17 == 0x18)) ||
         (lVar6 = FUN_00f0cba0(*(undefined8 *)(lVar17 + -0x30)), *(char *)(lVar6 + 0x10) != '6'))
      goto LAB_00b5b294;
      if (local_1b0 == local_1a8) {
        plVar14 = local_1b0 + local_19c;
        if (local_1b0 == plVar14) {
LAB_00b5b43c:
          if (local_1a0 <= local_19c) goto LAB_00b5b2b4;
          *plVar14 = lVar6;
          plVar10 = local_1b0 + local_19c;
          local_19c = local_19c + 1;
          goto LAB_00b5b2c8;
        }
        plVar10 = (long *)0x0;
        lVar16 = *local_1b0;
        plVar13 = local_1b0;
        while (lVar6 != lVar16) {
          if (lVar16 == -2) {
            plVar10 = plVar13;
          }
          plVar13 = plVar13 + 1;
          if (plVar14 == plVar13) {
            if (plVar10 == (long *)0x0) goto LAB_00b5b43c;
            *plVar10 = lVar6;
            local_198 = local_198 + -1;
            goto LAB_00b5b2c8;
          }
          lVar16 = *plVar13;
        }
      }
      else {
LAB_00b5b2b4:
        plVar10 = (long *)FUN_00ffdf30(&local_1b0,lVar6);
LAB_00b5b2c8:
        plVar13 = plVar10;
        if (local_1a8 == local_1b0) {
          plVar14 = local_1b0 + local_19c;
        }
        else {
          plVar14 = local_1a8 + local_1a0;
        }
      }
      if (plVar13 != plVar14) {
        lVar6 = *plVar13;
        while ((lVar6 + 2U < 2 && (plVar13 = plVar13 + 1, plVar13 != plVar14))) {
          lVar6 = *plVar13;
        }
      }
    }
    else if ((((cVar2 != 'O') || (lVar6 = *(long *)(lVar17 + -0x30), lVar6 == 0)) ||
             (*(char *)(lVar6 + 0x10) != '\0')) || (*(int *)(lVar6 + 0x24) != 0x70)) {
      plVar14 = plVar20 + uVar18;
      plVar13 = local_1a8;
      plVar10 = local_1b0;
      if (plVar20 == plVar14) {
        uVar18 = 0;
      }
      else {
        uVar18 = 0;
        do {
          lVar17 = *plVar20;
          if (plVar10 == plVar13) {
            plVar15 = plVar10 + local_19c;
            plVar7 = plVar10;
            if (plVar10 == plVar15) {
              plVar15 = plVar10;
            }
            else {
              lVar6 = *plVar10;
              while (lVar17 != lVar6) {
                plVar7 = plVar7 + 1;
                if (plVar15 == plVar7) {
                  plVar7 = plVar15;
                  goto LAB_00b5b1d0;
                }
                lVar6 = *plVar7;
              }
            }
LAB_00b5b1d0:
            plVar12 = plVar7;
            if (plVar7 != plVar15) {
              plVar12 = plVar10;
              if (*plVar7 + 2U < 2) {
LAB_00b5b350:
                do {
                  plVar7 = plVar7 + 1;
                  if (plVar7 == plVar15) goto LAB_00b5b1e8;
                } while (*plVar7 + 2U < 2);
                if (plVar10 == plVar12) goto LAB_00b5b378;
              }
              else {
LAB_00b5b1e8:
                if (plVar10 == plVar12) {
LAB_00b5b378:
                  plVar12 = plVar7;
                  plVar15 = plVar10 + local_19c;
                  goto LAB_00b5b380;
                }
              }
              goto LAB_00b5b1f4;
            }
LAB_00b5b380:
            plVar7 = plVar15;
LAB_00b5b168:
            if (plVar7 == plVar12) goto LAB_00b5b200;
          }
          else {
            plVar7 = (long *)FUN_00ffdd34(&local_1b0,lVar17);
            plVar13 = local_1a8;
            plVar10 = local_1b0;
            if (lVar17 != *plVar7) {
              if (local_1b0 == local_1a8) {
                plVar7 = local_1b0 + local_19c;
                plVar15 = plVar7;
                goto LAB_00b5b1d0;
              }
              plVar7 = local_1a8 + local_1a0;
              plVar12 = plVar7;
              goto LAB_00b5b168;
            }
            if (local_1b0 == local_1a8) {
              plVar15 = local_1b0 + local_19c;
              goto LAB_00b5b1d0;
            }
            plVar15 = local_1a8 + local_1a0;
            if (plVar7 == plVar15) {
              plVar12 = plVar7;
              goto LAB_00b5b168;
            }
            plVar12 = local_1a8;
            if (lVar17 + 2U < 2) goto LAB_00b5b350;
LAB_00b5b1f4:
            if (plVar12 + local_1a0 == plVar7) {
LAB_00b5b200:
              uVar18 = 1;
              uVar8 = FUN_00e936e0(*(undefined8 *)(lVar17 + 0x38));
              uVar9 = FUN_00f0bbf8(0x40,2);
              FUN_00ed2c5c(uVar9,uVar8,lVar17,0,0);
              FUN_00ecdc50(uVar9,lVar17);
              plVar13 = local_1a8;
              plVar10 = local_1b0;
            }
          }
          plVar20 = plVar20 + 1;
        } while (plVar14 != plVar20);
      }
      if (plVar10 != plVar13) {
        free(plVar13);
      }
      uVar19 = uVar19 | uVar18;
      goto LAB_00b5afb8;
    }
LAB_00b5b294:
    lVar17 = *(long *)(lVar17 + 8);
    if (lVar17 == 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xb5b2a4);
      (*pcVar5)();
    }
  } while( true );
code_r0x00b5af20:
  plVar20 = *(long **)(lVar3 + ((ulong)*(uint *)(lVar16 + -4) & 0xfffffff) * -0x18 + 0x18);
  local_1a0 = CONCAT22(local_1a0._2_2_,0x101);
  uVar8 = FUN_00f0bbf8(0x40);
  FUN_00ed2990(uVar8,**(undefined8 **)(*plVar20 + 0x10),plVar20,&local_1b0,lVar3);
  FUN_00f11628(uVar8,lVar3);
LAB_00b5af7c:
  uVar19 = 1;
  FUN_00f11284(lVar3,uVar8);
  FUN_00ecdbac(lVar3);
  goto joined_r0x00b5aec0;
}

