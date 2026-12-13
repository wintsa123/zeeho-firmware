// 功能：功能未能确认；可见对 memcmp、memcpy 的调用。
// rea decompile_all
// name: FUN_005d91f4
// address: 0x5d91f4
// body: available
// range: 0x5d91f4-0x5da6eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005d91f4(undefined8 param_1,long *param_2)

{
  char *pcVar1;
  int iVar2;
  byte bVar3;
  short sVar4;
  ushort uVar5;
  undefined2 uVar6;
  bool bVar7;
  undefined1 uVar8;
  char cVar9;
  ushort uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined8 *puVar14;
  long lVar15;
  uint *puVar16;
  uint *puVar18;
  uint *puVar17;
  ulong uVar19;
  undefined8 uVar20;
  undefined4 *puVar21;
  undefined8 **ppuVar22;
  ushort *puVar23;
  long lVar24;
  void *pvVar25;
  ulong *puVar26;
  ulong *__dest;
  ushort *puVar27;
  _Rb_tree_node *p_Var28;
  undefined8 uVar29;
  int *piVar30;
  uint uVar31;
  undefined8 uVar32;
  undefined1 *__ptr;
  undefined8 **ppuVar33;
  _Rb_tree_node *p_Var34;
  int *piVar35;
  long lVar36;
  uint uVar37;
  _Rb_tree_node *p_Var38;
  uint uVar39;
  char *pcVar40;
  undefined8 *puVar41;
  size_t __size;
  undefined8 *puVar42;
  long lVar43;
  ulong __n;
  int iVar44;
  void *pvVar45;
  long *plVar46;
  long *plVar47;
  undefined1 auVar48 [16];
  long *local_148;
  ushort *local_110;
  uint local_108;
  int local_104;
  int local_100;
  undefined4 local_fc;
  uint local_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  undefined8 uStack_e0;
  undefined8 **ppuStack_d8;
  undefined8 local_d0;
  undefined8 *puStack_c8;
  undefined8 **local_c0;
  undefined8 **ppuStack_b8;
  undefined8 **local_b0;
  undefined8 uStack_a8;
  _Rb_tree_node *local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  long local_88;
  uint local_80;
  int iStack_7c;
  ushort uStack_78;
  undefined2 uStack_76;
  undefined8 uStack_74;
  uint *local_68;
  uint local_60;
  undefined4 local_5c;
  uint local_58 [6];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_40 [8];
  undefined4 local_38 [2];
  _Rb_tree_node *local_30;
  _Rb_tree_node *local_28;
  _Rb_tree_node *local_20;
  long local_18;
  char local_10;
  
  puVar14 = (undefined8 *)param_2[6];
  lVar43 = param_2[5];
  if (puVar14 != (undefined8 *)0x0) goto LAB_005d921c;
  param_2[0x19] = param_2[0x19] + 200;
  lVar15 = param_2[0xf];
  lVar36 = (lVar15 + 7U & 0xfffffffffffffff8) - lVar15;
  if ((ulong)(param_2[0x10] - lVar15) < lVar36 + 200U) {
    uVar39 = *(uint *)(param_2 + 0x12);
    __size = 0x40000000000;
    if (uVar39 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar39 >> 7) & 0x3f);
    }
    pvVar45 = malloc(__size);
    if (pvVar45 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar39 = *(uint *)(param_2 + 0x12);
    }
    local_80 = (uint)pvVar45;
    iStack_7c = (int)((ulong)pvVar45 >> 0x20);
    if (*(uint *)((long)param_2 + 0x94) <= uVar39) {
      FUN_00ffe354(param_2 + 0x11,param_2 + 0x13,0,8);
      uVar39 = *(uint *)(param_2 + 0x12);
    }
    puVar14 = (undefined8 *)((long)pvVar45 + 7U & 0xfffffffffffffff8);
    *(ulong *)(param_2[0x11] + (ulong)uVar39 * 8) = CONCAT44(iStack_7c,local_80);
    *(int *)(param_2 + 0x12) = (int)param_2[0x12] + 1;
    param_2[0x10] = (long)pvVar45 + __size;
    param_2[0xf] = (long)(puVar14 + 0x19);
  }
  else {
    puVar14 = (undefined8 *)(lVar15 + lVar36);
    param_2[0xf] = (long)(puVar14 + 0x19);
  }
  if (puVar14 != (undefined8 *)0x0) {
    puVar14[1] = param_2;
    *puVar14 = &PTR_LAB_01362fc0;
    lVar15 = *param_2;
    puVar42 = *(undefined8 **)(lVar15 + 0x28);
    FUN_00ed90f4(*puVar42);
    uVar32 = uStack_74;
    uStack_74 = CONCAT26(uStack_74._6_2_,0x10000000000);
    local_80 = 0x11ad788;
    iStack_7c = 0;
    uStack_74._0_4_ = (int)uVar32;
    uStack_74._0_5_ = CONCAT14(3,(int)uStack_74);
    lVar36 = FUN_00efdacc(puVar42,&local_80);
    if (lVar36 == 0) {
LAB_005da5f8:
      auVar48 = FUN_00f0c9c8(lVar15);
      if ((auVar48._8_8_ < 7) || (iVar11 = memcmp(auVar48._0_8_,"__entry",7), iVar11 != 0)) {
        uVar13 = 0xb;
      }
      else {
        uVar13 = 7;
      }
    }
    else {
      lVar36 = FUN_00ef12dc(lVar36,0);
      lVar36 = *(long *)(*(long *)(lVar36 + (ulong)*(uint *)(lVar36 + 8) * -8) + 0x10);
      if (lVar36 == 0) goto LAB_005da5f8;
      FUN_00ec4f80(lVar15);
      FUN_00ed90f4();
      lVar24 = FUN_00efcee8(lVar15,"function_metadata",0x11);
      if ((((lVar24 == 0) ||
           (lVar24 = *(long *)(*(long *)(lVar24 + (ulong)*(uint *)(lVar24 + 8) * -8) + 0x10),
           lVar24 == 0)) || (lVar24 = *(long *)(lVar24 + 0x78), lVar24 == 0)) ||
         ((uVar13 = 0xb, *(char *)(lVar24 + 0x18) == '\0' &&
          (uVar13 = 10, *(char *)(lVar24 + 0x19) == '\0')))) {
        piVar35 = *(int **)(lVar36 + 0x18);
        if (*(long *)(lVar36 + 0x10) == 0) {
          if (piVar35 != (int *)0x0) {
            iVar11 = *piVar35;
LAB_005da694:
            if ((iVar11 == 3) || (iVar11 == 5)) {
              uVar13 = 0;
              goto LAB_005da410;
            }
            goto LAB_005da3b0;
          }
          piVar30 = *(int **)(lVar36 + 0x20);
          if (((piVar30 != (int *)0x0) ||
              (piVar30 = *(int **)(lVar36 + 0x28), piVar30 != (int *)0x0)) ||
             ((piVar30 = *(int **)(lVar36 + 0x30), piVar30 != (int *)0x0 ||
              ((piVar30 = *(int **)(lVar36 + 0x38), piVar30 != (int *)0x0 ||
               (piVar30 = *(int **)(lVar36 + 0x40), piVar30 != (int *)0x0)))))) {
            iVar11 = *piVar30;
            goto LAB_005da694;
          }
        }
        else {
LAB_005da3b0:
          uVar13 = 6;
          if ((piVar35 != (int *)0x0) || (uVar13 = 2, *(long *)(lVar36 + 0x20) != 0))
          goto LAB_005da410;
        }
        uVar13 = 1;
        if ((*(long *)(lVar36 + 0x28) == 0) &&
           (((uVar13 = 4, *(long *)(lVar36 + 0x30) == 0 &&
             (uVar13 = 5, *(long *)(lVar36 + 0x38) == 0)) &&
            (uVar13 = 3, *(long *)(lVar36 + 0x40) == 0)))) {
          if (*(long *)(lVar36 + 0x10) == 0) {
            auVar48 = FUN_00f0c9c8(lVar15);
            if (6 < auVar48._8_8_) {
              iVar11 = memcmp(auVar48._0_8_,"__entry",7);
              uVar13 = 7;
              if (iVar11 == 0) goto LAB_005da410;
            }
            uVar13 = 0xb;
          }
          else {
            uVar13 = 8;
            if (*(char *)(*(long *)(lVar36 + 0x58) + 2) != '\0') {
              uVar13 = 9;
            }
          }
        }
      }
    }
LAB_005da410:
    *(undefined4 *)(puVar14 + 2) = uVar13;
    puVar42 = *(undefined8 **)(*param_2 + 0x28);
    puVar14[3] = puVar42;
    uVar29 = FUN_00ed90f4(*puVar42);
    uVar32 = uStack_74;
    puVar14[4] = uVar29;
    uStack_74 = CONCAT26(uStack_74._6_2_,0x10000000000);
    local_80 = 0x11ad788;
    iStack_7c = 0;
    uStack_74._0_4_ = (int)uVar32;
    uStack_74._0_5_ = CONCAT14(3,(int)uStack_74);
    lVar36 = FUN_00efdacc(puVar42,&local_80);
    if (lVar36 == 0) {
      uVar32 = 0;
    }
    else {
      lVar36 = FUN_00ef12dc(lVar36,0);
      uVar32 = *(undefined8 *)(*(long *)(lVar36 + (ulong)*(uint *)(lVar36 + 8) * -8) + 0x10);
    }
    puVar14[5] = uVar32;
    lVar36 = *param_2;
    puVar14[6] = lVar36;
    FUN_00ec4f80(lVar36);
    uVar32 = FUN_00ed90f4();
    puVar14[7] = uVar32;
    lVar36 = FUN_00efcee8(lVar36,"function_metadata",0x11);
    if (lVar36 == 0) {
      uVar32 = 0;
    }
    else {
      uVar32 = *(undefined8 *)(*(long *)(lVar36 + (ulong)*(uint *)(lVar36 + 8) * -8) + 0x10);
    }
    puVar14[8] = uVar32;
    *(undefined1 *)(puVar14 + 9) = 0;
    *(undefined4 *)((long)puVar14 + 0x4c) = 0;
    *(undefined4 *)(puVar14 + 10) = 0;
    *(undefined4 *)((long)puVar14 + 0x54) = 0;
    uVar13 = FUN_00710e4c(puVar14,param_2);
    *(undefined4 *)(puVar14 + 0xb) = uVar13;
    *(undefined4 *)(puVar14 + 0xc) = 2;
    *(undefined4 *)(puVar14 + 0xe) = 0;
    puVar14[0x10] = puVar14 + 0xe;
    puVar14[0x11] = puVar14 + 0xe;
    *puVar14 = &PTR_FUN_01363020;
    puVar14[0x16] = puVar14 + 0x14;
    puVar14[0x17] = puVar14 + 0x14;
    puVar14[0xf] = 0;
    puVar14[0x12] = 0;
    *(undefined4 *)(puVar14 + 0x14) = 0;
    puVar14[0x15] = 0;
    puVar14[0x18] = 0;
    uVar13 = 8;
    if (*(char *)(param_2[2] + 0x188) != '\0') {
      uVar13 = 4;
    }
    *(undefined4 *)((long)puVar14 + 0x5c) = uVar13;
  }
  param_2[6] = (long)puVar14;
