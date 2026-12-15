// 功能：功能未能确认；可见对 operator_new、memset 的调用。
// rea decompile_all
// name: FUN_00df0ba4
// address: 0xdf0ba4
// body: available
// range: 0xdf0ba4-0xdf112b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00df0ba4(undefined8 *param_1,long param_2,long *param_3,undefined8 param_4,undefined8 param_5)

{
  uint uVar1;
  char cVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  ulong *puVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  ulong *puVar15;
  uint uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  ulong *puVar19;
  ulong *__s;
  ulong *local_20;
  ulong local_10;
  ulong *local_8;
  
  if (*(byte *)(param_1 + 2) < 0x11) {
    return param_1;
  }
  if (*(byte *)(param_1 + 2) < 0x18) {
    return (undefined8 *)0x0;
  }
  lVar8 = *param_3;
  if ((int)param_3[2] != 0) {
    uVar16 = (int)param_3[2] - 1;
    uVar3 = (ulong)(((uint)((ulong)param_1 >> 4) & 0xfffffff ^ (uint)param_1 >> 9) & uVar16);
    lVar12 = uVar3 * 0x10;
    if (param_1 == *(undefined8 **)(lVar8 + lVar12)) {
LAB_00df0c18:
      puVar17 = *(undefined8 **)(lVar8 + lVar12 + 8);
      if (puVar17 != (undefined8 *)0x0) {
        return puVar17;
      }
    }
    else if (*(undefined8 **)(lVar8 + lVar12) != (undefined8 *)&DAT_fffffffffffffff8) {
      iVar6 = 1;
      do {
        uVar1 = (int)uVar3 + iVar6;
        iVar6 = iVar6 + 1;
        uVar3 = (ulong)(uVar1 & uVar16);
        lVar12 = uVar3 * 0x10;
        if (param_1 == *(undefined8 **)(lVar8 + lVar12)) goto LAB_00df0c18;
      } while (*(undefined8 **)(lVar8 + lVar12) != (undefined8 *)&DAT_fffffffffffffff8);
    }
  }
  plVar7 = *(long **)(param_2 + 0x38);
  lVar8 = param_1[5];
  if (plVar7 == *(long **)(param_2 + 0x40)) {
    plVar9 = plVar7 + *(uint *)(param_2 + 0x4c);
    plVar5 = plVar7;
    if (plVar7 == plVar9) {
      plVar9 = plVar7;
    }
    else {
      lVar12 = *plVar7;
      while (lVar8 != lVar12) {
        plVar5 = plVar5 + 1;
        if (plVar9 == plVar5) {
          plVar5 = plVar9;
          goto LAB_00df0fbc;
        }
        lVar12 = *plVar5;
      }
    }
LAB_00df0fbc:
    if (plVar5 != plVar9) {
      lVar8 = *plVar5;
      plVar11 = plVar7;
      goto joined_r0x00df0fd0;
    }
  }
  else {
    plVar4 = (long *)FUN_00ffdd34(param_2 + 0x38,lVar8);
    if (lVar8 != *plVar4) {
      plVar7 = *(long **)(param_2 + 0x38);
      if (plVar7 != *(long **)(param_2 + 0x40)) {
        plVar4 = *(long **)(param_2 + 0x40) + *(uint *)(param_2 + 0x48);
        plVar5 = plVar4;
        goto LAB_00df0ce4;
      }
      plVar5 = plVar7 + *(uint *)(param_2 + 0x4c);
      plVar9 = plVar7 + *(uint *)(param_2 + 0x4c);
      goto LAB_00df0fbc;
    }
    plVar7 = *(long **)(param_2 + 0x38);
    plVar13 = *(long **)(param_2 + 0x40);
    plVar5 = plVar4;
    if (plVar7 == plVar13) {
      plVar9 = plVar7 + *(uint *)(param_2 + 0x4c);
      goto LAB_00df0fbc;
    }
    plVar9 = plVar13 + *(uint *)(param_2 + 0x48);
    if (plVar4 == plVar9) goto LAB_00df0ce4;
    plVar11 = plVar7;
    if (1 < lVar8 + 2U) {
LAB_00df0fdc:
      plVar4 = plVar13 + *(uint *)(param_2 + 0x48);
      goto LAB_00df0ce4;
    }
    do {
      plVar7 = plVar13;
      plVar5 = plVar4 + 1;
      if (plVar5 == plVar9) break;
      lVar8 = *plVar5;
joined_r0x00df0fd0:
      plVar4 = plVar5;
      plVar13 = plVar7;
    } while (lVar8 + 2U < 2);
    plVar13 = plVar7;
    if (plVar11 != plVar7) goto LAB_00df0fdc;
  }
  plVar4 = plVar7 + *(uint *)(param_2 + 0x4c);
LAB_00df0ce4:
  if ((((plVar4 == plVar5) || (*(char *)(param_1 + 2) == 'N')) ||
      (cVar2 = FUN_00ddfbb4(param_1), cVar2 == '\0')) ||
     (cVar2 = *(char *)(param_1 + 2), cVar2 == 'N')) {
    return (undefined8 *)0x0;
  }
  uVar3 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
  if ((*(uint *)((long)param_1 + 0x14) & 0xfffffff) == 0) {
    local_20 = (ulong *)0x0;
    __s = (ulong *)0x0;
  }
  else {
    uVar18 = uVar3 * 8;
    __s = operator_new(uVar18);
    local_20 = __s + uVar3;
    memset(__s,0,uVar18);
    uVar16 = *(uint *)((long)param_1 + 0x14) & 0xfffffff;
    if (uVar16 != 0) {
      lVar8 = 0;
      puVar19 = __s;
      do {
        if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
          local_10 = *(ulong *)((long)param_1 +
                               lVar8 * 3 +
                               ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -0x18);
          if (0x17 < *(byte *)(local_10 + 0x10)) goto LAB_00df0e58;
          puVar17 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
LAB_00df0e08:
          local_10 = 0;
          uVar3 = *(ulong *)((long)puVar17 + lVar8 * 3);
          if (0x10 < *(byte *)(uVar3 + 0x10)) {
            *puVar19 = 0;
LAB_00df0ec0:
            puVar17 = (undefined8 *)0x0;
            goto LAB_00df0d68;
          }
          *puVar19 = uVar3;
        }
        else {
          puVar17 = (undefined8 *)param_1[-1];
          local_10 = *(ulong *)((long)puVar17 + lVar8 * 3);
          if (*(byte *)(local_10 + 0x10) < 0x18) goto LAB_00df0e08;
LAB_00df0e58:
          uVar3 = FUN_00df0ba4(local_10,param_2,param_3,param_4,param_5);
          uVar1 = *(uint *)(param_3 + 2);
          lVar12 = *param_3;
          if (uVar1 == 0) {
LAB_00df0f30:
            uVar1 = uVar1 * 2;
LAB_00df0f38:
            FUN_00df0a08(param_3,uVar1);
            FUN_00debe70(param_3,&local_10,&local_8);
            iVar6 = (int)param_3[1] + 1;
            puVar10 = local_8;
LAB_00df0f00:
            *(int *)(param_3 + 1) = iVar6;
            if (*puVar10 != 0xfffffffffffffff8) {
              *(int *)((long)param_3 + 0xc) = *(int *)((long)param_3 + 0xc) + -1;
            }
            *puVar10 = local_10;
            puVar10[1] = 0;
          }
          else {
            uVar18 = (ulong)(uVar1 - 1 & ((uint)(local_10 >> 4) & 0xfffffff ^ (uint)local_10 >> 9));
            puVar15 = (ulong *)(lVar12 + uVar18 * 0x10);
            uVar14 = *(ulong *)(lVar12 + uVar18 * 0x10);
            puVar10 = puVar15;
            if (local_10 != uVar14) {
              if (uVar14 != 0xfffffffffffffff8) {
                iVar6 = 1;
                puVar15 = (ulong *)0x0;
                do {
                  uVar18 = (ulong)((int)uVar18 + iVar6 & uVar1 - 1);
                  if ((puVar15 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                    puVar15 = puVar10;
                  }
                  iVar6 = iVar6 + 1;
                  puVar10 = (ulong *)(lVar12 + uVar18 * 0x10);
                  uVar14 = *(ulong *)(lVar12 + uVar18 * 0x10);
                  if (local_10 == uVar14) goto LAB_00df0eac;
                } while (uVar14 != 0xfffffffffffffff8);
                if (puVar15 == (ulong *)0x0) {
                  puVar15 = puVar10;
                }
              }
              iVar6 = (int)param_3[1] + 1;
              if (uVar1 * 3 <= (uint)(iVar6 * 4)) goto LAB_00df0f30;
              puVar10 = puVar15;
              if ((uVar1 - *(int *)((long)param_3 + 0xc)) - iVar6 <= uVar1 >> 3) goto LAB_00df0f38;
              goto LAB_00df0f00;
            }
          }
LAB_00df0eac:
          puVar10[1] = uVar3;
          if (uVar3 == 0) goto LAB_00df0ec0;
          *puVar19 = uVar3;
        }
        lVar8 = lVar8 + 8;
        puVar19 = puVar19 + 1;
      } while (lVar8 != ((ulong)(uVar16 - 1) + 1) * 8);
    }
    cVar2 = *(char *)(param_1 + 2);
  }
  if ((byte)(cVar2 + 0xb4U) < 2) {
    puVar17 = (undefined8 *)
              FUN_00d7859c(*(ushort *)((long)param_1 + 0x12) & 0x7fff,*__s,__s[1],param_4,param_5);
  }
  else if ((cVar2 == '7') && ((*(ushort *)((long)param_1 + 0x12) & 1) == 0)) {
    puVar17 = (undefined8 *)FUN_00d814dc(*__s,*param_1,param_4);
  }
  else {
    puVar17 = (undefined8 *)
              FUN_00d840e8(param_1,__s,(long)local_20 - (long)__s >> 3,param_4,param_5);
    if (__s == (ulong *)0x0) {
      return puVar17;
    }
  }
LAB_00df0d68:
  operator_delete(__s);
  return puVar17;
}

