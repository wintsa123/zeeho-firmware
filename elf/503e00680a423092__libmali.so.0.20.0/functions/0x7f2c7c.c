// 功能：功能未能确认；根据 (uint)bVar2 分派处理分支。
// rea decompile_all
// name: FUN_007f2c7c
// address: 0x7f2c7c
// body: available
// range: 0x7f2c7c-0x7f31db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

bool FUN_007f2c7c(long *param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  char extraout_w1;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long *plVar17;
  bool bVar18;
  uint uVar19;
  long **local_130;
  uint local_128;
  uint local_124;
  long *local_120 [16];
  long *local_a0;
  long *local_98;
  uint local_90;
  uint local_8c;
  int local_88;
  long local_80 [16];
  
  bVar2 = *(byte *)(param_1 + 2);
  if (bVar2 < 0x18) {
    return false;
  }
  lVar14 = *param_1;
  if (*(char *)(lVar14 + 8) != '\x10') {
    return false;
  }
  iVar3 = bVar2 - 0x18;
  switch((uint)bVar2) {
  case 0x24:
  case 0x28:
  case 0x33:
  case 0x34:
  case 0x35:
    goto switchD_007f2d1c_caseD_24;
  case 0x25:
  case 0x29:
    break;
  default:
    return false;
  }
  if (5 < (byte)(*(char *)(**(long **)(lVar14 + 0x10) + 8) - 1U)) {
    return false;
  }
  if (*(byte *)((long)param_1 + 0x11) >> 1 != 0x7f) {
    return false;
  }
switchD_007f2d1c_caseD_24:
  uVar16 = *(ulong *)(lVar14 + 0x20);
  bVar5 = false;
  uVar4 = (uint)uVar16;
  if ((uVar4 != 0) && ((uVar4 - 1 & uVar4) == 0)) {
    local_a0 = local_80;
    bVar5 = false;
    local_124 = 0x10;
    local_128 = 1;
    local_90 = 0x10;
    local_8c = 0;
    local_88 = 0;
    local_130 = local_120;
    local_120[0] = param_1;
    local_98 = local_a0;
LAB_007f2db8:
    if (local_128 != 0) {
      uVar15 = (ulong)local_128;
      local_128 = local_128 - 1;
      plVar17 = local_130[uVar15 - 1];
      if (local_98 == local_a0) {
        plVar11 = local_98 + local_8c;
        if (local_98 == plVar11) {
LAB_007f3070:
          if (local_90 <= local_8c) goto LAB_007f2ddc;
          *plVar11 = (long)plVar17;
          cVar6 = '\x01';
          plVar9 = local_a0 + local_8c;
          local_8c = local_8c + 1;
          goto LAB_007f2df0;
        }
        plVar9 = (long *)0x0;
        plVar13 = (long *)*local_98;
        plVar12 = local_98;
        while (plVar17 != plVar13) {
          if (plVar13 == (long *)0xfffffffffffffffe) {
            plVar9 = plVar12;
          }
          plVar12 = plVar12 + 1;
          if (plVar11 == plVar12) {
            if (plVar9 == (long *)0x0) goto LAB_007f3070;
            *plVar9 = (long)plVar17;
            cVar6 = '\x01';
            local_88 = local_88 + -1;
            goto LAB_007f2df0;
          }
          plVar13 = (long *)*plVar12;
        }
        cVar6 = '\0';
      }
      else {
LAB_007f2ddc:
        plVar9 = (long *)FUN_00ffdf30(&local_a0,plVar17);
        cVar6 = extraout_w1;
LAB_007f2df0:
        plVar12 = plVar9;
        if (local_98 == local_a0) {
          plVar11 = local_a0 + local_8c;
        }
        else {
          plVar11 = local_98 + local_90;
        }
      }
      if (plVar11 != plVar12) {
        lVar14 = *plVar12;
        while ((lVar14 + 2U < 2 && (plVar12 = plVar12 + 1, plVar12 != plVar11))) {
          lVar14 = *plVar12;
        }
      }
      if (cVar6 != '\0') {
        lVar14 = plVar17[1];
        bVar18 = bVar5;
        if (lVar14 != 0) {
LAB_007f2ef4:
          plVar17 = (long *)FUN_00f0b6b8(lVar14);
          bVar2 = *(byte *)(plVar17 + 2);
          if (0x17 < bVar2) {
            uVar19 = (uint)bVar2;
            if (iVar3 == uVar19 - 0x18) {
              cVar6 = FUN_006983d4();
              if (((cVar6 == '\0') || (uVar19 == 0x4e)) ||
                 (*(byte *)((long)plVar17 + 0x11) >> 1 == 0x7f)) goto LAB_007f3034;
              goto LAB_007f3024;
            }
            if (uVar19 == 0x4e) {
LAB_007f3034:
              if (local_124 <= local_128) {
                FUN_00ffe354(&local_130,local_120,0,8);
              }
              local_130[local_128] = plVar17;
              local_128 = local_128 + 1;
LAB_007f305c:
              lVar14 = *(long *)(lVar14 + 8);
              bVar5 = bVar18;
              if (lVar14 == 0) goto LAB_007f2db8;
              goto LAB_007f2ef4;
            }
            uVar8 = (uint)uVar16;
            if (uVar19 != 0x56) {
              if (((bVar2 == 0x54) && (uVar8 == 1)) &&
                 (lVar10 = FUN_007ef0c0(), *(char *)(lVar10 + 0x10) == '\r')) {
                uVar19 = *(uint *)(lVar10 + 0x20);
                if (uVar19 < 0x41) {
                  bVar5 = *(long *)(lVar10 + 0x18) == 0;
                }
                else {
                  uVar8 = FUN_00fd9f6c(lVar10 + 0x18);
                  bVar5 = uVar19 == uVar8;
                }
                if (bVar5) {
                  bVar18 = true;
                  uVar16 = 1;
                  goto LAB_007f305c;
                }
              }
              goto LAB_007f3024;
            }
            bVar1 = (uint)*(undefined8 *)(*plVar17 + 0x20) < uVar4;
            bVar5 = bVar1 || uVar8 == 1;
            if (!(bVar1 || uVar8 == 1)) {
              if ((*(byte *)((long)plVar17 + 0x17) >> 6 & 1) == 0) {
                plVar11 = plVar17 + ((ulong)*(uint *)((long)plVar17 + 0x14) & 0xfffffff) * -3;
              }
              else {
                plVar11 = (long *)plVar17[-1];
              }
              if (*(char *)(plVar11[3] + 0x10) == '\t') {
                uVar8 = uVar8 >> 1;
                uVar16 = (ulong)uVar8;
                uVar19 = 0;
                do {
                  iVar7 = FUN_00ed3928(plVar17[-3],uVar19);
                  if (uVar19 + uVar8 != iVar7) goto LAB_007f2ec8;
                  uVar19 = uVar19 + 1;
                  uVar15 = uVar16;
                } while (uVar19 != uVar8);
                while (uVar8 < uVar4) {
                  iVar7 = FUN_00ed3928(plVar17[-3],uVar15);
                  if (iVar7 != -1) goto LAB_007f2ec8;
                  uVar8 = (int)uVar15 + 1;
                  uVar15 = (ulong)uVar8;
                }
                if ((plVar17[1] != 0) && (*(long *)(plVar17[1] + 8) == 0)) {
                  plVar11 = (long *)FUN_00f0b6b8();
                  if ((0x17 < *(byte *)(plVar11 + 2)) && (iVar3 == *(byte *)(plVar11 + 2) - 0x18)) {
                    plVar12 = (long *)FUN_007ef0f0();
                    plVar9 = (long *)FUN_007ef0f0(plVar17);
                    if (plVar12 == plVar9) {
                      plVar13 = (long *)FUN_007ef0c0(plVar11);
                      if (plVar17 != plVar13) goto LAB_007f3130;
                    }
                    else {
                      plVar13 = (long *)FUN_007ef0c0(plVar11);
LAB_007f3130:
                      if ((plVar9 != plVar13) || (plVar17 != plVar12)) goto LAB_007f2ec8;
                    }
                    if (local_124 <= local_128) {
                      FUN_00ffe354(&local_130,local_120,0,8);
                    }
                    local_130[local_128] = plVar11;
                    local_128 = local_128 + 1;
                    goto LAB_007f305c;
                  }
                }
                goto LAB_007f2ec8;
              }
            }
          }
LAB_007f3024:
          bVar5 = false;
          goto LAB_007f2ec8;
        }
      }
      goto LAB_007f2db8;
    }
LAB_007f2ec8:
    if (local_a0 != local_98) {
      free(local_98);
    }
    if (local_130 != local_120) {
      free(local_130);
    }
  }
  return bVar5;
}

