// 功能：功能未能确认；可见对 _M_erase、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00aae658
// address: 0xaae658
// body: available
// range: 0xaae658-0xab0da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00aafbcc) */
/* WARNING: Type propagation algorithm not settling */

byte FUN_00aae658(long param_1,long param_2)

{
  _Rb_tree_node_base *p_Var1;
  ulong ******ppppppuVar2;
  uint uVar3;
  byte bVar4;
  ushort uVar5;
  int *piVar6;
  bool bVar7;
  byte bVar8;
  _Rb_tree_node *p_Var9;
  _Rb_tree_node_base *p_Var10;
  bool bVar11;
  bool bVar12;
  char cVar13;
  byte bVar14;
  ushort uVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  long *plVar20;
  long lVar21;
  ulong uVar22;
  ulong *puVar23;
  ulong *******pppppppuVar24;
  ulong *puVar25;
  ulong *puVar26;
  ulong *puVar27;
  _Rb_tree_node *p_Var28;
  uint *puVar29;
  _Rb_tree_node_base *p_Var30;
  void *pvVar31;
  short sVar32;
  ushort uVar33;
  uint extraout_w1;
  ulong *******pppppppuVar34;
  ulong *****pppppuVar35;
  _Rb_tree_node *p_Var36;
  int *piVar37;
  uint *puVar38;
  int iVar39;
  code *pcVar40;
  long lVar41;
  ulong uVar42;
  size_t __n;
  ulong *puVar43;
  undefined8 *puVar44;
  _Rb_tree_node_base *p_Var45;
  ulong *******pppppppuVar46;
  _Rb_tree_node_base *p_Var47;
  int iVar48;
  int *piVar49;
  ulong ******ppppppuVar50;
  int iVar51;
  int *piVar52;
  uint uVar53;
  ulong *******pppppppuVar54;
  _Rb_tree_node_base *p_Var55;
  undefined1 uStack0000000000000000;
  ulong local_3b0;
  uint local_340;
  uint uStack_33c;
  int *local_338;
  int local_330;
  int local_32c;
  uint local_328;
  uint *local_320;
  int local_318;
  int local_314;
  uint local_310;
  void *local_308;
  int local_300;
  int local_2fc;
  uint local_2f8;
  uint local_2f0;
  undefined4 local_2ec;
  undefined8 local_2e8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  uint *local_2d0;
  uint local_2c8;
  uint local_2c4;
  uint local_2c0 [2];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_2b8 [8];
  undefined4 local_2b0 [2];
  _Rb_tree_node *local_2a8;
  undefined4 *local_2a0;
  undefined4 *local_298;
  long local_290;
  uint *local_288;
  uint local_280;
  uint local_27c;
  uint local_278 [4];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_268 [8];
  undefined4 local_260 [2];
  _Rb_tree_node *local_258;
  undefined4 *local_250;
  undefined4 *local_248;
  long local_240;
  uint *local_238;
  uint local_230;
  uint local_22c;
  uint local_228 [4];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_218 [8];
  undefined4 local_210 [2];
  _Rb_tree_node *local_208;
  undefined4 *local_200;
  undefined4 *local_1f8;
  long local_1f0;
  uint *local_1e8;
  uint local_1e0;
  undefined4 local_1dc;
  uint local_1d8 [16];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_198 [8];
  undefined4 local_190 [2];
  _Rb_tree_node *local_188;
  _Rb_tree_node_base *local_180;
  _Rb_tree_node_base *local_178;
  long local_170;
  ulong *local_168;
  ulong *local_160;
  uint local_158;
  uint local_154;
  int local_150;
  ulong local_148 [16];
  uint *local_c8;
  ulong *******local_c0;
  uint local_b8 [46];
  
  uVar18 = 0;
  pcVar40 = *(code **)(**(long **)(param_2 + 0x10) + 0x28);
  if (pcVar40 != (code *)&LAB_005bb2fc) {
    uVar18 = (*pcVar40)(*(long **)(param_2 + 0x10));
  }
  *(undefined8 *)(param_1 + 0x70) = uVar18;
  uVar18 = 0;
  pcVar40 = *(code **)(**(long **)(param_2 + 0x10) + 0x70);
  if (pcVar40 != (code *)&LAB_005bb30c) {
    uVar18 = (*pcVar40)(*(long **)(param_2 + 0x10));
  }
  *(undefined8 *)(param_1 + 0x78) = uVar18;
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_2 + 0x28);
  if (DAT_013ec470 == '\0') {
    uVar18 = 0;
  }
  else {
    puVar19 = *(undefined8 **)(param_1 + 8);
    if (*(code **)*puVar19 == (code *)&LAB_005ce910) {
      puVar44 = (undefined8 *)puVar19[1];
      if (puVar44 == (undefined8 *)puVar19[2]) goto LAB_00aae744;
      if ((undefined *)*puVar44 != &DAT_013eac10) {
        do {
          puVar44 = puVar44 + 2;
          if ((undefined8 *)puVar19[2] == puVar44) goto LAB_00aae744;
        } while ((undefined *)*puVar44 != &DAT_013eac10);
      }
      plVar20 = (long *)puVar44[1];
    }
    else {
      plVar20 = (long *)(**(code **)*puVar19)(puVar19,&DAT_013eac10);
    }
    uVar18 = (**(code **)(*plVar20 + 0x60))(plVar20,&DAT_013eac10);
  }
  puVar19 = *(undefined8 **)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x88) = uVar18;
  if (*(code **)*puVar19 == (code *)&LAB_005ce910) {
    puVar44 = (undefined8 *)puVar19[1];
    if (puVar44 == (undefined8 *)puVar19[2]) {
LAB_00aae744:
                    /* WARNING: Does not return */
      pcVar40 = (code *)SoftwareBreakpoint(1000,0xaae750);
      (*pcVar40)();
    }
    if ((undefined *)*puVar44 != &DAT_013eb090) {
      do {
        puVar44 = puVar44 + 2;
        if ((undefined8 *)puVar19[2] == puVar44) goto LAB_00aae744;
      } while ((undefined *)*puVar44 != &DAT_013eb090);
    }
    plVar20 = (long *)puVar44[1];
  }
  else {
    plVar20 = (long *)(**(code **)*puVar19)(puVar19,&DAT_013eb090);
  }
  lVar21 = (**(code **)(*plVar20 + 0x60))(plVar20,&DAT_013eb090);
  *(long *)(param_1 + 0x90) = lVar21;
  local_3b0 = *(ulong *)(param_2 + 0x148);
  if (local_3b0 == param_2 + 0x140U) {
    return 0;
  }
  bVar8 = 0;
  do {
    local_158 = 0x10;
    local_1dc = 0x10;
    local_168 = local_148;
    local_160 = local_148;
    local_27c = 4;
    local_250 = local_260;
    local_248 = local_260;
    local_180 = (_Rb_tree_node_base *)local_190;
    local_178 = (_Rb_tree_node_base *)local_190;
    local_154 = 0;
    local_150 = 0;
    local_280 = 0;
    local_288 = local_278;
    local_260[0] = 0;
    local_258 = (_Rb_tree_node *)0x0;
    local_240 = 0;
    local_328 = 0;
    local_338 = (int *)0x0;
    local_330 = 0;
    local_32c = 0;
    local_1e0 = 0;
    local_1e8 = local_1d8;
    local_190[0] = 0;
    local_188 = (_Rb_tree_node *)0x0;
    local_170 = 0;
    local_310 = 0;
    local_320 = (uint *)0x0;
    local_318 = 0;
    local_314 = 0;
    local_230 = 0;
    local_22c = 4;
    local_238 = local_228;
    local_210[0] = 0;
    local_200 = local_210;
    local_1f8 = local_210;
    local_208 = (_Rb_tree_node *)0x0;
    local_1f0 = 0;
    local_2f8 = 0;
    local_308 = (void *)0x0;
    local_300 = 0;
    local_2fc = 0;
    bVar12 = false;
    lVar41 = *(long *)(lVar21 + 0x70);
    if (*(int *)(lVar21 + 0x80) != 0) {
      uVar53 = *(int *)(lVar21 + 0x80) - 1;
      uVar22 = (ulong)(((uint)(local_3b0 >> 4) & 0xfffffff ^ (uint)local_3b0 >> 9) & uVar53);
      lVar21 = uVar22 * 0x10;
      if (local_3b0 == *(ulong *)(lVar41 + lVar21)) {
LAB_00aae8e8:
        lVar21 = *(long *)(lVar41 + lVar21 + 8);
        if (lVar21 == 0) {
LAB_00aaff0c:
          bVar12 = false;
        }
        else {
          bVar12 = local_3b0 == **(ulong **)(lVar21 + 0x20);
        }
      }
      else if (*(ulong *)(lVar41 + lVar21) != 0xfffffffffffffff8) {
        iVar51 = 1;
        do {
          uVar22 = (ulong)((int)uVar22 + iVar51 & uVar53);
          iVar51 = iVar51 + 1;
          lVar21 = uVar22 * 0x10;
          if (local_3b0 == *(ulong *)(lVar41 + lVar21)) goto LAB_00aae8e8;
        } while (*(ulong *)(lVar41 + lVar21) != 0xfffffffffffffff8);
        goto LAB_00aaff0c;
      }
    }
    bVar7 = false;
    pppppppuVar34 = *(ulong ********)(local_3b0 + 0x20);
    uVar53 = local_154;
joined_r0x00aae920:
    while( true ) {
      pppppppuVar54 = pppppppuVar34;
      local_154 = uVar53;
      if ((ulong *******)(local_3b0 + 0x18) == pppppppuVar54) break;
      pppppppuVar34 = pppppppuVar54;
      if ((pppppppuVar54 == (ulong *******)0x0) || (((uint)*pppppppuVar54 >> 2 & 1) == 0)) {
        uVar33 = *(ushort *)((long)pppppppuVar54 + 0x36);
        while ((uVar33 >> 3 & 1) != 0) {
          pppppppuVar34 = (ulong *******)pppppppuVar34[1];
          uVar33 = *(ushort *)((long)pppppppuVar34 + 0x36);
        }
      }
      pppppppuVar34 = (ulong *******)pppppppuVar34[1];
      if (local_168 == local_160) {
        puVar27 = local_168 + uVar53;
        if (local_168 == puVar27) {
LAB_00aafb1c:
          if (local_158 <= uVar53) goto LAB_00aae960;
          local_154 = uVar53 + 1;
          *puVar27 = (ulong)pppppppuVar54;
          puVar23 = local_168 + uVar53;
          goto LAB_00aae970;
        }
        puVar23 = (ulong *)0x0;
        pppppppuVar24 = (ulong *******)*local_168;
        puVar25 = local_168;
        while (pppppppuVar24 != pppppppuVar54) {
          if (pppppppuVar24 == (ulong *******)0xfffffffffffffffe) {
            puVar23 = puVar25;
          }
          puVar25 = puVar25 + 1;
          if (puVar27 == puVar25) {
            if (puVar23 == (ulong *)0x0) goto LAB_00aafb1c;
            *puVar23 = (ulong)pppppppuVar54;
            local_150 = local_150 + -1;
            if (local_160 != local_168) goto LAB_00aae97c;
            goto LAB_00aaec44;
          }
          pppppppuVar24 = (ulong *******)*puVar25;
        }
      }
      else {
LAB_00aae960:
        puVar23 = (ulong *)FUN_00ffdf30(&local_168,pppppppuVar54);
LAB_00aae970:
        if (local_160 == local_168) {
LAB_00aaec44:
          puVar27 = local_168 + local_154;
          puVar25 = puVar23;
        }
        else {
LAB_00aae97c:
          puVar27 = local_160 + local_158;
          puVar25 = puVar23;
        }
      }
      uVar53 = local_154;
      if ((puVar27 == puVar25) || (1 < *puVar25 + 2)) goto LAB_00aae99c;
      do {
        puVar25 = puVar25 + 1;
        if (puVar25 == puVar27) goto LAB_00aae99c;
      } while (*puVar25 + 2 < 2);
      sVar32 = *(short *)pppppppuVar54[3];
      if (1 < (ushort)(sVar32 - 0xcU)) goto LAB_00aae9b4;
    }
    operator_delete(local_308);
    std::
    _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
    ::_M_erase(a_Stack_218,local_208);
    if (local_238 != local_228) {
      free(local_238);
    }
    operator_delete(local_320);
    std::
    _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
    ::_M_erase(a_Stack_198,local_188);
    if (local_1e8 != local_1d8) {
      free(local_1e8);
    }
    operator_delete(local_338);
    std::
    _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
    ::_M_erase(a_Stack_268,local_258);
    if (local_288 != local_278) {
      free(local_288);
    }
    if (local_168 != local_160) {
      free(local_160);
    }
    local_3b0 = *(ulong *)(local_3b0 + 8);
    if (param_2 + 0x140U == local_3b0) {
      return bVar8;
    }
    lVar21 = *(long *)(param_1 + 0x90);
  } while( true );
