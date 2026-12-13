// 功能：功能未能确认；可见对 std::__throw_bad_function_call、SUB84 的调用。
// rea decompile_all
// name: FUN_00d10258
// address: 0xd10258
// body: available
// range: 0xd10258-0xd109ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd108e4 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d102b4) */

bool FUN_00d10258(long param_1,ulong param_2,long param_3,long *param_4,undefined8 *param_5,
                 undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  byte bVar2;
  void **ppvVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  void *pvVar6;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  size_t __size;
  undefined8 *__ptr;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  undefined4 uVar20;
  long lVar21;
  undefined1 auVar22 [16];
  long local_190;
  long local_148;
  long local_140;
  void *local_138;
  void *local_130;
  undefined1 auStack_128 [16];
  code *local_118;
  code *local_110;
  void *local_108;
  undefined8 local_100;
  undefined1 auStack_f8 [16];
  code *local_e8;
  undefined8 local_e0;
  undefined8 *local_d8;
  undefined8 local_d0;
  undefined8 local_c8 [4];
  uint local_a8;
  undefined4 local_a4;
  void *local_a0 [8];
  void *local_60;
  void *local_58;
  undefined1 auStack_50 [16];
  code *local_40;
  code *local_38;
  void *local_30;
  undefined8 local_28;
  undefined1 auStack_20 [16];
  code *local_10;
  undefined8 local_8;
  
  local_a8 = (uint)((byte)local_a8 | 1);
  local_190 = *(long *)(param_1 + 0x28);
  local_a8 = local_a8 & 1;
  local_a4 = 0;
  for (ppvVar3 = local_a0; &local_60 != ppvVar3; ppvVar3 = ppvVar3 + 2) {
    if (ppvVar3 != (void **)0x0) {
      *ppvVar3 = (void *)0xfffffffffffffff8;
    }
  }
  local_d8 = (undefined8 *)FUN_00d011a8();
  local_d0 = param_2;
  FUN_00d10050(&local_60,&local_a8,&local_d8,&local_d0);
  FUN_00e7f004(&local_60,param_3);
  local_118 = (code *)0x0;
  local_138 = local_60;
  local_130 = local_58;
  if (local_40 != (code *)0x0) {
    (*local_40)(auStack_128,auStack_50,2);
    local_110 = local_38;
    local_118 = local_40;
  }
  local_108 = local_30;
  local_100 = local_28;
  local_e8 = (code *)0x0;
  if (local_10 != (code *)0x0) {
    (*local_10)(auStack_f8,auStack_20,2);
    local_e0 = local_8;
    local_e8 = local_10;
  }
LAB_00d103c4:
  pvVar6 = local_138;
  if (local_108 != local_138) {
    if (local_138 == (void *)0x0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1000,0xd1064c);
      (*pcVar7)();
    }
    lVar21 = (long)local_138 + -0x18;
    if (*(byte *)((long)local_138 + -8) - 0x19 < 10) {
      iVar10 = FUN_00ecef9c(lVar21);
      if (iVar10 == 1) {
        switch(*(undefined1 *)((long)pvVar6 + -8)) {
        case 0x1d:
        case 0x1e:
        case 0x20:
        case 0x21:
        case 0x22:
          break;
        default:
          lVar21 = FUN_00ecf01c(lVar21,0);
          local_190 = param_3;
          goto LAB_00d10430;
        }
      }
switchD_00d10418_caseD_1d:
      if (local_e8 != (code *)0x0) {
        (*local_e8)(auStack_f8,auStack_f8,3);
      }
      if (local_118 != (code *)0x0) {
        (*local_118)(auStack_128,auStack_128,3);
      }
      bVar8 = false;
      FUN_00d03f4c(&local_60);
      goto LAB_00d10610;
    }
    if (*(byte *)((long)local_138 + -8) == 0x50) {
      lVar15 = *(long *)((long)local_138 + -0x60);
      if ((0x10 < *(byte *)(lVar15 + 0x10)) &&
         (lVar15 = FUN_00d00d8c(lVar15,&local_a8), lVar15 == 0)) goto LAB_00d1071c;
      cVar9 = FUN_00e8ff04(lVar15);
      if (cVar9 == '\0') {
        cVar9 = FUN_00e8e9b0(lVar15);
        if (cVar9 == '\0') goto LAB_00d1071c;
        lVar15 = *(long *)((long)pvVar6 + -0x30);
        bVar2 = *(byte *)(lVar15 + 0x10);
      }
      else {
        lVar15 = *(long *)((long)pvVar6 + -0x48);
        bVar2 = *(byte *)(lVar15 + 0x10);
      }
      if (0x10 < bVar2) {
        lVar15 = FUN_00d00d8c(lVar15,&local_a8);
        goto LAB_00d10550;
      }
    }
    else {
      local_d0 = 0x400000000;
      uVar11 = *(uint *)((long)local_138 + -4) & 0xfffffff;
      local_d8 = local_c8;
      if (uVar11 == 0) {
        uVar17 = 0;
      }
      else {
        lVar19 = 0;
        uVar17 = 0;
        do {
          if ((*(byte *)((long)pvVar6 + -1) >> 6 & 1) == 0) {
            lVar15 = lVar21 + ((ulong)*(uint *)((long)pvVar6 + -4) & 0xfffffff) * -0x18;
          }
          else {
            lVar15 = *(long *)((long)pvVar6 + -0x20);
          }
          lVar15 = *(long *)(lVar15 + lVar19);
          uVar16 = (uint)uVar17;
          if (*(byte *)(lVar15 + 0x10) < 0x11) {
            local_148 = lVar15;
          }
          else {
            lVar12 = FUN_00d00d8c(lVar15,&local_a8);
            uVar17 = uVar17 & 0xffffffff;
            lVar15 = 0;
            if (lVar12 == 0) goto LAB_00d1053c;
            local_148 = lVar12;
          }
          if (local_d0._4_4_ <= uVar16) {
            FUN_00ffe354(&local_d8,local_c8,0,8);
            uVar17 = local_d0 & 0xffffffff;
          }
          lVar19 = lVar19 + 0x18;
          local_d8[uVar17 & 0xffffffff] = local_148;
          uVar17 = (local_d0 & 0xffffffff) + 1;
          local_d0 = CONCAT44(local_d0._4_4_,(int)uVar17);
        } while (lVar19 != ((ulong)(uVar11 - 1) + 1) * 0x18);
      }
      if (((byte)(*(char *)((long)pvVar6 + -8) + 0xb4U) < 2) && (lVar21 != 0)) {
        lVar15 = FUN_00d7859c(*(ushort *)((long)pvVar6 + -6) & 0x7fff,*local_d8,local_d8[1],param_6,
                              0);
      }
      else {
        lVar15 = FUN_00d840e8(lVar21,local_d8,uVar17 & 0xffffffff,param_6,0);
      }
LAB_00d1053c:
      if (local_d8 != local_c8) {
        free(local_d8);
      }
LAB_00d10550:
      if (lVar15 == 0) goto LAB_00d1071c;
    }
    for (lVar19 = *(long *)((long)pvVar6 + -0x10); lVar19 != 0; lVar19 = *(long *)(lVar19 + 8)) {
      lVar12 = FUN_00f0b6b8(lVar19);
      if (*(byte *)(lVar12 + 0x10) < 0x18) goto switchD_00d10418_caseD_1d;
      if (*(long *)(lVar12 + 0x28) != param_3) {
        if (*(byte *)(lVar12 + 0x10) != 0x4e) goto switchD_00d10418_caseD_1d;
        if ((*(byte *)(lVar12 + 0x17) >> 6 & 1) == 0) {
          lVar18 = lVar12 + ((ulong)*(uint *)(lVar12 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar18 = *(long *)(lVar12 + -8);
        }
        if (param_3 !=
            *(long *)(lVar18 + (ulong)*(uint *)(lVar12 + 0x38) * 0x18 + 8 +
                               ((lVar19 - lVar18 >> 3) * -0x5555555555555555 & 0xffffffffU) * 8))
        goto switchD_00d10418_caseD_1d;
      }
    }
    local_148 = lVar21;
    local_140 = lVar15;
    FUN_00d10050(&local_d8,&local_a8,&local_148,&local_140);
    lVar21 = param_3;
LAB_00d10430:
    do {
      local_138 = *(void **)((long)local_138 + 8);
      param_3 = lVar21;
      if (local_130 == local_138) break;
      if (local_138 == (void *)0x0) {
        lVar15 = 0;
      }
      else {
        lVar15 = (long)local_138 + -0x18;
      }
      if (local_118 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      cVar9 = (*local_110)(auStack_128,lVar15);
    } while (cVar9 == '\0');
    goto LAB_00d103c4;
  }
LAB_00d1071c:
  if (local_e8 != (code *)0x0) {
    (*local_e8)(auStack_f8,auStack_f8,3);
  }
  if (local_118 != (code *)0x0) {
    (*local_118)(auStack_128,auStack_128,3);
  }
  FUN_00d03f4c(&local_60);
  if (*param_4 == 0) {
    *param_4 = param_3;
  }
  else {
    bVar8 = false;
    if (*param_4 != param_3) goto LAB_00d10610;
  }
  auVar22 = FUN_00e7d928(param_3);
  local_108 = auVar22._0_8_;
  if (local_108 != auVar22._8_8_) {
    do {
      pvVar6 = local_108;
      iVar10 = FUN_00d035cc(local_108,local_190);
      if (iVar10 != -1) {
        lVar21 = FUN_00bd4268(pvVar6,iVar10);
        if (((0x10 < *(byte *)(lVar21 + 0x10)) &&
            (lVar21 = FUN_00d00d8c(lVar21,&local_a8), lVar21 == 0)) ||
           (cVar9 = FUN_00d00898(lVar21,param_7), cVar9 == '\0')) {
          bVar8 = false;
          goto LAB_00d10610;
        }
        uVar11 = *(uint *)(param_5 + 1);
        if (uVar11 < *(uint *)((long)param_5 + 0xc)) {
          puVar13 = (undefined8 *)*param_5;
          lVar15 = (ulong)uVar11 << 4;
        }
        else {
          uVar17 = (ulong)*(uint *)((long)param_5 + 0xc) + 2;
          uVar14 = uVar17 | uVar17 >> 1;
          uVar14 = uVar14 | uVar14 >> 2;
          uVar14 = uVar14 | uVar14 >> 4;
          uVar14 = uVar14 | uVar14 >> 8;
          local_d8 = (undefined8 *)((uVar14 | uVar14 >> 0x10 | uVar17 >> 0x20) + 1);
          if (local_d8 < (undefined8 *)0x100000000) {
            __size = (long)local_d8 * 0x10;
            uVar20 = SUB84(local_d8,0);
          }
          else {
            uVar20 = 0xffffffff;
            __size = 0xffffffff0;
            local_d8 = (undefined8 *)0xffffffff;
          }
          puVar13 = malloc(__size);
          if (puVar13 == (undefined8 *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar11 = *(uint *)(param_5 + 1);
          }
          lVar15 = (ulong)uVar11 * 0x10;
          __ptr = (undefined8 *)*param_5;
          puVar5 = puVar13;
          for (puVar4 = __ptr; puVar4 != __ptr + (ulong)uVar11 * 2; puVar4 = puVar4 + 2) {
            if (puVar5 != (undefined8 *)0x0) {
              uVar1 = puVar4[1];
              *puVar5 = *puVar4;
              puVar5[1] = uVar1;
            }
            puVar5 = puVar5 + 2;
          }
          if (__ptr != param_5 + 2) {
            free(__ptr);
            uVar11 = *(uint *)(param_5 + 1);
            lVar15 = (ulong)uVar11 << 4;
          }
          *param_5 = puVar13;
          *(undefined4 *)((long)param_5 + 0xc) = uVar20;
        }
        if ((long)puVar13 + lVar15 != 0) {
          *(void **)((long)puVar13 + lVar15) = pvVar6;
          *(long *)((long)puVar13 + lVar15 + 8) = lVar21;
          uVar11 = *(uint *)(param_5 + 1);
        }
        *(uint *)(param_5 + 1) = uVar11 + 1;
      }
      FUN_009b8328(&local_108);
    } while (auVar22._8_8_ != local_108);
  }
  bVar8 = *(int *)(param_5 + 1) != 0;
LAB_00d10610:
  if ((local_a8 & 1) == 0) {
    operator_delete(local_a0[0]);
  }
  return bVar8;
}

