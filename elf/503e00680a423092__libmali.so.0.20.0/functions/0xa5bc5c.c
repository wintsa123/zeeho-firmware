// 功能：功能未能确认；检查 uVar3 与掩码 0xc 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a5bc5c
// address: 0xa5bc5c
// body: available
// range: 0xa5bc5c-0xa5bf67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00a5bc5c(long param_1)

{
  int *piVar1;
  short sVar2;
  ushort uVar3;
  ulong uVar4;
  char cVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  uint uVar10;
  short *psVar11;
  ulong uVar12;
  long lVar13;
  long *plVar14;
  
  psVar11 = *(short **)(param_1 + 0x18);
  sVar2 = *psVar11;
  if ((sVar2 == 1) && (((uint)*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x30) >> 4 & 1) != 0)) {
    uVar12 = *(ulong *)(param_1 + 0x40);
  }
  else {
    uVar3 = *(ushort *)(param_1 + 0x36);
    if (((uVar3 & 0xc) == 0) || ((uVar3 & 4) != 0)) {
      uVar10 = (uint)*(undefined8 *)(psVar11 + 4);
      if ((uVar10 >> 0x12 & 1) == 0) {
        if (sVar2 == 1) goto LAB_00a5bdc0;
joined_r0x00a5bdac:
        if (((uVar3 & 0xc) == 0) || ((uVar3 & 4) != 0)) {
          if ((uVar10 >> 0x11 & 1) == 0) {
LAB_00a5bdb8:
            if ((uVar10 >> 5 & 1) == 0) {
LAB_00a5bd34:
              cVar5 = FUN_00a5bbc8(param_1);
              if (cVar5 == '\0') {
                return false;
              }
            }
          }
        }
        else {
LAB_00a5bce4:
          if ((uVar10 >> 0x11 & 1) == 0) {
            if ((uVar3 >> 3 & 1) != 0) {
              lVar6 = param_1;
              do {
                lVar6 = *(long *)(lVar6 + 8);
                if (((uint)*(undefined8 *)(*(long *)(lVar6 + 0x18) + 8) >> 0x11 & 1) != 0)
                goto LAB_00a5bc90;
              } while ((*(ushort *)(lVar6 + 0x36) >> 3 & 1) != 0);
            }
            if ((uVar3 & 0xc) == 0) goto LAB_00a5bdb8;
            if ((uVar10 >> 5 & 1) == 0) {
              if ((uVar3 & 8) != 0) {
                lVar6 = param_1;
                do {
                  lVar6 = *(long *)(lVar6 + 8);
                  if (((uint)*(undefined8 *)(*(long *)(lVar6 + 0x18) + 8) >> 5 & 1) != 0)
                  goto LAB_00a5bc90;
                } while ((*(ushort *)(lVar6 + 0x36) >> 3 & 1) != 0);
              }
              goto LAB_00a5bd34;
            }
          }
        }
      }
    }
    else {
      uVar10 = (uint)*(undefined8 *)(psVar11 + 4);
      if ((uVar10 >> 0x12 & 1) == 0) {
        if ((uVar3 >> 3 & 1) != 0) {
          lVar6 = param_1;
          do {
            lVar6 = *(long *)(lVar6 + 8);
            if (((uint)*(undefined8 *)(*(long *)(lVar6 + 0x18) + 8) >> 0x12 & 1) != 0)
            goto LAB_00a5bc90;
          } while ((*(ushort *)(lVar6 + 0x36) >> 3 & 1) != 0);
        }
        if (sVar2 != 1) goto LAB_00a5bce4;
LAB_00a5bdc0:
        if (((uint)*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x30) >> 3 & 1) == 0)
        goto joined_r0x00a5bdac;
      }
    }
