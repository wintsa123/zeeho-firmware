// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e55570
// address: 0xe55570
// body: available
// range: 0xe55570-0xe55cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e55570(long param_1,long param_2)

{
  char cVar1;
  char cVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  long *plVar13;
  long *local_70;
  uint local_68;
  uint local_64;
  long local_60 [4];
  long *local_40;
  long *local_38;
  uint local_30;
  uint local_2c;
  int local_28;
  long local_20 [4];
  
  cVar1 = FUN_00ecea08();
  if (cVar1 == '\0') {
    cVar1 = FUN_00eceafc(param_1);
    cVar2 = FUN_00ecea08(param_2);
    if ((cVar2 == '\0') && (cVar2 = FUN_00eceafc(param_2), cVar2 == '\0')) goto LAB_00e556ec;
    if (cVar1 == '\0') {
      if ((*(long *)(param_2 + 0x30) == 0) && (-1 < *(short *)(param_2 + 0x12))) {
        return (long *)0x0;
      }
      plVar3 = (long *)FUN_00efc268(param_2,0x19);
      return plVar3;
    }
  }
  else {
    cVar2 = FUN_00ecea08(param_2);
    if ((cVar2 == '\0') && (cVar2 = FUN_00eceafc(param_2), cVar2 == '\0')) {
LAB_00e556ec:
      if (cVar1 == '\0') {
        return (long *)0x0;
      }
      if ((*(long *)(param_1 + 0x30) == 0) && (-1 < *(short *)(param_1 + 0x12))) {
        return (long *)0x0;
      }
      plVar3 = (long *)FUN_00efc268(param_1,0x19);
      return plVar3;
    }
  }
  if ((*(long *)(param_1 + 0x30) == 0) && (-1 < *(short *)(param_1 + 0x12))) {
    plVar3 = (long *)0x0;
    if (*(long *)(param_2 + 0x30) != 0) {
      FUN_00efc268(param_2,0x19);
      return (long *)0x0;
    }
LAB_00e55ad4:
    if (-1 < *(short *)(param_2 + 0x12)) {
      return (long *)0x0;
    }
  }
  else {
    plVar3 = (long *)FUN_00efc268(param_1,0x19);
    if (*(long *)(param_2 + 0x30) == 0) goto LAB_00e55ad4;
  }
  plVar4 = (long *)FUN_00efc268(param_2,0x19);
  if ((plVar4 == (long *)0x0) || (plVar3 == (long *)0x0)) {
    return (long *)0x0;
  }
  if (plVar3 == plVar4) {
    return plVar4;
  }
  local_40 = local_20;
  local_30 = 4;
  local_2c = 0;
  local_28 = 0;
  local_38 = local_40;
  if (*(uint *)(plVar4 + 1) == 0) {
    plVar4 = (long *)FUN_005deaf0(&local_40,plVar4);
    if (local_40 == local_38) {
      plVar6 = local_40 + local_2c;
    }
    else {
      plVar6 = local_38 + local_30;
    }
    if (plVar4 != plVar6) {
      lVar9 = *plVar4;
      while ((lVar9 + 2U < 2 && (plVar4 = plVar4 + 1, plVar4 != plVar6))) {
        lVar9 = *plVar4;
      }
    }
  }
  else {
    plVar6 = plVar4 + -(ulong)*(uint *)(plVar4 + 1);
    if (plVar4 != plVar6) {
      do {
        lVar9 = *plVar6;
        if (local_40 == local_38) {
          plVar8 = local_40 + local_2c;
          if (plVar8 == local_40) {
LAB_00e55a7c:
            if (local_30 <= local_2c) goto LAB_00e55620;
            *plVar8 = lVar9;
            plVar13 = local_40 + local_2c;
            local_2c = local_2c + 1;
            goto LAB_00e5562c;
          }
          plVar13 = (long *)0x0;
          lVar11 = *local_40;
          plVar5 = local_40;
          while (lVar9 != lVar11) {
            if (lVar11 == -2) {
              plVar13 = plVar5;
            }
            plVar5 = plVar5 + 1;
            if (plVar8 == plVar5) {
              if (plVar13 == (long *)0x0) goto LAB_00e55a7c;
              *plVar13 = lVar9;
              local_28 = local_28 + -1;
              goto LAB_00e5562c;
            }
            lVar11 = *plVar5;
          }
        }
        else {
LAB_00e55620:
          plVar13 = (long *)FUN_00ffdf30(&local_40);
LAB_00e5562c:
          plVar5 = plVar13;
          if (local_38 == local_40) {
            plVar8 = local_40 + local_2c;
          }
          else {
            plVar8 = local_38 + local_30;
          }
        }
        if (plVar8 != plVar5) {
          lVar9 = *plVar5;
          while ((lVar9 + 2U < 2 && (plVar5 = plVar5 + 1, plVar5 != plVar8))) {
            lVar9 = *plVar5;
          }
        }
        if (plVar4 == plVar6 + 1) break;
        plVar6 = plVar6 + 1;
      } while( true );
    }
  }
  local_68 = 0;
  local_64 = 4;
  local_70 = local_60;
  if (*(uint *)(plVar3 + 1) == 0) {
    if (local_40 == local_38) {
      plVar4 = local_40 + local_2c;
      uVar10 = 0;
      plVar6 = local_40;
      if (local_40 == plVar4) {
        plVar4 = local_40;
      }
      else {
        plVar8 = (long *)*local_40;
        while (plVar3 != plVar8) {
          plVar6 = plVar6 + 1;
          if (plVar4 == plVar6) {
            plVar6 = plVar4;
            goto LAB_00e55b78;
          }
          plVar8 = (long *)*plVar6;
        }
      }
LAB_00e55b78:
      if (plVar6 != plVar4) {
        lVar9 = *plVar6;
        plVar8 = local_40;
        while (lVar9 + 2U < 2) {
LAB_00e55c50:
          plVar6 = plVar6 + 1;
          if (plVar6 == plVar4) break;
          lVar9 = *plVar6;
        }
        if (local_40 != plVar8) goto LAB_00e55b9c;
        plVar4 = local_40 + local_2c;
      }
    }
    else {
      plVar6 = (long *)FUN_00ffdd34(&local_40,plVar3);
      if (plVar3 == (long *)*plVar6) {
        if (local_40 == local_38) {
          uVar10 = (ulong)local_68;
          plVar4 = local_40 + local_2c;
          goto LAB_00e55b78;
        }
        plVar4 = local_38 + local_30;
        if (plVar6 == plVar4) goto LAB_00e55a3c;
        uVar10 = (ulong)local_68;
        plVar8 = local_38;
        if ((long)plVar3 + 2U < 2) goto LAB_00e55c50;
LAB_00e55b9c:
        plVar4 = plVar8 + local_30;
      }
      else {
        if (local_40 == local_38) {
          uVar10 = (ulong)local_68;
          plVar6 = local_40 + local_2c;
          plVar4 = local_40 + local_2c;
          goto LAB_00e55b78;
        }
        plVar6 = local_38 + local_30;
LAB_00e55a3c:
        uVar10 = (ulong)local_68;
        plVar4 = plVar6;
      }
    }
    if (plVar6 == plVar4) goto LAB_00e5599c;
    if (local_64 <= (uint)uVar10) {
      FUN_00ffe354(&local_70,local_60,0,8);
      uVar10 = (ulong)local_68;
    }
    local_70[uVar10] = (long)plVar3;
    local_68 = local_68 + 1;
    uVar12 = local_68;
    if (local_68 == 0) goto LAB_00e559f0;
LAB_00e559a0:
    if (uVar12 == 1) {
      plVar3 = (long *)*local_70;
    }
    else {
      uVar7 = FUN_00f0e9b0(param_1);
      plVar3 = (long *)FUN_00ef5c94(uVar7,local_70,local_68,0,1);
    }
  }
  else {
    plVar4 = plVar3 + -(ulong)*(uint *)(plVar3 + 1);
    if (plVar4 != plVar3) {
      do {
        lVar9 = *plVar4;
        if (local_40 == local_38) {
          plVar5 = local_40 + local_2c;
          plVar8 = local_40;
          if (local_40 == plVar5) {
            plVar5 = local_40;
          }
          else {
            lVar11 = *local_40;
            while (lVar9 != lVar11) {
              plVar8 = plVar8 + 1;
              if (plVar5 == plVar8) {
                plVar8 = plVar5;
                goto LAB_00e558b4;
              }
              lVar11 = *plVar8;
            }
          }
LAB_00e558b4:
          if (plVar8 != plVar5) {
            plVar13 = local_40;
            plVar6 = plVar8;
            if (*plVar8 + 2U < 2) {
LAB_00e5590c:
              do {
                plVar8 = plVar6 + 1;
                if (plVar8 == plVar5) goto LAB_00e558cc;
                plVar6 = plVar8;
              } while (*plVar8 + 2U < 2);
              if (local_40 == plVar13) goto LAB_00e55934;
            }
            else {
LAB_00e558cc:
              if (local_40 == plVar13) {
LAB_00e55934:
                plVar5 = local_40 + local_2c;
                goto LAB_00e5581c;
              }
            }
            uVar10 = (ulong)local_30;
            plVar6 = plVar8;
LAB_00e558d8:
            plVar8 = plVar6;
            plVar5 = plVar13 + uVar10;
          }
        }
        else {
          plVar6 = (long *)FUN_00ffdd34(&local_40,lVar9);
          if (lVar9 == *plVar6) {
            if (local_40 == local_38) {
              plVar5 = local_40 + local_2c;
              plVar8 = plVar6;
              goto LAB_00e558b4;
            }
            uVar10 = (ulong)local_30;
            plVar8 = local_38 + uVar10;
            plVar5 = plVar8;
            if (plVar8 == plVar6) goto LAB_00e5581c;
            plVar13 = local_38;
            if (lVar9 + 2U < 2) goto LAB_00e5590c;
            goto LAB_00e558d8;
          }
          if (local_40 == local_38) {
            plVar5 = local_40 + local_2c;
            plVar8 = plVar5;
            goto LAB_00e558b4;
          }
          plVar8 = local_38 + local_30;
          plVar5 = plVar8;
        }
LAB_00e5581c:
        if (plVar5 != plVar8) {
          if (local_64 <= local_68) {
            FUN_00ffe354(&local_70,local_60,0,8);
          }
          local_70[local_68] = lVar9;
          local_68 = local_68 + 1;
        }
        plVar4 = plVar4 + 1;
      } while (plVar3 != plVar4);
      uVar10 = (ulong)local_68;
LAB_00e5599c:
      uVar12 = (uint)uVar10;
      if ((uint)uVar10 != 0) goto LAB_00e559a0;
    }
LAB_00e559f0:
    plVar3 = (long *)0x0;
  }
  if (local_70 != local_60) {
    free(local_70);
  }
  if (local_40 == local_38) {
    return plVar3;
  }
  free(local_38);
  return plVar3;
}

