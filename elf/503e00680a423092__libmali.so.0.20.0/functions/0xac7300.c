// 功能：功能未能确认；可见对 strlen、_M_erase 的调用。
// rea decompile_all
// name: FUN_00ac7300
// address: 0xac7300
// body: available
// range: 0xac7300-0xaca027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00ac7300(long param_1,uint *param_2,long *param_3,undefined8 *param_4,uint param_5)

{
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *this;
  _Rb_tree_node *p_Var1;
  uint uVar2;
  undefined1 uVar3;
  ushort uVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  size_t sVar14;
  size_t sVar15;
  ulong uVar16;
  undefined8 *puVar17;
  uint *puVar18;
  long *plVar19;
  ulong uVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  undefined8 uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  long lVar27;
  long lVar28;
  ulong uVar29;
  uint *puVar30;
  ulong uVar31;
  long *plVar32;
  long lVar33;
  uint uVar34;
  long **pplVar35;
  uint uVar36;
  undefined8 uVar37;
  ushort *puVar38;
  uint *puVar39;
  long **pplVar40;
  uint *puVar41;
  int iVar42;
  ulong uVar43;
  int iVar44;
  ulong *puVar45;
  undefined4 *puVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  undefined1 auVar50 [16];
  uint local_1e4;
  uint local_1e0;
  uint local_1dc;
  uint local_1d8;
  undefined4 uStack_1d4;
  undefined4 *local_1d0;
  int local_1c8;
  int local_1c4;
  uint local_1c0;
  uint *local_1b8;
  uint local_1b0;
  undefined4 local_1ac;
  uint local_1a8 [8];
  undefined8 *local_188;
  undefined8 *local_180;
  undefined8 local_178 [4];
  uint *local_158;
  uint *local_150;
  uint local_148;
  uint local_144;
  int local_140;
  uint local_138 [8];
  undefined1 *local_118;
  uint local_110;
  undefined1 auStack_108 [32];
  long local_e8;
  int local_e0;
  int local_d8;
  char local_d4;
  undefined8 local_d0;
  uint *local_c8;
  long *local_c0;
  long local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  long local_98;
  uint local_90;
  undefined1 local_8c;
  long local_88;
  _Rb_tree_node **local_80;
  _Rb_tree_node **local_78;
  _Rb_tree_node *local_70;
  undefined8 local_68;
  _Rb_tree_node *local_60;
  undefined8 local_58;
  undefined1 *local_40;
  undefined1 *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 auStack_20 [32];
  
  lVar28 = param_1 + 0xa0;
  FUN_00b5778c(&local_118,param_2[0x1c],*(undefined8 *)(param_1 + 0x88),lVar28,
               *(undefined8 *)(param_1 + 0x98));
  uVar12 = FUN_00ac70f4(param_1,param_2,&local_118,param_3);
  uVar43 = uVar12 & 0xffffffff;
  uVar37 = 0xffffffff;
  if ((int)uVar12 != 0) {
    uVar8 = param_2[0x1c];
    lVar13 = *(long *)(param_1 + 0x378);
    if (*(int *)(param_1 + 0x388) != 0) {
      uVar10 = *(int *)(param_1 + 0x388) - 1;
      uVar24 = uVar10 & uVar8 * 0x25;
      lVar27 = (ulong)uVar24 * 0xc;
      if (uVar8 == *(uint *)(lVar13 + lVar27)) {
LAB_00ac7728:
        *(undefined4 *)(lVar13 + lVar27) = 0xfffffffe;
        *(int *)(param_1 + 0x380) = *(int *)(param_1 + 0x380) + -1;
        *(int *)(param_1 + 900) = *(int *)(param_1 + 900) + 1;
      }
      else if (*(uint *)(lVar13 + lVar27) != 0xffffffff) {
        iVar9 = 1;
        do {
          uVar24 = uVar24 + iVar9;
          iVar9 = iVar9 + 1;
          uVar24 = uVar24 & uVar10;
          lVar27 = (ulong)uVar24 * 0xc;
          if (uVar8 == *(uint *)(lVar13 + lVar27)) goto LAB_00ac7728;
        } while (*(uint *)(lVar13 + lVar27) != 0xffffffff);
      }
    }
    if (((*(long *)(param_1 + 0x6ac0) == 0) || (cVar7 = FUN_00abd554(param_1,uVar43), cVar7 == '\0')
        ) || ((int)param_3[1] != 0)) goto LAB_00ac7510;
    iVar9 = *(int *)(*(long *)(param_1 + 0x358) + ((ulong)param_2[0x1c] & 0x7fffffff) * 8);
    if (iVar9 == 4) {
      if ((float)param_2[0x1d] == INFINITY) goto LAB_00ac7510;
      FUN_00af5d18(*(undefined8 *)(param_1 + 0x390),param_2);
      uVar12 = FUN_00abd238(param_1);
      uVar37 = 1;
      if (*(ulong *)(param_1 + 0x6ac0) <= uVar12) goto LAB_00ac7510;
    }
    else {
      if (1 < iVar9) goto LAB_00ac7510;
      FUN_00af5d18(*(undefined8 *)(param_1 + 0x390),param_2);
      local_158 = (uint *)((ulong)local_158 & 0xffffffff00000000);
      local_d0 = *(long ***)(param_1 + 0x6ac0);
      iVar9 = FUN_00ac576c(param_1,&local_118,&local_d0,&local_158,1,0);
      if (iVar9 == -1) goto LAB_00ac7510;
      FUN_00ac0648(param_1,param_2,iVar9,0,param_3);
      uVar37 = 0xffffffff;
    }
    if ((int)param_3[1] == 0) goto LAB_00ac7380;
    goto LAB_00ac77ec;
  }
LAB_00ac7380:
  iVar9 = *(int *)(*(long *)(param_1 + 0x358) + ((ulong)param_2[0x1c] & 0x7fffffff) * 8);
  if (iVar9 == 2) {
    if ((float)param_2[0x1d] != INFINITY) {
LAB_00ac7ba0:
      pcVar5 = *(code **)(**(long **)(param_1 + 0x328) + 0x20);
      if (((pcVar5 == (code *)&LAB_00abcffc) ||
          (cVar7 = (*pcVar5)(*(long **)(param_1 + 0x328),param_2), cVar7 == '\0')) &&
         (cVar7 = FUN_00aca850(lVar28), cVar7 != '\0')) {
        uVar43 = FUN_00ac7300(param_1,param_2,param_3,param_4,param_5);
        uVar43 = uVar43 & 0xffffffff;
        goto LAB_00ac7510;
      }
      goto LAB_00ac76a4;
    }
    iVar9 = (int)param_3[1];
LAB_00ac7578:
    lVar13 = FUN_00a03a40(*(undefined8 *)(param_1 + 0x90),param_2);
    if (lVar13 != 0) {
      sVar14 = strlen("regalloc");
      sVar15 = strlen("Register Allocation");
      FUN_01008da0(&local_1d0,"local_split",0xb,"Local Splitting",0xf,"regalloc",sVar14,DAT_013f9cf8
                   ,"Register Allocation",sVar15,DAT_013f9cf8);
      FUN_00af5d18(*(undefined8 *)(param_1 + 0x390),param_2);
      lVar13 = *(long *)(param_1 + 0x390);
      plVar32 = *(long **)(lVar13 + 0x118);
      if (*(int *)(lVar13 + 0x120) == 1) {
        puVar45 = *(ulong **)(lVar13 + 200);
        if (2 < *(uint *)(lVar13 + 0xd0)) {
          local_1b8 = local_1a8;
          uVar8 = *(uint *)(lVar13 + 0xd0) - 1;
          local_1b0 = 0;
          local_1ac = 8;
          cVar7 = FUN_00a12dac(*(undefined8 *)(param_1 + 0x98),param_2,0);
          if (cVar7 != '\0') {
            lVar27 = *(long *)(*(long *)(param_1 + 0x90) + 0x1d8);
            lVar13 = (ulong)*(uint *)(*plVar32 + 0x30) * 8;
            uVar10 = *(uint *)(lVar27 + lVar13 + 4);
            lVar27 = *(long *)(*(long *)(param_1 + 0x90) + 0x138) +
                     (ulong)*(uint *)(lVar27 + lVar13) * 8;
            lVar13 = lVar27;
            for (uVar12 = (ulong)uVar10; 0 < (long)uVar12; uVar12 = (uVar12 - uVar43) - 1) {
              while( true ) {
                uVar43 = (long)uVar12 >> 1;
                uVar16 = *(ulong *)(lVar13 + uVar43 * 8);
                if ((*(uint *)((uVar16 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar16 >> 1) & 3) <
                    (*(uint *)((*puVar45 & 0xfffffffffffffff8) + 0x18) | 2)) break;
                uVar12 = uVar43;
                if (uVar43 == 0) goto LAB_00ac9cf4;
              }
              lVar13 = lVar13 + uVar43 * 8 + 8;
            }
LAB_00ac9cf4:
            local_d0 = (long **)((ulong)local_d0 & 0xffffffff00000000);
            uVar12 = lVar13 - lVar27 >> 3;
            uVar24 = 0;
            if (uVar10 != (uint)uVar12) {
              do {
                uVar24 = uVar24 + 1;
                uVar16 = uVar12 & 0xffffffff;
                uVar43 = *(ulong *)(lVar27 + (uVar12 & 0xffffffff) * 8) & 0xfffffffffffffff8;
                if (*(uint *)(uVar43 + 0x18) <=
                    *(uint *)((puVar45[uVar24] & 0xfffffffffffffff8) + 0x18)) {
                  if (((puVar45[uVar24] & 0xfffffffffffffff8) == uVar43) && (uVar8 == uVar24))
                  break;
                  FUN_005f7ce4(&local_1b8,&local_d0);
                  uVar24 = (int)(float)local_d0 + 1;
                  while (*(uint *)((*(ulong *)(lVar27 + uVar16 * 8) & 0xfffffffffffffff8) + 0x18) <
                         *(uint *)((puVar45[uVar24] & 0xfffffffffffffff8) + 0x18)) {
                    uVar34 = (int)uVar12 + 1;
                    uVar12 = (ulong)uVar34;
                    if (uVar10 == uVar34) break;
                    uVar16 = (ulong)uVar34;
                  }
                }
                local_d0 = (long **)CONCAT44(local_d0._4_4_,uVar24);
                if ((uVar10 == (uint)uVar12) || (uVar8 == uVar24)) break;
              } while( true );
            }
          }
          fVar49 = 0.0;
          iVar11 = *(int *)(*(long *)(param_1 + 0x358) + ((ulong)param_2[0x1c] & 0x7fffffff) * 8);
          uVar43 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x310) + 0x100) +
                             (ulong)*(uint *)(*plVar32 + 0x30) * 8);
          uVar24 = 0;
          uVar12 = FUN_00a2c72c(*(undefined8 *)(param_1 + 0x2e8));
          local_188 = local_178;
          local_d8 = -local_110;
          local_180 = (undefined8 *)&DAT_800000000;
          uVar10 = uVar8;
LAB_00ac8564:
          iVar42 = local_e0;
          if (local_d8 < 0) {
            uVar34 = (uint)*(ushort *)(local_118 + (ulong)local_110 * 2 + (long)local_d8 * 2);
            local_d8 = local_d8 + 1;
          }
          else {
            if (local_d4 != '\0') goto LAB_00ac85c8;
            puVar38 = (ushort *)(local_e8 + (long)local_d8 * 2);
            iVar44 = local_d8;
            do {
              if (iVar42 <= iVar44) goto LAB_00ac85c8;
              iVar44 = iVar44 + 1;
              uVar34 = (uint)*puVar38;
              local_1e4 = uVar34;
              local_d8 = iVar44;
              cVar7 = FUN_00abff20(&local_118,&local_1e4);
              puVar38 = puVar38 + 1;
            } while (cVar7 != '\0');
          }
          if (uVar34 != 0) {
            FUN_00ac2530(param_1,uVar34,&local_188);
            cVar7 = FUN_00a12dac(*(undefined8 *)(param_1 + 0x98),param_2,uVar34);
            if ((cVar7 != '\0') && (local_1b0 != 0)) {
              lVar13 = 0;
              do {
                puVar39 = (uint *)((long)local_1b8 + lVar13);
                lVar13 = lVar13 + 4;
                *(undefined4 *)((long)local_188 + (ulong)*puVar39 * 4) = 0x7f800000;
              } while (lVar13 != ((ulong)(local_1b0 - 1) + 1) * 4);
            }
            uVar34 = 1;
            local_d0 = (long **)CONCAT44(local_d0._4_4_,*(undefined4 *)local_188);
            uVar25 = 0;
LAB_00ac87d8:
            uVar36 = 1;
            if (uVar25 == 0) {
              uVar36 = (uint)*(byte *)(plVar32 + 4);
            }
            if ((uVar8 == uVar34) && (*(char *)((long)plVar32 + 0x21) == '\0')) {
              if (uVar36 == 0) goto LAB_00ac8564;
              iVar44 = 0;
              iVar42 = 0;
            }
            else {
              iVar44 = 1;
              iVar42 = 1;
            }
            uVar2 = (uVar34 - uVar25) + uVar36 + iVar42;
            if ((((uVar8 <= uVar2) && (2 < iVar11)) || (INFINITY <= (float)local_d0)) ||
               (fVar47 = ((float)uVar43 * (1.0 / (float)uVar12) * (float)(uVar2 + 1)) /
                         (float)(((*(uint *)((puVar45[uVar34] & 0xfffffffffffffff8) + 0x18) |
                                  (uint)(puVar45[uVar34] >> 1) & 3) -
                                 (*(uint *)((puVar45[uVar25] & 0xfffffffffffffff8) + 0x18) |
                                 (uint)(puVar45[uVar25] >> 1) & 3)) + (uVar36 + iVar44) * 0x10 + 400
                                ), fVar47 * 0.97998047 < (float)local_d0)) {
              uVar36 = uVar25 + 1;
              if (uVar34 <= uVar36) {
                local_d0 = (long **)((ulong)local_d0._4_4_ << 0x20);
                fVar48 = 0.0;
                uVar25 = uVar36;
                goto LAB_00ac88f8;
              }
              if ((float)local_d0 <= *(float *)((long)local_188 + (ulong)uVar25 * 4)) {
                fVar47 = *(float *)((long)local_188 + (ulong)uVar36 * 4);
                uVar2 = uVar25 + 2;
                local_d0 = (long **)CONCAT44(local_d0._4_4_,fVar47);
                if (uVar34 == uVar2) goto LAB_00ac8944;
                uVar26 = uVar2;
                do {
                  fVar48 = *(float *)((long)local_188 + (ulong)uVar26 * 4);
                  uVar26 = uVar26 + 1;
                  if (fVar48 <= fVar47) {
                    fVar48 = fVar47;
                  }
                  fVar47 = fVar48;
                  local_d0 = (long **)CONCAT44(local_d0._4_4_,fVar47);
                } while (uVar26 != uVar34);
                uVar34 = ((uVar34 - 2) + uVar2) - uVar25;
                uVar25 = uVar36;
              }
              else {
LAB_00ac8944:
                uVar25 = uVar36;
              }
            }
            else {
              fVar47 = fVar47 - (float)local_d0;
              fVar48 = (float)local_d0;
              if (fVar49 < fVar47) {
                fVar49 = fVar47 * 0.97998047;
                uVar10 = uVar25;
                uVar24 = uVar34;
              }
LAB_00ac88f8:
              if (uVar8 <= uVar34) goto LAB_00ac8564;
              fVar47 = *(float *)((long)local_188 + (ulong)uVar34 * 4);
              uVar34 = uVar34 + 1;
              if (fVar47 <= fVar48) {
                fVar47 = fVar48;
              }
              local_d0 = (long **)CONCAT44(local_d0._4_4_,fVar47);
            }
            goto LAB_00ac87d8;
          }
          goto LAB_00ac85c8;
        }
      }
      goto LAB_00ac761c;
    }
    sVar14 = strlen("regalloc");
    sVar15 = strlen("Register Allocation");
    FUN_01008da0(&local_1b8,"global_split",0xc,"Global Splitting",0x10,"regalloc",sVar14,
                 DAT_013f9cf8,"Register Allocation",sVar15,DAT_013f9cf8);
    FUN_00af5d18(*(undefined8 *)(param_1 + 0x390),param_2);
    if (*(char *)(*(long *)(param_1 + 0x390) + 0x28c) == '\0') {
LAB_00ac9130:
      uVar8 = param_2[0x1c];
      uVar12 = (ulong)uVar8 & 0x7fffffff;
      if (*(int *)(*(long *)(param_1 + 0x358) + uVar12 * 8) < 3) {
        lVar13 = FUN_00a80f5c(*(undefined8 *)(param_1 + 0x80),uVar8);
        if (lVar13 == 0) {
LAB_00ac9184:
          local_1d0 = (undefined4 *)((ulong)local_1d0 & 0xffffffff00000000);
          puVar22 = (undefined8 *)FUN_00abd238(param_1);
          local_188 = (undefined8 *)0x0;
          puVar46 = *(undefined4 **)(param_1 + 0x5e20);
          if (*(int *)(*(long *)(param_1 + 0x390) + 0x288) == 0) {
LAB_00ac91ac:
            local_d0 = (long **)((ulong)local_d0 & 0xffffffffffffff00);
            local_188 = puVar22;
            iVar11 = FUN_00ac576c(param_1,&local_118,&local_188,&local_1d0,0,&local_d0);
            cVar7 = '\0';
            if (iVar11 == -1) goto LAB_00ac91dc;
          }
          else {
            lVar13 = *(long *)(puVar46 + 2);
            *puVar46 = 0;
            puVar46[1] = 0;
            *(undefined8 *)(puVar46 + 4) = 0;
            if (lVar13 != 0) {
              *(int *)(lVar13 + 8) = *(int *)(lVar13 + 8) + -1;
            }
            *(undefined8 *)(puVar46 + 2) = 0;
            puVar46[10] = 0;
            puVar46[0xe] = 0;
            FUN_00af40fc(*(undefined8 *)(param_1 + 0x310),puVar46 + 6);
            local_158 = (uint *)0x0;
            local_c8 = (uint *)0x0;
            local_d0 = *(long ***)(puVar46 + 2);
            if (local_d0 != (long **)0x0) {
              *(int *)(local_d0 + 1) = *(int *)(local_d0 + 1) + 1;
            }
            cVar7 = FUN_00abf85c(param_1,&local_d0,&local_158);
            local_c8 = (uint *)0x0;
            if (local_d0 != (long **)0x0) {
              *(int *)(local_d0 + 1) = *(int *)(local_d0 + 1) + -1;
            }
            if ((cVar7 == '\0') || (cVar7 = FUN_00abf1b4(param_1,puVar46), cVar7 == '\0'))
            goto LAB_00ac91ac;
            FUN_00af4304(*(undefined8 *)(param_1 + 0x310));
            uVar8 = puVar46[10] + 0x3f >> 6;
            if (uVar8 == 0) goto LAB_00ac91ac;
            plVar32 = *(long **)(puVar46 + 6);
            if (*plVar32 == 0) {
              plVar19 = plVar32 + (ulong)(uVar8 - 1) + 1;
              do {
                plVar32 = plVar32 + 1;
                if (plVar32 == plVar19) goto LAB_00ac91ac;
              } while (*plVar32 == 0);
            }
            local_1d0 = (undefined4 *)CONCAT44(local_1d0._4_4_,1);
            local_188 = (undefined8 *)0xffffffffffffffff;
            local_d0 = (long **)((ulong)local_d0 & 0xffffffffffffff00);
            iVar11 = FUN_00ac576c(param_1,&local_118,&local_188,&local_1d0,0,&local_d0);
            if (puVar22 < local_188 && iVar11 != -1) {
              cVar7 = puVar22 < local_188 && iVar11 != -1;
              if ((char)local_d0 != '\0') goto LAB_00ac91dc;
            }
          }
          uVar43 = FUN_00ac0648(param_1,param_2,iVar11,cVar7,param_3);
          if ((int)uVar43 != 0) goto LAB_00ac7c18;
        }
        else {
          plVar32 = *(long **)(param_1 + 0x250);
          uVar37 = *(undefined8 *)(param_1 + 800);
          if (((**(short **)(lVar13 + 0x18) != 9) &&
              ((((uint)*(undefined8 *)(*(short **)(lVar13 + 0x18) + 4) >> 0x1a & 1) == 0 ||
               ((cVar7 = (**(code **)(*plVar32 + 0x10))(plVar32,lVar13,uVar37), cVar7 == '\0' &&
                (cVar7 = FUN_00b275c4(plVar32,lVar13,uVar37), cVar7 == '\0')))))) ||
             (param_2[2] <= DAT_013ecb20)) goto LAB_00ac9184;
        }
LAB_00ac91dc:
        iVar11 = (int)param_3[1];
        if (iVar11 != 0) {
          if (local_1b8 == (uint *)0x0) goto LAB_00ac7814;
          FUN_01008760();
          goto LAB_00ac7684;
        }
        uVar8 = param_2[0x1c];
        uVar12 = (ulong)uVar8 & 0x7fffffff;
      }
      lVar27 = *(long *)(param_1 + 0xa0);
      lVar13 = (ulong)*(ushort *)
                       (*(long *)(*(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) +
                                            uVar12 * 0x10) & 0xfffffffffffffff8) + 0x18) * 0x18;
      if (*(int *)(param_1 + 0xa8) != *(int *)(lVar27 + lVar13)) {
        FUN_00aca92c(lVar28);
      }
      uVar3 = *(undefined1 *)(lVar27 + lVar13 + 8);
      local_d0 = (long **)&PTR_LAB_013aa030;
      local_b0 = *(undefined8 *)(param_1 + 0x90);
      local_b8 = *(long *)(*(long *)(param_1 + 0x248) + 0x28);
      local_a8 = *(undefined8 *)(param_1 + 0x88);
      pcVar5 = *(code **)(**(long **)(*(long *)(param_1 + 0x248) + 0x10) + 0x28);
      if (pcVar5 == (code *)&LAB_005bb2fc) {
        local_a0 = 0;
        local_c8 = param_2;
        local_c0 = param_3;
      }
      else {
        local_c8 = param_2;
        local_c0 = param_3;
        local_a0 = (*pcVar5)();
      }
      local_90 = *(uint *)(param_3 + 1);
      local_80 = &local_60;
      local_40 = auStack_20;
      local_30 = 4;
      local_8c = 0;
      local_70 = (_Rb_tree_node *)0x4;
      local_68 = (_Rb_tree_node *)((ulong)local_68._4_4_ << 0x20);
      local_2c = 0;
      local_28 = 0;
      *(undefined8 **)(local_b8 + 8) = &local_d0;
      local_98 = param_1 + 0x240;
      local_88 = param_1 + 0x120;
      local_78 = local_80;
      local_38 = local_40;
      FUN_00af7f88(*(undefined8 *)(param_1 + 0x398),&local_d0,DAT_013ecd50);
      lVar28 = *(long *)(param_1 + 0x390);
      lVar13 = *(long *)(lVar28 + 0x118);
      uVar10 = *(uint *)(lVar28 + 0x120);
      if ((ulong)uVar10 != 0) {
        uVar12 = 0;
        while( true ) {
          lVar27 = lVar13 + uVar12 * 0x28;
          cVar7 = FUN_00af66d4(lVar28,lVar27,uVar3);
          if (cVar7 != '\0') {
            FUN_00b01d04(*(undefined8 *)(param_1 + 0x398),lVar27);
          }
          uVar12 = (ulong)((int)uVar12 + 1);
          if (uVar10 == uVar12) break;
          lVar28 = *(long *)(param_1 + 0x390);
        }
      }
      if (local_90 != *(uint *)(local_c0 + 1)) {
        local_158 = &local_148;
        local_150 = (uint *)&DAT_800000000;
        FUN_00afeb68(*(undefined8 *)(param_1 + 0x398),&local_158);
        FUN_009f4040(*(undefined8 *)(param_1 + 0x318),uVar8,*local_c0 + (ulong)local_90 * 4,
                     (ulong)*(uint *)(local_c0 + 1) - (ulong)local_90,
                     *(undefined8 *)(param_1 + 0x90));
        FUN_00abd868(param_1 + 0x358,*(undefined4 *)(*(long *)(param_1 + 0x80) + 0x20),
                     param_1 + 0x368);
        iVar11 = *(uint *)(local_c0 + 1) - local_90;
        if (*(uint *)(local_c0 + 1) != local_90) {
          lVar28 = 0;
          iVar42 = 0;
          do {
            lVar13 = *(long *)(param_1 + 0x90);
            uVar24 = *(uint *)(*local_c0 + (ulong)(local_90 + iVar42) * 4);
            uVar10 = *(uint *)(lVar13 + 0x120);
            uVar8 = uVar24 & 0x7fffffff;
            if ((uVar10 <= uVar8) ||
               (lVar27 = *(long *)(*(long *)(lVar13 + 0x118) + (ulong)uVar8 * 8), lVar27 == 0)) {
              uVar34 = uVar8 + 1;
              if (uVar10 < uVar34) {
                uVar12 = (ulong)uVar34;
                uVar43 = (ulong)uVar10;
                if (uVar12 < uVar43) {
                  *(uint *)(lVar13 + 0x120) = uVar34;
                  lVar27 = *(long *)(lVar13 + 0x118);
                }
                else {
                  if (uVar12 <= uVar43) goto LAB_00ac9618;
                  if (*(uint *)(lVar13 + 0x124) < uVar12) {
                    FUN_00ffe354(lVar13 + 0x118,lVar13 + 0x128,uVar12,8);
                    uVar43 = (ulong)*(uint *)(lVar13 + 0x120);
                  }
                  lVar27 = *(long *)(lVar13 + 0x118);
                  uVar37 = *(undefined8 *)(lVar13 + 0x128);
                  puVar21 = (undefined8 *)(lVar27 + uVar43 * 8);
                  puVar22 = (undefined8 *)(lVar27 + uVar12 * 8);
                  if (puVar21 != puVar22) {
                    uVar31 = (ulong)puVar21 >> 3 & 1;
                    uVar20 = (ulong)((long)puVar22 - (long)(puVar21 + 1)) >> 3;
                    uVar12 = uVar20 + 1;
                    uVar16 = uVar12;
                    if (uVar31 < uVar12) {
                      uVar16 = uVar31;
                    }
                    if (uVar12 < 7) {
                      uVar16 = uVar12;
LAB_00ac96f0:
                      *puVar21 = uVar37;
                      puVar22 = puVar21 + 1;
                      if (uVar16 != 1) {
                        puVar21[1] = uVar37;
                        puVar22 = puVar21 + 2;
                        if (uVar16 != 2) {
                          puVar21[2] = uVar37;
                          puVar22 = puVar21 + 3;
                          if (uVar16 != 3) {
                            puVar21[3] = uVar37;
                            puVar22 = puVar21 + 4;
                            if (uVar16 != 4) {
                              puVar21[4] = uVar37;
                              puVar22 = puVar21 + 5;
                              if (uVar16 == 6) {
                                puVar21[5] = uVar37;
                                puVar22 = puVar21 + 6;
                              }
                            }
                          }
                        }
                      }
                      puVar21 = puVar22;
                      if (uVar12 != uVar16) goto LAB_00ac9750;
                    }
                    else {
                      if (uVar16 != 0) goto LAB_00ac96f0;
LAB_00ac9750:
                      uVar31 = ((uVar12 - uVar16) - 2 >> 1) + 1;
                      if (uVar20 != uVar16) {
                        uVar20 = 0;
                        puVar22 = (undefined8 *)(lVar27 + (uVar16 + uVar43) * 8);
                        do {
                          puVar22[1] = uVar37;
                          *puVar22 = uVar37;
                          uVar20 = uVar20 + 1;
                          puVar22 = puVar22 + 2;
                        } while (uVar20 < uVar31);
                        puVar21 = puVar21 + uVar31 * 2;
                        if (uVar12 - uVar16 == uVar31 * 2) goto LAB_00ac979c;
                      }
                      *puVar21 = uVar37;
                    }
LAB_00ac979c:
                    lVar27 = *(long *)(lVar13 + 0x118);
                  }
                  *(uint *)(lVar13 + 0x120) = uVar34;
                }
              }
              else {
LAB_00ac9618:
                lVar27 = *(long *)(lVar13 + 0x118);
              }
              uVar37 = FUN_00a016b8(uVar24);
              *(undefined8 *)(lVar27 + (ulong)uVar8 * 8) = uVar37;
              lVar27 = *(long *)(*(long *)(lVar13 + 0x118) + (ulong)uVar8 * 8);
              FUN_00a01eb0(lVar13,lVar27);
            }
            lVar33 = *(long *)(param_1 + 0x358);
            lVar13 = ((ulong)*(uint *)(lVar27 + 0x70) & 0x7fffffff) * 8;
            puVar46 = (undefined4 *)(lVar33 + lVar13);
            if ((*(int *)(lVar33 + lVar13) == 0) && (*(int *)((long)local_158 + lVar28) == 0)) {
              uVar12 = (ulong)*(uint *)(param_1 + 0x360);
              uVar8 = *(uint *)(*(long *)(param_1 + 0x80) + 0x20);
              uVar43 = (ulong)uVar8;
              if (uVar43 < uVar12) {
LAB_00ac95d0:
                *(uint *)(param_1 + 0x360) = uVar8;
                puVar46 = (undefined4 *)
                          (lVar33 + ((ulong)*(uint *)(lVar27 + 0x70) & 0x7fffffff) * 8);
              }
              else if (uVar12 < uVar43) {
                if (*(uint *)(param_1 + 0x364) < uVar43) {
                  FUN_00ffe354(param_1 + 0x358,param_1 + 0x368,uVar43,8);
                  lVar33 = *(long *)(param_1 + 0x358);
                  uVar12 = (ulong)*(uint *)(param_1 + 0x360);
                }
                puVar22 = (undefined8 *)(lVar33 + uVar12 * 8);
                puVar21 = (undefined8 *)(lVar33 + uVar43 * 8);
                if (puVar22 != puVar21) {
                  do {
                    if (puVar22 != (undefined8 *)0x0) {
                      *puVar22 = *(undefined8 *)(param_1 + 0x368);
                    }
                    puVar22 = puVar22 + 1;
                  } while (puVar21 != puVar22);
                  lVar33 = *(long *)(param_1 + 0x358);
                }
                goto LAB_00ac95d0;
              }
              *puVar46 = 4;
            }
            iVar42 = iVar42 + 1;
            lVar28 = lVar28 + 4;
          } while (iVar42 != iVar11);
        }
        if (DAT_013f1ab8 != '\0') {
          FUN_00aa26ec(*(undefined8 *)(param_1 + 0x248),param_1,
                       "After splitting live range around basic blocks",1);
        }
        if (local_158 != &local_148) {
          free(local_158);
        }
      }
      local_d0 = (long **)&PTR_LAB_013aa030;
      *(undefined8 *)(local_b8 + 8) = 0;
      if (local_40 != local_38) {
        free(local_38);
      }
      if (local_80 != local_78) {
        free(local_78);
      }
      if (local_1b8 != (uint *)0x0) {
        FUN_01008760();
      }
      goto LAB_00ac7684;
    }
    *(int *)(*(long *)(param_1 + 0x98) + 0x88) = *(int *)(*(long *)(param_1 + 0x98) + 0x88) + 1;
    uVar43 = FUN_00ac70f4(param_1,param_2,&local_118,param_3);
    if ((int)uVar43 == 0) goto LAB_00ac9130;
