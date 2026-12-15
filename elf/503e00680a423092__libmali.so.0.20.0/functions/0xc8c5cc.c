// 功能：功能未能确认；可见对 operator_delete__、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00c8c5cc
// address: 0xc8c5cc
// body: available
// range: 0xc8c5cc-0xc8e987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc8e5f0 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_00c8c5cc(long param_1,long *param_2,long *param_3)

{
  int iVar1;
  bool bVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  byte bVar9;
  char cVar10;
  ushort uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined8 uVar18;
  ulong *******pppppppuVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  ulong ******ppppppuVar23;
  ulong *******pppppppuVar24;
  long lVar25;
  ulong ******ppppppuVar26;
  ulong *******pppppppuVar27;
  ulong *******pppppppuVar28;
  ulong *******pppppppuVar29;
  long lVar30;
  ulong *******pppppppuVar31;
  undefined8 *puVar32;
  ulong *******pppppppuVar33;
  ulong *******pppppppuVar34;
  long *plVar35;
  undefined1 auVar36 [12];
  long local_c0;
  ulong ******local_b0;
  uint local_8c;
  ulong ******local_88;
  ulong *******local_80;
  ulong *******local_78;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  ulong *******local_60;
  uint local_58;
  ulong *******local_50;
  uint local_48;
  ulong *******local_40;
  uint local_38;
  ulong *******local_30;
  ulong *******local_28;
  ulong *******local_20;
  ulong *******local_18;
  ulong *******local_10;
  ulong *******local_8;
  
  lVar22 = param_3[1];
  pppppppuVar28 = (ulong *******)param_2[-6];
  pppppppuVar29 = (ulong *******)param_2[-3];
  lVar30 = *(long *)(param_1 + 0x10);
  if (lVar22 == 0) {
    pppppppuVar27 = (ulong *******)param_3[-3];
    pppppppuVar33 = pppppppuVar28;
    pppppppuVar34 = pppppppuVar29;
  }
  else {
    pppppppuVar27 = (ulong *******)param_3[-3];
    if ((*(long *)(lVar22 + 8) == 0) && (*(byte *)(pppppppuVar27 + 2) < 0x11)) {
      auVar36 = FUN_00e483b0(param_2,&local_50,&local_40,0,0);
      local_30 = auVar36._0_8_;
      local_28 = (ulong *******)CONCAT44(local_28._4_4_,auVar36._8_4_);
      if ((auVar36._0_4_ - 7U < 2) || (auVar36._0_4_ == 0)) {
        lVar22 = param_3[1];
        lVar30 = *(long *)(param_1 + 0x10);
        pppppppuVar27 = (ulong *******)param_3[-3];
      }
      else {
        uVar12 = FUN_00e435c8(local_30,0);
        if ((((ulong *******)param_3[-6] != local_50) ||
            (pppppppuVar27 = (ulong *******)param_3[-3], pppppppuVar27 != local_40)) ||
           (uVar12 != (*(ushort *)((long)param_3 + 0x12) & 0xffff7fff))) {
          local_8 = (ulong *******)CONCAT62(local_8._2_6_,0x101);
          uVar18 = FUN_00c23da8(lVar30,uVar12,local_50,local_40,&local_18);
          FUN_00780f44(param_2 + -9,uVar18);
          if (((ulong *******)param_2[-6] == local_50) && ((ulong *******)param_2[-3] == local_40))
          {
            return param_2;
          }
          FUN_00780f44(param_2 + -6);
          FUN_00780f44(param_2 + -3,local_40);
          FUN_00ecf40c(param_2);
          return param_2;
        }
        lVar22 = param_3[1];
        lVar30 = *(long *)(param_1 + 0x10);
      }
      if (lVar22 == 0) {
        pppppppuVar33 = (ulong *******)param_2[-6];
        pppppppuVar34 = (ulong *******)param_2[-3];
        goto LAB_00c8c724;
      }
    }
    if ((*(long *)(lVar22 + 8) == 0) && (*(byte *)(pppppppuVar27 + 2) < 0x11)) {
      auVar36 = FUN_00e483b0(param_2,&local_50,&local_40,0,0);
      local_68 = auVar36._8_4_;
      iVar15 = auVar36._0_4_;
      local_6c = auVar36._4_4_;
      local_70 = iVar15;
      if (1 < iVar15 - 7U) {
LAB_00c8cad8:
        lVar22 = param_3[1];
        pppppppuVar27 = (ulong *******)param_3[-3];
        pppppppuVar33 = (ulong *******)param_2[-6];
        pppppppuVar34 = (ulong *******)param_2[-3];
        goto LAB_00c8c724;
      }
      pppppppuVar33 = (ulong *******)param_2[-6];
      pppppppuVar27 = (ulong *******)param_2[-3];
      local_10 = pppppppuVar33;
      cVar8 = FUN_00c8ac94(&local_18,param_3[-6]);
      if (cVar8 == '\0') {
        local_28 = pppppppuVar27;
        cVar8 = FUN_00c8ac94(&local_30,param_3[-6]);
        if (cVar8 != '\0') goto LAB_00c8cb10;
        cVar8 = FUN_00c18ee0(&local_18,param_3[-3]);
        if (cVar8 == '\0') {
          local_10 = local_50;
          cVar8 = FUN_00c8ac94(&local_18,local_40);
          bVar4 = false;
        }
        else {
          bVar4 = (*(ushort *)((long)param_3 + 0x12) & 0x7fff) == 0x28;
          local_10 = local_50;
          cVar8 = FUN_00c8ac94(&local_18,local_40);
          if ((cVar8 != '\0') && (bVar4)) goto LAB_00c8cad8;
        }
        if ((local_40[1] == (ulong ******)0x0) || (local_40[1][1] != (ulong *****)0x0)) {
          FUN_00f0c02c(local_40,2);
          goto LAB_00c8cd38;
        }
        bVar2 = false;
        if (bVar4) goto LAB_00c8cb80;
      }
      else {
LAB_00c8cb10:
        local_10 = local_50;
        cVar8 = FUN_00c8ac94(&local_18,local_40);
        if ((local_40[1] == (ulong ******)0x0) || (bVar2 = true, local_40[1][1] != (ulong *****)0x0)
           ) {
          cVar10 = FUN_00f0c02c(local_40,2);
          if (cVar10 == '\0') {
LAB_00c8cd38:
            pppppppuVar27 = (ulong *******)param_3[-3];
            lVar22 = param_3[1];
            goto LAB_00c8c71c;
          }
          bVar2 = true;
        }
      }
      *(ushort *)((long)param_3 + 0x12) = *(ushort *)((long)param_3 + 0x12) & 0x8000 | 0x28;
      uVar18 = FUN_00e98624(*(undefined8 *)param_3[-6]);
      FUN_00780f44(param_3 + -3,uVar18);
      if (bVar2) {
        FUN_00780f44(param_3 + -6,local_50);
      }
LAB_00c8cb80:
      if (cVar8 == '\0') {
        local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
        if (*(byte *)(local_50 + 2) < 0x11) {
          pppppppuVar29 = (ulong *******)FUN_00e9b1a0(local_50,0,0);
          local_40 = (ulong *******)FUN_00d82e4c(pppppppuVar29,*(undefined8 *)(lVar30 + 0x60),0);
          if (local_40 == (ulong *******)0x0) {
            local_40 = pppppppuVar29;
          }
        }
        else {
          local_8 = (ulong *******)CONCAT62(local_8._2_6_,0x101);
          uVar18 = FUN_00ed40d8(local_50,&local_18,0);
          local_40 = (ulong *******)FUN_00c224a0(lVar30,uVar18,&local_30);
        }
        if (pppppppuVar33 == local_50) {
          FUN_00780f44(param_2 + -3);
          pppppppuVar27 = local_40;
        }
        else {
          FUN_00780f44(param_2 + -6);
          pppppppuVar33 = local_40;
        }
      }
      pppppppuVar29 = pppppppuVar33;
      if (iVar15 != 8) {
        pppppppuVar29 = pppppppuVar27;
      }
      if (local_50 == pppppppuVar29) {
        return param_2;
      }
      FUN_00780f44(param_2 + -6,pppppppuVar27);
      FUN_00780f44(param_2 + -3,pppppppuVar33);
      FUN_00ecf40c(param_2);
      return param_2;
    }
LAB_00c8c71c:
    pppppppuVar34 = (ulong *******)param_2[-3];
    pppppppuVar33 = (ulong *******)param_2[-6];
  }
LAB_00c8c724:
  uVar11 = *(ushort *)((long)param_3 + 0x12);
  pppppppuVar31 = (ulong *******)param_3[-6];
  if ((lVar22 == 0) || (*(long *)(lVar22 + 8) != 0)) {
    bVar2 = false;
  }
  else {
    local_18 = (ulong *******)&local_40;
    cVar8 = FUN_00c15e98(&local_18,pppppppuVar27);
    if (cVar8 != '\0') {
      lVar22 = *param_2;
      cVar8 = *(char *)(lVar22 + 8);
      if (cVar8 == '\x10') {
        local_c0 = **(long **)(lVar22 + 0x10);
        cVar10 = *(char *)(local_c0 + 8);
      }
      else {
        local_c0 = lVar22;
        cVar10 = cVar8;
      }
      if ((cVar10 == '\v') && ((cVar8 == '\x10') == (*(char *)(*param_3 + 8) == '\x10'))) {
        uVar12 = (uint)uVar11;
        if ((uVar12 & 0xffff7ffb) == 0x22) {
          ppppppuVar26 = *pppppppuVar27;
          local_28 = (ulong *******)CONCAT44(local_28._4_4_,*(uint *)(local_40 + 1));
          if (*(uint *)(local_40 + 1) < 0x41) {
            local_30 = (ulong *******)*local_40;
          }
          else {
            FUN_00fd8bd8(&local_30);
          }
          FUN_00fd902c(&local_30,1);
        }
        else {
          if (((uVar12 & 0xffff7fff) - 0x24 & 0xfffffffb) != 0) goto LAB_00c8d148;
          ppppppuVar26 = *pppppppuVar27;
          local_28 = (ulong *******)CONCAT44(local_28._4_4_,*(uint *)(local_40 + 1));
          if (*(uint *)(local_40 + 1) < 0x41) {
            local_30 = (ulong *******)*local_40;
          }
          else {
            FUN_00fd8bd8(&local_30);
          }
          FUN_00fd91b4(&local_30,1);
        }
        local_10 = (ulong *******)CONCAT44(local_10._4_4_,(uint)local_28);
        local_18 = local_30;
        local_28 = (ulong *******)((ulong)local_28 & 0xffffffff00000000);
        pppppppuVar19 = (ulong *******)FUN_00e9919c(ppppppuVar26,&local_18);
        if ((0x40 < (uint)local_10) && (local_18 != (ulong *******)0x0)) {
          operator_delete__(local_18);
        }
        if ((0x40 < (uint)local_28) && (local_30 != (ulong *******)0x0)) {
          operator_delete__(local_30);
        }
        if (pppppppuVar19 == pppppppuVar34) {
          if (pppppppuVar31 != pppppppuVar33) goto LAB_00c8d2c8;
        }
        else {
LAB_00c8d2c8:
          if (pppppppuVar19 == pppppppuVar33) {
            if (pppppppuVar31 == pppppppuVar34) goto LAB_00c8d2d8;
          }
          uVar14 = FUN_00f04d88(*pppppppuVar27);
          if (*(uint *)(local_c0 + 8) >> 8 <= uVar14) goto LAB_00c8d148;
          pppppppuVar27 = (ulong *******)FUN_00e9a8c4(pppppppuVar19,lVar22,0);
          bVar9 = *(byte *)(pppppppuVar33 + 2);
          if (bVar9 < 0x18) {
            if (bVar9 == 5) {
              uVar14 = (uint)*(ushort *)((long)pppppppuVar33 + 0x12);
              goto LAB_00c8d898;
            }
          }
          else {
            uVar14 = bVar9 - 0x18;
LAB_00c8d898:
            if (uVar14 == 0x27) {
              if ((*(byte *)((long)pppppppuVar33 + 0x17) >> 6 & 1) == 0) {
                pppppppuVar24 =
                     pppppppuVar33 + ((ulong)*(uint *)((long)pppppppuVar33 + 0x14) & 0xfffffff) * -3
                ;
              }
              else {
                pppppppuVar24 = (ulong *******)pppppppuVar33[-1];
              }
              if ((pppppppuVar31 == (ulong *******)*pppppppuVar24) &&
                 (pppppppuVar27 == pppppppuVar34)) {
                pppppppuVar31 = pppppppuVar33;
                pppppppuVar19 = pppppppuVar34;
                goto LAB_00c8d2d8;
              }
            }
          }
          bVar9 = *(byte *)(pppppppuVar34 + 2);
          if (bVar9 < 0x18) {
            if (bVar9 == 5) {
              uVar14 = (uint)*(ushort *)((long)pppppppuVar34 + 0x12);
              goto LAB_00c8e240;
            }
          }
          else {
            uVar14 = bVar9 - 0x18;
LAB_00c8e240:
            if (uVar14 == 0x27) {
              if ((*(byte *)((long)pppppppuVar34 + 0x17) >> 6 & 1) == 0) {
                pppppppuVar24 =
                     pppppppuVar34 + ((ulong)*(uint *)((long)pppppppuVar34 + 0x14) & 0xfffffff) * -3
                ;
              }
              else {
                pppppppuVar24 = (ulong *******)pppppppuVar34[-1];
              }
              if ((pppppppuVar31 == (ulong *******)*pppppppuVar24) &&
                 (pppppppuVar27 == pppppppuVar33)) {
                pppppppuVar31 = pppppppuVar34;
                pppppppuVar19 = pppppppuVar33;
                goto LAB_00c8d2d8;
              }
            }
          }
          cVar8 = FUN_00ed6300(*(ushort *)((long)param_3 + 0x12) & 0x7fff);
          if (cVar8 == '\0') goto LAB_00c8d148;
          pppppppuVar19 = (ulong *******)FUN_00e9a8d8(pppppppuVar19,lVar22,0);
          local_18 = pppppppuVar31;
          cVar8 = FUN_00c8ac18(&local_18,pppppppuVar33);
          if ((pppppppuVar19 == pppppppuVar34) && (cVar8 != '\0')) {
            pppppppuVar31 = pppppppuVar33;
          }
          else {
            local_18 = pppppppuVar31;
            cVar8 = FUN_00c8ac18(&local_18,pppppppuVar34);
            if ((cVar8 == '\0') || (pppppppuVar31 = pppppppuVar34, pppppppuVar19 != pppppppuVar33))
            goto LAB_00c8d148;
          }
        }
LAB_00c8d2d8:
        bVar2 = true;
        uVar11 = FUN_00ed61b8(uVar12 & 0xffff7fff);
        *(ushort *)((long)param_3 + 0x12) = uVar11 | *(ushort *)((long)param_3 + 0x12) & 0x8000;
        FUN_00780f44(param_3 + -6,pppppppuVar31);
        FUN_00780f44(param_3 + -3,pppppppuVar19);
        FUN_00780f44(param_2 + -6,pppppppuVar34);
        FUN_00780f44(param_2 + -3,pppppppuVar33);
        FUN_00ecf40c(param_2);
        FUN_00ecdcbc(param_3,param_2);
        pppppppuVar33 = (ulong *******)param_2[-6];
        goto LAB_00c8c740;
      }
    }
LAB_00c8d148:
    pppppppuVar33 = (ulong *******)param_2[-6];
    bVar2 = false;
  }
LAB_00c8c740:
  puVar32 = *(undefined8 **)(param_1 + 0x10);
  if ((*(byte *)(pppppppuVar33 + 2) == 0xd) ||
     ((((*(char *)(*pppppppuVar33 + 1) == '\x10' && (*(byte *)(pppppppuVar33 + 2) < 0x11)) &&
       (pppppppuVar33 = (ulong *******)FUN_00e99134(), pppppppuVar33 != (ulong *******)0x0)) &&
      (*(char *)(pppppppuVar33 + 2) == '\r')))) {
    local_18 = &local_88;
    cVar8 = FUN_00c15e98(&local_18,param_2[-3]);
    if ((cVar8 != '\0') &&
       (lVar22 = *param_2, (*(char *)(lVar22 + 8) == '\x10') == (*(char *)(*param_3 + 8) == '\x10'))
       ) {
      local_60 = (ulong *******)0x0;
      local_8c = *(ushort *)((long)param_3 + 0x12) & 0xffff7fff;
      local_58 = 1;
      if (local_8c - 0x20 < 2) {
        cVar8 = FUN_00c894a8(param_3[-3]);
        if (cVar8 != '\0') {
          local_80 = (ulong *******)param_3[-6];
          local_10 = (ulong *******)&local_30;
          cVar8 = FUN_00c8aa34(&local_18);
          if (cVar8 != '\0') {
            if ((local_58 < 0x41) && (uVar12 = *(uint *)(local_30 + 1), uVar12 < 0x41)) {
              local_60 = (ulong *******)(0xffffffffffffffffU >> (-uVar12 & 0x3f) & (ulong)*local_30)
              ;
              bVar4 = false;
              local_58 = uVar12;
            }
            else {
              FUN_00fd8db0(&local_60);
              bVar4 = false;
            }
            goto LAB_00c8cea0;
          }
        }
LAB_00c8d0d8:
        if (0x40 < local_58) {
LAB_00c8d0e4:
          pppppppuVar27 = (ulong *******)0x0;
          if (local_60 != (ulong *******)0x0) {
            operator_delete__(local_60);
            goto LAB_00c8cf54;
          }
        }
      }
      else {
        cVar8 = FUN_00d75cc8(param_3[-6],param_3[-3],&local_8c,&local_80,&local_60,1);
        if (cVar8 == '\0') goto LAB_00c8d0d8;
        if (0x40 < local_58) {
          bVar4 = true;
          iVar15 = FUN_00fda1f4(&local_60);
          if (iVar15 == 1) goto LAB_00c8cea0;
          goto LAB_00c8d0e4;
        }
        if ((local_60 == (ulong *******)0x0) || (((long)local_60 - 1U & (ulong)local_60) != 0))
        goto LAB_00c8c760;
        bVar4 = true;
LAB_00c8cea0:
        local_48 = *(uint *)(pppppppuVar33 + 4);
        if (*(uint *)(pppppppuVar33 + 4) < 0x41) {
          local_50 = (ulong *******)pppppppuVar33[3];
        }
        else {
          FUN_00fd8bd8(&local_50,pppppppuVar33 + 3);
        }
        local_38 = *(uint *)(local_88 + 1);
        if (*(uint *)(local_88 + 1) < 0x41) {
          local_40 = (ulong *******)*local_88;
        }
        else {
          FUN_00fd8bd8(&local_40);
        }
        uVar12 = local_48;
        if (local_48 < 0x41) {
          if (local_50 != (ulong *******)0x0) goto LAB_00c8cf70;
LAB_00c8ceec:
          uVar14 = local_38;
LAB_00c8cef0:
          if (uVar14 < 0x41) {
            if ((local_40 == (ulong *******)0x0) || (((long)local_40 - 1U & (ulong)local_40) != 0))
            goto LAB_00c8cf0c;
LAB_00c8d8f4:
            if (0x40 < uVar12) goto LAB_00c8d694;
LAB_00c8d3e4:
            bVar5 = local_50 == (ulong *******)0x0;
LAB_00c8d3ec:
            pppppppuVar27 = (ulong *******)&local_40;
            if (!bVar5) {
              pppppppuVar27 = (ulong *******)&local_50;
            }
            uVar12 = *(uint *)(pppppppuVar27 + 1);
            if (uVar12 < 0x41) {
              iVar15 = (int)LZCOUNT(*pppppppuVar27);
              if (*pppppppuVar27 == (ulong ******)0x0) {
                iVar15 = 0x40;
              }
              iVar15 = iVar15 - (0x40 - uVar12);
            }
            else {
              iVar15 = FUN_00fd9f6c(pppppppuVar27);
            }
            uVar14 = local_58;
            uVar12 = (uVar12 - 1) - iVar15;
            if (local_58 < 0x41) {
              iVar15 = (int)LZCOUNT(local_60);
              if (local_60 == (ulong *******)0x0) {
                iVar15 = 0x40;
              }
              iVar15 = iVar15 - (0x40 - local_58);
            }
            else {
              iVar15 = FUN_00fd9f6c(&local_60);
            }
            pppppppuVar33 = local_80;
            uVar14 = (uVar14 - 1) - iVar15;
            if (bVar4) {
              uVar18 = FUN_00e9919c(*local_80,&local_60);
              local_8 = (ulong *******)CONCAT62(local_8._2_6_,0x101);
              local_80 = (ulong *******)FUN_00c2b224(puVar32,pppppppuVar33,uVar18,&local_18);
            }
            pppppppuVar33 = local_80;
            if (uVar14 < uVar12) {
              local_8 = (ulong *******)CONCAT62(local_8._2_6_,0x101);
              ppppppuVar26 = (ulong ******)FUN_00c8a3dc(puVar32,local_80,lVar22,&local_18);
              local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
              local_80 = (ulong *******)ppppppuVar26;
              lVar22 = FUN_00e985c8(*ppppppuVar26,uVar12 - uVar14,0);
              if ((*(byte *)(ppppppuVar26 + 2) < 0x11) && (*(byte *)(lVar22 + 0x10) < 0x11)) {
                pppppppuVar33 = (ulong *******)FUN_00e9b144(ppppppuVar26,lVar22,0,0);
                local_80 = (ulong *******)FUN_00d82e4c(pppppppuVar33,puVar32[0xc],0);
                if (local_80 == (ulong *******)0x0) {
                  local_80 = pppppppuVar33;
                }
              }
              else {
                local_8 = (ulong *******)CONCAT62(local_8._2_6_,0x101);
                pppppppuVar33 = (ulong *******)FUN_00ed403c(0x18,ppppppuVar26,lVar22,&local_18,0);
                ppppppuVar26 = (ulong ******)puVar32[2];
                if (puVar32[1] != 0) {
                  FUN_00e7cee0(puVar32[1] + 0x28,pppppppuVar33);
                  if (pppppppuVar33 == (ulong *******)0x0) {
                    /* WARNING: Does not return */
                    pcVar3 = (code *)SoftwareBreakpoint(1000,0xc8e634);
                    _DAT_00000008 = ppppppuVar26;
                    (*pcVar3)();
                  }
                  ppppppuVar23 = (ulong ******)*ppppppuVar26;
                  pppppppuVar33[4] = ppppppuVar26;
                  pppppppuVar33[3] = ppppppuVar23;
                  ppppppuVar23[1] = (ulong *****)(pppppppuVar33 + 3);
                  *ppppppuVar26 = (ulong *****)(pppppppuVar33 + 3);
                }
                FUN_00f115ec(pppppppuVar33,&local_30,1);
                if (puVar32[10] == 0) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_function_call();
                }
                (*(code *)puVar32[0xb])(puVar32 + 8,pppppppuVar33);
                pppppppuVar34 = (ulong *******)*puVar32;
                if (pppppppuVar34 != (ulong *******)0x0) {
                  pppppppuVar31 = pppppppuVar33 + 6;
                  local_78 = pppppppuVar34;
                  FUN_00ef4498(&local_78,pppppppuVar34,2);
                  if ((ulong ********)pppppppuVar31 != &local_78) {
                    if (pppppppuVar33[6] != (ulong ******)0x0) {
                      FUN_00ef1b74(pppppppuVar31);
                    }
                    pppppppuVar33[6] = (ulong ******)local_78;
                    if (local_78 != (ulong *******)0x0) {
                      FUN_00ef4ba0(&local_78,local_78,pppppppuVar31);
                      goto LAB_00c8de94;
                    }
                  }
                  if (local_78 != (ulong *******)0x0) {
                    FUN_00ef1b74(&local_78);
                  }
                }
LAB_00c8de94:
                local_80 = pppppppuVar33;
              }
            }
            else if (uVar12 < uVar14) {
              local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
              lVar30 = FUN_00e985c8(*local_80,uVar14 - uVar12,0);
              if ((*(byte *)(pppppppuVar33 + 2) < 0x11) && (*(byte *)(lVar30 + 0x10) < 0x11)) {
                ppppppuVar26 = (ulong ******)FUN_00e9b170(pppppppuVar33,lVar30,0);
                local_80 = (ulong *******)FUN_00d82e4c(ppppppuVar26,puVar32[0xc],0);
                if (local_80 == (ulong *******)0x0) {
                  local_80 = (ulong *******)ppppppuVar26;
                }
              }
              else {
                local_8 = (ulong *******)CONCAT62(local_8._2_6_,0x101);
                uVar18 = FUN_00ed403c(0x19,pppppppuVar33,lVar30,&local_18,0);
                local_80 = (ulong *******)FUN_00c224a0(puVar32,uVar18,&local_30);
              }
              local_8 = (ulong *******)CONCAT62(local_8._2_6_,0x101);
              local_80 = (ulong *******)FUN_00c8a3dc(puVar32,local_80,lVar22,&local_18);
            }
            else {
              local_8 = (ulong *******)CONCAT62(local_8._2_6_,0x101);
              local_80 = (ulong *******)FUN_00c8a3dc(puVar32,local_80,lVar22,&local_18);
            }
            uVar12 = local_48;
            if (local_48 < 0x41) {
              bVar4 = local_50 == (ulong *******)0x0;
            }
            else {
              uVar14 = FUN_00fd9f6c(&local_50);
              bVar4 = uVar12 == uVar14;
            }
            pppppppuVar33 = local_80;
            if ((local_8c == 0x21) != (bool)(bVar4 ^ 1U)) {
              local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
              lVar22 = FUN_00e9919c(*local_80,pppppppuVar27);
              if ((*(byte *)(pppppppuVar33 + 2) < 0x11) && (*(byte *)(lVar22 + 0x10) < 0x11)) {
                pppppppuVar34 = (ulong *******)FUN_00e9b02c(0x1d,pppppppuVar33,lVar22,0,0);
                pppppppuVar27 = (ulong *******)FUN_00d82e4c(pppppppuVar34,puVar32[0xc],0);
                if (pppppppuVar27 == (ulong *******)0x0) {
                  if (pppppppuVar34 == (ulong *******)0x0) goto LAB_00c8dc88;
                  pppppppuVar27 = pppppppuVar34;
                }
              }
              else {
LAB_00c8dc88:
                local_8 = (ulong *******)CONCAT62(local_8._2_6_,0x101);
                uVar18 = FUN_00ed403c(0x1d,pppppppuVar33,lVar22,&local_18,0);
                pppppppuVar27 = (ulong *******)FUN_00c224a0(puVar32,uVar18,&local_30);
              }
              local_80 = pppppppuVar27;
            }
            pppppppuVar27 = local_80;
            uVar14 = local_38;
            goto LAB_00c8cf10;
          }
          iVar15 = FUN_00fda1f4(&local_40);
          if (iVar15 == 1) goto LAB_00c8d8f4;
          pppppppuVar27 = (ulong *******)0x0;
LAB_00c8cf18:
          if (local_40 != (ulong *******)0x0) {
            operator_delete__(local_40);
          }
        }
        else {
          uVar14 = FUN_00fd9f6c(&local_50);
          if (uVar12 == uVar14) {
LAB_00c8d684:
            iVar15 = FUN_00fda1f4(&local_50);
            if (iVar15 != 1) goto LAB_00c8ceec;
LAB_00c8d694:
            uVar14 = FUN_00fd9f6c(&local_50);
            bVar5 = uVar12 == uVar14;
            goto LAB_00c8d3ec;
          }
LAB_00c8cf70:
          uVar14 = local_38;
          if (local_38 < 0x41) {
            bVar5 = local_40 == (ulong *******)0x0;
          }
          else {
            uVar17 = FUN_00fd9f6c(&local_40);
            bVar5 = uVar14 == uVar17;
          }
          if (bVar5) {
            if (0x40 < uVar12) goto LAB_00c8d684;
            if ((local_50 == (ulong *******)0x0) || (((long)local_50 - 1U & (ulong)local_50) != 0))
            goto LAB_00c8cef0;
            goto LAB_00c8d3e4;
          }
          if (uVar12 == local_58) {
            local_28 = (ulong *******)CONCAT44(local_28._4_4_,uVar12);
            if (uVar12 < 0x41) {
              local_30 = local_50;
            }
            else {
              FUN_00fd8bd8(&local_30,&local_50);
            }
            if ((uint)local_28 < 0x41) {
              local_30 = (ulong *******)((ulong)local_30 ^ (ulong)local_40);
            }
            else {
              FUN_00fd9464(&local_30,&local_40);
            }
            pppppppuVar27 = local_30;
            uVar12 = (uint)local_28;
            local_10 = (ulong *******)CONCAT44(local_10._4_4_,(uint)local_28);
            local_18 = local_30;
            local_28 = (ulong *******)((ulong)local_28 & 0xffffffff00000000);
            if (uVar12 < 0x41) {
              cVar8 = local_30 == local_60;
            }
            else {
              cVar8 = FUN_00fd9568(&local_18,&local_60);
              if (pppppppuVar27 != (ulong *******)0x0) {
                operator_delete__(pppppppuVar27);
              }
            }
            if ((0x40 < (uint)local_28) && (local_30 != (ulong *******)0x0)) {
              operator_delete__(local_30);
            }
            pppppppuVar27 = local_80;
            uVar14 = local_38;
            if (cVar8 == '\0') goto LAB_00c8cf0c;
            if (bVar4) {
              if ((param_3[1] == 0) || (*(long *)(param_3[1] + 8) != 0)) goto LAB_00c8cf0c;
              uVar18 = FUN_00e9919c(lVar22,&local_60);
              local_8 = (ulong *******)CONCAT62(local_8._2_6_,0x101);
              local_80 = (ulong *******)FUN_00c2b224(puVar32,pppppppuVar27,uVar18,&local_18);
            }
            iVar15 = FUN_00fd9598(&local_50,&local_40);
            if (local_8c == 0x20) {
              uVar18 = FUN_00e9919c(lVar22,&local_50);
              local_8 = (ulong *******)CONCAT62(local_8._2_6_,0x101);
              if (iVar15 >= 1) goto LAB_00c8e2b0;
LAB_00c8d0c8:
              pppppppuVar27 = (ulong *******)FUN_00c2b0c0();
              uVar14 = local_38;
            }
            else {
              uVar18 = FUN_00e9919c(lVar22,&local_40);
              local_8 = (ulong *******)CONCAT62(local_8._2_6_,0x101);
              if (iVar15 >= 1) goto LAB_00c8d0c8;
LAB_00c8e2b0:
              pppppppuVar27 = (ulong *******)FUN_00c2b17c(puVar32,local_80,uVar18,&local_18);
              uVar14 = local_38;
            }
          }
          else {
LAB_00c8cf0c:
            pppppppuVar27 = (ulong *******)0x0;
          }
LAB_00c8cf10:
          if (0x40 < uVar14) goto LAB_00c8cf18;
        }
        if ((0x40 < local_48) && (local_50 != (ulong *******)0x0)) {
          operator_delete__(local_50);
        }
        if ((0x40 < local_58) && (local_60 != (ulong *******)0x0)) {
          operator_delete__(local_60);
        }
LAB_00c8cf54:
        if (pppppppuVar27 != (ulong *******)0x0) {
          plVar35 = (long *)FUN_00c8ba00(param_1 + 8,param_2,pppppppuVar27);
          return plVar35;
        }
      }
    }
  }
