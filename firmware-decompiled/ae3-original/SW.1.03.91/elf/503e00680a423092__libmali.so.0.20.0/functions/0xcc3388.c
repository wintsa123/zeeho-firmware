// 功能：功能未能确认；可见对 LZCOUNT、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00cc3388
// address: 0xcc3388
// body: available
// range: 0xcc3388-0xcc3a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00cc3388(long param_1,long *param_2,undefined8 *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  undefined1 auStack_38 [24];
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  uVar11 = *(uint *)(*(long *)(param_1 + 0x10) + 8);
  uVar2 = *(uint *)(*param_2 + 8) >> 8;
  FUN_00ecdb60(*(undefined8 *)(param_1 + 8));
  uVar5 = FUN_00efe4a4();
  uVar11 = uVar2 - (uVar11 >> 8);
  local_18 = uVar2;
  local_8 = uVar2;
  if (uVar2 < 0x41) {
    local_20 = (void *)0x0;
    local_10 = (void *)0x0;
  }
  else {
    FUN_00fd8a88(&local_20,0,0);
    FUN_00fd8a88(&local_10,0,0);
  }
  FUN_00e4f9f8(param_2,&local_20,uVar5,0,0,0,0,0,1);
  uVar2 = local_18;
  if (0x40 < local_18) {
    uVar3 = FUN_00fda054(&local_20);
    if (uVar3 < uVar11) goto LAB_00cc3474;
LAB_00cc34e8:
    uVar5 = 0;
    uVar3 = local_8;
    goto LAB_00cc34ec;
  }
  uVar7 = ~((long)local_20 << ((ulong)(0x40 - local_18) & 0x3f));
  uVar3 = (uint)LZCOUNT(uVar7);
  if (uVar7 == 0) {
    uVar3 = 0x40;
  }
  if (uVar11 <= uVar3) goto LAB_00cc34e8;