LAB_00ac7c18:
    uVar43 = uVar43 & 0xffffffff;
    if (local_1b8 != (uint *)0x0) {
      FUN_01008760();
    }
    goto LAB_00ac7c24;
  }
  uVar12 = FUN_00ac6790(param_1,param_2,&local_118,param_3,uVar37);
  uVar43 = uVar12 & 0xffffffff;
  if ((int)uVar12 == 0) {
    if ((float)param_2[0x1d] != INFINITY) goto LAB_00ac7ba0;
LAB_00ac76a4:
    if (iVar9 < 2) {
      uVar12 = (ulong)*(uint *)(param_1 + 0x360);
      uVar8 = *(uint *)(*(long *)(param_1 + 0x80) + 0x20);
      uVar43 = (ulong)uVar8;
      if (uVar43 < uVar12) {
        *(uint *)(param_1 + 0x360) = uVar8;
        lVar28 = *(long *)(param_1 + 0x358);
      }
      else if (uVar12 < uVar43) {
        if (*(uint *)(param_1 + 0x364) < uVar43) {
          FUN_00ffe354(param_1 + 0x358,param_1 + 0x368,uVar43,8);
          uVar12 = (ulong)*(uint *)(param_1 + 0x360);
        }
        lVar28 = *(long *)(param_1 + 0x358);
        puVar22 = (undefined8 *)(lVar28 + uVar12 * 8);
        puVar21 = (undefined8 *)(lVar28 + uVar43 * 8);
        if (puVar22 != puVar21) {
          do {
            if (puVar22 != (undefined8 *)0x0) {
              *puVar22 = *(undefined8 *)(param_1 + 0x368);
            }
            puVar22 = puVar22 + 1;
          } while (puVar21 != puVar22);
          lVar28 = *(long *)(param_1 + 0x358);
        }
        *(uint *)(param_1 + 0x360) = uVar8;
      }
      else {
        lVar28 = *(long *)(param_1 + 0x358);
      }
      uVar43 = 0;
      *(undefined4 *)(lVar28 + ((ulong)param_2[0x1c] & 0x7fffffff) * 8) = 2;
      FUN_005f7ce4(param_3,param_2 + 0x1c);
      goto LAB_00ac7510;
    }
    if (iVar9 < 4) {
      iVar11 = (int)param_3[1];
      iVar9 = iVar11;
      if (*(int *)(*(long *)(param_1 + 0x358) + ((ulong)param_2[0x1c] & 0x7fffffff) * 8) < 4)
      goto LAB_00ac7578;
      goto LAB_00ac7814;
    }
    if (iVar9 < 6) goto LAB_00ac7824;
    goto LAB_00ac76bc;
  }
  uVar8 = param_2[0x1c];
  lVar27 = *(long *)(*(long *)(param_1 + 0x80) + 0xb8);
  lVar13 = (ulong)(uVar8 & 0x7fffffff) * 0x28;
  lVar28 = lVar27 + lVar13;
  if ((((*(int *)(lVar28 + 0x10) != 0) &&
       (iVar9 = **(int **)(lVar28 + 8), *(int *)(lVar27 + lVar13) == 0)) && (iVar9 != 0)) &&
     ((int)uVar12 != iVar9)) {
    local_158 = param_2;
    if ((*(byte *)(param_1 + 0x6ad0) & 1) == 0) {
      lVar28 = *(long *)(param_1 + 0x6ad8);
      if (*(int *)(param_1 + 0x6ae0) != 0) {
        uVar10 = *(int *)(param_1 + 0x6ae0) - 1;
        goto LAB_00ac7e08;
      }
      pplVar40 = (long **)0x0;
      iVar9 = (*(uint *)(param_1 + 0x6ad0) >> 1) + 1;
      uVar8 = 0;
LAB_00ac7428:
      uVar10 = uVar8 * 3;
    }
    else {
      lVar28 = param_1 + 0x6ad8;
      uVar10 = 7;
LAB_00ac7e08:
      uVar12 = (ulong)(uVar10 & ((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
      pplVar35 = (long **)(lVar28 + uVar12 * 8);
      puVar39 = *(uint **)(lVar28 + uVar12 * 8);
      if (param_2 == puVar39) goto LAB_00ac74b4;
      if (puVar39 == (uint *)&DAT_fffffffffffffff8) {
LAB_00ac7e30:
        pplVar40 = pplVar35;
      }
      else {
        iVar9 = 1;
        pplVar40 = (long **)0x0;
        do {
          if ((pplVar40 == (long **)0x0) && (puVar39 == (uint *)&DAT_fffffffffffffff0)) {
            pplVar40 = pplVar35;
          }
          uVar24 = (int)uVar12 + iVar9;
          iVar9 = iVar9 + 1;
          uVar12 = (ulong)(uVar24 & uVar10);
          pplVar35 = (long **)(lVar28 + uVar12 * 8);
          puVar39 = *(uint **)(lVar28 + uVar12 * 8);
          if (param_2 == puVar39) goto LAB_00ac74b4;
        } while (puVar39 != (uint *)&DAT_fffffffffffffff8);
        if (pplVar40 == (long **)0x0) goto LAB_00ac7e30;
      }
      iVar9 = (*(uint *)(param_1 + 0x6ad0) >> 1) + 1;
      if ((*(byte *)(param_1 + 0x6ad0) & 1) == 0) {
        uVar8 = *(uint *)(param_1 + 0x6ae0);
        goto LAB_00ac7428;
      }
      uVar10 = 0x18;
      uVar8 = 8;
    }
    if ((uint)(iVar9 * 4) < uVar10) {
      if ((uVar8 - *(int *)(param_1 + 0x6ad4)) - iVar9 <= uVar8 >> 3) goto LAB_00ac9bcc;
    }
    else {
      uVar8 = uVar8 * 2;
LAB_00ac9bcc:
      FUN_00ac6a74(param_1 + 0x6ad0,uVar8);
      FUN_00ac3aec(param_1 + 0x6ad0,&local_158,&local_d0);
      pplVar40 = local_d0;
    }
    *(uint *)(param_1 + 0x6ad0) =
         *(uint *)(param_1 + 0x6ad0) & 1 | ((*(uint *)(param_1 + 0x6ad0) >> 1) + 1) * 2;
    if (*pplVar40 != (long *)0xfffffffffffffff8) {
      *(int *)(param_1 + 0x6ad4) = *(int *)(param_1 + 0x6ad4) + -1;
    }
    *pplVar40 = (long *)local_158;
    uVar8 = *(uint *)(param_1 + 0x6b20);
    if (*(uint *)(param_1 + 0x6b24) <= uVar8) {
      FUN_00ffe354(param_1 + 0x6b18,param_1 + 0x6b28,0,8);
      uVar8 = *(uint *)(param_1 + 0x6b20);
    }
    *(uint **)(*(long *)(param_1 + 0x6b18) + (ulong)uVar8 * 8) = local_158;
    *(int *)(param_1 + 0x6b20) = *(int *)(param_1 + 0x6b20) + 1;
    uVar8 = param_2[0x1c];
  }
LAB_00ac74b4:
  lVar28 = *(long *)(param_1 + 0x378);
  if (*(int *)(param_1 + 0x388) == 0) goto LAB_00ac7510;
  uVar24 = *(int *)(param_1 + 0x388) - 1;
  uVar10 = uVar8 * 0x25 & uVar24;
  lVar13 = (ulong)uVar10 * 0xc;
  if (*(uint *)(lVar28 + lVar13) != uVar8) {
    if (*(uint *)(lVar28 + lVar13) != 0xffffffff) {
      iVar9 = 1;
      do {
        uVar10 = uVar10 + iVar9;
        iVar9 = iVar9 + 1;
        uVar10 = uVar10 & uVar24;
        lVar13 = (ulong)uVar10 * 0xc;
        if (*(uint *)(lVar28 + lVar13) == uVar8) goto LAB_00ac74ec;
      } while (*(uint *)(lVar28 + lVar13) != 0xffffffff);
    }
    goto LAB_00ac7510;
  }
LAB_00ac74ec:
  *(undefined4 *)(lVar28 + lVar13) = 0xfffffffe;
  goto LAB_00ac74f8;
LAB_00ac7b10:
  uVar43 = 0xffffffff;
LAB_00ac7b14:
  if (local_1b8 != local_1a8) {
    free(local_1b8);
  }
  operator_delete(local_1d0);
  if (local_158 != local_150) {
    free(local_150);
  }
  goto LAB_00ac7510;
LAB_00ac8cd0:
  if (*(int *)(lVar13 + 8) != 0) goto LAB_00ac8cd8;
  goto LAB_00ac8a40;
LAB_00ac8cd8:
  FUN_0050d3e0(param_4,&local_d0,iVar9);
  if (this != (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)&local_80) {
    std::
    _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
    ::_M_erase(this,(_Rb_tree_node *)param_4[0xc]);
    param_4[0xc] = 0;
    p_Var1 = (_Rb_tree_node *)(param_4 + 0xb);
    param_4[0xd] = p_Var1;
    param_4[0xe] = p_Var1;
    param_4[0xf] = 0;
    if (local_70 != (_Rb_tree_node *)0x0) {
      lVar28 = std::
               _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               ::_M_copy(this,local_70,p_Var1);
      param_4[0xc] = lVar28;
      for (lVar13 = lVar28; *(long *)(lVar13 + 0x10) != 0; lVar13 = *(long *)(lVar13 + 0x10)) {
      }
      param_4[0xd] = lVar13;
      for (; *(long *)(lVar28 + 0x18) != 0; lVar28 = *(long *)(lVar28 + 0x18)) {
      }
      param_4[0xe] = lVar28;
      param_4[0xf] = local_58;
    }
  }
  FUN_00a12b58(*(undefined8 *)(param_1 + 0x98),param_2);
  puVar41 = local_1b8 + local_1b0;
  for (puVar39 = local_1b8; puVar39 != puVar41; puVar39 = puVar39 + 1) {
    lVar28 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x90),*puVar39);
    if (local_158 == local_150) {
      puVar30 = local_158 + (ulong)local_144 * 2;
      puVar18 = local_158;
      if (local_158 == puVar30) goto LAB_00ac8e3c;
      do {
        if (lVar28 == *(long *)puVar18) goto LAB_00ac8e3c;
        puVar18 = puVar18 + 2;
      } while (puVar30 != puVar18);
    }
    else {
      puVar18 = (uint *)FUN_00ffdd34(&local_158,lVar28);
      if (lVar28 == *(long *)puVar18) {
LAB_00ac8e3c:
        puVar30 = puVar18;
      }
      else if (local_158 == local_150) {
        puVar30 = local_158 + (ulong)local_144 * 2;
      }
      else {
        puVar30 = local_150 + (ulong)local_148 * 2;
      }
    }
    puVar18 = (uint *)FUN_00ac19d8(&local_158,puVar30);
    if (local_158 == local_150) {
      puVar30 = local_158 + (ulong)local_144 * 2;
    }
    else {
      puVar30 = local_150 + (ulong)local_148 * 2;
    }
    if (puVar18 == puVar30) {
      FUN_005f7ce4(param_3,puVar39);
    }
  }
  auVar50 = FUN_00ac19d8(&local_158,local_150);
  plVar32 = auVar50._0_8_;
  plVar19 = (long *)FUN_00ac1154(&local_158);
LAB_00ac8e8c:
  if (plVar32 != plVar19) {
    local_1e0 = *(uint *)(*plVar32 + 0x70);
    if (*(int *)(*(long *)(*(long *)(param_1 + 0x88) + 0x90) + (ulong)(local_1e0 & 0x7fffffff) * 4)
        != 0) {
      FUN_00a12b58(*(undefined8 *)(param_1 + 0x98),*plVar32);
    }
    if (local_1c0 == 0) {
LAB_00ac9034:
      uVar8 = local_1c0 * 2;
LAB_00ac9038:
      FUN_00670be8(&local_1d0,uVar8);
      FUN_00670a48(&local_1d0,&local_1e0,&local_1d8);
      puVar41 = (uint *)CONCAT44(uStack_1d4,local_1d8);
      iVar9 = local_1c8 + 1;
LAB_00ac8f5c:
      local_1c8 = iVar9;
      if (*puVar41 != 0xffffffff) {
        local_1c4 = local_1c4 + -1;
      }
      *puVar41 = local_1e0;
      uVar8 = 0;
      puVar41[1] = 0;
    }
    else {
      uVar12 = (ulong)(local_1c0 - 1 & local_1e0 * 0x25);
      puVar39 = local_1d0 + uVar12 * 2;
      uVar8 = local_1d0[uVar12 * 2];
      if (local_1e0 != uVar8) {
        if (uVar8 == 0xffffffff) {
LAB_00ac8f28:
          puVar41 = puVar39;
        }
        else {
          iVar9 = 1;
          puVar41 = (uint *)0x0;
          do {
            if ((puVar41 == (uint *)0x0) && (uVar8 == 0xfffffffe)) {
              puVar41 = puVar39;
            }
            uVar8 = (int)uVar12 + iVar9;
            iVar9 = iVar9 + 1;
            uVar12 = (ulong)(uVar8 & local_1c0 - 1);
            puVar39 = local_1d0 + uVar12 * 2;
            uVar8 = local_1d0[uVar12 * 2];
            if (local_1e0 == uVar8) goto LAB_00ac8ee8;
          } while (uVar8 != 0xffffffff);
          if (puVar41 == (uint *)0x0) goto LAB_00ac8f28;
        }
        iVar9 = local_1c8 + 1;
        if (local_1c0 * 3 <= (uint)(iVar9 * 4)) goto LAB_00ac9034;
        uVar8 = local_1c0;
        if ((local_1c0 - local_1c4) - iVar9 <= local_1c0 >> 3) goto LAB_00ac9038;
        goto LAB_00ac8f5c;
      }
LAB_00ac8ee8:
      uVar8 = puVar39[1];
    }
    FUN_00a129ac(*(undefined8 *)(param_1 + 0x98),*plVar32,uVar8);
    do {
      plVar32 = plVar32 + 1;
      if (auVar50._8_8_ == plVar32) break;
    } while (*plVar32 + 2U < 2);
    goto LAB_00ac8e8c;
  }
  std::
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  ::_M_erase((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              *)&local_80,local_70);
  if (local_d0 != &local_c0) {
    free(local_d0);
  }
  if (local_188 != (undefined8 *)0x0) {
    operator_delete(local_188);
  }
  goto LAB_00ac7ac8;
LAB_00ac85c8:
  if (uVar8 != uVar10) {
    FUN_00abfd28(&local_d0,param_2,param_3,*(undefined8 *)(param_1 + 0x248),
                 *(undefined8 *)(param_1 + 0x90),*(undefined8 *)(param_1 + 0x88),param_1 + 0x240,
                 param_1 + 0x120);
    FUN_00af7f88(*(undefined8 *)(param_1 + 0x398),&local_d0,0);
    FUN_00af5fd8(*(undefined8 *)(param_1 + 0x398));
    uVar37 = FUN_00afde00(*(undefined8 *)(param_1 + 0x398),puVar45[uVar10]);
    uVar23 = FUN_00afdf3c(*(undefined8 *)(param_1 + 0x398),puVar45[uVar24]);
    FUN_00b016d4(*(undefined8 *)(param_1 + 0x398),uVar37,uVar23);
    local_158 = &local_148;
    local_150 = (uint *)&DAT_800000000;
    FUN_00afeb68(*(undefined8 *)(param_1 + 0x398),&local_158);
    FUN_009f4040(*(undefined8 *)(param_1 + 0x318),param_2[0x1c],*local_c0 + (ulong)local_90 * 4,
                 (ulong)*(uint *)(local_c0 + 1) - (ulong)local_90,*(undefined8 *)(param_1 + 0x90));
    uVar34 = 1;
    if (uVar10 == 0) {
      uVar34 = (uint)*(byte *)(plVar32 + 4);
    }
    uVar25 = 1;
    if (uVar8 == uVar24) {
      uVar25 = (uint)*(byte *)((long)plVar32 + 0x21);
    }
    if (uVar8 <= (uVar24 - uVar10) + uVar34 + uVar25) {
      iVar11 = (int)local_150;
      if ((int)local_150 != 0) {
        lVar13 = 0;
        iVar42 = 0;
        do {
          if (*(int *)((long)local_158 + lVar13) == 1) {
            lVar27 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x90),
                                  *(undefined4 *)(*local_c0 + (ulong)(iVar42 + local_90) * 4));
            FUN_00abe5ac(param_1,lVar27 + 0x70,3);
          }
          iVar42 = iVar42 + 1;
          lVar13 = lVar13 + 4;
        } while (iVar42 != iVar11);
      }
    }
    do {
      cVar7 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(0x13bb2b8,0x10);
      if (bVar6) {
        cVar7 = ExclusiveMonitorsStatus();
        DAT_013bb2b8 = DAT_013bb2b8 + 1;
      }
    } while (cVar7 != '\0');
    if (DAT_013bb2bc == '\0') {
      FUN_01002ae4();
    }
    if (local_158 != &local_148) {
      free(local_158);
    }
    FUN_00abfdf8(&local_d0);
  }
  if (local_188 != local_178) {
    free(local_188);
  }
  if (local_1b8 != local_1a8) {
    free(local_1b8);
  }
