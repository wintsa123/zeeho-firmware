// 功能：功能未能确认；可见对 std::__throw_bad_function_call、strlen 的调用。
// rea decompile_all
// name: FUN_00a7943c
// address: 0xa7943c
// body: available
// range: 0xa7943c-0xa7a48b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa7a488 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a7943c(uint *param_1,long param_2,long param_3,ulong param_4,byte param_5,byte param_6,
                 char param_7,undefined4 param_8,long param_9,long *param_10,long *param_11)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  size_t sVar7;
  undefined8 uVar8;
  long lVar9;
  undefined1 *puVar10;
  long *plVar11;
  uint *puVar12;
  uint *puVar13;
  ushort *puVar14;
  long lVar15;
  char *pcVar16;
  undefined1 *puVar17;
  bool bVar18;
  code *pcVar19;
  uint *puVar20;
  long lVar21;
  uint uVar22;
  ulong uVar23;
  uint uVar24;
  long lVar25;
  undefined1 auVar26 [16];
  ulong local_d8 [2];
  undefined1 auStack_c8 [16];
  code *local_b8;
  code *local_b0;
  undefined1 auStack_a8 [16];
  code *local_98;
  code *local_90;
  undefined1 auStack_88 [16];
  code *local_78;
  code *local_70;
  undefined1 auStack_68 [16];
  code *local_58;
  code *local_50;
  undefined1 auStack_48 [16];
  code *pcStack_38;
  code *pcStack_30;
  undefined **ppuStack_28;
  char *pcStack_20;
  undefined1 uStack_18;
  undefined7 uStack_17;
  code *pcStack_10;
  
  local_d8[0] = param_4;
  FUN_00a78dcc(param_2,param_1);
  switch((char)*param_1) {
  case '\0':
    bVar3 = *(byte *)((long)param_1 + 3);
    uVar5 = (uint)bVar3;
    uVar22 = param_1[1];
    if ((bVar3 >> 1 & 1) == 0) {
      if ((param_5 != 0) && ((bVar3 & 1) != 0)) {
        FUN_005debd0(param_2,&DAT_0128fa58);
        uVar5 = (uint)*(byte *)((long)param_1 + 3);
      }
    }
    else {
      if ((bVar3 & 1) == 0) {
        puVar14 = &USHORT_01295f90;
      }
      else {
        puVar14 = &USHORT_01295f80;
      }
      FUN_005debd0(param_2,puVar14);
      uVar5 = (uint)*(byte *)((long)param_1 + 3);
    }
    if ((uVar5 >> 5 & 1) != 0) {
      FUN_005debd0(param_2,&USHORT_01295fa0);
    }
    bVar3 = *(byte *)((long)param_1 + 3) >> 2 & 1;
    if ((bVar3 & *(byte *)((long)param_1 + 3)) != 0) {
      FUN_005debd0(param_2,&USHORT_01295fb0);
      bVar3 = *(byte *)((long)param_1 + 3) >> 2 & 1;
    }
    bVar2 = *(byte *)((long)param_1 + 3);
    if ((bVar3 & (bVar2 ^ 0xff)) != 0) {
      FUN_005debd0(param_2,"killed ");
      bVar2 = *(byte *)((long)param_1 + 3);
    }
    if ((bVar2 >> 4 & 1) != 0) {
      FUN_005debd0(param_2,&USHORT_01295fb8);
      bVar2 = *(byte *)((long)param_1 + 3);
    }
    if ((bVar2 >> 6 & 1) != 0) {
      FUN_005debd0(param_2,&USHORT_01295fc0);
    }
    if ((0 < (int)param_1[1]) && (cVar4 = FUN_00a786d4(param_1), cVar4 != '\0')) {
      FUN_005debd0(param_2,"renamable ");
    }
    uVar8 = 0;
    if (((((int)uVar22 < 0) && (*(long *)(param_1 + 2) != 0)) &&
        (lVar9 = *(long *)(*(long *)(param_1 + 2) + 0x20), lVar9 != 0)) &&
       (lVar9 = *(long *)(lVar9 + 0x38), lVar9 != 0)) {
      uVar8 = *(undefined8 *)(lVar9 + 0x28);
    }
    FUN_00b36ef8(auStack_c8,uVar22,param_9,0,uVar8);
    if (local_b8 == (code *)0x0) {
LAB_00a7a488:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (*local_b0)(auStack_c8,param_2);
    if (local_b8 != (code *)0x0) {
      (*local_b8)(auStack_c8,auStack_c8,3);
    }
    uVar5 = *param_1;
    uVar24 = uVar5 >> 8 & 0xfff;
    if (uVar24 != 0) {
      if (param_9 == 0) {
        uVar8 = FUN_005debd0(param_2,&USHORT_01295fd0);
        FUN_0101f034(uVar8,uVar5 >> 8 & 0xfff);
      }
      else {
        uVar8 = FUN_007c4df8(param_2,0x2e);
        FUN_005debd0(uVar8,*(undefined8 *)(*(long *)(param_9 + 0xe0) + (ulong)(uVar24 - 1) * 8));
      }
    }
    if (((((int)uVar22 < 0) && (*(long *)(param_1 + 2) != 0)) &&
        ((lVar9 = *(long *)(*(long *)(param_1 + 2) + 0x20), lVar9 != 0 &&
         (lVar9 = *(long *)(lVar9 + 0x38), lVar9 != 0)))) &&
       (((lVar9 = *(long *)(lVar9 + 0x28), param_5 <= param_6 ||
         (lVar15 = *(long *)(*(long *)(lVar9 + 0x18) + ((ulong)uVar22 & 0x7fffffff) * 0x10 + 8),
         lVar15 == 0)) ||
        (((*(byte *)(lVar15 + 3) & 1) == 0 &&
         ((*(long *)(lVar15 + 0x18) == 0 || ((*(byte *)(*(long *)(lVar15 + 0x18) + 3) & 1) == 0)))))
        ))) {
      FUN_007c4df8(param_2,0x3a);
      FUN_00b36fb8(auStack_a8,uVar22,lVar9,param_9);
      if (local_98 == (code *)0x0) goto LAB_00a7a488;
      (*local_90)(auStack_a8,param_2);
      if (local_98 != (code *)0x0) {
        (*local_98)(auStack_a8,auStack_a8,3);
      }
    }
    if (((param_7 != '\0') && ((*param_1 & 0xf00000) != 0)) && ((*param_1 & 0x1000000) == 0)) {
      uVar8 = FUN_005debd0(param_2,"(tied-def ");
      uVar8 = FUN_0101f034(uVar8,param_8);
      FUN_005debd0(uVar8,&DAT_0130d950);
    }
    if ((local_d8[0] & 0xfffffffffffffffc) != 0) {
      puVar10 = *(undefined1 **)(param_2 + 0x18);
      if (puVar10 < *(undefined1 **)(param_2 + 0x10)) {
        *(undefined1 **)(param_2 + 0x18) = puVar10 + 1;
        *puVar10 = 0x28;
      }
      else {
        param_2 = FUN_0101f140(param_2,0x28);
      }
      FUN_00ff2ea8(local_d8,param_2);
      puVar10 = *(undefined1 **)(param_2 + 0x18);
      if (puVar10 < *(undefined1 **)(param_2 + 0x10)) {
        *(undefined1 **)(param_2 + 0x18) = puVar10 + 1;
        *puVar10 = 0x29;
      }
      else {
        FUN_0101f140(param_2,0x29);
      }
    }
    break;
  case '\x01':
    if ((param_11 == (long *)0x0) || (*(code **)(*param_11 + 0x20) == (code *)&LAB_006618c0)) {
      FUN_0101f054(param_2,*(undefined8 *)(param_1 + 4));
    }
    else {
      (**(code **)(*param_11 + 0x20))(param_11,param_1,param_2);
    }
    break;
  case '\x02':
    if ((param_11 != (long *)0x0) && (*(code **)(*param_11 + 0x28) != (code *)&LAB_006618b0)) {
      (**(code **)(*param_11 + 0x28))(param_11,param_1,param_2,param_3);
      return;
    }
  case '\x03':
    FUN_00e6e110(*(undefined8 *)(param_1 + 4),param_2,1,param_3);
    break;
  case '\x04':
    puVar10 = auStack_88;
    FUN_00a2406c(puVar10,*(undefined8 *)(param_1 + 4));
    if (local_78 == (code *)0x0) goto LAB_00a7a488;
    (*local_70)(puVar10,param_2);
    local_58 = local_78;
    goto joined_r0x00a79854;
  case '\x05':
    if (((*(long *)(param_1 + 2) == 0) ||
        (lVar9 = *(long *)(*(long *)(param_1 + 2) + 0x20), lVar9 == 0)) ||
       (lVar9 = *(long *)(lVar9 + 0x38), lVar9 == 0)) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined8 *)(lVar9 + 0x38);
    }
    FUN_00a76e3c(param_2,param_1[4],0,uVar8);
    break;
  case '\x06':
    uVar8 = FUN_005debd0(param_2,&USHORT_01295fd8);
    FUN_0101f054(uVar8,(long)(int)param_1[4]);
    goto LAB_00a797a4;
  case '\a':
    FUN_005debd0(param_2,&USHORT_01295fe0);
    if (((*(long *)(param_1 + 2) == 0) ||
        (lVar9 = *(long *)(*(long *)(param_1 + 2) + 0x20), lVar9 == 0)) ||
       (lVar9 = *(long *)(lVar9 + 0x38), lVar9 == 0)) {
LAB_00a79eb0:
      pcVar16 = "<unknown>";
    }
    else {
      uVar22 = param_1[4];
      pcVar19 = *(code **)(**(long **)(lVar9 + 0x10) + 0x28);
      if (pcVar19 == (code *)&LAB_005bb2fc) {
                    /* WARNING: Does not return */
        pcVar19 = (code *)SoftwareBreakpoint(1000,0xa79828);
        (*pcVar19)();
      }
      plVar11 = (long *)(*pcVar19)();
      if (*(code **)(*plVar11 + 0x3a8) == (code *)&LAB_006617e4) goto LAB_00a79eb0;
      auVar26 = (**(code **)(*plVar11 + 0x3a8))();
      puVar12 = auVar26._0_8_;
      lVar9 = auVar26._8_8_ * 0x10 >> 6;
      puVar13 = puVar12;
      if (lVar9 < 1) {
LAB_00a79e74:
        lVar9 = (long)(puVar12 + auVar26._8_8_ * 4) - (long)puVar13 >> 4;
        if (lVar9 == 2) {
LAB_00a7a3a0:
          if (uVar22 == *puVar13) goto LAB_00a79ea0;
          puVar13 = puVar13 + 4;
        }
        else {
          if (lVar9 == 3) {
            if (uVar22 == *puVar13) goto LAB_00a79ea0;
            puVar13 = puVar13 + 4;
            goto LAB_00a7a3a0;
          }
          if (lVar9 != 1) goto LAB_00a79eb0;
        }
        if (uVar22 != *puVar13) goto LAB_00a79eb0;
      }
      else if (uVar22 != *puVar12) {
        if (uVar22 == puVar12[4]) {
          puVar13 = puVar12 + 4;
        }
        else if (uVar22 == puVar12[8]) {
          puVar13 = puVar12 + 8;
        }
        else {
          puVar13 = puVar12 + 0xc;
          puVar20 = puVar12;
          if (uVar22 != puVar12[0xc]) {
            while (puVar13 = puVar20 + 0x10, puVar13 != puVar12 + lVar9 * 0x10) {
              if (uVar22 == puVar20[0x10]) goto LAB_00a79ea0;
              if (uVar22 == puVar20[0x14]) {
                puVar13 = puVar20 + 0x14;
                goto LAB_00a79ea0;
              }
              if (uVar22 == puVar20[0x18]) {
                puVar13 = puVar20 + 0x18;
                goto LAB_00a79ea0;
              }
              if (uVar22 == puVar20[0x1c]) {
                puVar13 = puVar20 + 0x1c;
                goto LAB_00a79ea0;
              }
              puVar20 = puVar13;
            }
            goto LAB_00a79e74;
          }
        }
      }
LAB_00a79ea0:
      if ((puVar12 + auVar26._8_8_ * 4 == puVar13) ||
         (pcVar16 = *(char **)(puVar13 + 2), pcVar16 == (char *)0x0)) goto LAB_00a79eb0;
    }
    lVar9 = FUN_005debd0(param_2,pcVar16);
    puVar10 = *(undefined1 **)(lVar9 + 0x18);
    if (puVar10 < *(undefined1 **)(lVar9 + 0x10)) {
      *(undefined1 **)(lVar9 + 0x18) = puVar10 + 1;
      *puVar10 = 0x29;
    }
    else {
      FUN_0101f140(lVar9,0x29);
    }
    goto LAB_00a797a4;
  case '\b':
    puVar10 = auStack_68;
    FUN_00a50240(puVar10,param_1[4]);
    if (local_58 == (code *)0x0) goto LAB_00a7a488;
    (*local_50)(puVar10,param_2);