LAB_00cc3474:
  uVar3 = local_8;
  if (local_8 < 0x41) {
    iVar4 = (int)LZCOUNT(local_10);
    if (local_10 == (void *)0x0) {
      iVar4 = 0x40;
    }
    uVar5 = 2;
    if (iVar4 - (0x40 - local_8) < uVar11) goto LAB_00cc34a0;
    bVar1 = *(byte *)(param_2 + 2);
    uVar5 = 1;
    if (bVar1 < 0x18) goto LAB_00cc34a0;
LAB_00cc353c:
    if (bVar1 == 0x35) {
LAB_00cc35f0:
      uVar5 = 2;
    }
    else if (bVar1 == 0x4e) {
      uVar5 = 1;
      if (0xf < *(uint *)((long)param_3 + 0x14) - *(int *)(param_3 + 3)) goto LAB_00cc34ec;
      plVar13 = (long *)*param_3;
      if (plVar13 == (long *)param_3[1]) {
        plVar12 = plVar13 + *(uint *)((long)param_3 + 0x14);
        plVar8 = plVar13;
        if (plVar13 == plVar12) {
          plVar12 = plVar13;
        }
        else {
          plVar6 = (long *)*plVar13;
          while (param_2 != plVar6) {
            plVar8 = plVar8 + 1;
            if (plVar12 == plVar8) {
              plVar8 = plVar12;
              goto LAB_00cc373c;
            }
            plVar6 = (long *)*plVar8;
          }
        }
LAB_00cc373c:
        if (plVar12 != plVar8) {
          lVar9 = *plVar8;
          plVar14 = plVar13;
          while (plVar6 = plVar8, lVar9 + 2U < 2) {
LAB_00cc3794:
            plVar8 = plVar6 + 1;
            if (plVar8 == plVar12) break;
            lVar9 = *plVar8;
          }
          if (plVar14 != plVar13) {
            uVar11 = *(uint *)(param_3 + 2);
            goto LAB_00cc35e0;
          }
        }
        plVar13 = plVar13 + *(uint *)((long)param_3 + 0x14);
      }
      else {
        plVar6 = (long *)FUN_00ffdd34(param_3,param_2);
        plVar14 = (long *)*param_3;
        plVar13 = (long *)param_3[1];
        if (param_2 == (long *)*plVar6) {
          if (plVar14 == plVar13) {
            plVar8 = plVar6;
            plVar12 = plVar14 + *(uint *)((long)param_3 + 0x14);
            plVar13 = plVar14;
            goto LAB_00cc373c;
          }
          uVar11 = *(uint *)(param_3 + 2);
          plVar12 = plVar13 + uVar11;
          plVar8 = plVar12;
          if ((plVar12 != plVar6) && (plVar8 = plVar6, (long)param_2 + 2U < 2)) goto LAB_00cc3794;
        }
        else {
          if (plVar14 == plVar13) {
            plVar8 = plVar14 + *(uint *)((long)param_3 + 0x14);
            plVar12 = plVar14 + *(uint *)((long)param_3 + 0x14);
            plVar13 = plVar14;
            goto LAB_00cc373c;
          }
          uVar11 = *(uint *)(param_3 + 2);
          plVar8 = plVar13 + uVar11;
        }
LAB_00cc35e0:
        plVar13 = plVar13 + uVar11;
      }
      if (plVar13 != plVar8) {
        uVar3 = local_8;
        goto LAB_00cc35f0;
      }
      FUN_007a2e38(auStack_38,param_3,param_2);
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        uVar7 = (ulong)*(uint *)((long)param_2 + 0x14);
        plVar13 = param_2 + (uVar7 & 0xfffffff) * -3;
      }
      else {
        plVar13 = (long *)param_2[-1];
        uVar7 = (ulong)*(uint *)((long)param_2 + 0x14);
      }
      plVar12 = plVar13 + (uVar7 & 0xfffffff) * 3;
      lVar9 = ((long)((uVar7 & 0xfffffff) * 0x18) >> 3) * -0x5555555555555555 >> 2;
      if (lVar9 != 0) {
        plVar8 = plVar13 + lVar9 * 0xc;
        do {
          lVar9 = *plVar13;
          iVar4 = FUN_00cc3388(param_1,lVar9,param_3);
          if ((iVar4 != 2) && (*(char *)(lVar9 + 0x10) != '\t')) goto LAB_00cc386c;
          lVar9 = plVar13[3];
          iVar4 = FUN_00cc3388(param_1,lVar9,param_3);
          if ((iVar4 != 2) && (*(char *)(lVar9 + 0x10) != '\t')) {
            plVar13 = plVar13 + 3;
            goto LAB_00cc386c;
          }
          lVar9 = plVar13[6];
          iVar4 = FUN_00cc3388(param_1,lVar9,param_3);
          if ((iVar4 != 2) && (*(char *)(lVar9 + 0x10) != '\t')) {
            plVar13 = plVar13 + 6;
            goto LAB_00cc386c;
          }
          lVar9 = plVar13[9];
          iVar4 = FUN_00cc3388(param_1,lVar9,param_3);
          if ((iVar4 != 2) && (*(char *)(lVar9 + 0x10) != '\t')) {
            plVar13 = plVar13 + 9;
            goto LAB_00cc386c;
          }
          plVar13 = plVar13 + 0xc;
        } while (plVar13 != plVar8);
      }
      lVar9 = ((long)plVar12 - (long)plVar13 >> 3) * -0x5555555555555555;
      if (lVar9 == 2) {
LAB_00cc399c:
        lVar9 = *plVar13;
        iVar4 = FUN_00cc3388(param_1,lVar9,param_3);
        if ((iVar4 == 2) || (*(char *)(lVar9 + 0x10) == '\t')) {
          plVar13 = plVar13 + 3;
LAB_00cc39c8:
          lVar9 = *plVar13;
          iVar4 = FUN_00cc3388(param_1,lVar9,param_3);
          if ((iVar4 == 2) || (*(char *)(lVar9 + 0x10) == '\t')) goto LAB_00cc3948;
        }
LAB_00cc386c:
        if (plVar12 != plVar13) {
          uVar5 = 1;
          uVar3 = local_8;
          goto LAB_00cc34ec;
        }
      }
      else {
        if (lVar9 == 3) {
          lVar9 = *plVar13;
          iVar4 = FUN_00cc3388(param_1,lVar9,param_3);
          if ((iVar4 == 2) || (*(char *)(lVar9 + 0x10) == '\t')) {
            plVar13 = plVar13 + 3;
            goto LAB_00cc399c;
          }
          goto LAB_00cc386c;
        }
        if (lVar9 == 1) goto LAB_00cc39c8;
      }
LAB_00cc3948:
      uVar5 = 2;
      uVar3 = local_8;
    }
    else if (bVar1 == 0x28) {
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        param_2 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        param_2 = (long *)param_2[-1];
      }
      lVar9 = param_2[3];
      if (*(char *)(lVar9 + 0x10) != '\r') {
        if (*(char *)(lVar9 + 0x10) != 'H') goto LAB_00cc3558;
        lVar9 = *(long *)(lVar9 + -0x18);
        uVar5 = 1;
        if (*(char *)(lVar9 + 0x10) != '\r') goto LAB_00cc34ec;
      }
      uVar11 = *(uint *)(lVar9 + 0x20);
      uVar7 = 1L << (ulong)(uVar11 - 1 & 0x3f);
      if (uVar11 < 0x41) {
        uVar10 = *(ulong *)(lVar9 + 0x18);
        if ((uVar7 & uVar10) == 0) {
          iVar4 = (int)LZCOUNT(uVar10);
          if (uVar10 == 0) {
            iVar4 = 0x40;
          }
          iVar4 = iVar4 - (0x40 - uVar11);
        }
        else {
          uVar7 = ~(uVar10 << ((ulong)(0x40 - uVar11) & 0x3f));
          iVar4 = (int)LZCOUNT(uVar7);
          if (uVar7 == 0) {
            iVar4 = 0x40;
          }
        }
      }
      else if ((uVar7 & *(ulong *)(*(long *)(lVar9 + 0x18) + (ulong)(uVar11 - 1 >> 6) * 8)) == 0) {
        iVar4 = FUN_00fd9f6c();
      }
      else {
        iVar4 = FUN_00fda054();
      }
      if (*(uint *)(*(long *)(param_1 + 0x10) + 8) >> 8 < (uVar11 + 1) - iVar4) goto LAB_00cc35f0;
      uVar5 = 1;
    }
    else {
LAB_00cc3558:
      uVar5 = 1;
    }
LAB_00cc34ec:
    if (uVar3 < 0x41) {
      uVar2 = local_18;
      goto LAB_00cc34a0;
    }
  }
  else {
    uVar5 = 2;
    uVar2 = FUN_00fd9f6c(&local_10);
    if (uVar11 <= uVar2) {
      bVar1 = *(byte *)(param_2 + 2);
      uVar5 = 1;
      if (0x17 < bVar1) goto LAB_00cc353c;
    }
  }
  if (local_10 != (void *)0x0) {
    operator_delete__(local_10);
  }
  uVar2 = local_18;
LAB_00cc34a0:
  if ((0x40 < uVar2) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  return uVar5;
}