LAB_00ac761c:
  if ((int)param_3[1] == 0) {
    lVar27 = *(long *)(param_1 + 0xa0);
    plVar32 = (long *)(*(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) +
                                 ((ulong)param_2[0x1c] & 0x7fffffff) * 0x10) & 0xfffffffffffffff8);
    lVar13 = (ulong)*(ushort *)(*plVar32 + 0x18) * 0x18;
    if (*(int *)(param_1 + 0xa8) != *(int *)(lVar27 + lVar13)) {
      FUN_00aca92c(lVar28,plVar32);
    }
    if (*(char *)(lVar27 + lVar13 + 8) != '\0') {
      local_a8 = *(undefined8 *)(param_1 + 0x88);
      local_d0 = (long **)&PTR_LAB_013aa030;
      local_b0 = *(undefined8 *)(param_1 + 0x90);
      local_a0 = 0;
      local_b8 = *(long *)(*(long *)(param_1 + 0x248) + 0x28);
      plVar19 = *(long **)(*(long *)(param_1 + 0x248) + 0x10);
      pcVar5 = *(code **)(*plVar19 + 0x28);
      local_c8 = param_2;
      local_c0 = param_3;
      if (pcVar5 != (code *)&LAB_005bb2fc) {
        local_a0 = (*pcVar5)(plVar19);
      }
      local_90 = *(uint *)(param_3 + 1);
      local_80 = &local_60;
      local_40 = auStack_20;
      local_30 = 4;
      local_8c = 0;
      local_70 = (_Rb_tree_node *)0x4;
      local_68 = (_Rb_tree_node *)((ulong)local_68 & 0xffffffff00000000);
      local_2c = 0;
      local_28 = 0;
      *(undefined8 **)(local_b8 + 8) = &local_d0;
      local_98 = param_1 + 0x240;
      local_88 = param_1 + 0x120;
      local_78 = local_80;
      local_38 = local_40;
      FUN_00af7f88(*(undefined8 *)(param_1 + 0x398),&local_d0,1);
      uVar12 = (ulong)*(uint *)(*(long *)(param_1 + 0x390) + 0xd0);
      lVar28 = *(long *)(*(long *)(param_1 + 0x390) + 200);
      if (1 < uVar12) {
        plVar32 = (long *)(**(code **)(**(long **)(param_1 + 600) + 0xa8))
                                    (*(long **)(param_1 + 600),plVar32,
                                     *(undefined8 *)(param_1 + 0x248));
        lVar27 = *(long *)(param_1 + 0x260);
        lVar13 = (ulong)*(ushort *)(*plVar32 + 0x18) * 0x18;
        if (*(int *)(param_1 + 0x268) != *(int *)(lVar27 + lVar13)) {
          FUN_00aca92c(param_1 + 0x260,plVar32);
        }
        iVar11 = *(int *)(lVar27 + lVar13 + 4);
        uVar43 = 0;
        do {
          uVar16 = *(ulong *)(lVar28 + uVar43 * 8) & 0xfffffffffffffff8;
          if ((uVar16 == 0) || (lVar13 = *(long *)(uVar16 + 0x10), lVar13 == 0)) {
LAB_00ac9a0c:
            FUN_00af5fd8(*(undefined8 *)(param_1 + 0x398));
            uVar37 = FUN_00afde00(*(undefined8 *)(param_1 + 0x398),
                                  *(undefined8 *)(lVar28 + uVar43 * 8));
            uVar23 = FUN_00afdf3c(*(undefined8 *)(param_1 + 0x398),
                                  *(undefined8 *)(lVar28 + uVar43 * 8));
            FUN_00b016d4(*(undefined8 *)(param_1 + 0x398),uVar37,uVar23);
          }
          else if ((**(short **)(lVar13 + 0x18) != 0xf) ||
                  (((**(uint **)(lVar13 + 0x28) >> 8 & 0xfff) != 0 ||
                   (((*(uint **)(lVar13 + 0x28))[8] >> 8 & 0xfff) != 0)))) {
            plVar19 = (long *)FUN_00a5b048(lVar13,param_2[0x1c],plVar32,
                                           *(undefined8 *)(param_1 + 0x250),
                                           *(undefined8 *)(param_1 + 600),1);
            if (plVar19 == (long *)0x0) {
              iVar42 = 0;
            }
            else {
              lVar27 = *(long *)(param_1 + 0x260);
              lVar13 = (ulong)*(ushort *)(*plVar19 + 0x18) * 0x18;
              if (*(int *)(param_1 + 0x268) != *(int *)(lVar27 + lVar13)) {
                FUN_00aca92c(param_1 + 0x260,plVar19);
              }
              iVar42 = *(int *)(lVar27 + lVar13 + 4);
            }
            if (iVar11 != iVar42) goto LAB_00ac9a0c;
          }
          uVar43 = (ulong)((int)uVar43 + 1);
        } while (uVar12 != uVar43);
        if (local_90 != *(uint *)(local_c0 + 1)) {
          local_158 = &local_148;
          local_150 = (uint *)&DAT_800000000;
          FUN_00afeb68(*(undefined8 *)(param_1 + 0x398),&local_158);
          FUN_009f4040(*(undefined8 *)(param_1 + 0x318),param_2[0x1c],
                       *local_c0 + (ulong)local_90 * 4,
                       (ulong)*(uint *)(local_c0 + 1) - (ulong)local_90,
                       *(undefined8 *)(param_1 + 0x90));
          FUN_00abd868(param_1 + 0x358,*(undefined4 *)(*(long *)(param_1 + 0x80) + 0x20),
                       param_1 + 0x368);
          uVar12 = (ulong)local_90;
          lVar28 = *local_c0;
          uVar8 = *(uint *)(local_c0 + 1);
          FUN_00abd868(param_1 + 0x358,*(undefined4 *)(*(long *)(param_1 + 0x80) + 0x20),
                       param_1 + 0x368);
          for (puVar39 = (uint *)(lVar28 + uVar12 * 4);
              puVar39 != (uint *)(lVar28 + (ulong)uVar8 * 4); puVar39 = puVar39 + 1) {
            lVar13 = ((ulong)*puVar39 & 0x7fffffff) * 8;
            if (*(int *)(*(long *)(param_1 + 0x358) + lVar13) == 0) {
              *(undefined4 *)(*(long *)(param_1 + 0x358) + lVar13) = 4;
            }
          }
          if (local_158 != &local_148) {
            free(local_158);
          }
        }
      }
      local_d0 = (long **)&PTR_LAB_013aa030;
      *(undefined8 *)(local_b8 + 8) = 0;
      if (local_40 != local_38) {
        free(local_38);
      }
      if (local_80 != local_78) {
        free(local_78);
      }
    }
  }
  if (local_1d0 != (undefined4 *)0x0) {
    FUN_01008760();
  }