joined_r0x00a79854:
    if (local_58 != (code *)0x0) {
      (*local_58)(puVar10,puVar10,3);
    }
    break;
  case '\t':
    pcVar16 = *(char **)(param_1 + 4);
    if (pcVar16 == (char *)0x0) {
      sVar7 = 0;
    }
    else {
      sVar7 = strlen(pcVar16);
    }
    puVar10 = *(undefined1 **)(param_2 + 0x18);
    if (puVar10 < *(undefined1 **)(param_2 + 0x10)) {
      *(undefined1 **)(param_2 + 0x18) = puVar10 + 1;
      *puVar10 = 0x26;
    }
    else {
      FUN_0101f140(param_2,0x26);
    }
    if (sVar7 == 0) {
      FUN_005debd0(param_2,&USHORT_01295ff0);
    }
    else {
      FUN_00e677e0(param_2,pcVar16,sVar7);
    }
    goto LAB_00a797a4;
  case '\n':
    FUN_00e6e110(*(undefined8 *)(param_1 + 4),param_2,0,param_3);
    goto LAB_00a797a4;
  case '\v':
    FUN_005debd0(param_2,&USHORT_01295ff8);
    FUN_00e6e110(*(undefined8 *)(*(long *)(param_1 + 4) + -0x30),param_2,0,param_3);
    FUN_005debd0(param_2,&DAT_011cf468);
    lVar9 = *(long *)(*(long *)(param_1 + 4) + -0x18);
    FUN_005debd0(param_2,"%ir-block.");
    if ((*(byte *)(lVar9 + 0x17) >> 5 & 1) == 0) {
      lVar15 = *(long *)(lVar9 + 0x38);
      if (lVar15 == 0) {
LAB_00a7a264:
        FUN_005debd0(param_2,"<unknown>");
      }
      else {
        if (lVar15 == *(long *)(param_3 + 0x18)) {
          uVar6 = FUN_00e6bad8(param_3,lVar9);
        }
        else {
          if (*(long *)(lVar15 + 0x28) == 0) goto LAB_00a7a264;
          FUN_00e67b48(&ppuStack_28,*(long *)(lVar15 + 0x28),0);
          FUN_00e68180(&ppuStack_28,lVar15);
          uVar6 = FUN_00e6bad8(&ppuStack_28,lVar9);
          FUN_00e67b6c(&ppuStack_28);
        }
        func_0x00a793e4(param_2,uVar6);
      }
    }
    else {
      auVar26 = FUN_00f0c9c8(lVar9);
      FUN_00e677e0(param_2,auVar26._0_8_,auVar26._8_8_);
    }
    puVar10 = *(undefined1 **)(param_2 + 0x18);
    if (puVar10 < *(undefined1 **)(param_2 + 0x10)) {
      *(undefined1 **)(param_2 + 0x18) = puVar10 + 1;
      *puVar10 = 0x29;
    }
    else {
      FUN_0101f140(param_2,0x29);
    }