LAB_005d921c:
  lVar36 = puVar14[8];
  if ((lVar36 != 0) && (lVar15 = *(long *)(lVar36 + 0x78), lVar15 != 0)) {
    puVar16 = *(uint **)(lVar15 + 0x10);
    if (puVar16 != puVar16 + *(uint *)(lVar15 + 8)) {
      uVar39 = 0;
      puVar17 = puVar16;
      do {
        puVar18 = puVar17 + 1;
        uVar39 = uVar39 | *puVar17;
        puVar17 = puVar18;
      } while (puVar16 + *(uint *)(lVar15 + 8) != puVar18);
      if ((uVar39 & 0x103) != 0) {
        uVar32 = *(undefined8 *)(*param_2 + 0x28);
        local_110 = (ushort *)0x0;
        local_108 = 0;
        local_104 = 0;
        local_100 = 0;
        local_fc = 0x10;
        puVar16 = *(uint **)(lVar36 + 0x18);
        puVar17 = puVar16 + (ulong)*(uint *)(lVar36 + 0xc) * 0xc;
        if (puVar16 != puVar17) {
          do {
            __n = (ulong)*puVar16;
            pvVar45 = *(void **)(puVar16 + 2);
            uVar19 = FUN_010054c4(&local_110,pvVar45,__n);
            puVar23 = local_110;
            lVar36 = *(long *)(local_110 + (uVar19 & 0xffffffff) * 4);
            if ((lVar36 == 0) || (lVar36 == -8)) {
              if (lVar36 == -8) {
                local_100 = local_100 + -1;
              }
              puVar26 = malloc(__n + 0x11);
              if (puVar26 == (ulong *)0x0) {
                FUN_00fec3b8("Allocation failed",1);
              }
              else {
                *puVar26 = __n;
                *(undefined1 *)(puVar26 + 1) = 0;
              }
              __dest = puVar26 + 2;
              if (__n != 0) {
                __dest = memcpy(__dest,pvVar45,__n);
              }
              *(undefined1 *)((long)__dest + __n) = 0;
              *(ulong **)(puVar23 + (uVar19 & 0xffffffff) * 4) = puVar26;
              local_104 = local_104 + 1;
              uVar19 = FUN_01005994(&local_110,uVar19 & 0xffffffff);
              if ((*(long *)(local_110 + (uVar19 & 0xffffffff) * 4) == 0) ||
                 (*(long *)(local_110 + (uVar19 & 0xffffffff) * 4) == -8)) {
                puVar23 = local_110 + (uVar19 & 0xffffffff) * 4 + 4;
                do {
                  do {
                    puVar27 = puVar23 + 4;
                    lVar36 = *(long *)puVar23;
                    puVar23 = puVar27;
                  } while (lVar36 == 0);
                } while (lVar36 == -8);
              }
            }
            puVar16 = puVar16 + 0xc;
          } while (puVar17 != puVar16);
        }
        uVar29 = uStack_74;
        local_98 = &uStack_a8;
        local_f0 = local_f0 & 0xffffff00;
        iStack_e4 = -1;
        uStack_e0._0_4_ = -1;
        iStack_ec = -1;
        iStack_e8 = -1;
        uStack_a8 = (undefined8 *)((ulong)uStack_a8._4_4_ << 0x20);
        local_d0 = (undefined8 **)0x500000000;
        local_a0 = (_Rb_tree_node *)0x0;
        local_88 = 0;
        uStack_74 = CONCAT26(uStack_74._6_2_,0x10000000000);
        local_80 = 0x11cebb8;
        iStack_7c = 0;
        uStack_74._0_4_ = (int)uVar29;
        uStack_74._0_5_ = CONCAT14(3,(int)uStack_74);
        ppuStack_d8 = &puStack_c8;
        local_90 = local_98;
        uVar20 = FUN_00efdacc(uVar32,&local_80);
        uVar29 = uStack_74;
        uStack_74 = CONCAT26(uStack_74._6_2_,0x10000000000);
        local_80 = 0x11cebb8;
        iStack_7c = 0;
        uStack_74._0_4_ = (int)uVar29;
        uStack_74._0_5_ = CONCAT14(3,(int)uStack_74);
        lVar36 = FUN_00efdacc(uVar32,&local_80);
        if ((lVar36 != 0) && (iVar11 = FUN_00ef12d0(), iVar11 != 0)) {
          iVar44 = 0;
          do {
            while( true ) {
              uVar32 = FUN_00ef12dc(uVar20,iVar44);
              FUN_007101e8();
              puVar21 = (undefined4 *)FUN_007101d4(uVar32);
              iVar2 = puVar21[6];
              if ((iVar2 != -1) && (*(int *)(*(long *)(puVar21 + 0x2c) + 8) == 0x69)) break;
LAB_005d93b0:
              iVar44 = iVar44 + 1;
              if (iVar44 == iVar11) goto LAB_005d955c;
            }
            iVar12 = puVar21[5];
            if (iVar12 == 0x41) {
              iStack_e4 = iVar2;
            }
            else if (iVar12 == 0x40) {
              local_f0 = CONCAT31(local_f0._1_3_,1);
              iStack_ec = iVar2;
            }
            else if (iVar12 == 0x46) {
              iStack_e8 = iVar2;
            }
            else if (iVar12 == 0x47) {
              uStack_e0._0_4_ = iVar2;
            }
            else {
              lVar36 = *(long *)(puVar21 + 0xe);
              if (lVar36 != 0) {
                uVar37 = *(uint *)(lVar36 + 0xc);
                if (uVar37 != 0) {
                  uVar31 = 0;
                  do {
                    while( true ) {
                      iVar12 = iVar2;
                      iVar2 = *(int *)(*(long *)(lVar36 + 0x10) + (ulong)uVar31 * 0x78 + 0x1c);
                      if (iVar2 == 0x40) break;
                      if (iVar2 == 0x41) {
                        uVar37 = *(uint *)(lVar36 + 0xc);
                        iStack_e4 = iVar12;
                      }
                      uVar31 = uVar31 + 1;
                      iVar2 = iVar12 + 1;
                      if (uVar37 <= uVar31) goto LAB_005d9488;
                    }
                    uVar31 = uVar31 + 1;
                    local_f0._0_1_ = 1;
                    iVar2 = iVar12 + 1;
                    iStack_ec = iVar12;
                  } while (uVar31 < uVar37);
LAB_005d9488:
                }
              }
            }
            uVar19 = FUN_010056b0(&local_110,*(undefined8 *)(puVar21 + 2),*puVar21);
            if (((int)uVar19 == -1) ||
               ((-(uVar19 >> 0x1f & 1) & 0xfffffff800000000 | (uVar19 & 0xffffffff) << 3) ==
                (ulong)local_108 * 8)) goto LAB_005d93b0;
            local_80 = puVar21[6];
            if (local_88 == 0) {
              uVar19 = (ulong)local_d0 & 0xffffffff;
              ppuVar33 = (undefined8 **)((long)ppuStack_d8 + uVar19 * 4);
              if (ppuStack_d8 == ppuVar33) {
LAB_005d9508:
                if (4 < (uint)local_d0) {
                  do {
                    std::
                    _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    ::_M_insert_unique<unsigned_int_const&>
                              ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                *)&local_b0,(uint *)((long)ppuStack_d8 + (uVar19 - 1) * 4));
                    uVar37 = (uint)local_d0 - 1;
                    local_d0 = (undefined8 **)CONCAT44(local_d0._4_4_,uVar37);
                    uVar19 = (ulong)uVar37;
                  } while (uVar37 != 0);
                  goto LAB_005d9544;
                }
                if (local_d0._4_4_ <= (uint)local_d0) {
                  FUN_00ffe354(&ppuStack_d8,&puStack_c8,0,4);
                  ppuVar33 = (undefined8 **)((long)ppuStack_d8 + ((ulong)local_d0 & 0xffffffff) * 4)
                  ;
                }
                *(uint *)ppuVar33 = local_80;
                local_d0 = (undefined8 **)CONCAT44(local_d0._4_4_,(uint)local_d0 + 1);
              }
              else if (local_80 != *(uint *)ppuStack_d8) {
                ppuVar22 = ppuStack_d8;
                do {
                  ppuVar22 = (undefined8 **)((long)ppuVar22 + 4);
                  if (ppuVar33 == ppuVar22) goto LAB_005d9508;
                } while (local_80 != *(uint *)ppuVar22);
              }
              goto LAB_005d93b0;
            }
LAB_005d9544:
            iVar44 = iVar44 + 1;
            std::
            _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            ::_M_insert_unique<unsigned_int_const&>
                      ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        *)&local_b0,&local_80);
          } while (iVar44 != iVar11);
        }