LAB_00ac7684:
  iVar11 = (int)param_3[1];
LAB_00ac7814:
  uVar43 = 0;
  if (iVar9 == iVar11) {
LAB_00ac7824:
    if ((float)param_2[0x1d] == INFINITY) {
LAB_00ac76bc:
      if ((param_5 < DAT_013ed118) || (DAT_013ecc90 != '\0')) {
        local_158 = local_138;
        local_148 = 4;
        local_144 = 0;
        local_140 = 0;
        local_1c0 = 0;
        local_1d0 = (undefined4 *)0x0;
        local_1c8 = 0;
        local_1c4 = 0;
        local_150 = local_158;
        FUN_00ac208c(param_4,param_2 + 0x1c);
        local_1b8 = local_1a8;
        this = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)(param_4 + 10);
        local_d8 = -local_110;
        local_1b0 = 0;
        local_1ac = 4;
LAB_00ac7ac8:
        iVar9 = local_e0;
        if (local_d8 < 0) {
          uVar4 = *(ushort *)(local_118 + (ulong)local_110 * 2 + (long)local_d8 * 2);
          local_d8 = local_d8 + 1;
        }
        else {
          if (local_d4 != '\0') goto LAB_00ac7b10;
          puVar38 = (ushort *)(local_e8 + (long)local_d8 * 2);
          iVar11 = local_d8;
          do {
            if (iVar9 <= iVar11) goto LAB_00ac7b10;
            iVar11 = iVar11 + 1;
            uVar4 = *puVar38;
            local_1dc = (uint)uVar4;
            local_d8 = iVar11;
            cVar7 = FUN_00abff20(&local_118,&local_1dc);
            puVar38 = puVar38 + 1;
          } while (cVar7 != '\0');
        }
        uVar43 = (ulong)uVar4;
        if (uVar4 == 0) goto LAB_00ac7b10;
        if (local_158 == local_150) {
LAB_00ac7d58:
          local_144 = 0;
          local_140 = 0;
          if (local_1c8 == 0) goto LAB_00ac7ccc;
LAB_00ac7d68:
          if ((local_1c0 <= (uint)(local_1c8 * 4)) || (local_1c0 < 0x41)) goto LAB_00ac7d00;
          if ((local_1c8 + -1 == 0) ||
             (uVar8 = 1 << (ulong)(0x21U - (int)LZCOUNT(local_1c8 + -1) & 0x1f), (int)uVar8 < 0x41))
          {
            uVar8 = 0x40;
LAB_00ac81a4:
            operator_delete(local_1d0);
            uVar8 = (uVar8 << 2) / 3 + 1;
            uVar8 = uVar8 | uVar8 >> 1;
            uVar8 = uVar8 | uVar8 >> 2;
            uVar8 = uVar8 | uVar8 >> 4;
            uVar8 = uVar8 | uVar8 >> 8;
            lVar28 = (ulong)(uVar8 | uVar8 >> 0x10) + 1;
            local_1c0 = (uint)lVar28;
            local_1d0 = operator_new(lVar28 * 8);
            local_1c8 = 0;
            local_1c4 = 0;
            for (puVar46 = local_1d0; puVar46 != local_1d0 + (ulong)local_1c0 * 2;
                puVar46 = puVar46 + 2) {
              if (puVar46 != (undefined4 *)0x0) {
                *puVar46 = 0xffffffff;
              }
            }
          }
          else {
            if (local_1c0 != uVar8) goto LAB_00ac81a4;
            local_1c8 = 0;
            local_1c4 = 0;
            for (puVar46 = local_1d0; puVar46 != local_1d0 + (ulong)local_1c0 * 2;
                puVar46 = puVar46 + 2) {
              if (puVar46 != (undefined4 *)0x0) {
                *puVar46 = 0xffffffff;
              }
            }
          }
        }
        else {
          if ((local_148 <= (local_144 - local_140) * 4) || (local_148 < 0x21)) {
            memset(local_150,-1,(ulong)local_148 << 3);
            goto LAB_00ac7d58;
          }
          FUN_00ffdc60(&local_158);
          if (local_1c8 != 0) goto LAB_00ac7d68;
LAB_00ac7ccc:
          if (local_1c4 != 0) {
            if ((local_1c0 == 0) || (local_1c0 < 0x41)) {
LAB_00ac7d00:
              for (puVar46 = local_1d0; puVar46 != local_1d0 + (ulong)local_1c0 * 2;
                  puVar46 = puVar46 + 2) {
                *puVar46 = 0xffffffff;
              }
              local_1c8 = 0;
              local_1c4 = 0;
            }
            else {
              operator_delete(local_1d0);
              local_1c0 = 0;
              local_1d0 = (undefined4 *)0x0;
              local_1c8 = 0;
              local_1c4 = 0;
            }
          }
        }
        local_1b0 = 0;
        iVar9 = FUN_00a12ebc(*(undefined8 *)(param_1 + 0x98),param_2,uVar43);
        if (iVar9 < 2) {
          lVar28 = *(long *)(param_1 + 600);
          uVar12 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) +
                             ((ulong)param_2[0x1c] & 0x7fffffff) * 0x10);
          if (lVar28 == 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xac83d0);
            (*pcVar5)();
          }
          uVar8 = *(uint *)(*(long *)(lVar28 + 8) + uVar43 * 0x18 + 0x10);
          lVar13 = (ulong)(uVar8 >> 4) * 2;
          puVar38 = (ushort *)(*(long *)(lVar28 + 0x38) + lVar13);
          uVar8 = (uint)*(ushort *)(*(long *)(lVar28 + 0x38) + lVar13) + (uint)uVar4 * (uVar8 & 0xf)
          ;
          do {
            puVar38 = puVar38 + 1;
            if (puVar38 == (ushort *)0x0) break;
            lVar28 = FUN_00a12e38(*(undefined8 *)(param_1 + 0x98),param_2,uVar8 & 0xffff);
            uVar10 = FUN_00b66720(lVar28,DAT_013ecbd8);
            if ((DAT_013ecbd8 <= uVar10) && (DAT_013ecc90 == '\0')) {
              *(byte *)(param_1 + 0x354) = *(byte *)(param_1 + 0x354) | 2;
              goto LAB_00ac7ac8;
            }
            uVar10 = *(uint *)(lVar28 + 0x78);
            while (uVar10 != 0) {
              uVar10 = uVar10 - 1;
              lVar13 = *(long *)(*(long *)(lVar28 + 0x70) + (ulong)uVar10 * 8);
              uVar24 = *(uint *)(lVar13 + 0x70);
              uVar16 = (ulong)uVar24 & 0x7fffffff;
              if (((*(int *)(*(long *)(param_1 + 0x358) + uVar16 * 8) == 6) &&
                  (lVar27 = *(long *)(param_1 + 0x80),
                  (uVar12 & 0xfffffffffffffff8) ==
                  (*(ulong *)(*(long *)(lVar27 + 0x18) + uVar16 * 0x10) & 0xfffffffffffffff8))) &&
                 ((cVar7 = FUN_00abdc34(lVar27,param_2[0x1c]), cVar7 == '\0' ||
                  (cVar7 = FUN_00abdc34(lVar27,(ulong)uVar24), cVar7 != '\0')))) goto LAB_00ac7ac8;
              if (param_4[0xf] == 0) {
                puVar39 = (uint *)*param_4;
                puVar41 = puVar39 + *(uint *)(param_4 + 1);
                for (; puVar39 != puVar41; puVar39 = puVar39 + 1) {
                  if (uVar24 == *puVar39) {
                    bVar6 = puVar41 != puVar39;
                    goto LAB_00ac7fcc;
                  }
                }
              }
              else if ((undefined8 *)param_4[0xc] != (undefined8 *)0x0) {
                puVar22 = (undefined8 *)param_4[0xc];
                puVar21 = param_4 + 0xb;
                do {
                  if (*(uint *)(puVar22 + 4) < uVar24) {
                    puVar17 = (undefined8 *)puVar22[3];
                  }
                  else {
                    puVar17 = (undefined8 *)puVar22[2];
                    puVar21 = puVar22;
                  }
                  puVar22 = puVar17;
                } while (puVar17 != (undefined8 *)0x0);
                if (param_4 + 0xb != puVar21) {
                  bVar6 = *(uint *)(puVar21 + 4) <= uVar24;
LAB_00ac7fcc:
                  if (bVar6) goto LAB_00ac7ac8;
                }
              }
              if (local_158 == local_150) {
                puVar39 = local_158 + (ulong)local_144 * 2;
                if (local_158 == puVar39) {
LAB_00ac8424:
                  if (local_148 <= local_144) goto LAB_00ac7fe0;
                  *(long *)puVar39 = lVar13;
                  puVar18 = local_158 + (ulong)local_144 * 2;
                  local_144 = local_144 + 1;
                  goto LAB_00ac7ff0;
                }
                puVar18 = (uint *)0x0;
                lVar27 = *(long *)local_158;
                puVar41 = local_158;
                while (lVar13 != lVar27) {
                  if (lVar27 == -2) {
                    puVar18 = puVar41;
                  }
                  puVar41 = puVar41 + 2;
                  if (puVar39 == puVar41) {
                    if (puVar18 == (uint *)0x0) goto LAB_00ac8424;
                    *(long *)puVar18 = lVar13;
                    local_140 = local_140 + -1;
                    goto LAB_00ac7ff0;
                  }
                  lVar27 = *(long *)puVar41;
                }
              }
              else {
LAB_00ac7fe0:
                puVar18 = (uint *)FUN_00ffdf30(&local_158,lVar13);
LAB_00ac7ff0:
                puVar41 = puVar18;
                if (local_150 == local_158) {
                  puVar39 = local_158 + (ulong)local_144 * 2;
                }
                else {
                  puVar39 = local_150 + (ulong)local_148 * 2;
                }
              }
              if (puVar39 != puVar41) {
                lVar13 = *(long *)puVar41;
                while ((lVar13 + 2U < 2 && (puVar41 = puVar41 + 2, puVar41 != puVar39))) {
                  lVar13 = *(long *)puVar41;
                }
              }
            }
            uVar8 = (uint)*puVar38 + (uVar8 & 0xffff);
          } while (*puVar38 != 0);
          local_188 = (undefined8 *)0x0;
          local_180 = (undefined8 *)0x0;
          local_178[0] = 0;
          auVar50 = FUN_00ac19d8(&local_158,local_150);
          plVar32 = auVar50._0_8_;
          plVar19 = (long *)FUN_00ac1154(&local_158);