LAB_00a5bc90:
    uVar12 = *(ulong *)(param_1 + 0x40);
  }
  if ((uVar12 & 0xfffffffffffffff8) == 0) {
    return true;
  }
  plVar9 = (long *)(param_1 + 0x40);
  uVar4 = uVar12 & 7;
  if ((uVar12 & 7) == 0) {
    uVar12 = uVar12 & 0xfffffffffffffff8;
    if (uVar4 != 0) {
      uVar12 = 0;
    }
    *(ulong *)(param_1 + 0x40) = uVar12;
  }
  else {
    if (((uint)uVar12 & 7) != 3) {
      return true;
    }
    if ((int *)(uVar12 & 0xfffffffffffffff8) == (int *)0x0) {
      return true;
    }
    if (*(int *)(uVar12 & 0xfffffffffffffff8) == 0) {
      return true;
    }
  }
  if ((uVar12 & 0xfffffffffffffff8) == 0) {
    return false;
  }
  if ((uVar12 & 7) == 0) {
    if ((uVar12 & 7) == 0) {
      uVar12 = uVar12 & 0xfffffffffffffff8;
    }
    else {
      uVar12 = 0;
    }
    plVar14 = (long *)(param_1 + 0x48);
    *(ulong *)(param_1 + 0x40) = uVar12;
    lVar6 = (long)plVar14 - (long)plVar9 >> 3;
  }
  else {
    if (((uint)uVar12 & 7) != 3) {
      return false;
    }
    piVar1 = (int *)(uVar12 & 0xfffffffffffffff8);
    if (piVar1 == (int *)0x0) {
      return false;
    }
    plVar7 = (long *)(piVar1 + 2);
    lVar6 = (long)*piVar1 * 8;
    lVar13 = lVar6 >> 5;
    plVar14 = plVar7 + *piVar1;
    lVar6 = lVar6 >> 3;
    plVar9 = plVar7;
    if (0 < lVar13) {
      if ((*(ushort *)(*(long *)(piVar1 + 2) + 0x20) >> 2 & 1) != 0) {
LAB_00a5bf00:
        return plVar7 != plVar14;
      }
      if ((*(ushort *)(*(long *)(piVar1 + 4) + 0x20) >> 2 & 1) != 0) {
        plVar9 = (long *)(piVar1 + 4);
        goto LAB_00a5bef0;
      }
      plVar9 = plVar7 + lVar13 * 4;
      plVar8 = plVar7;
      if ((*(ushort *)(*(long *)(piVar1 + 6) + 0x20) >> 2 & 1) != 0) {
        plVar9 = (long *)(piVar1 + 6);
        goto LAB_00a5bef0;
      }
      while( true ) {
        plVar7 = plVar8 + 4;
        if ((*(ushort *)(plVar8[3] + 0x20) >> 2 & 1) != 0) {
          return plVar14 != plVar8 + 3;
        }
        if (plVar7 == plVar9) break;
        if ((*(ushort *)(plVar8[4] + 0x20) >> 2 & 1) != 0) goto LAB_00a5bf00;
        if ((*(ushort *)(plVar8[5] + 0x20) >> 2 & 1) != 0) {
          plVar9 = plVar8 + 5;
          goto LAB_00a5bef0;
        }
        if ((*(ushort *)(plVar8[6] + 0x20) >> 2 & 1) != 0) {
          plVar9 = plVar8 + 6;
          goto LAB_00a5bef0;
        }
        plVar8 = plVar7;
      }
      lVar6 = (long)plVar14 - (long)plVar9 >> 3;
    }
  }
  if (lVar6 == 2) {
LAB_00a5bf3c:
    if ((*(ushort *)(*plVar9 + 0x20) >> 2 & 1) != 0) goto LAB_00a5bef0;
    plVar9 = plVar9 + 1;
  }
  else {
    if (lVar6 == 3) {
      if ((*(ushort *)(*plVar9 + 0x20) >> 2 & 1) != 0) goto LAB_00a5bef0;
      plVar9 = plVar9 + 1;
      goto LAB_00a5bf3c;
    }
    if (lVar6 != 1) {
      return false;
    }
  }
  if ((*(ushort *)(*plVar9 + 0x20) >> 2 & 1) == 0) {
    return false;
  }
LAB_00a5bef0:
  return plVar9 != plVar14;
}