LAB_005d955c:
        if (-1 < iStack_e4) {
          local_148 = (long *)param_2[0x29];
          if (local_148 != param_2 + 0x28) {
            lVar36 = (long)iStack_e4;
            do {
              for (plVar46 = (long *)local_148[4]; plVar46 != local_148 + 3;
                  plVar46 = (long *)plVar46[1]) {
                cVar9 = FUN_006763a8(plVar46);
                if (cVar9 != '\0') {
                  lVar15 = FUN_005d84c4(plVar46,param_2[5]);
                  if (lVar15 == 0) goto LAB_005d9b20;
                  puVar23 = *(ushort **)(lVar15 + 0x18);
                  local_80 = (uint)puVar23;
                  iStack_7c = (int)((ulong)puVar23 >> 0x20);
                  uStack_78 = 0;
                  uStack_74 = 0x100000006;
                  if ((puVar23[1] == 0) || (bVar3 = (byte)puVar23[2], puVar23[1] == (ushort)bVar3))
                  {
LAB_005d9b78:
                    lVar24 = 0x1fffffffe0;
                  }
                  else {
                    uStack_78 = (ushort)bVar3;
                    uStack_74 = 0x500000006;
                    if (*puVar23 - 0x141 < 0x672) {
                      uStack_78 = (ushort)(bVar3 + 4);
                      if ((int)(puVar23[1] - 1) <= (int)(bVar3 + 4)) {
                        uStack_74 = 0xf00000006;
                        uStack_78 = puVar23[1] - 1;
                        if (*puVar23 - 0x141 < 0x672) goto LAB_005d9b78;
                        FUN_006d1fac(&local_80,0xf);
                        goto LAB_005da210;
                      }
                    }
                    else {
                      FUN_006d21d8(&local_80,5);
LAB_005da210:
                      if (uStack_74._4_4_ != 5) {
                        lVar24 = 0x1fffffffe0;
                        goto LAB_005d962c;
                      }
                    }
                    lVar24 = (ulong)uStack_78 << 5;
                  }
LAB_005d962c:
                  if ((*(char *)(*(long *)(lVar15 + 0x28) + lVar24) != '\x01') ||
                     (*(long *)(*(long *)(lVar15 + 0x28) + lVar24 + 0x10) == lVar36))
                  goto LAB_005d9b20;
                }
                if ((plVar46 == (long *)0x0) || (((uint)*plVar46 >> 2 & 1) == 0)) {
                  while ((*(ushort *)((long)plVar46 + 0x36) >> 3 & 1) != 0) {
                    plVar46 = (long *)plVar46[1];
                  }
                }
              }
              local_148 = (long *)local_148[1];
            } while (param_2 + 0x28 != local_148);
          }
        }
        if ((char)local_f0 == '\0') {
LAB_005d9b20:
          uVar8 = false;
          local_f0 = local_f0 & 0xffffff00;
        }
        else {
          uVar8 = (uVar39 & 0x101) != 0;
          local_f0 = CONCAT31(local_f0._1_3_,uVar8);
        }
        if ((uVar39 >> 1 & 1) == 0) {
          local_d0 = (undefined8 **)((ulong)local_d0 & 0xffffffff00000000);
          std::
          _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          ::_M_erase((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      *)&local_b0,local_a0);
          local_a0 = (_Rb_tree_node *)0x0;
          local_98 = &uStack_a8;
          uVar8 = (undefined1)local_f0;
          local_88 = 0;
          local_90 = local_98;
        }
        uStack_74 = CONCAT44((int)uStack_e0,iStack_e4);
        local_80 = CONCAT31(local_80._1_3_,uVar8);
        local_68 = local_58;
        local_10 = '\x01';
        local_60 = 0;
        local_5c = 5;
        iStack_7c = iStack_ec;
        uStack_78 = (ushort)iStack_e8;
        uStack_76 = (undefined2)((uint)iStack_e8 >> 0x10);
        if ((uint)local_d0 != 0) {
          FUN_0050d3e0(&local_68,&ppuStack_d8);
        }
        if (local_a0 == (_Rb_tree_node *)0x0) {
          local_18 = 0;
          local_28 = (_Rb_tree_node *)local_38;
          local_30 = (_Rb_tree_node *)0x0;
          local_38[0] = 0;
          p_Var34 = (_Rb_tree_node *)0x0;
          local_20 = local_28;
        }
        else {
          local_18 = 0;
          local_30 = (_Rb_tree_node *)0x0;
          local_38[0] = 0;
          local_28 = (_Rb_tree_node *)local_38;
          local_20 = local_28;
          local_30 = (_Rb_tree_node *)
                     std::
                     _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     ::_M_copy(a_Stack_40,local_a0,local_28);
          local_28 = local_30;
          while( true ) {
            local_20 = local_30;
            if (*(_Rb_tree_node **)(local_28 + 0x10) == (_Rb_tree_node *)0x0) break;
            local_28 = *(_Rb_tree_node **)(local_28 + 0x10);
          }
          for (; *(_Rb_tree_node **)(local_20 + 0x18) != (_Rb_tree_node *)0x0;
              local_20 = *(_Rb_tree_node **)(local_20 + 0x18)) {
          }
          local_18 = local_88;
          p_Var34 = local_a0;
        }
        std::
        _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        ::_M_erase((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    *)&local_b0,p_Var34);
        if (ppuStack_d8 != &puStack_c8) {
          free(ppuStack_d8);
        }
        puVar23 = local_110;
        if ((local_104 != 0) && (local_108 != 0)) {
          uVar39 = local_108 - 1;
          lVar36 = 0;
          do {
            __ptr = *(undefined1 **)((long)puVar23 + lVar36);
            if ((__ptr != (undefined1 *)0x0) && (__ptr != &DAT_fffffffffffffff8)) {
              free(__ptr);
              puVar23 = local_110;
            }
            lVar36 = lVar36 + 8;
          } while (lVar36 != ((ulong)uVar39 + 1) * 8);
        }
        uVar32 = 0;
        free(puVar23);
        if (local_10 != '\0') {
          iStack_e8 = 8;
          iStack_e4 = 0;
          local_f0 = 0;
          iStack_ec = 0;
          ppuStack_d8 = (undefined8 **)0x0;
          uStack_e0._0_4_ = 0;
          uStack_e0._4_4_ = 0;
          puStack_c8 = (undefined8 *)0x0;
          local_d0 = (undefined8 **)0x0;
          ppuStack_b8 = (undefined8 **)0x0;
          local_c0 = (undefined8 **)0x0;
          uStack_a8 = (undefined8 *)0x0;
          local_b0 = (undefined8 **)0x0;
          pvVar45 = operator_new(0x40);
          local_f0 = (uint)pvVar45;
          iStack_ec = (int)((ulong)pvVar45 >> 0x20);
          uVar19 = CONCAT44(iStack_e4,iStack_e8) - 1U >> 1;
          pvVar25 = operator_new(0x200);
          *(void **)((long)pvVar45 + uVar19 * 8) = pvVar25;
          puStack_c8 = (undefined8 *)((long)pvVar45 + uVar19 * 8);
          plVar46 = (long *)param_2[0x29];
          ppuVar33 = *(undefined8 ***)((long)pvVar45 + uVar19 * 8);
          local_d0 = ppuVar33 + 0x40;
          local_c0 = *(undefined8 ***)((long)pvVar45 + uVar19 * 8);
          local_b0 = local_c0 + 0x40;
          uStack_e0._0_4_ = (int)ppuVar33;
          uStack_e0._4_4_ = (undefined4)((ulong)ppuVar33 >> 0x20);
          ppuStack_d8 = ppuVar33;
          ppuStack_b8 = local_c0;
          uStack_a8 = puStack_c8;
          if (plVar46 != param_2 + 0x28) {
            do {
              for (plVar47 = (long *)plVar46[4]; plVar46 + 3 != plVar47;
                  plVar47 = (long *)plVar47[1]) {
                *(ushort *)((long)plVar47 + 0x36) = *(ushort *)((long)plVar47 + 0x36) & 0x1fff;
                cVar9 = FUN_006763a8(plVar47);
                if (cVar9 == '\0') {
                  if (((char)local_80 != '\0') && (cVar9 = FUN_006cc9bc(plVar47[3]), cVar9 != '\0'))
                  {
LAB_005d9e3c:
                    uVar10 = *(ushort *)((long)plVar47 + 0x36);
                    uVar10 = uVar10 & 0x1ff3 |
                             (ushort)(*(int *)(&DAT_011d235c + (ulong)(uVar10 >> 0xd) * 0x20) << 0xd
                                     ) | uVar10 & 0xc;
LAB_005d98f8:
                    *(ushort *)((long)plVar47 + 0x36) = uVar10;
                    if (local_c0 == local_b0 + -1) goto LAB_005d9d84;
                    goto LAB_005d9910;
                  }
                  sVar4 = *(short *)plVar47[3];
                  if ((sVar4 == 0) || (sVar4 == 0x2d)) goto LAB_005d9924;
                  if ((sVar4 == 1) && (((uint)*(undefined8 *)(plVar47[5] + 0x30) >> 4 & 1) != 0)) {
LAB_005d98d4:
                    uVar19 = (ulong)*(ushort *)((long)plVar47 + 0x36);
LAB_005d98d8:
                    uVar10 = (ushort)uVar19 & 0xc;
LAB_005d98dc:
                    uVar10 = uVar10 | (ushort)uVar19 & 0x1ff3 |
                                      (ushort)(*(int *)(&DAT_011d236c + (uVar19 >> 0xd) * 0x20) <<
                                              0xd);
                    goto LAB_005d98f8;
                  }
                  if (((*(ushort *)((long)plVar47 + 0x36) & 0xc) == 0) ||
                     ((*(ushort *)((long)plVar47 + 0x36) >> 2 & 1) != 0)) {
                    if ((*(ulong *)((short *)plVar47[3] + 4) >> 0x12 & 1) != 0) goto LAB_005d98d4;
                  }
                  else {
                    cVar9 = FUN_00a59d64(plVar47,0x40000,1);
                    if (cVar9 != '\0') goto LAB_005d98d4;
                  }
                  cVar9 = FUN_00a5bbc8(plVar47);
                  uVar5 = *(ushort *)((long)plVar47 + 0x36);
                  uVar19 = (ulong)uVar5;
                  if (cVar9 != '\0') goto LAB_005d98d8;
                  uVar10 = uVar5 & 0xc;
                  if (((uVar5 & 0xc) != 0) && ((uVar5 & 4) == 0)) {
                    cVar9 = FUN_00a59d64(plVar47,0x100,1);
                    uVar19 = (ulong)*(ushort *)((long)plVar47 + 0x36);
                    uVar10 = *(ushort *)((long)plVar47 + 0x36) & 0xc;
                    if (cVar9 == '\0') goto LAB_005d9bd4;
                    goto LAB_005d98dc;
                  }
                  if ((*(ulong *)(plVar47[3] + 8) >> 8 & 1) != 0) goto LAB_005d98dc;
LAB_005d9bd4:
                  if ((uVar10 == 0) || ((uVar19 & 4) != 0)) {
                    if ((*(ulong *)(plVar47[3] + 8) >> 5 & 1) != 0) goto LAB_005d9bf0;
                  }
                  else {
                    cVar9 = FUN_00a59d64(plVar47,0x20,1);
                    if (cVar9 != '\0') {
LAB_005d9bf0:
                      uVar19 = (ulong)*(ushort *)((long)plVar47 + 0x36);
                      goto LAB_005d98d8;
                    }
                  }
                }
                else {
                  lVar36 = FUN_005d84c4(plVar47,lVar43);
                  if (lVar36 != 0) {
                    local_110 = *(ushort **)(lVar36 + 0x18);
                    local_100 = 1;
                    uVar6 = (undefined2)(local_108 >> 0x10);
                    local_108 = local_108 & 0xffff0000;
                    local_104 = 6;
                    if ((local_110[1] == 0) ||
                       (bVar3 = (byte)local_110[2], local_110[1] == (ushort)bVar3)) {
LAB_005d9e88:
                      lVar15 = 0x1fffffffe0;
                    }
                    else {
                      local_108 = CONCAT22(uVar6,(ushort)bVar3);
                      local_100 = 5;
                      if (*local_110 - 0x141 < 0x672) {
                        local_108 = CONCAT22(uVar6,(short)(bVar3 + 4));
                        if ((int)(local_110[1] - 1) <= (int)(bVar3 + 4)) {
                          local_100 = 0xf;
                          local_108 = CONCAT22(uVar6,local_110[1] - 1);
                          if (*local_110 - 0x141 < 0x672) goto LAB_005d9e88;
                          FUN_006d1fac(&local_110);
                          goto LAB_005da1e8;
                        }
                      }
                      else {
                        FUN_006d21d8(&local_110);
LAB_005da1e8:
                        if (local_100 != 5) {
                          lVar15 = 0x1fffffffe0;
                          goto LAB_005d9ca8;
                        }
                      }
                      lVar15 = (ulong)(ushort)local_108 << 5;
                    }
LAB_005d9ca8:
                    if (*(char *)(*(long *)(lVar36 + 0x28) + lVar15) == '\x01') {
                      lVar36 = *(long *)(*(long *)(lVar36 + 0x28) + lVar15 + 0x10);
                      uVar39 = (uint)lVar36;
                      if (((local_80 & 0xff) != 0) && (lVar36 != iStack_7c)) {
                        if (local_18 == 0) {
                          puVar16 = local_68 + local_60;
                          if (local_68 != puVar16) {
                            uVar37 = *local_68;
                            puVar17 = local_68;
                            while (uVar39 != uVar37) {
                              puVar17 = puVar17 + 1;
                              if (puVar16 == puVar17) goto LAB_005d9ffc;
                              uVar37 = *puVar17;
                            }
                            bVar7 = puVar17 != puVar16;
LAB_005d9f88:
                            if (bVar7) {
                              uVar10 = *(ushort *)((long)plVar47 + 0x36);
                              uVar10 = uVar10 & 0x1ff3 |
                                       (ushort)(*(int *)(&DAT_011d2364 +
                                                        (ulong)(uVar10 >> 0xd) * 0x20) << 0xd) |
                                       uVar10 & 0xc;
                              goto LAB_005d98f8;
                            }
                          }
                        }
                        else if (local_30 != (_Rb_tree_node *)0x0) {
                          p_Var34 = local_30;
                          p_Var38 = (_Rb_tree_node *)local_38;
                          do {
                            while (p_Var28 = p_Var34, *(uint *)(p_Var28 + 0x20) < uVar39) {
                              p_Var34 = *(_Rb_tree_node **)(p_Var28 + 0x18);
                              if (*(_Rb_tree_node **)(p_Var28 + 0x18) == (_Rb_tree_node *)0x0)
                              goto LAB_005d9f70;
                            }
                            p_Var34 = *(_Rb_tree_node **)(p_Var28 + 0x10);
                            p_Var38 = p_Var28;
                          } while (*(_Rb_tree_node **)(p_Var28 + 0x10) != (_Rb_tree_node *)0x0);
LAB_005d9f70:
                          if (p_Var38 != (_Rb_tree_node *)local_38) {
                            bVar7 = *(uint *)(p_Var38 + 0x20) <= uVar39;
                            goto LAB_005d9f88;
                          }
                        }
LAB_005d9ffc:
                        if (((lVar36 != CONCAT22(uStack_76,uStack_78)) && (lVar36 != (int)uStack_74)
                            ) && (lVar36 != uStack_74._4_4_)) {
                          uVar10 = *(ushort *)((long)plVar47 + 0x36);
                          uVar10 = uVar10 & 0x1ff3 |
                                   (ushort)(*(int *)(&DAT_011d2358 + (ulong)(uVar10 >> 0xd) * 0x20)
                                           << 0xd) | uVar10 & 0xc;
                          goto LAB_005d98f8;
                        }
                      }
                      if (local_18 == 0) {
                        puVar16 = local_68 + local_60;
                        if (local_68 != puVar16) {
                          uVar37 = *local_68;
                          puVar17 = local_68;
                          while (uVar39 != uVar37) {
                            puVar17 = puVar17 + 1;
                            if (puVar16 == puVar17) goto LAB_005d9d14;
                            uVar37 = *puVar17;
                          }
                          if (puVar16 != puVar17) goto LAB_005d9df8;
                        }
                      }
                      else if (local_30 != (_Rb_tree_node *)0x0) {
                        p_Var34 = local_30;
                        p_Var38 = (_Rb_tree_node *)local_38;
                        do {
                          while (p_Var28 = p_Var34, *(uint *)(p_Var28 + 0x20) < uVar39) {
                            p_Var34 = *(_Rb_tree_node **)(p_Var28 + 0x18);
                            if (*(_Rb_tree_node **)(p_Var28 + 0x18) == (_Rb_tree_node *)0x0)
                            goto LAB_005d9cf8;
                          }
                          p_Var34 = *(_Rb_tree_node **)(p_Var28 + 0x10);
                          p_Var38 = p_Var28;
                        } while (*(_Rb_tree_node **)(p_Var28 + 0x10) != (_Rb_tree_node *)0x0);
LAB_005d9cf8:
                        if ((p_Var38 != (_Rb_tree_node *)local_38) &&
                           (*(uint *)(p_Var38 + 0x20) <= uVar39)) {
LAB_005d9df8:
                          uVar10 = *(ushort *)((long)plVar47 + 0x36);
                          uVar10 = uVar10 & 0x1ff3 |
                                   (ushort)(*(int *)(&DAT_011d2354 + (ulong)(uVar10 >> 0xd) * 0x20)
                                           << 0xd) | uVar10 & 0xc;
                          goto LAB_005d98f8;
                        }
                      }
LAB_005d9d14:
                      if ((local_80 & 0xff) != 0) {
                        if ((lVar36 == iStack_7c) || (lVar36 == (int)uStack_74)) goto LAB_005d9e3c;
                        if ((lVar36 == CONCAT22(uStack_76,uStack_78)) || (lVar36 == uStack_74._4_4_)
                           ) {
                          uVar10 = *(ushort *)((long)plVar47 + 0x36);
                          uVar10 = uVar10 & 0x1ff3 |
                                   (ushort)(*(int *)(&DAT_011d2368 + (ulong)(uVar10 >> 0xd) * 0x20)
                                           << 0xd) | uVar10 & 0xc;
                          goto LAB_005d98f8;
                        }
                      }
                    }
                  }
                  uVar10 = *(ushort *)((long)plVar47 + 0x36);
                  *(ushort *)((long)plVar47 + 0x36) =
                       uVar10 & 0x1ff3 |
                       (ushort)(*(int *)(&DAT_011d236c + (ulong)(uVar10 >> 0xd) * 0x20) << 0xd) |
                       uVar10 & 0xc;
                  if (local_c0 == local_b0 + -1) {
LAB_005d9d84:
                    if ((ulong)(CONCAT44(iStack_e4,iStack_e8) -
                               ((long)uStack_a8 - CONCAT44(iStack_ec,local_f0) >> 3)) < 2) {
                      FUN_005d907c(&local_f0,1,0);
                    }
                    puVar14 = uStack_a8;
                    pvVar45 = operator_new(0x200);
                    puVar14[1] = pvVar45;
                    if (local_c0 != (undefined8 **)0x0) {
                      *local_c0 = plVar47;
                    }
                    local_c0 = (undefined8 **)uStack_a8[1];
                    local_b0 = local_c0 + 0x40;
                    ppuStack_b8 = local_c0;
                    uStack_a8 = uStack_a8 + 1;
                  }
                  else {
LAB_005d9910:
                    if (local_c0 != (undefined8 **)0x0) {
                      *local_c0 = plVar47;
                    }
                    local_c0 = local_c0 + 1;
                  }
                }
LAB_005d9924:
                if (((uint)*plVar47 >> 2 & 1) == 0) {
                  while ((*(ushort *)((long)plVar47 + 0x36) >> 3 & 1) != 0) {
                    plVar47 = (long *)plVar47[1];
                  }
                }
              }
              plVar46 = (long *)plVar46[1];
            } while (param_2 + 0x28 != plVar46);
            ppuVar33 = (undefined8 **)CONCAT44(uStack_e0._4_4_,(int)uStack_e0);
          }
          if (ppuVar33 == local_c0) {
            uVar32 = 0;
          }
          else {
            do {
              if (ppuStack_b8 == local_c0) {
                puVar14 = *(undefined8 **)(uStack_a8[-1] + 0x1f8);
                operator_delete(local_c0);
                ppuStack_b8 = (undefined8 **)uStack_a8[-1];
                local_c0 = ppuStack_b8 + 0x3f;
                local_b0 = ppuStack_b8 + 0x40;
                uStack_a8 = uStack_a8 + -1;
              }
              else {
                local_c0 = local_c0 + -1;
                puVar14 = *local_c0;
              }
              pcVar40 = (char *)puVar14[5];
              pcVar1 = pcVar40 + (ulong)*(uint *)(puVar14 + 6) * 0x20;
              if (pcVar40 != pcVar1) {
                do {
                  if ((*pcVar40 == '\0') && ((pcVar40[3] & 1U) == 0)) {
                    if ((int)*(uint *)(pcVar40 + 4) < 1) {
                      puVar42 = (undefined8 *)FUN_00a80f10(lVar43);
                    }
                    else {
                      lVar36 = *(long *)(*(long *)(lVar43 + 0xf8) +
                                        (ulong)*(uint *)(pcVar40 + 4) * 8);
                      if (lVar36 == 0) goto LAB_005d99d4;
                      if ((*(byte *)(lVar36 + 3) & 1) == 0) {
                        lVar36 = *(long *)(lVar36 + 0x18);
                        if ((lVar36 == 0) || ((*(byte *)(lVar36 + 3) & 1) == 0)) goto LAB_005d99d4;
                      }
                      puVar42 = *(undefined8 **)(lVar36 + 8);
                    }
                    if (puVar42 != (undefined8 *)0x0) {
                      uVar10 = *(ushort *)((long)puVar42 + 0x36);
                      uVar39 = *(uint *)(&DAT_011d2350 +
                                        ((ulong)(uint)((int)(uint)uVar10 >> 0xd) * 8 +
                                        (ulong)(*(ushort *)((long)puVar14 + 0x36) >> 0xd)) * 4);
                      *(ushort *)((long)puVar42 + 0x36) =
                           uVar10 & 0x1ff3 | (ushort)(uVar39 << 0xd) | uVar10 & 0xc;
                      if ((int)(uint)uVar10 >> 0xd != uVar39) {
                        if (uStack_e0 == ppuStack_d8) {
                          if ((long)puStack_c8 - CONCAT44(iStack_ec,local_f0) >> 3 == 0) {
                            FUN_005d907c(&local_f0,1,1);
                          }
                          puVar41 = puStack_c8;
                          pvVar45 = operator_new(0x200);
                          puVar41[-1] = pvVar45;
                          puVar41 = puStack_c8 + -1;
                          ppuStack_d8 = (undefined8 **)puStack_c8[-1];
                          local_d0 = ppuStack_d8 + 0x40;
                          uStack_e0 = ppuStack_d8 + 0x3f;
                          puStack_c8 = puVar41;
                          if (uStack_e0 != (undefined8 **)0x0) {
                            ppuStack_d8[0x3f] = puVar42;
                          }
                        }
                        else {
                          if (uStack_e0 != (undefined8 **)&DAT_00000008) {
                            uStack_e0[-1] = puVar42;
                          }
                          uStack_e0 = uStack_e0 + -1;
                        }
                      }
                    }
                  }
LAB_005d99d4:
                  pcVar40 = pcVar40 + 0x20;
                } while (pcVar1 != pcVar40);
              }
            } while (uStack_e0 != local_c0);
            uVar32 = 1;
          }
          pvVar45 = (void *)CONCAT44(iStack_ec,local_f0);
          if (pvVar45 != (void *)0x0) {
            puVar14 = uStack_a8 + 1;
            puVar42 = puStack_c8;
            if (puStack_c8 < puVar14) {
              do {
                puVar41 = puVar42 + 1;
                operator_delete((void *)*puVar42);
                puVar42 = puVar41;
              } while (puVar41 < puVar14);
              pvVar45 = (void *)CONCAT44(iStack_ec,local_f0);
            }
            operator_delete(pvVar45);
          }
          if (local_10 != '\0') {
            std::
            _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            ::_M_erase(a_Stack_40,local_30);
            if (local_68 != local_58) {
              free(local_68);
            }
          }
        }
        return uVar32;
      }
    }
  }
  return 0;
}