LAB_00ac80ec:
          if (plVar32 != plVar19) {
            local_1d8 = *(uint *)(*plVar32 + 0x70);
            FUN_00ac1b20(param_1,&local_188,*plVar32);
            if (local_1c0 == 0) {
LAB_00ac8120:
              uVar8 = local_1c0 * 2;
LAB_00ac8124:
              FUN_00670be8(&local_1d0,uVar8);
              FUN_00670a48(&local_1d0,&local_1d8,&local_d0);
              pplVar35 = local_d0;
              iVar9 = local_1c8 + 1;
LAB_00ac8150:
              local_1c8 = iVar9;
              if (*(int *)pplVar35 != -1) {
                local_1c4 = local_1c4 + -1;
              }
              *(uint *)pplVar35 = local_1d8;
              *(int *)((long)pplVar35 + 4) = 0;
            }
            else {
              uVar12 = (ulong)(local_1c0 - 1 & local_1d8 * 0x25);
              pplVar35 = (long **)(local_1d0 + uVar12 * 2);
              uVar8 = local_1d0[uVar12 * 2];
              if (local_1d8 != uVar8) {
                if (uVar8 != 0xffffffff) {
                  iVar9 = 1;
                  pplVar40 = (long **)0x0;
                  do {
                    if ((pplVar40 == (long **)0x0) && (uVar8 == 0xfffffffe)) {
                      pplVar40 = pplVar35;
                    }
                    uVar8 = (int)uVar12 + iVar9;
                    iVar9 = iVar9 + 1;
                    uVar12 = (ulong)(uVar8 & local_1c0 - 1);
                    pplVar35 = (long **)(local_1d0 + uVar12 * 2);
                    uVar8 = local_1d0[uVar12 * 2];
                    if (local_1d8 == uVar8) goto LAB_00ac80a8;
                  } while (uVar8 != 0xffffffff);
                  if (pplVar40 != (long **)0x0) {
                    pplVar35 = pplVar40;
                  }
                }
                iVar9 = local_1c8 + 1;
                if (local_1c0 * 3 <= (uint)(iVar9 * 4)) goto LAB_00ac8120;
                uVar8 = local_1c0;
                if ((local_1c0 - local_1c4) - iVar9 <= local_1c0 >> 3) goto LAB_00ac8124;
                goto LAB_00ac8150;
              }
            }
LAB_00ac80a8:
            *(int *)((long)pplVar35 + 4) =
                 *(int *)(*(long *)(*(long *)(param_1 + 0x88) + 0x90) +
                         (ulong)(local_1d8 & 0x7fffffff) * 4);
            FUN_00a12b58(*(undefined8 *)(param_1 + 0x98),*plVar32);
            do {
              plVar32 = plVar32 + 1;
              if (auVar50._8_8_ == plVar32) break;
            } while (*plVar32 + 2U < 2);
            goto LAB_00ac80ec;
          }
          FUN_00a129ac(*(undefined8 *)(param_1 + 0x98),param_2,uVar43);
          local_c8 = (uint *)0x1000000000;
          local_d0 = &local_c0;
          if (*(int *)(param_4 + 1) != 0) {
            FUN_0050d3e0(&local_d0,param_4);
          }
          local_68 = (_Rb_tree_node *)&local_78;
          local_78 = (_Rb_tree_node **)((ulong)local_78 & 0xffffffff00000000);
          local_70 = (_Rb_tree_node *)0x0;
          local_58 = 0;
          local_60 = local_68;
          if ((_Rb_tree_node *)param_4[0xc] != (_Rb_tree_node *)0x0) {
            local_70 = (_Rb_tree_node *)
                       std::
                       _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       ::_M_copy((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                  *)&local_80,(_Rb_tree_node *)param_4[0xc],local_68);
            local_68 = local_70;
            while( true ) {
              local_60 = local_70;
              if (*(_Rb_tree_node **)(local_68 + 0x10) == (_Rb_tree_node *)0x0) break;
              local_68 = *(_Rb_tree_node **)(local_68 + 0x10);
            }
            for (; *(_Rb_tree_node **)(local_60 + 0x18) != (_Rb_tree_node *)0x0;
                local_60 = *(_Rb_tree_node **)(local_60 + 0x18)) {
            }
            local_58 = param_4[0xf];
          }