LAB_00c8c760:
  pppppppuVar27 = (ulong *******)param_3[-6];
  pppppppuVar33 = (ulong *******)param_3[-3];
  uVar12 = *(ushort *)((long)param_3 + 0x12) & 0xffff7fff;
  if ((pppppppuVar27 != pppppppuVar33) && (*(byte *)(pppppppuVar33 + 2) < 0x11)) {
    if ((uVar12 == 0x20) && (pppppppuVar28 == pppppppuVar27)) {
      bVar2 = true;
      FUN_00780f44(param_2 + -6,pppppppuVar33);
    }
    else if ((uVar12 == 0x21) && (pppppppuVar29 == pppppppuVar27)) {
      bVar2 = true;
      FUN_00780f44(param_2 + -3,pppppppuVar33);
    }
  }
  ppppppuVar26 = *pppppppuVar28;
  if (*(char *)(ppppppuVar26 + 1) == '\x10') {
    ppppppuVar26 = (ulong ******)*ppppppuVar26[2];
  }
  FUN_005c7e10(*(undefined8 *)(param_1 + 0x40),ppppppuVar26);
  FUN_007c3ff4(&local_50);
  if (uVar12 - 0x20 < 2) {
    local_18 = (ulong *******)&local_80;
    local_10 = (ulong *******)&local_78;
    cVar8 = FUN_00c8adf4(&local_18,pppppppuVar27);
    if ((cVar8 == '\0') || (cVar8 = FUN_00c894a8(pppppppuVar33), cVar8 == '\0')) goto LAB_00c8c7f4;
    if (uVar12 != 0x20) goto LAB_00c8d72c;
LAB_00c8d800:
    if (pppppppuVar28 == local_80) {
      local_10 = (ulong *******)&local_60;
      local_18 = pppppppuVar28;
      cVar8 = FUN_00c8af70(&local_18,pppppppuVar29);
      pppppppuVar27 = local_78;
      if (cVar8 == '\0') goto LAB_00c8d80c;
      if (*(uint *)(local_78 + 1) < 0x41) {
        cVar8 = *local_78 == *local_60;
      }
      else {
        cVar8 = FUN_00fd9568(local_78);
      }
      if (cVar8 == '\0') goto LAB_00c8d80c;
LAB_00c8e184:
      pppppppuVar33 = local_80;
      local_38 = *(uint *)(pppppppuVar27 + 1);
      uVar18 = *(undefined8 *)(param_1 + 0x10);
      if (local_38 < 0x41) {
        local_40 = (ulong *******)*pppppppuVar27;
      }
      else {
        FUN_00fd8bd8(&local_40,pppppppuVar27);
      }
      FUN_007c4ae8(&local_30,&local_40);
      local_8 = (ulong *******)CONCAT62(local_8._2_6_,0x101);
      lVar22 = FUN_00c225a8(uVar18,pppppppuVar33,&local_30,&local_18);
      if ((0x40 < (uint)local_28) && (local_30 != (ulong *******)0x0)) {
        operator_delete__(local_30);
      }
      if ((0x40 < local_38) && (local_40 != (ulong *******)0x0)) {
        operator_delete__(local_40);
      }
LAB_00c8d7ac:
      if (lVar22 != 0) {
        plVar35 = (long *)FUN_00c8ba00(param_1 + 8,param_2,lVar22);
        if (local_48 < 0x41) {
          return plVar35;
        }
        if (local_50 == (ulong *******)0x0) {
          return plVar35;
        }
        operator_delete__(local_50);
        return plVar35;
      }
    }
    else {
LAB_00c8d80c:
      if (pppppppuVar29 == local_80) {
        pppppppuVar27 = pppppppuVar28;
        local_18 = pppppppuVar29;
LAB_00c8d74c:
        local_10 = (ulong *******)&local_60;
        cVar8 = FUN_00c8af70(&local_18,pppppppuVar27);
        pppppppuVar27 = local_78;
        if (cVar8 != '\0') {
          if (*(uint *)(local_78 + 1) < 0x41) {
            cVar8 = *local_78 == *local_60;
          }
          else {
            cVar8 = FUN_00fd9568(local_78);
          }
          if (cVar8 != '\0') {
            local_8 = (ulong *******)CONCAT62(local_8._2_6_,0x101);
            lVar22 = FUN_00c21908(*(undefined8 *)(param_1 + 0x10),local_80,pppppppuVar27,&local_18);
            goto LAB_00c8d7ac;
          }
        }
      }
    }
  }
  else if (uVar12 == 0x28) {
    cVar8 = FUN_00c894a8(pppppppuVar33);
    if (cVar8 != '\0') {
      local_80 = pppppppuVar27;
      local_78 = (ulong *******)&local_50;
LAB_00c8d72c:
      if (pppppppuVar29 == local_80) {
        local_10 = (ulong *******)&local_60;
        local_18 = pppppppuVar29;
        cVar8 = FUN_00c8af70(&local_18,pppppppuVar28);
        pppppppuVar27 = local_78;
        if (cVar8 != '\0') {
          if (*(uint *)(local_78 + 1) < 0x41) {
            cVar8 = *local_78 == *local_60;
          }
          else {
            cVar8 = FUN_00fd9568(local_78);
          }
          if (cVar8 != '\0') goto LAB_00c8e184;
        }
      }
      if (pppppppuVar28 != local_80) goto LAB_00c8c7fc;
      pppppppuVar27 = pppppppuVar29;
      local_18 = pppppppuVar28;
      goto LAB_00c8d74c;
    }
  }
  else {
LAB_00c8c7f4:
    if ((uVar12 == 0x26) && (cVar8 = FUN_00802a30(&local_18,pppppppuVar33), cVar8 != '\0')) {
      local_80 = pppppppuVar27;
      local_78 = (ulong *******)&local_50;
      goto LAB_00c8d800;
    }
  }