LAB_00aae99c:
  sVar32 = *(short *)pppppppuVar54[3];
  if ((ushort)(sVar32 - 0xcU) < 2) goto joined_r0x00aae920;
LAB_00aae9b4:
  if ((ushort)(sVar32 - 2U) < 4) goto joined_r0x00aae920;
  if ((bVar12) && ((sVar32 == 0 || (sVar32 == 0x2d)))) {
    local_2a0 = local_2b0;
    local_2c8 = 0;
    local_2b0[0] = 0;
    local_2c4 = 2;
    local_2a8 = (_Rb_tree_node *)0x0;
    local_290 = 0;
    uVar53 = *(uint *)(pppppppuVar54 + 6);
    ppppppuVar50 = pppppppuVar54[5];
    local_2d0 = local_2c0;
    local_298 = local_2a0;
    if (1 < uVar53) {
      uVar22 = 1;
      do {
        uVar16 = *(uint *)((long)ppppppuVar50 + uVar22 * 0x20 + 4);
        local_c8 = (uint *)CONCAT44(local_c8._4_4_,uVar16);
        if (local_290 == 0) {
          puVar38 = local_2d0 + local_2c8;
          if (local_2d0 == puVar38) {
LAB_00aaea80:
            if (1 < local_2c8) {
              do {
                std::
                _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                ::_M_insert_unique<unsigned_int_const&>
                          (a_Stack_2b8,local_2d0 + ((ulong)local_2c8 - 1));
                local_2c8 = local_2c8 - 1;
              } while (local_2c8 != 0);
              goto LAB_00aaeab4;
            }
            if (local_2c4 <= local_2c8) {
              FUN_00ffe354(&local_2d0,local_2c0,0,4);
              puVar38 = local_2d0 + local_2c8;
            }
            *puVar38 = (uint)local_c8;
            local_2c8 = local_2c8 + 1;
            ppppppuVar50 = pppppppuVar54[5];
            uVar53 = *(uint *)(pppppppuVar54 + 6);
          }
          else if (uVar16 != *local_2d0) {
            puVar29 = local_2d0;
            do {
              puVar29 = puVar29 + 1;
              if (puVar38 == puVar29) goto LAB_00aaea80;
            } while (uVar16 != *puVar29);
          }
        }
        else {
LAB_00aaeab4:
          std::
          _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          ::_M_insert_unique<unsigned_int_const&>(a_Stack_2b8,(uint *)&local_c8);
          ppppppuVar50 = pppppppuVar54[5];
          uVar53 = *(uint *)(pppppppuVar54 + 6);
        }
        uVar16 = (int)uVar22 + 2;
        uVar22 = (ulong)uVar16;
      } while (uVar16 < uVar53);
    }
    local_c8 = local_b8;
    local_c0 = (ulong *******)&DAT_400000000;
    cVar13 = FUN_00aa9fc8(param_1,*(undefined4 *)((long)ppppppuVar50 + 4),&local_2d0,&local_c8);
    if (cVar13 == '\0') {
      bVar11 = false;
      puVar38 = local_c8 + ((ulong)local_c0 & 0xffffffff) * 6;
joined_r0x00aaec9c:
      for (; local_c8 != puVar38; puVar38 = puVar38 + -6) {
      }
    }
    else {
      puVar38 = local_c8 + ((ulong)local_c0 & 0xffffffff) * 6;
      if (local_c8 != puVar38) {
        bVar11 = false;
        puVar29 = local_c8;
        do {
          if ((char)puVar29[4] != '\0') {
            bVar11 = true;
            FUN_00b2583c(*(undefined8 *)(param_1 + 0x70),*(undefined8 *)puVar29,0,puVar29[2],
                         puVar29[3]);
          }
          puVar29 = puVar29 + 6;
        } while (puVar38 != puVar29);
        puVar38 = local_c8 + ((ulong)local_c0 & 0xffffffff) * 6;
        goto joined_r0x00aaec9c;
      }
      bVar11 = false;
    }
    if (local_c8 != local_b8) {
      free(local_c8);
    }
    std::
    _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
    ::_M_erase(a_Stack_2b8,local_2a8);
    if (local_2d0 != local_2c0) {
      free(local_2d0);
    }
    if (bVar11) goto LAB_00aaf49c;
    sVar32 = *(short *)pppppppuVar54[3];
  }
  if (sVar32 == 0xf) {
LAB_00aaf8f0:
    cVar13 = FUN_00a5bbc8(pppppppuVar54);
    if (cVar13 != '\0') {
      if (local_318 != 0) goto LAB_00aaf908;
LAB_00aaee54:
      if (local_314 != 0) {
        uVar22 = (ulong)local_310;
        if ((local_310 == 0) || (local_310 < 0x41)) goto LAB_00aafc94;
        operator_delete(local_320);
        local_310 = 0;
        local_320 = (uint *)0x0;
        local_318 = 0;
        local_314 = 0;
      }
    }
  }
  else {
    ppppppuVar50 = pppppppuVar54[5];
    ppppppuVar2 = ppppppuVar50 + (ulong)*(uint *)(pppppppuVar54 + 6) * 4;
    if (ppppppuVar50 != ppppppuVar2) {
LAB_00aaed34:
      do {
        if (*(char *)ppppppuVar50 == '\0') {
          uVar53 = *(uint *)((long)ppppppuVar50 + 4);
          if ((((ulong)*ppppppuVar50 & 0x1000000) != 0) && (0 < (int)uVar53)) {
            plVar20 = *(long **)(param_1 + 0x80);
            pcVar40 = *(code **)(**(long **)(*plVar20 + 0x10) + 0x70);
            if (pcVar40 == (code *)&LAB_005bb30c) {
                    /* WARNING: Does not return */
              pcVar40 = (code *)SoftwareBreakpoint(1000,0xaaed78);
              (*pcVar40)();
            }
            lVar21 = (*pcVar40)();
            if (((*(char *)(*(long *)(lVar21 + 0xd8) + (ulong)uVar53 * 8 + 4) == '\0') ||
                ((1L << (uVar53 & 0x3f) & *(ulong *)(plVar20[0x23] + (ulong)(uVar53 >> 6) * 8)) != 0
                )) && (local_310 != 0)) {
              uVar22 = (ulong)(uVar53 * 0x25 & local_310 - 1);
              if (uVar53 == local_320[uVar22 * 4]) {
LAB_00aaedec:
                if (local_320 + uVar22 * 4 != local_320 + (ulong)local_310 * 4) {
                  local_320[uVar22 * 4] = 0xfffffffe;
                  local_318 = local_318 + -1;
                  local_314 = local_314 + 1;
                }
              }
              else if (local_320[uVar22 * 4] != 0xffffffff) {
                iVar51 = 1;
                do {
                  uVar16 = (int)uVar22 + iVar51;
                  iVar51 = iVar51 + 1;
                  uVar22 = (ulong)(uVar16 & local_310 - 1);
                  if (uVar53 == local_320[uVar22 * 4]) goto LAB_00aaedec;
                } while (local_320[uVar22 * 4] != 0xffffffff);
                ppppppuVar50 = ppppppuVar50 + 4;
                if (ppppppuVar2 == ppppppuVar50) break;
                goto LAB_00aaed34;
              }
            }
          }
        }
        else if (*(char *)ppppppuVar50 == '\f') {
          pppppuVar35 = ppppppuVar50[2];
          if (local_318 == 0) {
            puVar29 = local_320 + (ulong)local_310 * 4;
            puVar38 = puVar29;
          }
          else {
            puVar38 = local_320 + (ulong)local_310 * 4;
            if (local_320 == puVar38) {
              puVar29 = puVar38;
            }
            else {
              uVar53 = *local_320;
              puVar29 = local_320;
              while( true ) {
                if (1 < uVar53 + 2) break;
                puVar29 = puVar29 + 4;
                if (puVar38 == puVar29) break;
                uVar53 = *puVar29;
              }
            }
          }
LAB_00aaf4e8:
          if (puVar38 != puVar29) {
            uVar53 = *puVar29;
            if (((*(uint *)((long)pppppuVar35 + (ulong)(uVar53 >> 5) * 4) >> (ulong)(uVar53 & 0x1f)
                 & 1) == 0) && (local_310 != 0)) {
              uVar22 = (ulong)(local_310 - 1 & uVar53 * 0x25);
              if (uVar53 == local_320[uVar22 * 4]) {
LAB_00aaf55c:
                local_320[uVar22 * 4] = 0xfffffffe;
                local_318 = local_318 + -1;
                local_314 = local_314 + 1;
              }
              else if (local_320[uVar22 * 4] != 0xffffffff) {
                iVar51 = 1;
                do {
                  uVar16 = (int)uVar22 + iVar51;
                  iVar51 = iVar51 + 1;
                  uVar22 = (ulong)(uVar16 & local_310 - 1);
                  if (uVar53 == local_320[uVar22 * 4]) goto LAB_00aaf55c;
                } while (local_320[uVar22 * 4] != 0xffffffff);
              }
            }
            do {
              puVar29 = puVar29 + 4;
              if (puVar38 == puVar29) break;
            } while (*puVar29 + 2 < 2);
            goto LAB_00aaf4e8;
          }
        }
        ppppppuVar50 = ppppppuVar50 + 4;
      } while (ppppppuVar2 != ppppppuVar50);
      sVar32 = *(short *)pppppppuVar54[3];
    }
    uVar53 = local_154;
    if ((sVar32 == 9) || (sVar32 == 6)) goto joined_r0x00aae920;
    if (sVar32 != 1) goto LAB_00aaf8f0;
    if (local_318 == 0) goto LAB_00aaee54;
LAB_00aaf908:
    uVar22 = (ulong)local_310;
    if (((uint)(local_318 * 4) < local_310) && (0x40 < local_310)) {
      if ((local_318 + -1 == 0) ||
         (uVar53 = 1 << (ulong)(0x21U - (int)LZCOUNT(local_318 + -1) & 0x1f), (int)uVar53 < 0x41)) {
        uVar53 = 0x40;
      }
      else if (local_310 == uVar53) {
        local_318 = 0;
        local_314 = 0;
        for (puVar38 = local_320; puVar38 != local_320 + uVar22 * 4; puVar38 = puVar38 + 4) {
          if (puVar38 != (uint *)0x0) {
            *puVar38 = 0xffffffff;
          }
        }
        goto LAB_00aaee84;
      }
      operator_delete(local_320);
      uVar53 = (uVar53 << 2) / 3 + 1;
      uVar53 = uVar53 | uVar53 >> 1;
      uVar53 = uVar53 | uVar53 >> 2;
      uVar53 = uVar53 | uVar53 >> 4;
      uVar53 = uVar53 | uVar53 >> 8;
      lVar21 = (ulong)(uVar53 | uVar53 >> 0x10) + 1;
      local_310 = (uint)lVar21;
      local_320 = operator_new(lVar21 * 0x10);
      local_318 = 0;
      local_314 = 0;
      for (puVar38 = local_320; puVar38 != local_320 + (ulong)local_310 * 4; puVar38 = puVar38 + 4)
      {
        if (puVar38 != (uint *)0x0) {
          *puVar38 = 0xffffffff;
        }
      }
      goto LAB_00aaee84;
    }
LAB_00aafc94:
    for (puVar38 = local_320; puVar38 != local_320 + uVar22 * 4; puVar38 = puVar38 + 4) {
      *puVar38 = 0xffffffff;
    }
    local_318 = 0;
    local_314 = 0;
  }