LAB_00ac8a40:
          if (local_188 != local_180) {
            do {
              lVar28 = *(long *)(param_1 + 0x90);
              uVar10 = *(uint *)((long)local_188 + 4);
              uVar24 = *(uint *)(lVar28 + 0x120);
              uVar12 = (ulong)uVar24;
              uVar8 = ~uVar10 & 0x7fffffff;
              if ((uVar24 <= uVar8) ||
                 (lVar13 = *(long *)(*(long *)(lVar28 + 0x118) + (ulong)uVar8 * 8), lVar13 == 0)) {
                uVar34 = uVar8 + 1;
                if (uVar24 < uVar34) {
                  uVar16 = (ulong)uVar34;
                  if (uVar16 < uVar12) {
                    *(uint *)(lVar28 + 0x120) = uVar34;
                    lVar13 = *(long *)(lVar28 + 0x118);
                  }
                  else {
                    if (uVar16 <= uVar12) goto LAB_00ac8b7c;
                    if (*(uint *)(lVar28 + 0x124) < uVar16) {
                      FUN_00ffe354(lVar28 + 0x118,lVar28 + 0x128,uVar16,8);
                      uVar12 = (ulong)*(uint *)(lVar28 + 0x120);
                    }
                    lVar13 = *(long *)(lVar28 + 0x118);
                    uVar37 = *(undefined8 *)(lVar28 + 0x128);
                    puVar22 = (undefined8 *)(lVar13 + uVar12 * 8);
                    puVar21 = (undefined8 *)(lVar13 + uVar16 * 8);
                    if (puVar22 != puVar21) {
                      uVar20 = (ulong)puVar22 >> 3 & 1;
                      uVar29 = (ulong)((long)puVar21 - (long)(puVar22 + 1)) >> 3;
                      uVar16 = uVar29 + 1;
                      uVar31 = uVar16;
                      if (uVar20 < uVar16) {
                        uVar31 = uVar20;
                      }
                      if (uVar16 < 7) {
                        uVar31 = uVar16;
LAB_00ac8c1c:
                        *puVar22 = uVar37;
                        puVar21 = puVar22 + 1;
                        if (uVar31 == 1) {
LAB_00ac9068:
                          puVar22 = puVar21;
                        }
                        else {
                          puVar22[1] = uVar37;
                          puVar21 = puVar22 + 2;
                          if (uVar31 == 2) goto LAB_00ac9068;
                          puVar22[2] = uVar37;
                          puVar21 = puVar22 + 3;
                          if (uVar31 == 3) goto LAB_00ac9068;
                          puVar22[3] = uVar37;
                          puVar21 = puVar22 + 4;
                          if (uVar31 == 4) goto LAB_00ac9068;
                          puVar22[4] = uVar37;
                          puVar21 = puVar22 + 5;
                          if (uVar31 != 6) goto LAB_00ac9068;
                          puVar22[5] = uVar37;
                          puVar22 = puVar22 + 6;
                        }
                        if (uVar31 != uVar16) goto LAB_00ac8c78;
                      }
                      else {
                        if (uVar31 != 0) goto LAB_00ac8c1c;
LAB_00ac8c78:
                        uVar20 = ((uVar16 - uVar31) - 2 >> 1) + 1;
                        if (uVar31 != uVar29) {
                          uVar29 = 0;
                          puVar21 = (undefined8 *)(lVar13 + (uVar31 + uVar12) * 8);
                          do {
                            puVar21[1] = uVar37;
                            *puVar21 = uVar37;
                            uVar29 = uVar29 + 1;
                            puVar21 = puVar21 + 2;
                          } while (uVar29 < uVar20);
                          puVar22 = puVar22 + uVar20 * 2;
                          if (uVar20 * 2 == uVar16 - uVar31) goto LAB_00ac8cc4;
                        }
                        *puVar22 = uVar37;
                      }
LAB_00ac8cc4:
                      lVar13 = *(long *)(lVar28 + 0x118);
                    }
                    *(uint *)(lVar28 + 0x120) = uVar34;
                  }
                }
                else {
LAB_00ac8b7c:
                  lVar13 = *(long *)(lVar28 + 0x118);
                }
                uVar37 = FUN_00a016b8(~uVar10);
                *(undefined8 *)(lVar13 + (ulong)uVar8 * 8) = uVar37;
                lVar13 = *(long *)(*(long *)(lVar28 + 0x118) + (ulong)uVar8 * 8);
                FUN_00a01eb0(lVar28,lVar13);
              }
              if (0xf < (long)local_180 - (long)local_188) {
                uVar37 = local_180[-1];
                *(undefined4 *)(local_180 + -1) = *(undefined4 *)local_188;
                *(undefined4 *)((long)local_180 + -4) = *(undefined4 *)((long)local_188 + 4);
                FUN_00ac2bcc(local_188,0,(long)((long)local_180 + (-8 - (long)local_188)) >> 3,
                             uVar37,0);
              }
              local_180 = local_180 + -1;
              iVar9 = FUN_00ac7300(param_1,lVar13,&local_1b8,param_4,param_5 + 1);
              if (iVar9 == -1) goto LAB_00ac8cd8;
              if (iVar9 == 0) goto LAB_00ac8cd0;
              FUN_00a129ac(*(undefined8 *)(param_1 + 0x98),lVar13);
              FUN_00ac208c(param_4,lVar13 + 0x70);
              if (local_188 == local_180) break;
            } while( true );
          }
          puVar39 = local_1b8 + local_1b0;
          for (puVar41 = local_1b8; puVar41 != puVar39; puVar41 = puVar41 + 1) {
            local_1d8 = *puVar41;
            FUN_005f7ce4(param_3,&local_1d8);
          }
          FUN_00a12b58(*(undefined8 *)(param_1 + 0x98),param_2);
          FUN_00ac1a50(&local_d0);
          if (local_188 != (undefined8 *)0x0) {
            operator_delete(local_188);
          }
          goto LAB_00ac7b14;
        }
        goto LAB_00ac7ac8;
      }
      uVar43 = 0xffffffff;
      *(byte *)(param_1 + 0x354) = *(byte *)(param_1 + 0x354) | 1;
      goto LAB_00ac7510;
    }
    if ((DAT_013ed1d0 != '\0') &&
       (*(int *)(*(long *)(param_1 + 0x358) + ((ulong)param_2[0x1c] & 0x7fffffff) * 8) < 5)) {
      uVar43 = 0;
      FUN_00abd868(param_1 + 0x358,*(undefined4 *)(*(long *)(param_1 + 0x80) + 0x20),param_1 + 0x368
                  );
      *(undefined4 *)(*(long *)(param_1 + 0x358) + ((ulong)param_2[0x1c] & 0x7fffffff) * 8) = 5;
      FUN_005f7ce4(param_3);
      goto LAB_00ac7510;
    }
    sVar14 = strlen("regalloc");
    sVar15 = strlen("Register Allocation");
    FUN_01008da0(&local_158,"spill",5,"Spiller",7,"regalloc",sVar14,DAT_013f9cf8,
                 "Register Allocation",sVar15,DAT_013f9cf8);
    local_d0 = (long **)&PTR_LAB_013aa030;
    local_b0 = *(undefined8 *)(param_1 + 0x90);
    local_b8 = *(long *)(*(long *)(param_1 + 0x248) + 0x28);
    local_a8 = *(undefined8 *)(param_1 + 0x88);
    pcVar5 = *(code **)(**(long **)(*(long *)(param_1 + 0x248) + 0x10) + 0x28);
    if (pcVar5 == (code *)&LAB_005bb2fc) {
      local_a0 = 0;
      local_c8 = param_2;
      local_c0 = param_3;
    }
    else {
      local_c8 = param_2;
      local_c0 = param_3;
      local_a0 = (*pcVar5)();
    }
    local_90 = *(uint *)(param_3 + 1);
    local_40 = auStack_20;
    local_80 = &local_60;
    local_8c = 0;
    local_30 = 4;
    local_70 = (_Rb_tree_node *)0x4;
    local_68 = (_Rb_tree_node *)((ulong)local_68 & 0xffffffff00000000);
    local_2c = 0;
    local_28 = 0;
    *(undefined8 **)(local_b8 + 8) = &local_d0;
    local_98 = param_1 + 0x240;
    local_88 = param_1 + 0x120;
    local_78 = local_80;
    local_38 = local_40;
    (**(code **)(**(long **)(param_1 + 0x328) + 0x18))(*(long **)(param_1 + 0x328));
    puVar39 = (uint *)*param_3;
    puVar41 = puVar39 + *(uint *)(param_3 + 1);
    FUN_00abd868(param_1 + 0x358,*(undefined4 *)(*(long *)(param_1 + 0x80) + 0x20),param_1 + 0x368);
    for (; puVar39 != puVar41; puVar39 = puVar39 + 1) {
      lVar28 = ((ulong)*puVar39 & 0x7fffffff) * 8;
      if (*(int *)(*(long *)(param_1 + 0x358) + lVar28) == 0) {
        *(undefined4 *)(*(long *)(param_1 + 0x358) + lVar28) = 6;
      }
    }
    if (DAT_013f1ab8 != '\0') {
      FUN_00aa26ec(*(undefined8 *)(param_1 + 0x248),param_1,"After spilling",1);
    }
    local_d0 = (long **)&PTR_LAB_013aa030;
    *(undefined8 *)(local_b8 + 8) = 0;
    if (local_40 != local_38) {
      free(local_38);
    }
    if (local_80 != local_78) {
      free(local_78);
    }
    if (local_158 != (uint *)0x0) {
      FUN_01008760();
      uVar43 = 0;
      goto LAB_00ac7510;
    }