LAB_00c8c7fc:
  if ((0x40 < local_48) && (local_50 != (ulong *******)0x0)) {
    operator_delete__(local_50);
  }
  lVar22 = *param_2;
  lVar30 = *(long *)(param_1 + 0x10);
  if ((param_3[1] == 0) || (*(long *)(param_3[1] + 8) != 0)) {
LAB_00c8d168:
    uVar12 = (uint)*(ushort *)((long)param_3 + 0x12);
    pppppppuVar27 = (ulong *******)param_3[-6];
  }
  else {
    pppppppuVar27 = (ulong *******)param_3[-6];
    if (pppppppuVar27[1] == (ulong ******)0x0) {
LAB_00c8cdbc:
      uVar12 = (uint)*(ushort *)((long)param_3 + 0x12);
    }
    else {
      uVar12 = (uint)*(ushort *)((long)param_3 + 0x12);
      if ((pppppppuVar27[1][1] == (ulong *****)0x0) &&
         ((*(ushort *)((long)param_3 + 0x12) & 0x7fff) == 0x20)) {
        cVar8 = FUN_00c894a8(param_3[-3]);
        if (cVar8 != '\0') {
          cVar8 = FUN_009be04c(&local_18,pppppppuVar29);
          if (cVar8 != '\0') {
            local_18 = (ulong *******)&local_40;
            if (pppppppuVar28[1] != (ulong ******)0x0) {
              if (pppppppuVar28[1][1] != (ulong *****)0x0) {
LAB_00c8cdb4:
                pppppppuVar27 = (ulong *******)param_3[-6];
LAB_00c8cdb8:
                lVar30 = *(long *)(param_1 + 0x10);
                goto LAB_00c8cdbc;
              }
              if (*(char *)(pppppppuVar28 + 2) == '3') {
                if ((ulong *******)pppppppuVar28[-6] != (ulong *******)0x0) {
                  local_40 = (ulong *******)pppppppuVar28[-6];
                  cVar10 = FUN_009be04c(&local_10,pppppppuVar28[-3]);
                  goto LAB_00c8da34;
                }
                goto LAB_00c8d164;
              }
              if (*(char *)(pppppppuVar28 + 2) != '\x05') goto LAB_00c8cdb4;
              if (*(short *)((long)pppppppuVar28 + 0x12) == 0x1b) {
                pppppppuVar27 =
                     (ulong *******)
                     pppppppuVar28[((ulong)*(uint *)((long)pppppppuVar28 + 0x14) & 0xfffffff) * -3];
                if (pppppppuVar27 != (ulong *******)0x0) {
                  ppppppuVar26 = (pppppppuVar28 +
                                 ((ulong)*(uint *)((long)pppppppuVar28 + 0x14) & 0xfffffff) * -3)[3]
                  ;
                  local_40 = pppppppuVar27;
                  if (*(char *)(ppppppuVar26 + 2) == '\r') {
                    cVar10 = FUN_00846f14(ppppppuVar26 + 3);
                  }
                  else {
                    if (*(char *)(*ppppppuVar26 + 1) != '\x10') goto LAB_00c8cdb4;
                    lVar25 = FUN_00e99134(ppppppuVar26);
                    if ((lVar25 == 0) || (*(char *)(lVar25 + 0x10) != '\r')) {
                      cVar10 = '\0';
                      iVar1 = *(int *)(*ppppppuVar26 + 4);
                      for (iVar15 = 0; iVar1 != iVar15; iVar15 = iVar15 + 1) {
                        lVar25 = FUN_00e98888(ppppppuVar26,iVar15);
                        if (lVar25 == 0) goto LAB_00c8cdb4;
                        if (*(char *)(lVar25 + 0x10) != '\t') {
                          if (*(char *)(lVar25 + 0x10) != '\r') goto LAB_00c8cdb4;
                          uVar12 = *(uint *)(lVar25 + 0x20);
                          if (uVar12 < 0x41) {
                            bVar4 = *(long *)(lVar25 + 0x18) == 1;
                          }
                          else {
                            iVar13 = FUN_00fd9f6c(lVar25 + 0x18);
                            bVar4 = iVar13 == uVar12 - 1;
                          }
                          if (!bVar4) goto LAB_00c8d164;
                          cVar10 = '\x01';
                        }
                      }
                    }
                    else {
                      cVar10 = FUN_00846f14(lVar25 + 0x18);
                    }
                  }
LAB_00c8da34:
                  if (cVar10 != '\0') {
                    if ((local_40[1] == (ulong ******)0x0) || (local_40[1][1] != (ulong *****)0x0))
                    {
LAB_00c8da4c:
                      cVar8 = '\0';
                      pppppppuVar33 = local_40;
                    }
                    else {
                      if (*(char *)(local_40 + 2) != '1') {
                        if ((*(char *)(local_40 + 2) == '\x05') &&
                           (*(short *)((long)local_40 + 0x12) == 0x19)) {
                          pppppppuVar33 =
                               (ulong *******)
                               local_40[((ulong)*(uint *)((long)local_40 + 0x14) & 0xfffffff) * -3];
                          if ((pppppppuVar33 != (ulong *******)0x0) &&
                             (ppppppuVar26 = (local_40 +
                                             ((ulong)*(uint *)((long)local_40 + 0x14) & 0xfffffff) *
                                             -3)[3], ppppppuVar26 != (ulong ******)0x0))
                          goto LAB_00c8dbb0;
                        }
                        goto LAB_00c8da4c;
                      }
                      pppppppuVar33 = (ulong *******)local_40[-6];
                      if ((pppppppuVar33 == (ulong *******)0x0) ||
                         (ppppppuVar26 = local_40[-3], ppppppuVar26 == (ulong ******)0x0))
                      goto LAB_00c8da4c;
LAB_00c8dbb0:
                      local_b0 = ppppppuVar26;
                    }
                    pppppppuVar27 = (ulong *******)param_3[-6];
                    if (*(char *)(pppppppuVar27 + 2) == '3') {
                      pppppppuVar34 = (ulong *******)pppppppuVar27[-6];
                      pppppppuVar31 = (ulong *******)pppppppuVar27[-3];
                    }
                    else {
                      if ((*(char *)(pppppppuVar27 + 2) != '\x05') ||
                         (*(short *)((long)pppppppuVar27 + 0x12) != 0x1b)) goto LAB_00c8cdb8;
                      pppppppuVar34 =
                           (ulong *******)
                           pppppppuVar27
                           [((ulong)*(uint *)((long)pppppppuVar27 + 0x14) & 0xfffffff) * -3];
                      pppppppuVar31 =
                           (ulong *******)
                           (pppppppuVar27 +
                           ((ulong)*(uint *)((long)pppppppuVar27 + 0x14) & 0xfffffff) * -3)[3];
                    }
                    pppppppuVar19 = pppppppuVar31;
                    if (((pppppppuVar34 == pppppppuVar33) &&
                        (pppppppuVar19 = (ulong *******)0x0, pppppppuVar31 != (ulong *******)0x0))
                       || ((pppppppuVar19 == pppppppuVar33 &&
                           (pppppppuVar31 = pppppppuVar34, pppppppuVar34 != (ulong *******)0x0)))) {
                      lVar25 = FUN_00e985c8(lVar22,1,0);
                      if (cVar8 != '\0') {
                        local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
                        if ((*(byte *)(lVar25 + 0x10) < 0x11) && (*(byte *)(local_b0 + 2) < 0x11)) {
                          lVar20 = FUN_00e9b144(lVar25,local_b0,0,0);
                          lVar25 = FUN_00d82e4c(lVar20,*(undefined8 *)(lVar30 + 0x60),0);
                          if (lVar25 == 0) {
                            lVar25 = lVar20;
                          }
                        }
                        else {
                          local_8 = (ulong *******)CONCAT62(local_8._2_6_,0x101);
                          uVar18 = FUN_00ed403c(0x18,lVar25,local_b0,&local_18,0);
                          lVar25 = FUN_00c224a0(lVar30,uVar18,&local_30);
                        }
                      }
                      local_8._0_2_ = 0x101;
                      uVar18 = FUN_00c2b0c0(lVar30,pppppppuVar31,lVar25,&local_18);
                      local_8._0_2_ = 0x101;
                      puVar32 = (undefined8 *)FUN_00c2b224(lVar30,pppppppuVar33,uVar18,&local_18);
                      local_8._0_2_ = 0x101;
                      uVar18 = FUN_00e98624(*puVar32);
                      uVar18 = FUN_00c23da8(lVar30,0x21,puVar32,uVar18,&local_18);
                      local_8 = (ulong *******)CONCAT62(local_8._2_6_,0x101);
                      plVar35 = (long *)FUN_00f0bbf8(0x38,1);
                      FUN_00ed527c(plVar35,uVar18,lVar22,&local_18,0);
                      return plVar35;
                    }
                    goto LAB_00c8cdb8;
                  }
                }
              }
            }
          }
        }
LAB_00c8d164:
        lVar30 = *(long *)(param_1 + 0x10);
        goto LAB_00c8d168;
      }
    }
  }
  ppppppuVar23 = *pppppppuVar28;
  ppppppuVar26 = ppppppuVar23 + 1;
  if (*(char *)ppppppuVar26 == '\x10') {
    ppppppuVar23 = (ulong ******)*ppppppuVar23[2];
  }
  if ((*(char *)(ppppppuVar23 + 1) == '\v') &&
     ((*(char *)ppppppuVar26 == '\x10') == (*(char *)(*param_3 + 8) == '\x10'))) {
    uVar14 = uVar12 & 0xffff7fff;
    lVar22 = param_3[-3];
    if (1 < uVar14 - 0x20) {
      bVar4 = uVar14 == 0x26;
      if ((uVar14 - 0x26 & 0xfffffffd) == 0) {
        if (bVar4) {
          cVar8 = FUN_00802a30(&local_18,lVar22);
        }
        else {
          cVar8 = FUN_00c894a8();
        }
        if (cVar8 != '\0') {
          local_18 = (ulong *******)&local_50;
          if (((pppppppuVar27[1] != (ulong ******)0x0) && (pppppppuVar27[1][1] == (ulong *****)0x0))
             && (cVar8 = FUN_00c2ced0(&local_18,pppppppuVar27), cVar8 != '\0')) {
            bVar5 = true;
            iVar15 = FUN_00f04d88(*pppppppuVar27);
            uVar12 = iVar15 - 1;
            goto LAB_00c8df50;
          }
        }
        goto LAB_00c8cc48;
      }
      goto LAB_00c8c880;
    }
    cVar8 = FUN_00c894a8();
    if (cVar8 == '\0') {
LAB_00c8cc48:
      lVar30 = *(long *)(param_1 + 0x10);
      lVar22 = param_3[-3];
      uVar12 = (uint)*(ushort *)((long)param_3 + 0x12);
      pppppppuVar27 = (ulong *******)param_3[-6];
      goto LAB_00c8c880;
    }
    local_10 = (ulong *******)&local_30;
    cVar8 = FUN_00c8aa34(&local_18,pppppppuVar27);
    pppppppuVar33 = local_30;
    if (cVar8 == '\0') goto LAB_00c8cc48;
    bVar5 = false;
    local_50 = pppppppuVar27;
    iVar15 = FUN_007c48c8(local_30);
    uVar12 = (*(int *)(pppppppuVar33 + 1) + -1) - iVar15;
    bVar4 = (*(ushort *)((long)param_3 + 0x12) & 0x7fff) == 0x20;
LAB_00c8df50:
    local_18 = pppppppuVar28;
    local_10 = (ulong *******)&local_40;
    cVar8 = FUN_00c8c318(&local_18,pppppppuVar29);
    pppppppuVar33 = local_40;
    pppppppuVar27 = pppppppuVar29;
    if (cVar8 == '\0') {
      local_18 = pppppppuVar29;
      local_10 = (ulong *******)&local_40;
      bVar9 = FUN_00c8c318(&local_18,pppppppuVar28);
      pppppppuVar33 = local_40;
      if (bVar9 != 0) {
        iVar15 = FUN_007c48c8(local_40);
        uVar14 = (*(int *)(pppppppuVar33 + 1) + -1) - iVar15;
        pppppppuVar33 = pppppppuVar29;
        goto LAB_00c8e544;
      }
      goto LAB_00c8cc48;
    }
    iVar15 = FUN_007c48c8(local_40);
    uVar14 = (*(int *)(pppppppuVar33 + 1) + -1) - iVar15;
    pppppppuVar33 = pppppppuVar28;
    if (bVar4 == false) {
      bVar9 = 1;
      uVar16 = FUN_00f04d88(*pppppppuVar28);
      pppppppuVar34 = local_50;
      uVar17 = FUN_00f04d88(*local_50);
      bVar4 = uVar16 == uVar17;
    }
    else {
      bVar9 = 0;
LAB_00c8e544:
      bVar9 = bVar9 & bVar4;
      uVar16 = FUN_00f04d88(*pppppppuVar33);
      pppppppuVar34 = local_50;
      uVar17 = FUN_00f04d88(*local_50);
      bVar4 = uVar16 == uVar17;
      if (cVar8 == '\0') {
        pppppppuVar27 = pppppppuVar28;
      }
    }
    if (param_3[1] == 0) {
      bVar6 = false;
    }
    else {
      bVar6 = *(long *)(param_3[1] + 8) == 0;
    }
    if (pppppppuVar27[1] == (ulong ******)0x0) {
      bVar7 = false;
    }
    else {
      bVar7 = pppppppuVar27[1][1] == (ulong *****)0x0;
    }
    if ((byte)(bVar6 + bVar7) < (byte)((uVar14 != uVar12) + bVar9 + !bVar4)) goto LAB_00c8cc48;
    if (bVar5) {
      local_28 = (ulong *******)CONCAT44(local_28._4_4_,uVar17);
      if (uVar17 < 0x41) {
        local_30 = (ulong *******)0x0;
      }
      else {
        FUN_00fd8a88(&local_30,0,0);
      }
      pppppppuVar27 = local_50;
      uVar21 = 1L << (uVar12 & 0x3f);
      if ((uint)local_28 < 0x41) {
        local_30 = (ulong *******)((ulong)local_30 | uVar21);
      }
      else {
        local_30[uVar12 >> 6] = (ulong ******)((ulong)local_30[uVar12 >> 6] | uVar21);
      }
      uVar18 = FUN_00e9919c(*local_50,&local_30);
      local_8 = (ulong *******)CONCAT62(local_8._2_6_,0x101);
      local_50 = (ulong *******)FUN_00c2b224(lVar30,pppppppuVar27,uVar18,&local_18);
      pppppppuVar34 = local_50;
      if ((0x40 < (uint)local_28) && (local_30 != (ulong *******)0x0)) {
        operator_delete__(local_30);
        pppppppuVar34 = local_50;
      }
    }
    if (uVar12 < uVar14) {
      local_8._0_2_ = 0x101;
      ppppppuVar26 = (ulong ******)FUN_00c8a3dc(lVar30,pppppppuVar34,*pppppppuVar33,&local_18);
      local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
      local_50 = (ulong *******)ppppppuVar26;
      lVar22 = FUN_00e985c8(*ppppppuVar26,uVar14 - uVar12,0);
      if ((*(byte *)(ppppppuVar26 + 2) < 0x11) && (*(byte *)(lVar22 + 0x10) < 0x11)) {
        pppppppuVar34 = (ulong *******)FUN_00e9b144(ppppppuVar26,lVar22,0,0);
        pppppppuVar27 = (ulong *******)FUN_00d82e4c(pppppppuVar34,*(undefined8 *)(lVar30 + 0x60),0);
        if (pppppppuVar27 == (ulong *******)0x0) {
          pppppppuVar27 = pppppppuVar34;
        }
      }
      else {
        local_8._0_2_ = 0x101;
        uVar18 = FUN_00ed403c(0x18,ppppppuVar26,lVar22,&local_18,0);
        pppppppuVar27 = (ulong *******)FUN_00c224a0(lVar30,uVar18,&local_30);
      }
    }
    else {
      if (uVar14 < uVar12) {
        local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
        lVar22 = FUN_00e985c8(*pppppppuVar34,uVar12 - uVar14,0);
        if ((*(byte *)(pppppppuVar34 + 2) < 0x11) && (*(byte *)(lVar22 + 0x10) < 0x11)) {
          pppppppuVar27 = (ulong *******)FUN_00e9b170(pppppppuVar34,lVar22,0);
          pppppppuVar34 =
               (ulong *******)FUN_00d82e4c(pppppppuVar27,*(undefined8 *)(lVar30 + 0x60),0);
          if (pppppppuVar34 == (ulong *******)0x0) {
            pppppppuVar34 = pppppppuVar27;
          }
        }
        else {
          local_8 = (ulong *******)CONCAT62(local_8._2_6_,0x101);
          uVar18 = FUN_00ed403c(0x19,pppppppuVar34,lVar22,&local_18,0);
          pppppppuVar34 = (ulong *******)FUN_00c224a0(lVar30,uVar18,&local_30);
        }
        ppppppuVar26 = *pppppppuVar33;
        local_50 = pppppppuVar34;
      }
      else {
        ppppppuVar26 = *pppppppuVar33;
      }
      local_8._0_2_ = 0x101;
      pppppppuVar27 = (ulong *******)FUN_00c8a3dc(lVar30,pppppppuVar34,ppppppuVar26,&local_18);
    }
    local_50 = pppppppuVar27;
    if (bVar9 != 0) {
      local_8._0_2_ = 0x101;
      uVar18 = FUN_00e9919c(*pppppppuVar27,local_40);
      local_50 = (ulong *******)FUN_00c2b17c(lVar30,pppppppuVar27,uVar18,&local_18);
    }
    local_8 = (ulong *******)CONCAT62(local_8._2_6_,0x101);
    lVar22 = FUN_00c2b0c0(lVar30,local_50,pppppppuVar33,&local_18);
    if (lVar22 == 0) goto LAB_00c8cc48;
LAB_00c8c9cc:
    param_2 = (long *)FUN_00c8ba00(param_1 + 8,param_2,lVar22);
  }
  else {
    lVar22 = param_3[-3];
LAB_00c8c880:
    if ((uVar12 & 0xffff7fff) - 0x20 < 2) {
      cVar8 = FUN_00c894a8(lVar22);
      if (cVar8 != '\0') {
        if ((uVar12 & 0xffff7fff) == 0x21) {
          pppppppuVar33 = pppppppuVar29;
          pppppppuVar34 = pppppppuVar28;
        }
        else {
          pppppppuVar33 = pppppppuVar28;
          pppppppuVar34 = pppppppuVar29;
        }
        local_40 = (ulong *******)0x0;
        bVar9 = *(byte *)(pppppppuVar34 + 2);
        if (bVar9 < 0x18) {
          if (bVar9 == 5) {
            uVar12 = (uint)*(ushort *)((long)pppppppuVar34 + 0x12);
            goto LAB_00c8e870;
          }
LAB_00c8e780:
          local_18 = (ulong *******)&local_40;
          cVar8 = FUN_00c2ced0(&local_18,pppppppuVar34);
          if (cVar8 != '\0') goto LAB_00c8e8a4;
        }
        else {
          uVar12 = bVar9 - 0x18;
LAB_00c8e870:
          if (uVar12 != 0x26) goto LAB_00c8e780;
          if ((*(byte *)((long)pppppppuVar34 + 0x17) >> 6 & 1) == 0) {
            pppppppuVar31 =
                 pppppppuVar34 + ((ulong)*(uint *)((long)pppppppuVar34 + 0x14) & 0xfffffff) * -3;
          }
          else {
            pppppppuVar31 = (ulong *******)pppppppuVar34[-1];
          }
          if ((ulong *******)*pppppppuVar31 == (ulong *******)0x0) goto LAB_00c8e780;
          local_40 = (ulong *******)*pppppppuVar31;
LAB_00c8e8a4:
          pppppppuVar34 = local_40;
        }
        local_10 = (ulong *******)((ulong)local_10 & 0xffffffff00000000);
        local_18 = (ulong *******)CONCAT44(local_18._4_4_,0x21);
        local_8 = pppppppuVar27;
        cVar8 = FUN_00c7a7d0(&local_18,pppppppuVar34);
        if (cVar8 == '\0') {
          local_28 = (ulong *******)((ulong)local_28 & 0xffffffff00000000);
          local_30 = (ulong *******)CONCAT44(local_30._4_4_,0x1f);
          local_20 = pppppppuVar27;
          cVar8 = FUN_00c7a7d0(&local_30,pppppppuVar34);
          if (cVar8 == '\0') goto LAB_00c8e728;
        }
        uVar21 = FUN_00f04d88(*pppppppuVar34);
        local_18 = (ulong *******)(uVar21 & 0xffffffff);
        cVar8 = FUN_009c0d38(&local_18,pppppppuVar33);
        if (cVar8 == '\0') {
          if (((pppppppuVar34[1] != (ulong ******)0x0) && (pppppppuVar34[1][1] == (ulong *****)0x0))
             && (cVar8 = FUN_009be04c(&local_18,
                                      pppppppuVar34
                                      [((ulong)*(uint *)((long)pppppppuVar34 + 0x14) & 0xfffffff) *
                                       -3 + 3]), cVar8 == '\0')) {
            FUN_00f0e9b0(pppppppuVar34);
            uVar18 = FUN_00e956f8();
            FUN_00780f44(pppppppuVar34 +
                         ((ulong)*(uint *)((long)pppppppuVar34 + 0x14) & 0xfffffff) * -3 + 3,uVar18)
            ;
          }
        }
        else {
          lVar22 = FUN_00ecfc3c(pppppppuVar34);
          FUN_00f0e9b0();
          uVar18 = FUN_00e95738();
          FUN_00780f44(lVar22 + ((ulong)*(uint *)(lVar22 + 0x14) & 0xfffffff) * -0x18 + 0x18,uVar18)
          ;
          local_8._0_2_ = 0x101;
          plVar35 = *(long **)(lVar30 + 0x10);
          if (*(long *)(lVar30 + 8) != 0) {
            FUN_00e7cee0(*(long *)(lVar30 + 8) + 0x28,lVar22);
            lVar25 = *plVar35;
            *(long *)(lVar22 + 0x18) = lVar25;
            *(long **)(lVar22 + 0x20) = plVar35;
            *(long *)(lVar25 + 8) = lVar22 + 0x18;
            *plVar35 = lVar22 + 0x18;
          }
          FUN_00f115ec(lVar22,&local_18,1);
          FUN_00c12a00(lVar30 + 0x40,lVar22);
          FUN_003b8320(lVar30,lVar22);
          local_8 = (ulong *******)CONCAT62(local_8._2_6_,0x101);
          lVar22 = FUN_00c8a3dc(lVar30,lVar22,*pppppppuVar33,&local_18);
          if (lVar22 != 0) goto LAB_00c8c9cc;
        }
      }
LAB_00c8e728:
      lVar30 = *(long *)(param_1 + 0x10);
      uVar12 = (uint)*(ushort *)((long)param_3 + 0x12);
    }
    uVar12 = uVar12 & 0xffff7fff;
    cVar8 = FUN_00ed6300(uVar12);
    if (cVar8 != '\0') {
      cVar8 = FUN_00226494(pppppppuVar28);
      pppppppuVar27 = pppppppuVar28;
      if (cVar8 != '\0') {
        uVar12 = FUN_00ed5eb0(uVar12);
        pppppppuVar27 = pppppppuVar29;
        pppppppuVar29 = pppppppuVar28;
      }
      cVar8 = FUN_00226494(pppppppuVar29);
      if (cVar8 != '\0') {
        pppppppuVar33 = (ulong *******)param_3[-6];
        pppppppuVar28 = (ulong *******)param_3[-3];
        pppppppuVar29 = pppppppuVar33;
        if (uVar12 - 0x24 < 2) {
          uVar12 = FUN_00ed61b8(uVar12);
          pppppppuVar29 = pppppppuVar28;
          pppppppuVar28 = pppppppuVar33;
        }
        local_18 = pppppppuVar28;
        local_10 = pppppppuVar29;
        cVar8 = FUN_00c8ab88(&local_18,pppppppuVar27);
        if (cVar8 == '\0') {
          local_18 = pppppppuVar29;
          local_10 = pppppppuVar28;
          cVar8 = FUN_00c8ab88(&local_18,pppppppuVar27);
          if (cVar8 == '\0') goto LAB_00c8e70c;
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
        if ((pppppppuVar27[1] != (ulong ******)0x0) && (pppppppuVar27[1][1] == (ulong *****)0x0)) {
          local_8._0_2_ = 0x101;
          uVar18 = FUN_00c23da8(lVar30,uVar12,pppppppuVar29,pppppppuVar28,&local_18);
          local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
          uVar18 = FUN_00c89590(lVar30,uVar18,pppppppuVar29,pppppppuVar28,&local_30);
          if (bVar4) {
            local_8 = (ulong *******)CONCAT62(local_8._2_6_,0x101);
            lVar22 = FUN_00c2174c(lVar30,pppppppuVar28,uVar18,&local_18,0,0);
          }
          else {
            local_8 = (ulong *******)CONCAT62(local_8._2_6_,0x101);
            lVar22 = FUN_00c2174c(lVar30,uVar18,pppppppuVar28,&local_18,0,0);
          }
          if (lVar22 != 0) goto LAB_00c8c9cc;
        }
      }
    }
LAB_00c8e70c:
    if (!bVar2) {
      param_2 = (long *)0x0;
    }
  }
  return param_2;
}

