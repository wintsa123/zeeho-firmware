// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_007a2348
// address: 0x7a2348
// body: available
// range: 0x7a2348-0x7a2cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_007a2348(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4,int param_5)

{
  long *plVar1;
  char cVar2;
  undefined1 uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  void *pvVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  long *plVar19;
  void **ppvVar20;
  undefined8 uVar21;
  long *plVar22;
  long *plVar23;
  long *plVar24;
  void *local_90;
  uint local_88;
  void **local_80;
  uint local_78;
  void **local_70;
  uint local_68;
  void **local_60;
  uint local_58;
  void **local_50;
  uint local_48;
  void *local_40;
  uint local_38;
  void *local_30;
  long local_28;
  void **local_20;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  long lStack_8;
  
  local_78 = FUN_00e9f49c(*(undefined8 *)(param_1 + 0x28),*param_2);
  local_88 = local_78;
  if (local_78 < 0x41) {
    local_90 = (void *)0x0;
    local_80 = (void **)0x0;
  }
  else {
    FUN_00fd8a88(&local_90,0,0);
    FUN_00fd8a88(&local_80,0,0);
  }
  lVar10 = FUN_00f0d914(param_2,*(undefined8 *)(param_1 + 0x28),&local_90);
  lVar11 = FUN_00f0d914(param_3,*(undefined8 *)(param_1 + 0x28),&local_80);
  local_18 = local_78;
  if (local_78 < 0x41) {
    local_20 = local_80;
  }
  else {
    FUN_00fd8bd8(&local_20,&local_80);
  }
  FUN_00fd90d4(&local_20,&local_90);
  local_68 = local_18;
  local_70 = local_20;
  if (lVar11 == lVar10) {
    if (local_18 < 0x41) {
      uVar3 = local_20 == (void **)*param_4;
      goto LAB_007a2628;
    }
    uVar3 = FUN_00fd9568(&local_70,param_4);
  }
  else {
    local_18 = *(uint *)(param_4 + 1);
    if (local_18 < 0x41) {
      local_20 = (void **)*param_4;
    }
    else {
      FUN_00fd8bd8(&local_20,param_4);
    }
    FUN_00fd90d4(&local_20,&local_70);
    local_60 = local_20;
    local_58 = local_18;
    pvVar12 = (void *)FUN_00dff4d4(*(undefined8 *)(param_1 + 0x18),lVar10,0);
    lVar13 = FUN_00dff4d4(*(undefined8 *)(param_1 + 0x18),lVar11,0);
    lVar14 = FUN_00de9a6c(*(undefined8 *)(param_1 + 0x18),&local_60);
    local_14 = 2;
    local_18 = 2;
    local_30 = pvVar12;
    local_28 = lVar14;
    local_20 = &local_10;
    local_10 = pvVar12;
    lStack_8 = lVar14;
    lVar15 = FUN_00e04d54(*(undefined8 *)(param_1 + 0x18),&local_20,0,0);
    if (local_20 != &local_10) {
      free(local_20);
    }
    if ((lVar15 == lVar13) ||
       (lVar13 = FUN_00e0a684(*(undefined8 *)(param_1 + 0x18),lVar13,pvVar12,0,0), lVar14 == lVar13)
       ) {
      uVar3 = 1;
      goto LAB_007a25f8;
    }
    local_48 = local_58;
    if (local_58 < 0x41) {
      local_50 = local_60;
    }
    else {
      FUN_00fd8bd8(&local_50,&local_60);
    }
    if ((*(char *)(lVar10 + 0x10) == '9') && (*(char *)(lVar11 + 0x10) == '9')) {
      uVar16 = (ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff;
      if (((uint)uVar16 != (*(uint *)(lVar11 + 0x14) & 0xfffffff)) ||
         (lVar13 = uVar16 * -0x18, *(long *)(lVar10 + lVar13) != *(long *)(lVar11 + lVar13))) {
LAB_007a25d8:
        uVar3 = 0;
        goto LAB_007a25e0;
      }
      uVar16 = FUN_00eff740(lVar10);
      if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
        lVar13 = lVar10 + ((ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff) * -0x18;
      }
      else {
        lVar13 = *(long *)(lVar10 + -8);
      }
      uVar16 = uVar16 | 4;
      plVar19 = (long *)(lVar13 + 0x18);
      uVar17 = FUN_00eff740(lVar11);
      if ((*(byte *)(lVar11 + 0x17) >> 6 & 1) == 0) {
        lVar11 = lVar11 + ((ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff) * -0x18;
      }
      else {
        lVar11 = *(long *)(lVar11 + -8);
      }
      uVar17 = uVar17 | 4;
      plVar24 = (long *)(lVar11 + 0x18);
      uVar5 = *(uint *)(lVar10 + 0x14) & 0xfffffff;
      if (uVar5 != 2) {
        if (*(long *)(lVar13 + 0x18) == *(long *)(lVar11 + 0x18)) {
          plVar23 = (long *)(lVar13 + 0x30);
          plVar1 = (long *)(lVar11 + (ulong)(uVar5 - 3) * 0x18 + 0x30);
          plVar22 = plVar24;
          if (((uint)uVar16 >> 2 & 1) != 0) goto LAB_007a2804;
LAB_007a2790:
          uVar18 = uVar16 & 0xfffffffffffffff8;
LAB_007a2794:
          uVar16 = FUN_00f056cc(uVar18);
          cVar2 = *(char *)(uVar16 + 8);
          if ((cVar2 - 0xeU & 0xfd) == 0) goto LAB_007a2820;
LAB_007a27ac:
          if (cVar2 != '\r') {
            uVar16 = 0;
          }
          if (((uint)uVar17 >> 2 & 1) != 0) goto LAB_007a2830;
LAB_007a27bc:
          uVar18 = uVar17 & 0xfffffffffffffff8;
LAB_007a27c0:
          uVar17 = FUN_00f056cc(uVar18,*plVar22);
          cVar2 = *(char *)(uVar17 + 8);
          if ((cVar2 - 0xeU & 0xfd) == 0) goto LAB_007a284c;
          do {
            if (cVar2 != '\r') {
              uVar17 = 0;
            }
            plVar19 = plVar23;
            while( true ) {
              plVar22 = plVar22 + 3;
              plVar24 = plVar1;
              if (plVar22 == plVar1) goto LAB_007a2880;
              plVar23 = plVar19 + 3;
              if (*plVar19 != *plVar22) goto LAB_007a25d8;
              if (((uint)uVar16 >> 2 & 1) == 0) goto LAB_007a2790;
LAB_007a2804:
              uVar16 = uVar16 & 0xfffffffffffffff8;
              uVar18 = 0;
              if (uVar16 == 0) goto LAB_007a2794;
              cVar2 = *(char *)(uVar16 + 8);
              if ((cVar2 - 0xeU & 0xfd) != 0) goto LAB_007a27ac;
LAB_007a2820:
              uVar16 = *(ulong *)(uVar16 + 0x18) | 4;
              if (((uint)uVar17 >> 2 & 1) == 0) goto LAB_007a27bc;
LAB_007a2830:
              uVar17 = uVar17 & 0xfffffffffffffff8;
              uVar18 = 0;
              if (uVar17 == 0) goto LAB_007a27c0;
              cVar2 = *(char *)(uVar17 + 8);
              if ((cVar2 - 0xeU & 0xfd) != 0) break;
LAB_007a284c:
              uVar17 = *(ulong *)(uVar17 + 0x18) | 4;
              plVar19 = plVar23;
            }
          } while( true );
        }
        goto LAB_007a25d8;
      }
LAB_007a2880:
      ppvVar20 = local_50;
      plVar22 = (long *)*plVar19;
      if (*(byte *)(plVar22 + 2) < 0x18) goto LAB_007a25d8;
      plVar24 = (long *)*plVar24;
      if (((*(byte *)(plVar24 + 2) < 0x18) ||
          (*(byte *)(plVar22 + 2) - 0x18 != *(byte *)(plVar24 + 2) - 0x18)) ||
         (*plVar22 != *plVar24)) goto LAB_007a25d8;
      uVar5 = local_48 - 1;
      uVar17 = 1L << (uVar5 & 0x3f);
      plVar23 = plVar22;
      if (0x40 < local_48) {
        if ((uVar17 & (ulong)local_50[uVar5 >> 6]) == 0) goto LAB_007a2920;
        uVar6 = FUN_00fda110(&local_50);
        if (uVar5 != uVar6) {
          FUN_00fd9788(&local_50);
          goto LAB_007a290c;
        }
        uVar3 = 0;
        if (ppvVar20 == (void **)0x0) goto LAB_007a25f8;
        goto LAB_007a25f0;
      }
      if ((uVar17 & (ulong)local_50) == 0) {
LAB_007a2920:
        uVar21 = *(undefined8 *)(param_1 + 0x28);
        if ((((uint)uVar16 >> 2 & 1) == 0) || (uVar17 = uVar16 & 0xfffffffffffffff8, uVar17 == 0)) {
          uVar17 = FUN_00f056cc(uVar16 & 0xfffffffffffffff8,*plVar19);
        }
        lVar10 = FUN_005c7e10(uVar21,uVar17);
        uVar17 = FUN_00ea1a00(uVar21,uVar17);
        uVar17 = uVar17 & 0xffffffff;
        uVar16 = 0;
        if (uVar17 != 0) {
          uVar16 = ((uVar17 - 1) + (lVar10 + 7U >> 3)) / uVar17;
        }
        lVar10 = FUN_00fdb9d4(&local_50,uVar16 * uVar17);
        if (lVar10 != 0) goto LAB_007a25d8;
        uVar7 = FUN_00f04d88(*plVar23);
        FUN_00fdaf6c(&local_20,&local_50,uVar16 * uVar17);
        FUN_00fda758(&local_40,&local_20,uVar7);
        if ((0x40 < local_18) && (local_20 != (void **)0x0)) {
          operator_delete__(local_20);
        }
        cVar2 = (char)plVar23[2];
        uVar3 = false;
        if ((byte)(cVar2 - 0x3eU) < 2) {
          plVar19 = (long *)FUN_007a21f8(plVar23,0);
          plVar24 = (long *)FUN_007a21f8(plVar24,0);
          if ((0x17 < *(byte *)(plVar24 + 2)) && (lVar10 = *plVar19, lVar10 == *plVar24)) {
            if ((*(byte *)(plVar24 + 2) == 0x24) &&
               (lVar11 = FUN_007a21f8(plVar24,1), *(char *)(lVar11 + 0x10) == '\r')) {
              if (*(uint *)(lVar11 + 0x20) < 0x41) {
                uVar16 = (ulong)(0x40 - *(uint *)(lVar11 + 0x20));
                lVar11 = (*(long *)(lVar11 + 0x18) << (uVar16 & 0x3f)) >> (uVar16 & 0x3f);
              }
              else {
                lVar11 = **(long **)(lVar11 + 0x18);
              }
              cVar4 = FUN_007a2114(&local_40,lVar11);
              if (cVar4 != '\0') goto LAB_007a2aa8;
              if (cVar2 != '?') {
                cVar4 = FUN_00ecdee8(plVar24);
              }
              else {
                cVar4 = FUN_00ecdef4(plVar24);
              }
              iVar8 = FUN_00f04d88(*plVar19);
              if (cVar4 == '\0') goto LAB_007a2ab4;
LAB_007a2b68:
              pvVar12 = (void *)FUN_00dff4d4(*(undefined8 *)(param_1 + 0x18),plVar19,0);
              lVar10 = FUN_00dff4d4(*(undefined8 *)(param_1 + 0x18),plVar24,0);
              uVar21 = *(undefined8 *)(param_1 + 0x18);
              FUN_00fda330(&local_20,&local_40,iVar8);
              lVar11 = FUN_00de9a6c(uVar21,&local_20);
              if ((0x40 < local_18) && (local_20 != (void **)0x0)) {
                operator_delete__(local_20);
              }
              local_14 = 2;
              local_18 = 2;
              local_30 = pvVar12;
              local_28 = lVar11;
              local_20 = &local_10;
              local_10 = pvVar12;
              lStack_8 = lVar11;
              lVar11 = FUN_00e04d54(*(undefined8 *)(param_1 + 0x18),&local_20,0,0);
              if (local_20 != &local_10) {
                free(local_20);
              }
              uVar3 = lVar10 == lVar11;
            }
            else {
LAB_007a2aa8:
              iVar8 = FUN_00f04d88(lVar10);
LAB_007a2ab4:
              if (0x17 < *(byte *)(plVar19 + 2)) {
                FUN_007a22a4(&local_20,iVar8);
                FUN_00e4f9f8(plVar19,&local_20,*(undefined8 *)(param_1 + 0x28),0,0,plVar19,
                             *(undefined8 *)(param_1 + 0x10),0,1);
                FUN_00fda5a0(&local_30,&local_20,local_38);
                uVar5 = (uint)local_28;
                if (cVar2 == '?') {
                  uVar16 = ~(1L << (iVar8 - 1U & 0x3f));
                  if ((uint)local_28 < 0x41) {
                    local_30 = (void *)((ulong)local_30 & uVar16);
                  }
                  else {
                    lVar10 = (ulong)(iVar8 - 1U >> 6) * 8;
                    *(ulong *)((long)local_30 + lVar10) =
                         *(ulong *)((long)local_30 + lVar10) & uVar16;
                  }
                }
                iVar9 = FUN_00fd9598(&local_30,&local_40);
                if (-1 < iVar9) {
                  if ((0x40 < uVar5) && (local_30 != (void *)0x0)) {
                    operator_delete__(local_30);
                  }
                  FUN_007a2304(&local_20);
                  goto LAB_007a2b68;
                }
                if ((0x40 < uVar5) && (local_30 != (void *)0x0)) {
                  operator_delete__(local_30);
                }
                FUN_007a2304(&local_20);
              }
              uVar3 = false;
            }
          }
        }
        if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
          operator_delete__(local_40);
        }
        goto LAB_007a25e0;
      }
      uVar3 = 0;
      if (local_50 != (void **)(1L << ((ulong)uVar5 & 0x3f))) {
        local_50 = (void **)(0xffffffffffffffffU >> ((ulong)(0x3f - (uVar5 & 0x3f)) & 0x3f) &
                            ((ulong)local_50 ^ 0xffffffffffffffff));
LAB_007a290c:
        FUN_00fd8e14(&local_50);
        plVar23 = plVar24;
        plVar24 = plVar22;
        goto LAB_007a2920;
      }
    }
    else {
      if ((((param_5 == 3) || (*(char *)(lVar10 + 0x10) != 'P')) ||
          (*(char *)(lVar11 + 0x10) != 'P')) ||
         ((lVar11 == 0 || (*(long *)(lVar10 + -0x48) != *(long *)(lVar11 + -0x48)))))
      goto LAB_007a25d8;
      cVar2 = FUN_007a2348(param_1,*(undefined8 *)(lVar10 + -0x30),*(undefined8 *)(lVar11 + -0x30),
                           &local_50,param_5 + 1);
      uVar3 = false;
      if (cVar2 != '\0') {
        uVar3 = FUN_007a2348(param_1,*(undefined8 *)(lVar10 + -0x18),*(undefined8 *)(lVar11 + -0x18)
                             ,&local_50,param_5 + 1);
      }
LAB_007a25e0:
      if ((0x40 < local_48) && (ppvVar20 = local_50, local_50 != (void **)0x0)) {
LAB_007a25f0:
        operator_delete__(ppvVar20);
      }
    }
LAB_007a25f8:
    if ((0x40 < local_58) && (local_60 != (void **)0x0)) {
      operator_delete__(local_60);
    }
    if (local_68 < 0x41) goto LAB_007a2628;
  }
  if (local_70 != (void **)0x0) {
    operator_delete__(local_70);
  }
LAB_007a2628:
  if ((0x40 < local_78) && (local_80 != (void **)0x0)) {
    operator_delete__(local_80);
  }
  if ((0x40 < local_88) && (local_90 != (void *)0x0)) {
    operator_delete__(local_90);
  }
  return uVar3;
}