LAB_00ac77ec:
    uVar43 = 0;
    goto LAB_00ac7510;
  }
LAB_00ac7c24:
  uVar8 = param_2[0x1c];
  lVar28 = *(long *)(param_1 + 0x378);
  if (*(int *)(param_1 + 0x388) == 0) goto LAB_00ac7510;
  uVar24 = *(int *)(param_1 + 0x388) - 1;
  uVar10 = uVar24 & uVar8 * 0x25;
  lVar13 = (ulong)uVar10 * 0xc;
  if (uVar8 != *(uint *)(lVar28 + lVar13)) {
    if (*(uint *)(lVar28 + lVar13) != 0xffffffff) {
      iVar9 = 1;
      do {
        uVar10 = uVar10 + iVar9;
        iVar9 = iVar9 + 1;
        uVar10 = uVar10 & uVar24;
        lVar13 = (ulong)uVar10 * 0xc;
        if (uVar8 == *(uint *)(lVar28 + lVar13)) goto LAB_00ac7c5c;
      } while (*(uint *)(lVar28 + lVar13) != 0xffffffff);
    }
    goto LAB_00ac7510;
  }
LAB_00ac7c5c:
  *(undefined4 *)(lVar28 + lVar13) = 0xfffffffe;
LAB_00ac74f8:
  *(int *)(param_1 + 0x380) = *(int *)(param_1 + 0x380) + -1;
  *(int *)(param_1 + 900) = *(int *)(param_1 + 900) + 1;
LAB_00ac7510:
  if (local_118 != auStack_108) {
    free(local_118);
  }
  return uVar43;
}