LAB_00aaee84:
  pppppuVar35 = pppppppuVar54[3][1];
  if ((((uint)pppppuVar35 >> 0xd & 1) != 0) ||
     ((DAT_013ec3b8 == '\0' &&
      ((((ulong)pppppuVar35 >> 0x1e | (ulong)pppppuVar35 >> 0x20 | (ulong)pppppuVar35 >> 0x1f) & 1)
       != 0)))) {
    bVar14 = *(byte *)((long)pppppppuVar54[3] + 4);
    local_c8._0_4_ = (uint)((byte)local_c8 | 1);
    local_c8 = (uint *)(ulong)((uint)local_c8 & 1);
    for (pppppppuVar24 = (ulong *******)&local_c0;
        (ulong *******)&uStack0000000000000000 != pppppppuVar24; pppppppuVar24 = pppppppuVar24 + 6)
    {
      if (pppppppuVar24 != (ulong *******)0x0) {
        *(undefined4 *)pppppppuVar24 = 0xffffffff;
        *(undefined4 *)((long)pppppppuVar24 + 4) = 0xffffffff;
      }
    }
    local_340 = 0;
    uStack_33c = 0;
    local_2c8 = 0;
    local_2c4 = 4;
    if (bVar14 == 0) {
      lVar21 = 0;
      local_2d0 = local_2c0;
    }
    else {
      uVar22 = 0;
      uVar42 = 0;
      local_2d0 = local_2c0;
      while( true ) {
        while( true ) {
          ppppppuVar50 = pppppppuVar54[5] + uVar42 * 4;
          if ((*(byte *)((long)ppppppuVar50 + 3) & *(byte *)((long)ppppppuVar50 + 3) >> 2 & 1) == 0)
          break;
          uVar53 = (int)uVar42 + 1;
          uVar42 = (ulong)uVar53;
          if (bVar14 == uVar53) goto LAB_00aaf5a4;
        }
        local_340 = *(uint *)((long)ppppppuVar50 + 4);
        uVar53 = (int)uVar42 + 1;
        uVar42 = (ulong)uVar53;
        uStack_33c = *(uint *)ppppppuVar50 >> 8 & 0xfff;
        if ((0 < (int)local_340) ||
           (cVar13 = FUN_00aabe5c(param_1,CONCAT44(*(uint *)ppppppuVar50 >> 8,local_340) &
                                          0xfffffffffff,&local_c8), cVar13 == '\0')) {
          bVar11 = false;
          goto LAB_00aaf8b0;
        }
        if (local_2c4 <= local_2c8) {
          FUN_00ffe354(&local_2d0,local_2c0,0,8);
        }
        *(ulong *)(local_2d0 + (ulong)local_2c8 * 2) = CONCAT44(uStack_33c,local_340);
        local_2c8 = local_2c8 + 1;
        uVar22 = (ulong)local_2c8;
        if (bVar14 == uVar53) break;
        uVar22 = (ulong)local_2c8;
      }
LAB_00aaf5a4:
      lVar21 = uVar22 << 3;
    }
    puVar38 = (uint *)((long)local_2d0 + lVar21);
    if (puVar38 != local_2d0) {
      puVar29 = local_2d0;
LAB_00aaf764:
      do {
        uVar53 = *puVar29;
        uVar16 = puVar29[1];
        uVar22 = FUN_00aae15c(*(undefined8 *)(param_1 + 0x80),*(undefined8 *)(param_1 + 0x70),
                              *(undefined8 *)puVar29,&local_c8,1);
        uVar17 = FUN_00a828cc(*(long *)(param_1 + 0x80),
                              *(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) +
                                        ((ulong)uVar53 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8,""
                              ,0);
        ppppppuVar50 = pppppppuVar54[4];
        lVar21 = *(long *)(*(long *)(param_1 + 0x70) + 8) + 0x3c0;
        pppppuVar35 = ppppppuVar50[7];
        if ((*(ushort *)((long)pppppppuVar54 + 0x36) >> 2 & 1) == 0) {
          puVar27 = (ulong *)FUN_00a510d4(pppppuVar35,lVar21,pppppppuVar54 + 9,0);
          FUN_00a240d8(ppppppuVar50 + 2,puVar27);
          ppppppuVar50 = *pppppppuVar54;
          puVar27[1] = (ulong)pppppppuVar54;
          *puVar27 = *puVar27 & 7 | (ulong)ppppppuVar50 & 0xfffffffffffffff8;
          *(ulong **)(((ulong)ppppppuVar50 & 0xfffffffffffffff8) + 8) = puVar27;
          *pppppppuVar54 = (ulong ******)((ulong)puVar27 | (ulong)*pppppppuVar54 & 7);
          local_2e8 = 0;
          local_2e0 = 0;
          local_2d8 = 0;
          local_2f0 = 0x1000000;
          local_2ec = uVar17;
          FUN_00a5f49c(puVar27,pppppuVar35,&local_2f0);
        }
        else {
          puVar27 = (ulong *)FUN_00a510d4(pppppuVar35,lVar21,pppppppuVar54 + 9,0);
          FUN_00a251c8(ppppppuVar50,pppppppuVar54,puVar27);
          local_2e8 = 0;
          local_2e0 = 0;
          local_2d8 = 0;
          local_2f0 = 0x1000000;
          local_2ec = uVar17;
          FUN_00a5f49c(puVar27,pppppuVar35,&local_2f0);
        }
        local_2e8 = 0;
        local_2f0 = ((uint)(uVar22 >> 0x20) & 0xfff) << 8;
        local_2ec = (undefined4)uVar22;
        local_2e0 = 0;
        local_2d8 = 0;
        FUN_00a5f49c(puVar27,pppppuVar35,&local_2f0);
        if (uVar16 != 0) {
          uVar3 = *(uint *)puVar27[5];
          *(uint *)puVar27[5] = uVar3 & 0xfff00000 | uVar3 & 0xff | (uVar16 & 0xfff) << 8;
          *(byte *)(puVar27[5] + 3) = *(byte *)(puVar27[5] + 3) | 0x10;
        }
        FUN_00a80e4c(*(undefined8 *)(param_1 + 0x80),(ulong)uVar53,uVar17);
        FUN_00a810d0(*(undefined8 *)(param_1 + 0x80),uVar17);
        FUN_00a810d0(*(undefined8 *)(param_1 + 0x80),uVar22 & 0xffffffff);
        if (local_168 == local_160) {
          puVar25 = local_168 + local_154;
          if (local_168 == puVar25) {
LAB_00aaff94:
            if (local_158 <= local_154) goto LAB_00aaf71c;
            *puVar25 = (ulong)puVar27;
            puVar26 = local_168 + local_154;
            local_154 = local_154 + 1;
            goto LAB_00aaf72c;
          }
          puVar26 = (ulong *)0x0;
          puVar43 = (ulong *)*local_168;
          puVar23 = local_168;
          while (puVar43 != puVar27) {
            if (puVar43 == (ulong *)0xfffffffffffffffe) {
              puVar26 = puVar23;
            }
            puVar23 = puVar23 + 1;
            if (puVar25 == puVar23) {
              if (puVar26 == (ulong *)0x0) goto LAB_00aaff94;
              *puVar26 = (ulong)puVar27;
              local_150 = local_150 + -1;
              if (local_160 != local_168) goto LAB_00aaf738;
              goto LAB_00aafaec;
            }
            puVar43 = (ulong *)*puVar23;
          }
        }
        else {
LAB_00aaf71c:
          puVar26 = (ulong *)FUN_00ffdf30(&local_168,puVar27);
LAB_00aaf72c:
          if (local_160 == local_168) {
LAB_00aafaec:
            puVar25 = local_168 + local_154;
            puVar23 = puVar26;
          }
          else {
LAB_00aaf738:
            puVar25 = local_160 + local_158;
            puVar23 = puVar26;
          }
        }
        if ((puVar23 != puVar25) && (*puVar23 + 2 < 2)) {
          do {
            puVar23 = puVar23 + 1;
            if (puVar23 == puVar25) goto LAB_00aaf758;
          } while (*puVar23 + 2 < 2);
          puVar29 = puVar29 + 2;
          if (puVar38 == puVar29) break;
          goto LAB_00aaf764;
        }
LAB_00aaf758:
        puVar29 = puVar29 + 2;
      } while (puVar38 != puVar29);
    }
    FUN_00a5a078(pppppppuVar54);
    do {
      cVar13 = '\x01';
      bVar11 = (bool)ExclusiveMonitorPass(0x13bb178,0x10);
      if (bVar11) {
        cVar13 = ExclusiveMonitorsStatus();
        DAT_013bb178 = DAT_013bb178 + 1;
      }
    } while (cVar13 != '\0');
    bVar11 = true;
    if (DAT_013bb17c == '\0') {
      FUN_01002ae4(&PTR_s_peephole_opt_013bb160);
    }
LAB_00aaf8b0:
    if (local_2d0 != local_2c0) {
      free(local_2d0);
    }
    if (((ulong)local_c8 & 1) == 0) {
      if (local_b8[0] == 0) goto LAB_00aaf8d4;
      pppppppuVar46 = local_c0 + (ulong)local_b8[0] * 6;
      pppppppuVar24 = local_c0;
      if (local_c0 != pppppppuVar46) goto LAB_00aaf9c4;
LAB_00aaf8d8:
      operator_delete(pppppppuVar46);
    }
    else {
      pppppppuVar24 = (ulong *******)&local_c0;
      pppppppuVar46 = (ulong *******)register0x00000008;
LAB_00aaf9c4:
      do {
        while (*(int *)pppppppuVar24 != -1) {
          if ((*(int *)pppppppuVar24 != -2) || (*(int *)((long)pppppppuVar24 + 4) != -2)) {
LAB_00aaf9a4:
            if ((ulong *******)pppppppuVar24[1] != pppppppuVar24 + 3) {
              free(pppppppuVar24[1]);
            }
          }
          pppppppuVar24 = pppppppuVar24 + 6;
          if (pppppppuVar46 == pppppppuVar24) goto LAB_00aaf9e8;
        }
        if (*(int *)((long)pppppppuVar24 + 4) != -1) goto LAB_00aaf9a4;
        pppppppuVar24 = pppppppuVar24 + 6;
      } while (pppppppuVar46 != pppppppuVar24);
LAB_00aaf9e8:
      if (((ulong)local_c8 & 1) == 0) {
LAB_00aaf8d4:
        pppppppuVar46 = local_c0;
        goto LAB_00aaf8d8;
      }
    }
    if (!bVar11) {
      pppppuVar35 = pppppppuVar54[3][1];
      goto LAB_00aaee9c;
    }
LAB_00aaf9f4:
    if (local_168 == local_160) {
      puVar25 = local_168 + local_154;
      puVar27 = local_168;
      if (local_168 == puVar25) {
        puVar25 = local_168;
      }
      else {
        pppppppuVar24 = (ulong *******)*local_168;
        while( true ) {
          if (pppppppuVar54 == pppppppuVar24) break;
          puVar27 = puVar27 + 1;
          if (puVar25 == puVar27) {
            puVar27 = puVar25;
            break;
          }
          pppppppuVar24 = (ulong *******)*puVar27;
        }
      }
    }
    else {
      puVar27 = (ulong *)FUN_00ffdd34(&local_168,pppppppuVar54);
      if ((ulong *******)*puVar27 == pppppppuVar54) {
        if (local_168 == local_160) {
          puVar25 = local_168 + local_154;
        }
        else {
          puVar25 = local_160 + local_158;
        }
      }
      else if (local_168 == local_160) {
        puVar27 = local_168 + local_154;
        puVar25 = local_168 + local_154;
      }
      else {
        puVar27 = local_160 + local_158;
        puVar25 = local_160 + local_158;
      }
    }
    if (puVar25 != puVar27) {
      *puVar27 = 0xfffffffffffffffe;
      bVar8 = 1;
      local_150 = local_150 + 1;
      uVar53 = local_154;
      goto joined_r0x00aae920;
    }
    goto LAB_00aaf49c;
  }
LAB_00aaee9c:
  if (((uint)pppppuVar35 >> 10 & 1) == 0) {
LAB_00aaeebc:
    if (((uint)pppppuVar35 >> 0xe & 1) == 0) goto LAB_00aaeec0;
LAB_00aaf364:
    local_2f0 = 0;
    local_2d0 = (uint *)((ulong)local_2d0 & 0xffffffff00000000);
    local_340 = local_340 & 0xffffff00;
    local_c0 = (ulong *******)&DAT_400000000;
    pcVar40 = *(code **)(**(long **)(param_1 + 0x70) + 0x158);
    local_c8 = local_b8;
    if (pcVar40 == (code *)&LAB_00661668) goto LAB_00aaeec0;
    cVar13 = (*pcVar40)(*(long **)(param_1 + 0x70),pppppppuVar54,&local_c8,&local_2f0,&local_2d0,
                        &local_340);
    if (((cVar13 == '\0') && ((char)local_340 != '\0')) &&
       (lVar21 = (**(code **)(**(long **)(param_1 + 0x70) + 0x160))
                           (*(long **)(param_1 + 0x70),pppppppuVar54,&local_168,0), lVar21 != 0)) {
      FUN_00a5a078(pppppppuVar54);
      do {
        cVar13 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(0x13bb118,0x10);
        if (bVar11) {
          cVar13 = ExclusiveMonitorsStatus();
          DAT_013bb118 = DAT_013bb118 + 1;
        }
      } while (cVar13 != '\0');
      if (DAT_013bb11c == '\0') {
        FUN_01002ae4();
      }
      if (local_c8 != local_b8) {
        free(local_c8);
      }
      goto LAB_00aaf9f4;
    }
    if (local_c8 == local_b8) goto LAB_00aaeec0;
    free(local_c8);
    uVar5 = *(ushort *)((long)pppppppuVar54 + 0x36);
    uVar33 = uVar5 & 4;
    uVar15 = uVar5 & 0xc;
    if ((uVar5 & 0xc) != 0) goto LAB_00aaf3f0;
LAB_00aaeed4:
    uVar53 = (uint)((ulong)pppppppuVar54[3][1] >> 8) & 1;
    uVar16 = uVar53;
    if (uVar15 == 0) goto LAB_00aaeee4;
LAB_00aaf41c:
    uVar53 = uVar16;
    if (uVar33 != 0) goto LAB_00aaeee4;
    uVar16 = FUN_00a59d64(pppppppuVar54,0x40,1);
    uVar33 = *(ushort *)((long)pppppppuVar54 + 0x36) & 4;
    uVar53 = uVar53 & (uVar16 & 0xff ^ 1);
    if ((*(ushort *)((long)pppppppuVar54 + 0x36) & 0xc) != 0) goto LAB_00aaf450;
LAB_00aaeefc:
    if (((uint)((ulong)pppppppuVar54[3][1] >> 9) & 1) < uVar53) {
LAB_00aaf470:
      pcVar40 = *(code **)(**(long **)(param_1 + 0x70) + 0x300);
      if ((pcVar40 != (code *)&LAB_0066177c) &&
         (cVar13 = (*pcVar40)(*(long **)(param_1 + 0x70),pppppppuVar54), cVar13 != '\0'))
      goto LAB_00aaf49c;
    }
  }
  else {
    pcVar40 = *(code **)(**(long **)(param_1 + 0x70) + 0x2f0);
    if (pcVar40 == (code *)&LAB_0066176c) goto LAB_00aaeebc;
    cVar13 = (*pcVar40)(*(long **)(param_1 + 0x70),pppppppuVar54,&local_340,&local_2f0,&local_2d0,
                        &local_c8);
    if (((cVar13 != '\0') && ((int)local_340 < 1)) && ((int)local_2f0 < 1)) {
      pcVar40 = *(code **)(**(long **)(param_1 + 0x70) + 0x2f8);
      if ((pcVar40 != (code *)&LAB_00661774) &&
         (cVar13 = (*pcVar40)(*(long **)(param_1 + 0x70),pppppppuVar54,local_340,local_2f0,
                              (ulong)local_2d0 & 0xffffffff,(ulong)local_c8 & 0xffffffff,
                              *(undefined8 *)(param_1 + 0x80)), cVar13 != '\0')) {
        do {
          cVar13 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(0x13bb158,0x10);
          if (bVar11) {
            cVar13 = ExclusiveMonitorsStatus();
            DAT_013bb158 = DAT_013bb158 + 1;
          }
        } while (cVar13 != '\0');
        if (DAT_013bb15c == '\0') {
          FUN_01002ae4();
        }
        goto LAB_00aaf9f4;
      }
    }
    if (((uint)pppppppuVar54[3][1] >> 0xe & 1) != 0) goto LAB_00aaf364;
LAB_00aaeec0:
    uVar5 = *(ushort *)((long)pppppppuVar54 + 0x36);
    uVar33 = uVar5 & 4;
    uVar15 = uVar5 & 0xc;
    if ((uVar5 & 0xc) == 0) goto LAB_00aaeed4;
LAB_00aaf3f0:
    if (uVar33 != 0) goto LAB_00aaeed4;
    uVar16 = FUN_00a59d64(pppppppuVar54,0x100,1);
    uVar53 = uVar16 & 0xff;
    uVar5 = *(ushort *)((long)pppppppuVar54 + 0x36);
    uVar33 = uVar5 & 4;
    uVar15 = uVar5 & 0xc;
    uVar16 = uVar16 & 0xff;
    if ((uVar5 & 0xc) != 0) goto LAB_00aaf41c;
LAB_00aaeee4:
    uVar53 = uVar53 & ((uint)((ulong)pppppppuVar54[3][1] >> 6) & 1 ^ 1);
    if (uVar15 == 0) goto LAB_00aaeefc;
LAB_00aaf450:
    if (uVar33 != 0) goto LAB_00aaeefc;
    uVar16 = FUN_00a59d64(pppppppuVar54,0x200,1);
    if ((uVar16 & 0xff) < uVar53) goto LAB_00aaf470;
  }
  ppppppuVar50 = pppppppuVar54[3];
  sVar32 = *(short *)ppppppuVar50;
  if ((sVar32 == 0xf) ||
     ((DAT_013ec3b8 == '\0' && (((ushort)(sVar32 - 7U) < 2 || (sVar32 == 0xe)))))) {
    cVar13 = FUN_00aadb94(param_1,pppppppuVar54);
    if (cVar13 != '\0') {
LAB_00aaf49c:
      bVar8 = 1;
      uVar53 = local_154;
      goto joined_r0x00aae920;
    }
    ppppppuVar50 = pppppppuVar54[3];
    if (*(short *)ppppppuVar50 != 0xf) goto LAB_00aaef44;
    ppppppuVar50 = pppppppuVar54[5];
    local_2f0 = *(uint *)((long)ppppppuVar50 + 0x24);
    if ((int)local_2f0 < 0) {
      uVar53 = *(uint *)((long)ppppppuVar50 + 4);
      if (-1 < (int)uVar53) goto LAB_00aafcf8;
      if (local_1f0 == 0) {
        uVar22 = (ulong)local_230;
        puVar38 = local_238 + uVar22;
        if (local_238 == puVar38) {
LAB_00ab0474:
          if (local_230 < 4) {
            if (local_22c <= local_230) {
              FUN_00ffe354(&local_238,local_228,0,4);
              puVar38 = local_238 + local_230;
            }
            *puVar38 = local_2f0;
            local_230 = local_230 + 1;
          }
          else {
            do {
              std::
              _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              ::_M_insert_unique<unsigned_int_const&>
                        (a_Stack_218,local_238 + ((uVar22 & 0xffffffff) - 1));
              uVar22 = (ulong)local_230 - 1;
              local_230 = (uint)uVar22;
            } while (local_230 != 0);
            std::
            _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            ::_M_insert_unique<unsigned_int_const&>(a_Stack_218,&local_2f0);
          }
          goto LAB_00ab0b74;
        }
        if (local_2f0 != *local_238) {
          puVar29 = local_238;
          do {
            puVar29 = puVar29 + 1;
            if (puVar38 == puVar29) goto LAB_00ab0474;
          } while (local_2f0 != *puVar29);
        }
      }
      else {
        std::
        _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        ::_M_insert_unique<unsigned_int_const&>(a_Stack_218,&local_2f0);
        if ((extraout_w1 & 0xff) != 0) {
LAB_00ab0b74:
          local_c8 = (uint *)CONCAT44(local_c8._4_4_,local_2f0);
          if (local_2f8 == 0) {
LAB_00ab0c8c:
            uVar53 = local_2f8 * 2;
LAB_00ab0c1c:
            local_c0 = pppppppuVar54;
            FUN_005e8f44(&local_308,uVar53);
            FUN_005e62b0(&local_308,&local_c8,&local_2d0);
            iVar51 = local_300 + 1;
            puVar29 = local_2d0;
            uVar53 = (uint)local_c8;
          }
          else {
            uVar22 = (ulong)(local_2f8 - 1 & local_2f0 * 0x25);
            puVar38 = (uint *)((long)local_308 + uVar22 * 0x10);
            uVar53 = *(uint *)((long)local_308 + uVar22 * 0x10);
            local_c0 = pppppppuVar54;
            if (local_2f0 == uVar53) goto LAB_00aafcf8;
            if (uVar53 == 0xffffffff) {
LAB_00ab0bb8:
              puVar29 = puVar38;
            }
            else {
              iVar51 = 1;
              puVar29 = (uint *)0x0;
              do {
                if ((puVar29 == (uint *)0x0) && (uVar53 == 0xfffffffe)) {
                  puVar29 = puVar38;
                }
                uVar53 = (int)uVar22 + iVar51;
                iVar51 = iVar51 + 1;
                uVar22 = (ulong)(uVar53 & local_2f8 - 1);
                puVar38 = (uint *)((long)local_308 + uVar22 * 0x10);
                uVar53 = *(uint *)((long)local_308 + uVar22 * 0x10);
                if (local_2f0 == uVar53) goto LAB_00aafcf8;
              } while (uVar53 != 0xffffffff);
              if (puVar29 == (uint *)0x0) goto LAB_00ab0bb8;
            }
            iVar51 = local_300 + 1;
            if (local_2f8 * 3 <= (uint)(iVar51 * 4)) goto LAB_00ab0c8c;
            uVar53 = local_2f0;
            if ((local_2f8 - local_2fc) - iVar51 <= local_2f8 >> 3) {
              uVar53 = local_2f8;
              goto LAB_00ab0c1c;
            }
          }
          if (*puVar29 != 0xffffffff) {
            local_2fc = local_2fc + -1;
          }
          *puVar29 = uVar53;
          *(ulong ********)(puVar29 + 2) = local_c0;
          local_300 = iVar51;
          goto LAB_00aafcf8;
        }
        ppppppuVar50 = pppppppuVar54[5];
      }
      if (local_2f8 == 0) {
LAB_00ab0d28:
        lVar21 = (ulong)local_2f8 * 0x10;
      }
      else {
        uVar22 = (ulong)(local_2f8 - 1 & local_2f0 * 0x25);
        lVar21 = uVar22 * 0x10;
        if (local_2f0 != *(uint *)((long)local_308 + lVar21)) {
          if (*(uint *)((long)local_308 + lVar21) != 0xffffffff) {
            iVar51 = 1;
            do {
              uVar16 = (int)uVar22 + iVar51;
              iVar51 = iVar51 + 1;
              uVar22 = (ulong)(uVar16 & local_2f8 - 1);
              lVar21 = uVar22 * 0x10;
              if (local_2f0 == *(uint *)((long)local_308 + lVar21)) goto LAB_00aafdf4;
            } while (*(uint *)((long)local_308 + lVar21) != 0xffffffff);
          }
          goto LAB_00ab0d28;
        }
      }
LAB_00aafdf4:
      lVar21 = *(long *)(*(long *)((long)local_308 + lVar21 + 8) + 0x28);
      if ((*(uint *)(ppppppuVar50 + 4) >> 8 & 0xfff) != (*(uint *)(lVar21 + 0x20) >> 8 & 0xfff))
      goto LAB_00aafcf8;
      uVar22 = (ulong)*(uint *)(lVar21 + 4);
      lVar21 = *(long *)(*(long *)(param_1 + 0x80) + 0x18);
      if ((*(ulong *)(lVar21 + ((ulong)uVar53 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8) !=
          (*(ulong *)(lVar21 + (uVar22 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8))
      goto LAB_00aafcf8;
      FUN_00a80e4c(*(long *)(param_1 + 0x80),(ulong)uVar53,uVar22);
      FUN_00a810d0(*(undefined8 *)(param_1 + 0x80),uVar22);
    }
    else {
LAB_00aafcf8:
      cVar13 = FUN_00aaa4f8(param_1,pppppppuVar54,&local_320);
      if (cVar13 == '\0') {
        ppppppuVar50 = pppppppuVar54[3];
        goto LAB_00aaef44;
      }
    }
    if (local_168 == local_160) {
      puVar25 = local_168 + local_154;
      puVar27 = local_168;
      if (local_168 == puVar25) {
        puVar25 = local_168;
        goto LAB_00aafea0;
      }
      do {
        if ((ulong *******)*puVar27 == pppppppuVar54) goto LAB_00aafea0;
        puVar27 = puVar27 + 1;
      } while (puVar25 != puVar27);
    }
    else {
      puVar27 = (ulong *)FUN_00ffdd34(&local_168,pppppppuVar54);
      if ((ulong *******)*puVar27 == pppppppuVar54) {
        if (local_168 == local_160) {
          puVar25 = local_168 + local_154;
        }
        else {
          puVar25 = local_160 + local_158;
        }
        goto LAB_00aafea0;
      }
      if (local_168 != local_160) {
        puVar25 = local_160 + local_158;
        puVar27 = local_160 + local_158;
        goto LAB_00aafea0;
      }
      puVar25 = local_168 + local_154;
    }
    puVar27 = puVar25;
LAB_00aafea0:
    if (puVar25 != puVar27) {
      *puVar27 = 0xfffffffffffffffe;
      local_150 = local_150 + 1;
    }
    bVar8 = 1;
    FUN_00a5a078(pppppppuVar54);
    uVar53 = local_154;
    goto joined_r0x00aae920;
  }
LAB_00aaef44:
  piVar49 = local_338;
  if (((((uint)ppppppuVar50[1] >> 0xb & 1) == 0) || (*(char *)((long)ppppppuVar50 + 4) != '\x01'))
     || (local_2f0 = *(uint *)((long)pppppppuVar54[5] + 4), -1 < (int)local_2f0)) {
    bVar14 = FUN_00aaac0c(param_1,pppppppuVar54,local_3b0,&local_168);
    pppppppuVar34 = pppppppuVar54;
    if (((uint)*pppppppuVar54 >> 2 & 1) == 0) {
      if ((*(ushort *)((long)pppppppuVar54 + 0x36) >> 3 & 1) != 0) {
        do {
          pppppppuVar34 = (ulong *******)pppppppuVar34[1];
        } while ((*(ushort *)((long)pppppppuVar34 + 0x36) >> 3 & 1) != 0);
        goto LAB_00aaef94;
      }
      pppppppuVar34 = (ulong *******)pppppppuVar54[1];
      if (bVar7) goto LAB_00ab04cc;
LAB_00aaefac:
      ppppppuVar50 = pppppppuVar54[3];
      bVar4 = bVar14 | bVar8;
    }
    else {
LAB_00aaef94:
      pppppppuVar34 = (ulong *******)pppppppuVar34[1];
      if (!bVar7) goto LAB_00aaefac;
LAB_00ab04cc:
      ppppppuVar50 = pppppppuVar54[3];
      uVar33 = *(ushort *)((long)ppppppuVar50 + 2);
      bVar4 = bVar14 | bVar8;
      if (uVar33 != 0) {
        lVar21 = 0;
        do {
          ppppppuVar50 = pppppppuVar54[5];
          if ((((*(char *)((long)ppppppuVar50 + lVar21) == '\0') &&
               (bVar4 = *(byte *)((long)ppppppuVar50 + lVar21 + 3), (bVar4 & 1) == 0)) &&
              (((bVar4 >> 1 & 1) == 0 || ((bVar4 & bVar4 >> 2 & 1) == 0)))) &&
             (uVar53 = *(uint *)((long)ppppppuVar50 + lVar21 + 4), (int)uVar53 < 0)) {
            if (local_240 == 0) {
              for (puVar38 = local_288; puVar38 != local_288 + local_280; puVar38 = puVar38 + 1) {
                if (uVar53 == *puVar38) {
                  bVar11 = local_288 + local_280 != puVar38;
                  goto LAB_00ab05e0;
                }
              }
            }
            else if (local_258 != (_Rb_tree_node *)0x0) {
              p_Var9 = local_258;
              p_Var36 = (_Rb_tree_node *)local_260;
              do {
                while (p_Var28 = p_Var9, *(uint *)(p_Var28 + 0x20) < uVar53) {
                  p_Var9 = *(_Rb_tree_node **)(p_Var28 + 0x18);
                  if (*(_Rb_tree_node **)(p_Var28 + 0x18) == (_Rb_tree_node *)0x0)
                  goto LAB_00ab0560;
                }
                p_Var9 = *(_Rb_tree_node **)(p_Var28 + 0x10);
                p_Var36 = p_Var28;
              } while (*(_Rb_tree_node **)(p_Var28 + 0x10) != (_Rb_tree_node *)0x0);
LAB_00ab0560:
              if (p_Var36 != (_Rb_tree_node *)local_260) {
                bVar11 = *(uint *)(p_Var36 + 0x20) <= uVar53;
LAB_00ab05e0:
                if (bVar11) {
                  if (local_328 == 0) {
LAB_00ab09b8:
                    piVar49 = local_338 + (ulong)local_328 * 4;
                  }
                  else {
                    uVar22 = (ulong)(uVar53 * 0x25 & local_328 - 1);
                    piVar49 = local_338 + uVar22 * 4;
                    if (uVar53 != local_338[uVar22 * 4]) {
                      if (local_338[uVar22 * 4] != 0xffffffff) {
                        iVar51 = 1;
                        do {
                          uVar16 = (int)uVar22 + iVar51;
                          iVar51 = iVar51 + 1;
                          uVar22 = (ulong)(uVar16 & local_328 - 1);
                          piVar49 = local_338 + uVar22 * 4;
                          if (uVar53 == local_338[uVar22 * 4]) goto LAB_00ab0610;
                        } while (local_338[uVar22 * 4] != 0xffffffff);
                      }
                      goto LAB_00ab09b8;
                    }
                  }
LAB_00ab0610:
                  pcVar40 = *(code **)(**(long **)(param_1 + 0x70) + 0x310);
                  if ((pcVar40 != (code *)&LAB_0066178c) &&
                     (cVar13 = (*pcVar40)(*(long **)(param_1 + 0x70),pppppppuVar54,
                                          *(undefined8 *)(piVar49 + 2),uVar53,
                                          *(undefined8 *)(param_1 + 0x80)), cVar13 != '\0')) {
                    FUN_007a21bc(&PTR_s_peephole_opt_013bb120);
                    ppppppuVar50 = pppppppuVar54[3];
                    bVar4 = 1;
                    goto LAB_00aaefb0;
                  }
                }
              }
            }
          }
          lVar21 = lVar21 + 0x20;
        } while (lVar21 != ((ulong)(uVar33 - 1) + 1) * 0x20);
        goto LAB_00aaefac;
      }
    }
  }
  else {
    uVar22 = (ulong)local_328;
    local_c8 = (uint *)CONCAT44(local_c8._4_4_,local_2f0);
    if (local_328 == 0) {
LAB_00ab086c:
      uVar53 = local_328 * 2 - 1;
      uVar53 = uVar53 | uVar53 >> 1;
      uVar53 = uVar53 | uVar53 >> 2;
      uVar53 = uVar53 | uVar53 >> 4;
      uVar53 = uVar53 | uVar53 >> 8;
      local_328 = (uVar53 | uVar53 >> 0x10) + 1;
      if (local_328 < 0x40) {
        local_328 = 0x40;
      }
      local_c0 = pppppppuVar54;
      local_338 = operator_new((ulong)local_328 << 4);
      local_330 = 0;
      local_32c = 0;
      if (piVar49 == (int *)0x0) {
        for (piVar49 = local_338; piVar49 != local_338 + (ulong)local_328 * 4; piVar49 = piVar49 + 4
            ) {
          if (piVar49 != (int *)0x0) {
            *piVar49 = -1;
          }
        }
      }
      else {
        for (piVar6 = local_338; piVar6 != local_338 + (ulong)local_328 * 4; piVar6 = piVar6 + 4) {
          if (piVar6 != (int *)0x0) {
            *piVar6 = -1;
          }
        }
        for (piVar6 = piVar49; piVar6 != piVar49 + uVar22 * 4; piVar6 = piVar6 + 4) {
          iVar51 = *piVar6;
          if (1 < iVar51 + 2U) {
            if (local_328 == 0) {
              uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
              pcVar40 = (code *)SoftwareBreakpoint(1000,0xab0cfc);
              (*pcVar40)();
            }
            uVar42 = (ulong)(iVar51 * 0x25 & local_328 - 1);
            piVar52 = local_338 + uVar42 * 4;
            iVar39 = local_338[uVar42 * 4];
            if ((iVar51 == iVar39) || (iVar39 == -1)) {
LAB_00ab0930:
              piVar37 = piVar52;
            }
            else {
              iVar48 = 1;
              piVar37 = (int *)0x0;
              do {
                if ((piVar37 == (int *)0x0) && (iVar39 == -2)) {
                  piVar37 = piVar52;
                }
                uVar53 = (int)uVar42 + iVar48;
                iVar48 = iVar48 + 1;
                uVar42 = (ulong)(uVar53 & local_328 - 1);
                piVar52 = local_338 + uVar42 * 4;
                iVar39 = local_338[uVar42 * 4];
                if (iVar51 == iVar39) goto LAB_00ab0930;
              } while (iVar39 != -1);
              if (piVar37 == (int *)0x0) goto LAB_00ab0930;
            }
            *piVar37 = iVar51;
            *(undefined8 *)(piVar37 + 2) = *(undefined8 *)(piVar6 + 2);
            local_330 = local_330 + 1;
          }
        }
        operator_delete(piVar49);
      }
LAB_00ab0814:
      FUN_005e62b0(&local_338,&local_c8,&local_2d0);
      iVar51 = local_330 + 1;
      puVar29 = local_2d0;
      uVar53 = (uint)local_c8;
LAB_00ab07cc:
      if (*puVar29 != 0xffffffff) {
        local_32c = local_32c + -1;
      }
      *puVar29 = uVar53;
      *(ulong ********)(puVar29 + 2) = local_c0;
      local_330 = iVar51;
    }
    else {
      uVar42 = (ulong)(local_2f0 * 0x25 & local_328 - 1);
      puVar38 = (uint *)(local_338 + uVar42 * 4);
      uVar53 = local_338[uVar42 * 4];
      local_c0 = pppppppuVar54;
      if (local_2f0 != uVar53) {
        if (uVar53 == 0xffffffff) {
LAB_00ab0798:
          puVar29 = puVar38;
        }
        else {
          puVar29 = (uint *)0x0;
          iVar51 = 1;
          do {
            if ((puVar29 == (uint *)0x0) && (uVar53 == 0xfffffffe)) {
              puVar29 = puVar38;
            }
            uVar53 = (int)uVar42 + iVar51;
            iVar51 = iVar51 + 1;
            uVar42 = (ulong)(uVar53 & local_328 - 1);
            puVar38 = (uint *)(local_338 + uVar42 * 4);
            uVar53 = local_338[uVar42 * 4];
            if (local_2f0 == uVar53) goto LAB_00ab02f0;
          } while (uVar53 != 0xffffffff);
          if (puVar29 == (uint *)0x0) goto LAB_00ab0798;
        }
        iVar51 = local_330 + 1;
        if (local_328 * 3 <= (uint)(iVar51 * 4)) goto LAB_00ab086c;
        uVar53 = local_2f0;
        if ((local_328 - local_32c) - iVar51 <= local_328 >> 3) {
          FUN_005e8f44(&local_338,local_328);
          goto LAB_00ab0814;
        }
        goto LAB_00ab07cc;
      }
    }
LAB_00ab02f0:
    if (local_240 == 0) {
      uVar22 = (ulong)local_280;
      puVar38 = local_288 + uVar22;
      if (local_288 == puVar38) {
LAB_00ab033c:
        if (local_280 < 4) {
          if (local_27c <= local_280) {
            FUN_00ffe354(&local_288,local_278,0,4);
            puVar38 = local_288 + local_280;
          }
          *puVar38 = local_2f0;
          local_280 = local_280 + 1;
        }
        else {
          do {
            std::
            _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            ::_M_insert_unique<unsigned_int_const&>
                      (a_Stack_268,local_288 + ((uVar22 & 0xffffffff) - 1));
            uVar22 = (ulong)local_280 - 1;
            local_280 = (uint)uVar22;
          } while (local_280 != 0);
          std::
          _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          ::_M_insert_unique<unsigned_int_const&>(a_Stack_268,&local_2f0);
        }
      }
      else if (*local_288 != local_2f0) {
        puVar29 = local_288;
        do {
          puVar29 = puVar29 + 1;
          if (puVar38 == puVar29) goto LAB_00ab033c;
        } while (*puVar29 != local_2f0);
      }
    }
    else {
      std::
      _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
      ::_M_insert_unique<unsigned_int_const&>(a_Stack_268,&local_2f0);
    }
    ppppppuVar50 = pppppppuVar54[3];
    bVar7 = true;
    bVar4 = bVar8;
  }
LAB_00aaefb0:
  bVar8 = bVar4;
  if (((uint)ppppppuVar50[1] >> 0x10 & 1) != 0) {
    if ((*(short *)ppppppuVar50 != 1) || (((uint)pppppppuVar54[5][6] >> 3 & 1) == 0)) {
      if (((*(ushort *)((long)pppppppuVar54 + 0x36) & 0xc) == 0) ||
         ((*(ushort *)((long)pppppppuVar54 + 0x36) & 4) != 0)) {
        uVar53 = (uint)((ulong)ppppppuVar50[1] >> 0x11) & 1;
      }
      else {
        uVar53 = FUN_00a59d64(pppppppuVar54,0x20000,1);
        uVar53 = uVar53 & 0xff;
      }
      if (uVar53 == 0) goto LAB_00aaefb8;
      ppppppuVar50 = pppppppuVar54[3];
    }
    if (*(char *)((long)ppppppuVar50 + 4) == '\x01') {
      uVar53 = *(uint *)((long)pppppppuVar54[5] + 4);
      local_c8 = (uint *)CONCAT44(local_c8._4_4_,uVar53);
      if ((((*(uint *)pppppppuVar54[5] >> 8 & 0xfff) == 0) && ((int)uVar53 < 0)) &&
         (cVar13 = FUN_00a81010(*(undefined8 *)(param_1 + 0x80)), cVar13 != '\0')) {
        if (local_170 == 0) {
          uVar22 = (ulong)local_1e0;
          if (local_1e8 == local_1e8 + uVar22) {
LAB_00ab0150:
            if (local_1e0 < 0x10) {
              FUN_00aa9dc0(&local_1e8,&local_c8);
            }
            else {
              do {
                std::
                _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                ::_M_insert_unique<unsigned_int_const&>
                          (a_Stack_198,local_1e8 + ((uVar22 & 0xffffffff) - 1));
                uVar22 = (ulong)local_1e0 - 1;
                local_1e0 = (uint)uVar22;
              } while (local_1e0 != 0);
              std::
              _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              ::_M_insert_unique<unsigned_int_const&>(a_Stack_198,(uint *)&local_c8);
            }
          }
          else if (*local_1e8 != (uint)local_c8) {
            puVar38 = local_1e8;
            do {
              puVar38 = puVar38 + 1;
              if (local_1e8 + uVar22 == puVar38) goto LAB_00ab0150;
            } while (*puVar38 != (uint)local_c8);
          }
        }
        else {
          std::
          _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          ::_M_insert_unique<unsigned_int_const&>(a_Stack_198,(uint *)&local_c8);
        }
        goto LAB_00aaf1c4;
      }
    }
  }
LAB_00aaefb8:
  if (((local_1e0 != 0) || (local_170 != 0)) &&
     (uVar22 = (ulong)*(byte *)((long)pppppppuVar54[3] + 4),
     (uint)*(byte *)((long)pppppppuVar54[3] + 4) != *(uint *)(pppppppuVar54 + 6))) {
LAB_00aaf00c:
    if (*(char *)(pppppppuVar54[5] + uVar22 * 4) == '\0') {
      uVar53 = *(uint *)((long)pppppppuVar54[5] + uVar22 * 0x20 + 4);
      local_2d0 = (uint *)CONCAT44(local_2d0._4_4_,uVar53);
      if (local_170 == 0) {
        for (puVar38 = local_1e8; puVar38 != local_1e8 + local_1e0; puVar38 = puVar38 + 1) {
          if (uVar53 == *puVar38) {
            bVar11 = local_1e8 + local_1e0 != puVar38;
            goto LAB_00aaf06c;
          }
        }
        goto LAB_00aaeffc;
      }
      if (local_188 == (_Rb_tree_node *)0x0) goto LAB_00aaeffc;
      p_Var9 = local_188;
      p_Var36 = (_Rb_tree_node *)local_190;
      do {
        while (p_Var28 = p_Var9, *(uint *)(p_Var28 + 0x20) < uVar53) {
          p_Var9 = *(_Rb_tree_node **)(p_Var28 + 0x18);
          if (*(_Rb_tree_node **)(p_Var28 + 0x18) == (_Rb_tree_node *)0x0) goto LAB_00aaf054;
        }
        p_Var9 = *(_Rb_tree_node **)(p_Var28 + 0x10);
        p_Var36 = p_Var28;
      } while (*(_Rb_tree_node **)(p_Var28 + 0x10) != (_Rb_tree_node *)0x0);
LAB_00aaf054:
      if (p_Var36 == (_Rb_tree_node *)local_190) goto LAB_00aaeffc;
      bVar11 = *(uint *)(p_Var36 + 0x20) <= uVar53;
LAB_00aaf06c:
      if (!bVar11) goto LAB_00aaeffc;
      local_c8 = (uint *)0x0;
      pcVar40 = *(code **)(**(long **)(param_1 + 0x70) + 0x308);
      if (pcVar40 == (code *)&LAB_00661784) goto LAB_00aaeffc;
      pppppppuVar24 =
           (ulong *******)
           (*pcVar40)(*(long **)(param_1 + 0x70),pppppppuVar54,*(undefined8 *)(param_1 + 0x80),
                      &local_2d0,&local_c8);
      if (pppppppuVar24 == (ulong *******)0x0) goto LAB_00aaeffc;
      FUN_009b661c(&local_168,pppppppuVar54);
      FUN_009b661c(&local_168,local_c8);
      if (local_168 == local_160) {
        puVar27 = local_168 + local_154;
        if (local_168 == puVar27) {
LAB_00ab0a6c:
          if (local_158 <= local_154) goto LAB_00aaf0cc;
          *puVar27 = (ulong)pppppppuVar24;
          puVar23 = local_168 + local_154;
          local_154 = local_154 + 1;
          goto LAB_00aaf0dc;
        }
        puVar23 = (ulong *)0x0;
        pppppppuVar46 = (ulong *******)*local_168;
        puVar25 = local_168;
        while (pppppppuVar24 != pppppppuVar46) {
          if (pppppppuVar46 == (ulong *******)0xfffffffffffffffe) {
            puVar23 = puVar25;
          }
          puVar25 = puVar25 + 1;
          if (puVar27 == puVar25) {
            if (puVar23 == (ulong *)0x0) goto LAB_00ab0a6c;
            *puVar23 = (ulong)pppppppuVar24;
            local_150 = local_150 + -1;
            if (local_160 != local_168) goto LAB_00aaf0e8;
            goto LAB_00ab0a60;
          }
          pppppppuVar46 = (ulong *******)*puVar25;
        }
      }
      else {
LAB_00aaf0cc:
        puVar23 = (ulong *)FUN_00ffdf30(&local_168,pppppppuVar24);
LAB_00aaf0dc:
        if (local_160 == local_168) {
LAB_00ab0a60:
          puVar27 = local_168 + local_154;
          puVar25 = puVar23;
        }
        else {
LAB_00aaf0e8:
          puVar27 = local_160 + local_158;
          puVar25 = puVar23;
        }
      }
      if (puVar27 != puVar25) {
        uVar42 = *puVar25;
        while ((uVar42 + 2 < 2 && (puVar25 = puVar25 + 1, puVar25 != puVar27))) {
          uVar42 = *puVar25;
        }
      }
      FUN_00a5a078(pppppppuVar54);
      FUN_00a5a078(local_c8);
      FUN_00a81580(*(undefined8 *)(param_1 + 0x80),uVar53);
      if (local_170 != 0) {
        if (local_188 != (_Rb_tree_node *)0x0) {
          p_Var45 = (_Rb_tree_node_base *)local_190;
          p_Var9 = local_188;
LAB_00ab068c:
          do {
            p_Var30 = (_Rb_tree_node_base *)p_Var9;
            if (uVar53 <= *(uint *)(p_Var30 + 0x20)) {
              if (uVar53 < *(uint *)(p_Var30 + 0x20)) goto code_r0x00ab06b4;
              p_Var1 = p_Var30 + 0x18;
              p_Var47 = *(_Rb_tree_node_base **)(p_Var30 + 0x10);
              while( true ) {
                p_Var10 = *(_Rb_tree_node_base **)p_Var1;
                p_Var55 = p_Var30;
                if (p_Var47 == (_Rb_tree_node_base *)0x0) break;
                while (p_Var55 = p_Var47, uVar53 <= *(uint *)(p_Var55 + 0x20)) {
                  p_Var47 = *(_Rb_tree_node_base **)(p_Var55 + 0x10);
                  p_Var30 = p_Var55;
                  if (*(_Rb_tree_node_base **)(p_Var55 + 0x10) == (_Rb_tree_node_base *)0x0)
                  goto joined_r0x00ab0ac0;
                }
                p_Var47 = *(_Rb_tree_node_base **)(p_Var55 + 0x18);
              }
joined_r0x00ab0ac0:
              while (p_Var30 = p_Var10, p_Var30 != (_Rb_tree_node_base *)0x0) {
                if (uVar53 < *(uint *)(p_Var30 + 0x20)) {
                  p_Var10 = *(_Rb_tree_node_base **)(p_Var30 + 0x10);
                  p_Var45 = p_Var30;
                }
                else {
                  p_Var10 = *(_Rb_tree_node_base **)(p_Var30 + 0x18);
                }
              }
              if ((p_Var55 == local_180) && (p_Var45 == (_Rb_tree_node_base *)local_190))
              goto LAB_00ab06ec;
              while (p_Var45 != p_Var55) {
                p_Var30 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var55);
                pvVar31 = (void *)std::_Rb_tree_rebalance_for_erase
                                            (p_Var55,(_Rb_tree_node_base *)local_190);
                operator_delete(pvVar31);
                local_170 = local_170 + -1;
                p_Var55 = p_Var30;
              }
              goto LAB_00aaf180;
            }
            p_Var1 = p_Var30 + 0x18;
            p_Var30 = p_Var45;
            p_Var9 = (_Rb_tree_node *)*(_Rb_tree_node_base **)p_Var1;
          } while (*(_Rb_tree_node_base **)p_Var1 != (_Rb_tree_node_base *)0x0);
          goto LAB_00ab06a0;
        }
        p_Var30 = (_Rb_tree_node_base *)local_190;
        goto LAB_00ab06e0;
      }
      for (puVar38 = local_1e8; puVar38 != local_1e8 + local_1e0; puVar38 = puVar38 + 1) {
        if (uVar53 == *puVar38) {
          __n = (long)(local_1e8 + local_1e0) - (long)(puVar38 + 1);
          if ((long)__n >> 2 != 0) {
            memmove(puVar38,puVar38 + 1,__n);
          }
          local_1e0 = local_1e0 - 1;
          break;
        }
      }
      goto LAB_00aaf180;
    }
    goto LAB_00aaeffc;
  }
LAB_00aaf1c4:
  cVar13 = FUN_00a5c1fc(pppppppuVar54);
  uVar53 = local_154;
  if (cVar13 != '\0') {
    local_1e0 = 0;
    std::
    _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
    ::_M_erase(a_Stack_198,local_188);
    local_188 = (_Rb_tree_node *)0x0;
    local_170 = 0;
    local_180 = (_Rb_tree_node_base *)local_190;
    local_178 = (_Rb_tree_node_base *)local_190;
    uVar53 = local_154;
  }
  goto joined_r0x00aae920;
code_r0x00ab06b4:
  p_Var45 = p_Var30;
  p_Var9 = (_Rb_tree_node *)*(_Rb_tree_node_base **)(p_Var30 + 0x10);
  if (*(_Rb_tree_node_base **)(p_Var30 + 0x10) == (_Rb_tree_node_base *)0x0) goto LAB_00ab06a0;
  goto LAB_00ab068c;
LAB_00ab06a0:
  if (p_Var30 == (_Rb_tree_node_base *)local_190) {
LAB_00ab06e0:
    if (p_Var30 == local_180) {
LAB_00ab06ec:
      std::
      _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
      ::_M_erase(a_Stack_198,local_188);
      local_188 = (_Rb_tree_node *)0x0;
      local_178 = (_Rb_tree_node_base *)local_190;
      local_170 = 0;
      local_180 = local_178;
    }
  }
LAB_00aaf180:
  do {
    cVar13 = '\x01';
    bVar11 = (bool)ExclusiveMonitorPass(0x13bb1d8,0x10);
    if (bVar11) {
      cVar13 = ExclusiveMonitorsStatus();
      DAT_013bb1d8 = DAT_013bb1d8 + 1;
    }
  } while (cVar13 != '\0');
  pppppppuVar54 = pppppppuVar24;
  if (DAT_013bb1dc == '\0') {
    bVar4 = 1;
    FUN_01002ae4(&PTR_s_peephole_opt_013bb1c0);
LAB_00aaeffc:
    uVar53 = (int)uVar22 + 1;
    uVar22 = (ulong)uVar53;
    if (uVar53 == *(uint *)(pppppppuVar54 + 6)) goto LAB_00aaf1bc;
    goto LAB_00aaf00c;
  }
  bVar4 = 1;
  uVar53 = (int)uVar22 + 1;
  uVar22 = (ulong)uVar53;
  if (uVar53 == *(uint *)(pppppppuVar24 + 6)) goto LAB_00aaf1bc;
  goto LAB_00aaf00c;
LAB_00aaf1bc:
  bVar8 = bVar4;
  goto LAB_00aaf1c4;
}