LAB_00a797a4:
    FUN_00a79320(param_2,CONCAT44(param_1[6],param_1[1]));
    return;
  case '\f':
    FUN_005debd0(param_2,&USHORT_01296008);
    if (param_9 == 0) {
      FUN_005debd0(param_2," ...");
    }
    else {
      uVar22 = *(uint *)(param_9 + 0x10);
      if (uVar22 != 0) {
        uVar23 = 0;
        uVar5 = 0;
        uVar24 = 0;
        do {
          if ((1 << (ulong)((uint)uVar23 & 0x1f) &
              *(uint *)(*(long *)(param_1 + 4) + (uVar23 >> 5) * 4)) != 0) {
            if (((int)DAT_013eb140 < 0) || (uVar5 <= DAT_013eb140)) {
              uVar8 = FUN_005debd0(param_2," ");
              FUN_00b36ef8(auStack_48,uVar23,param_9,0,0);
              if (pcStack_38 == (code *)0x0) goto LAB_00a7a488;
              (*pcStack_30)(auStack_48,uVar8);
              if (pcStack_38 != (code *)0x0) {
                (*pcStack_38)(auStack_48,auStack_48,3);
              }
              uVar5 = uVar5 + 1;
              uVar22 = *(uint *)(param_9 + 0x10);
            }
            uVar24 = uVar24 + 1;
          }
          uVar1 = (uint)uVar23 + 1;
          uVar23 = (ulong)uVar1;
        } while (uVar1 < uVar22);
        if (uVar5 != uVar24) {
          uVar8 = FUN_005debd0(param_2," and ");
          uVar8 = FUN_0101f034(uVar8,uVar24 - uVar5);
          FUN_005debd0(uVar8,&USHORT_01296018);
        }
      }
    }
    FUN_005debd0(param_2,">");
    break;
  case '\r':
    lVar9 = *(long *)(param_1 + 4);
    FUN_005debd0(param_2,&USHORT_01296028);
    if (param_9 == 0) {
      FUN_005debd0(param_2,"<unknown>");
    }
    else {
      uVar22 = *(uint *)(param_9 + 0x10);
      uVar23 = 0;
      bVar18 = false;
      if (uVar22 != 0) {
        do {
          if ((*(uint *)(lVar9 + (uVar23 >> 5) * 4) >> (ulong)((uint)uVar23 & 0x1f) & 1) != 0) {
            if (bVar18) {
              FUN_005debd0(param_2,&DAT_011cf468);
            }
            FUN_00b36ef8(&ppuStack_28,uVar23,param_9,0,0);
            if (CONCAT71(uStack_17,uStack_18) == 0) goto LAB_00a7a488;
            (*pcStack_10)(&ppuStack_28,param_2);
            if ((code *)CONCAT71(uStack_17,uStack_18) != (code *)0x0) {
              (*(code *)CONCAT71(uStack_17,uStack_18))(&ppuStack_28,&ppuStack_28,3);
            }
            bVar18 = true;
          }
          uVar5 = (uint)uVar23 + 1;
          uVar23 = (ulong)uVar5;
        } while (uVar5 != uVar22);
      }
    }
    FUN_005debd0(param_2,&DAT_0130d950);
    break;
  case '\x0e':
    FUN_00e75c08(*(undefined8 *)(param_1 + 4),param_2,param_3,0);
    break;
  case '\x0f':
    FUN_00a790d4(param_2,*(undefined8 *)(param_1 + 4));
    break;
  case '\x10':
    if (((*(long *)(param_1 + 2) == 0) ||
        (lVar9 = *(long *)(*(long *)(param_1 + 2) + 0x20), lVar9 == 0)) ||
       (lVar9 = *(long *)(lVar9 + 0x38), lVar9 == 0)) {
      FUN_005debd0(param_2,"<cfi directive>");
      return;
    }
    lVar15 = *(long *)(lVar9 + 0x180);
    lVar9 = lVar15 + (ulong)param_1[4] * 0x30;
    switch(*(undefined4 *)(lVar15 + (ulong)param_1[4] * 0x30)) {
    case 0:
      FUN_005debd0(param_2,&USHORT_01296038);
      lVar15 = *(long *)(lVar9 + 8);
      goto joined_r0x00a79ffc;
    case 1:
      FUN_005debd0(param_2,&USHORT_01296048);
      lVar9 = *(long *)(lVar9 + 8);
      goto joined_r0x00a7a208;
    case 2:
      FUN_005debd0(param_2,&USHORT_01296058);
      lVar9 = *(long *)(lVar9 + 8);
joined_r0x00a7a208:
      if (lVar9 != 0) {
LAB_00a79f88:
        FUN_00a790d4(param_2);
      }
      break;
    case 3:
      FUN_005debd0(param_2,&USHORT_01296088);
      lVar15 = *(long *)(lVar9 + 8);
      goto joined_r0x00a7a14c;
    case 4:
      FUN_005debd0(param_2,&USHORT_01296068);
      lVar15 = *(long *)(lVar9 + 8);
      goto joined_r0x00a79ffc;
    case 5:
      FUN_005debd0(param_2,&USHORT_01296080);
      lVar15 = *(long *)(lVar9 + 8);
      goto joined_r0x00a7a11c;
    case 6:
      FUN_005debd0(param_2,&USHORT_01296090);
      lVar15 = *(long *)(lVar9 + 8);
      goto joined_r0x00a7a14c;
    case 7:
      FUN_005debd0(param_2,"rel_offset ");
      lVar15 = *(long *)(lVar9 + 8);
joined_r0x00a7a14c:
      if (lVar15 != 0) {
        FUN_00a790d4(param_2);
      }
      FUN_00a78348(*(undefined4 *)(lVar9 + 0x10),param_2,param_9);
      uVar8 = FUN_005debd0(param_2,&DAT_011cf468);
      FUN_0101f054(uVar8,(long)*(int *)(lVar9 + 0x14));
      break;
    case 8:
      FUN_005debd0(param_2,"adjust_cfa_offset ");
      lVar15 = *(long *)(lVar9 + 8);
joined_r0x00a7a11c:
      if (lVar15 != 0) {
        FUN_00a790d4(param_2);
      }
      FUN_0101f054(param_2,(long)*(int *)(lVar9 + 0x14));
      break;
    case 9:
      FUN_005debd0(param_2,"escape ");
      if (*(long *)(lVar9 + 8) != 0) {
        FUN_00a790d4(param_2);
      }
      lVar21 = *(long *)(lVar9 + 0x18);
      lVar15 = *(long *)(lVar9 + 0x20) - lVar21;
      if (lVar15 != 0) {
        lVar15 = lVar15 + -1;
        if (lVar15 != 0) {
          lVar25 = 0;
          while( true ) {
            uStack_18 = *(undefined1 *)(lVar21 + lVar25);
            pcStack_20 = "0x%02x";
            lVar25 = lVar25 + 1;
            ppuStack_28 = &PTR_LAB_013a7440;
            uVar8 = FUN_0101f9e0(param_2,&ppuStack_28);
            FUN_005debd0(uVar8,&DAT_011cf468);
            if (lVar15 == lVar25) break;
            lVar21 = *(long *)(lVar9 + 0x18);
          }
          lVar21 = *(long *)(lVar9 + 0x18);
        }
        uStack_18 = *(undefined1 *)(lVar21 + lVar15);
        ppuStack_28 = &PTR_LAB_013a7440;
        pcStack_20 = "0x%02x";
        uVar8 = FUN_0101f9e0(param_2,&ppuStack_28);
        FUN_005debd0(uVar8,&DAT_011cf468);
      }
      break;
    case 10:
      FUN_005debd0(param_2,"restore ");
      lVar15 = *(long *)(lVar9 + 8);
      goto joined_r0x00a79ffc;
    case 0xb:
      FUN_005debd0(param_2,"undefined ");
      lVar15 = *(long *)(lVar9 + 8);
joined_r0x00a79ffc:
      if (lVar15 != 0) {
        FUN_00a790d4(param_2);
      }
      FUN_00a78348(*(undefined4 *)(lVar9 + 0x10),param_2,param_9);
      break;
    case 0xc:
      FUN_005debd0(param_2,"register ");
      if (*(long *)(lVar9 + 8) != 0) {
        FUN_00a790d4(param_2);
      }
      FUN_00a78348(*(undefined4 *)(lVar9 + 0x10),param_2,param_9);
      FUN_005debd0(param_2,&DAT_011cf468);
      FUN_00a78348(*(undefined4 *)(lVar9 + 0x14),param_2,param_9);
      break;
    case 0xd:
      FUN_005debd0(param_2,"window_save ");
      lVar9 = *(long *)(lVar9 + 8);
      goto joined_r0x00a7a25c;
    case 0xe:
      FUN_005debd0(param_2,"negate_ra_sign_state ");
      lVar9 = *(long *)(lVar9 + 8);
joined_r0x00a7a25c:
      if (lVar9 == 0) {
        return;
      }
      goto LAB_00a79f88;
    default:
      FUN_005debd0(param_2,"<unserializable cfi directive>");
    }
    break;
  case '\x11':
    uVar22 = param_1[4];
    if (uVar22 < 0x1bdd) {
      uVar8 = FUN_005debd0(param_2,"intrinsic(@");
      FUN_00ec5998(&ppuStack_28,uVar22,0,0);
    }
    else {
      if (param_10 == (long *)0x0) {
        uVar8 = FUN_005debd0(param_2,"intrinsic(");
        uVar8 = FUN_0101f034(uVar8,uVar22);
        FUN_007c4df8(uVar8,0x29);
        return;
      }
      uVar8 = FUN_005debd0(param_2,"intrinsic(@");
      (**(code **)(*param_10 + 0x10))(&ppuStack_28,param_10,uVar22,0,0);
    }
    uVar8 = FUN_0101f278(uVar8,ppuStack_28,ppuStack_28[-3]);
    FUN_007c4df8(uVar8,0x29);
    if (ppuStack_28 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
      func_0x00a76d74(ppuStack_28 + -3,auStack_48);
    }
    break;
  case '\x12':
    uVar22 = param_1[4];
    if (uVar22 - 0x20 < 10) {
      pcVar16 = "int";
    }
    else {
      pcVar16 = "float";
    }
    uVar8 = FUN_005debd0(param_2,pcVar16);
    lVar9 = FUN_005debd0(uVar8,"pred(");
    auVar26 = FUN_00ed5fa0(uVar22);
    uVar23 = auVar26._8_8_;
    puVar17 = *(undefined1 **)(lVar9 + 0x10);
    puVar10 = *(undefined1 **)(lVar9 + 0x18);
    if ((ulong)((long)puVar17 - (long)puVar10) < uVar23) {
      lVar9 = FUN_0101f278(lVar9,auVar26._0_8_,uVar23);
      puVar10 = *(undefined1 **)(lVar9 + 0x18);
      puVar17 = *(undefined1 **)(lVar9 + 0x10);
    }
    else if (uVar23 != 0) {
      memcpy(puVar10,auVar26._0_8_,uVar23);
      puVar17 = *(undefined1 **)(lVar9 + 0x10);
      puVar10 = (undefined1 *)(*(long *)(lVar9 + 0x18) + uVar23);
      *(undefined1 **)(lVar9 + 0x18) = puVar10;
    }
    if (puVar10 < puVar17) {
      *(undefined1 **)(lVar9 + 0x18) = puVar10 + 1;
      *puVar10 = 0x29;
    }
    else {
      FUN_0101f140(lVar9,0x29);
    }
  }
  return;
}

