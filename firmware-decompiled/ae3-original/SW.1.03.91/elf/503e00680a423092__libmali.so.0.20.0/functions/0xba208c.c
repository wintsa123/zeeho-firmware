// 功能：功能未能确认；可见对 std::string::_Rep::_S_create、memcpy 的调用。
// rea decompile_all
// name: FUN_00ba208c
// address: 0xba208c
// body: available
// range: 0xba208c-0xba34bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ba342c) */
/* WARNING: Removing unreachable block (ram,0x00ba344c) */
/* WARNING: Removing unreachable block (ram,0x00ba343c) */

undefined8 FUN_00ba208c(long param_1,char *param_2)

{
  char **ppcVar1;
  string *psVar2;
  long **pplVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  undefined8 uVar11;
  char *pcVar12;
  long *plVar13;
  undefined8 uVar14;
  size_t __size;
  char *pcVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  long *plVar19;
  int *piVar20;
  long *plVar21;
  long lVar22;
  char *pcVar23;
  long lVar24;
  char *pcVar25;
  ulong uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  long lVar29;
  int iVar30;
  uint uVar31;
  undefined1 *__n;
  long lVar32;
  undefined4 local_200;
  allocator aaStack_1b0 [8];
  undefined8 local_1a8;
  undefined8 local_1a0;
  long *local_198;
  undefined8 *local_190;
  char *local_188;
  undefined8 local_180;
  undefined1 local_178;
  undefined1 local_177;
  undefined1 local_170 [16];
  undefined1 local_160;
  undefined1 local_15f;
  char *local_158;
  string *local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined4 local_130;
  undefined1 auStack_12b [3];
  undefined8 local_128;
  undefined8 local_120;
  char *local_110;
  undefined8 local_108;
  undefined8 local_100;
  char *local_f8;
  long local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined1 local_a8;
  undefined1 local_a7;
  
  pcVar23 = param_2 + 0x48;
  uVar11 = FUN_00ec4f80(param_2);
  pcVar25 = *(char **)(param_2 + 0x50);
  local_110 = (char *)&local_100;
  local_108 = (string *)0x1000000000;
  if (pcVar25 == pcVar23) {
    lVar22 = 0;
  }
  else {
    do {
      if (pcVar25 == (char *)0x0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1000,0xba238c);
        (*pcVar7)();
      }
      pcVar12 = *(char **)(pcVar25 + 0x18);
joined_r0x00ba2120:
      pcVar15 = pcVar12;
      if (pcVar12 != pcVar25 + 0x10) {
        while( true ) {
          pcVar12 = *(char **)(pcVar15 + 8);
          if (((((pcVar15[-8] != 'O') || (lVar22 = *(long *)(pcVar15 + -0x30), lVar22 == 0)) ||
               (*(char *)(lVar22 + 0x10) != '\0')) ||
              (((*(byte *)(lVar22 + 0x21) >> 5 & 1) == 0 ||
               (pcVar6 = pcVar15 + -0x18, pcVar6 == (char *)0x0)))) ||
             (*(int *)(lVar22 + 0x24) != 0x70)) goto joined_r0x00ba2120;
          local_150 = (string *)
                      FUN_00f0cba0(*(undefined8 *)
                                    (pcVar6 + ((ulong)*(uint *)(pcVar15 + -4) & 0xfffffff) * -0x18))
          ;
          local_158 = pcVar6;
          if ((0x10 < *(byte *)(*(long *)(pcVar6 + (((ulong)*(uint *)(pcVar15 + -4) & 0xfffffff) *
                                                    -3 + 3) * 8) + 0x10)) ||
             (cVar9 = FUN_00e8e9b0(), cVar9 == '\0')) break;
          plVar13 = *(long **)(param_1 + 0x48);
          if (plVar13 == *(long **)(param_1 + 0x50)) {
            FUN_00ba16ec(param_1 + 0x40,&local_158);
            goto joined_r0x00ba2120;
          }
          lVar22 = 0;
          if (plVar13 != (long *)0x0) {
            *plVar13 = (long)local_158;
            plVar13[1] = (long)local_150;
            lVar22 = *(long *)(param_1 + 0x48);
          }
          *(long *)(param_1 + 0x48) = lVar22 + 0x10;
          pcVar15 = pcVar12;
          if (pcVar25 + 0x10 == pcVar12) goto LAB_00ba21f0;
        }
        uVar31 = (uint)local_108;
        if ((uint)local_108 < local_108._4_4_) {
          lVar22 = ((ulong)local_108 & 0xffffffff) << 4;
        }
        else {
          uVar26 = (ulong)local_108._4_4_ + 2;
          uVar16 = uVar26 | uVar26 >> 1;
          uVar16 = uVar16 | uVar16 >> 2;
          uVar16 = uVar16 | uVar16 >> 4;
          uVar16 = uVar16 | uVar16 >> 8;
          local_170._0_8_ = (uVar16 | uVar16 >> 0x10 | uVar26 >> 0x20) + 1;
          if ((ulong)local_170._0_8_ < 0x100000000) {
            __size = local_170._0_8_ * 0x10;
            local_200 = (undefined4)local_170._0_8_;
          }
          else {
            local_170._0_8_ = 0xffffffff;
            local_200 = 0xffffffff;
            __size = 0xffffffff0;
          }
          pcVar15 = malloc(__size);
          if (pcVar15 == (char *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar31 = (uint)local_108;
          }
          lVar22 = (ulong)uVar31 * 0x10;
          pcVar5 = pcVar15;
          for (pcVar6 = local_110; pcVar6 != local_110 + (ulong)uVar31 * 0x10;
              pcVar6 = pcVar6 + 0x10) {
            if (pcVar5 != (char *)0x0) {
              uVar14 = *(undefined8 *)(pcVar6 + 8);
              *(undefined8 *)pcVar5 = *(undefined8 *)pcVar6;
              *(undefined8 *)(pcVar5 + 8) = uVar14;
            }
            pcVar5 = pcVar5 + 0x10;
          }
          if (local_110 != (char *)&local_100) {
            free(local_110);
            lVar22 = ((ulong)local_108 & 0xffffffff) << 4;
            uVar31 = (uint)local_108;
          }
          local_108 = (string *)CONCAT44(local_200,(uint)local_108);
          local_110 = pcVar15;
        }
        plVar13 = (long *)(local_110 + lVar22);
        if (plVar13 != (long *)0x0) {
          *plVar13 = (long)local_158;
          plVar13[1] = (long)local_150;
          uVar31 = (uint)local_108;
        }
        local_108 = (string *)CONCAT44(local_108._4_4_,uVar31 + 1);
        goto joined_r0x00ba2120;
      }
LAB_00ba21f0:
      pcVar25 = *(char **)(pcVar25 + 8);
    } while (pcVar23 != pcVar25);
    lVar22 = ((ulong)local_108 & 0xffffffff) << 4;
  }
  plVar13 = (long *)(param_1 + 0x40);
  FUN_00ba1cb4(plVar13,*plVar13,local_110,local_110 + lVar22,0);
  if (local_110 != (char *)&local_100) {
    free(local_110);
  }
  if (*(long *)(param_1 + 0x40) == *(long *)(param_1 + 0x48)) {
    return 0;
  }
  uVar14 = FUN_00ec4f80(param_2);
  uVar14 = FUN_00f09ad4(uVar14,0);
  lVar22 = *(long *)(param_1 + 0x40);
  local_108._0_4_ = 0;
  local_108._4_4_ = 0x10;
  local_110 = (char *)&local_100;
  if (*(long *)(param_1 + 0x48) - lVar22 >> 4 == 0) {
    uVar26 = 0;
  }
  else {
    uVar31 = 0;
    uVar26 = 0;
    uVar16 = 1;
    do {
      lVar22 = *(long *)(lVar22 + uVar26 * 0x10);
      uVar27 = *(undefined8 *)
                (lVar22 + ((ulong)*(uint *)(lVar22 + 0x14) & 0xfffffff) * -0x18 + 0x18);
      cVar9 = FUN_00e8e9b0(uVar27);
      if (cVar9 == '\0') {
        uVar31 = (uint)uVar16;
      }
      local_158 = (char *)FUN_00e9aa2c(uVar27,uVar14,0);
      if (local_108._4_4_ <= (uint)local_108) {
        FUN_00ffe354(&local_110,&local_100,0,8);
      }
      *(char **)(local_110 + (ulong)(uint)local_108 * 8) = local_158;
      lVar22 = *(long *)(param_1 + 0x40);
      local_108._0_4_ = (uint)local_108 + 1;
      bVar8 = uVar16 != *(long *)(param_1 + 0x48) - lVar22 >> 4;
      uVar26 = uVar16;
      uVar16 = (ulong)((uint)uVar16 + 1);
    } while (bVar8);
    uVar26 = (ulong)uVar31;
    uVar16 = (ulong)(uint)local_108;
    if (uVar16 <= uVar26) {
      if (uVar26 <= uVar16) goto LAB_00ba2464;
      if (local_108._4_4_ < uVar26) {
        FUN_00ffe354(&local_110,&local_100,uVar26,8);
        uVar16 = (ulong)(uint)local_108;
      }
      for (pcVar25 = local_110 + uVar16 * 8; pcVar25 != local_110 + uVar26 * 8;
          pcVar25 = pcVar25 + 8) {
        if (pcVar25 != (char *)0x0) {
          pcVar25[0] = '\0';
          pcVar25[1] = '\0';
          pcVar25[2] = '\0';
          pcVar25[3] = '\0';
          pcVar25[4] = '\0';
          pcVar25[5] = '\0';
          pcVar25[6] = '\0';
          pcVar25[7] = '\0';
        }
      }
    }
    local_108._0_4_ = uVar31;
  }
LAB_00ba2464:
  FUN_00ec4f80(param_2);
  uVar27 = FUN_00f04f3c();
  local_1a8 = FUN_00e985c8(uVar27,*(long *)(param_1 + 0x48) - *(long *)(param_1 + 0x40) >> 4,0);
  local_1a0 = FUN_00e985c8(uVar27,uVar26,0);
  local_198 = (long *)FUN_00e97890(*(undefined8 *)(param_1 + 0x38),&local_1a8,2);
  uVar14 = FUN_00f0849c(uVar14,uVar26);
  local_190 = (undefined8 *)FUN_00e96ff0(uVar14,local_110,(uint)local_108);
  local_188 = (char *)*local_198;
  local_180 = *local_190;
  if (uVar26 == 0) {
    pcVar25 = (char *)((long)&local_148 + 4);
    local_148._0_5_ = CONCAT14(0x30,(undefined4)local_148);
  }
  else {
    pcVar25 = (char *)((long)&local_148 + 5);
    do {
      uVar16 = uVar26 / 10;
      pcVar25 = pcVar25 + -1;
      *pcVar25 = (char)uVar26 + (char)uVar16 * -10 + '0';
      uVar26 = uVar16;
    } while (uVar16 != 0);
    if (pcVar25 == (char *)((long)&local_148 + 5)) {
      puVar18 = (undefined8 *)&DAT_0140e830;
      goto LAB_00ba2548;
    }
  }
  __n = auStack_12b + (-0x18 - (long)pcVar25);
  puVar17 = (undefined8 *)std::string::_Rep::_S_create((ulong)__n,0,aaStack_1b0);
  puVar18 = puVar17 + 3;
  if (__n == (undefined1 *)0x1) {
    *(char *)(puVar17 + 3) = *pcVar25;
  }
  else {
    puVar18 = memcpy(puVar18,pcVar25,(size_t)__n);
  }
  if (puVar17 != &std::string::_Rep::_S_empty_rep_storage) {
    *(undefined4 *)(puVar17 + 2) = 0;
    *puVar17 = __n;
    *(undefined1 *)((long)puVar17 + (long)(__n + 0x18)) = 0;
  }
LAB_00ba2548:
  local_170._0_8_ = puVar18;
  plVar19 = (long *)std::string::insert((string *)local_170,0,"gc_map.",7);
  lVar22 = *plVar19;
  *plVar19 = (long)&DAT_0140e830;
  uVar14 = FUN_00f063ac(&local_188,2,lVar22,*(undefined8 *)(lVar22 + -0x18),0);
  if ((allocator *)(lVar22 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar20 = (int *)(lVar22 + -8);
    do {
      iVar10 = *piVar20;
      cVar9 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar20,0x10);
      if (bVar8) {
        *piVar20 = iVar10 + -1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(lVar22 + -0x18));
    }
  }
  if ((allocator *)(local_170._0_8_ + -0x18) !=
      (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar20 = (int *)(local_170._0_8_ + -8);
    do {
      iVar10 = *piVar20;
      cVar9 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar20,0x10);
      if (bVar8) {
        *piVar20 = iVar10 + -1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_170._0_8_ + -0x18));
    }
  }
  puVar18 = (undefined8 *)FUN_00e97890(uVar14,&local_198,2);
  uVar27 = *puVar18;
  uVar28 = *(undefined8 *)(param_2 + 0x28);
  local_170 = FUN_00f0c9c8(param_2);
  local_148 = (long *)CONCAT62(local_148._2_6_,0x503);
  local_158 = "__gc_";
  local_150 = (string *)local_170;
  uVar14 = FUN_00f0bbf8(0x58,1);
  FUN_00ec9018(uVar14,uVar28,uVar27,1,7,puVar18,&local_158,0,0,0,0);
  FUN_00ec4f80(param_2);
  uVar27 = FUN_00f04f3c();
  local_158 = (char *)FUN_00e9566c(uVar27,0,0);
  FUN_00ec4f80(param_2);
  uVar27 = FUN_00f04f3c();
  local_150 = (string *)FUN_00e9566c(uVar27,0,0);
  local_170[4] = 0;
  uVar14 = FUN_00e9b3a8(*puVar18,uVar14,&local_158,2,0,(string *)local_170,0);
  if (local_110 != (char *)&local_100) {
    free(local_110);
  }
  local_110 = *(char **)(param_1 + 0x30);
  local_158 = (char *)0x0;
  local_150 = (string *)0x0;
  local_148 = (undefined8 *)0x0;
  FUN_003cf160(&local_158,&local_110);
  lVar24 = *(long *)(param_1 + 0x40);
  lVar22 = *(long *)(param_1 + 0x48) - lVar24;
  if (lVar22 >> 4 != 0) {
    lVar29 = 0;
    lVar32 = 0;
    do {
      local_110 = *(char **)(*(long *)(lVar24 + lVar29 + 8) + 0x38);
      if ((string *)local_148 == local_150) {
        FUN_003cf160(&local_158,&local_110);
        lVar24 = *(long *)(param_1 + 0x40);
        lVar22 = *(long *)(param_1 + 0x48) - lVar24;
      }
      else {
        if (local_150 != (string *)0x0) {
          *(char **)local_150 = local_110;
          lVar24 = *(long *)(param_1 + 0x40);
          lVar22 = *(long *)(param_1 + 0x48) - lVar24;
        }
        local_150 = (string *)((long)local_150 + 8);
      }
      lVar32 = lVar32 + 1;
      lVar29 = lVar29 + 0x10;
    } while (lVar32 != lVar22 >> 4);
  }
  pcVar25 = local_158;
  lVar22 = (long)local_150 - (long)local_158;
  local_170 = FUN_00f0c9c8(param_2);
  local_100 = CONCAT62(local_100._2_6_,0x503);
  local_110 = "gc_stackentry.";
  local_108 = (string *)local_170;
  FUN_01010fb4(&local_188,&local_110);
  uVar27 = FUN_00f063ac(pcVar25,lVar22 >> 3,local_188,*(undefined8 *)(local_188 + -0x18),0);
  if ((allocator *)(local_188 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar20 = (int *)(local_188 + -8);
    do {
      iVar10 = *piVar20;
      cVar9 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar20,0x10);
      if (bVar8) {
        *piVar20 = iVar10 + -1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_188 + -0x18));
    }
  }
  if (local_158 != (char *)0x0) {
    operator_delete(local_158);
  }
  if (*(long *)(param_2 + 0x50) == 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1000,0xba2a48);
    (*pcVar7)();
  }
  plVar19 = *(long **)(*(long *)(param_2 + 0x50) + 0x18);
  if (plVar19 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1000,0xba2a40);
    (*pcVar7)();
  }
  lVar22 = plVar19[2];
  local_140 = FUN_00e7ced4(lVar22);
  local_158 = (char *)0x0;
  local_138 = 0;
  local_130 = 0;
  local_128 = 0;
  local_120 = 0;
  local_150 = (string *)lVar22;
  local_148 = plVar19;
  if (plVar19 != (long *)(lVar22 + 0x28)) {
    local_110 = (char *)plVar19[3];
    if (local_110 == (char *)0x0) {
      local_158 = (char *)0x0;
    }
    else {
      FUN_00ef4498(&local_110,local_110,2);
      if (local_158 != (char *)0x0) {
        FUN_00ef1b74(&local_158);
      }
      local_158 = local_110;
      if (local_110 != (char *)0x0) {
        FUN_00ef4ba0(&local_110,local_110,&local_158);
      }
    }
  }
  local_15f = 1;
  local_170._0_8_ = "gc_frame";
  local_160 = 3;
  lVar22 = FUN_00efe4a4(*(undefined8 *)(*(long *)((long)local_150 + 0x38) + 0x28));
  uVar4 = *(undefined4 *)(lVar22 + 4);
  local_100 = CONCAT62(local_100._2_6_,0x101);
  lVar22 = FUN_00f0bbf8(0x40,1);
  FUN_00ed2724(lVar22,uVar27,uVar4,0,&local_110,0);
  plVar21 = local_148;
  if (local_150 != (string *)0x0) {
    FUN_00e7cee0((long)local_150 + 0x28,lVar22);
    lVar24 = *plVar21;
    *(long *)(lVar22 + 0x18) = lVar24;
    *(long **)(lVar22 + 0x20) = plVar21;
    *(long *)(lVar24 + 8) = lVar22 + 0x18;
    *plVar21 = lVar22 + 0x18;
  }
  FUN_00f115ec(lVar22,(string *)local_170,1);
  if (local_158 != (char *)0x0) {
    local_188 = local_158;
    ppcVar1 = (char **)(lVar22 + 0x30);
    FUN_00ef4498(&local_188,local_158,2);
    if (ppcVar1 == &local_188) {
      if (local_188 != (char *)0x0) {
        FUN_00ef1b74(&local_188);
      }
    }
    else {
      if (*(long *)(lVar22 + 0x30) != 0) {
        FUN_00ef1b74(ppcVar1);
      }
      *(char **)(lVar22 + 0x30) = local_188;
      if (local_188 != (char *)0x0) {
        FUN_00ef4ba0(&local_188,local_188,ppcVar1);
      }
    }
  }
  while ((char)plVar19[-1] == '6') {
    plVar19 = (long *)plVar19[1];
    if (plVar19 == (long *)0x0) goto LAB_00ba297c;
  }
  local_150 = (string *)plVar19[2];
  local_148 = plVar19;
  if (plVar19 != (long *)((long)local_150 + 0x28)) {
    local_110 = (char *)plVar19[3];
    if (local_110 == (char *)0x0) {
      if (local_158 != (char *)0x0) goto LAB_00ba2a80;
    }
    else {
      FUN_00ef4498(&local_110,local_110,2);
      if (local_158 != (char *)0x0) {
LAB_00ba2a80:
        FUN_00ef1b74(&local_158);
      }
      local_158 = local_110;
      if (local_110 != (char *)0x0) {
        FUN_00ef4ba0(&local_110,local_110,&local_158);
      }
    }
  }
  plVar21 = *(long **)(param_1 + 0x28);
  uVar28 = **(undefined8 **)(*plVar21 + 0x10);
  local_100 = CONCAT62(local_100._2_6_,0x101);
  lVar24 = FUN_00f0bbf8(0x40,1);
  FUN_00ed2990(lVar24,uVar28,plVar21,&local_110,0);
  plVar21 = local_148;
  local_15f = 1;
  local_170._0_8_ = "gc_currhead";
  local_160 = 3;
  if (local_150 != (string *)0x0) {
    FUN_00e7cee0((long)local_150 + 0x28,lVar24);
    lVar32 = *plVar21;
    *(long *)(lVar24 + 0x18) = lVar32;
    *(long **)(lVar24 + 0x20) = plVar21;
    *(long *)(lVar32 + 8) = lVar24 + 0x18;
    *plVar21 = lVar24 + 0x18;
  }
  FUN_00f115ec(lVar24,(string *)local_170,1);
  if (local_158 != (char *)0x0) {
    local_188 = local_158;
    ppcVar1 = (char **)(lVar24 + 0x30);
    FUN_00ef4498(&local_188,local_158,2);
    if (ppcVar1 == &local_188) {
      if (local_188 != (char *)0x0) {
        FUN_00ef1b74(&local_188);
      }
    }
    else {
      if (*(long *)(lVar24 + 0x30) != 0) {
        FUN_00ef1b74(ppcVar1);
      }
      *(char **)(lVar24 + 0x30) = local_188;
      if (local_188 != (char *)0x0) {
        FUN_00ef4ba0(&local_188,local_188,ppcVar1);
      }
    }
  }
  uVar28 = FUN_00ba0fd8(uVar11,&local_158,uVar27,lVar22,1,"gc_frame.map");
  lVar32 = FUN_00f0bbf8(0x40,2);
  FUN_00ed2c5c(lVar32,uVar14,uVar28,0,0);
  plVar21 = local_148;
  local_100 = CONCAT62(local_100._2_6_,0x101);
  if (local_150 != (string *)0x0) {
    FUN_00e7cee0((long)local_150 + 0x28,lVar32);
    lVar29 = *plVar21;
    *(long *)(lVar32 + 0x18) = lVar29;
    *(long **)(lVar32 + 0x20) = plVar21;
    *(long *)(lVar29 + 8) = lVar32 + 0x18;
    *plVar21 = lVar32 + 0x18;
  }
  FUN_00f115ec(lVar32,&local_110,1);
  if (local_158 != (char *)0x0) {
    local_170._0_8_ = local_158;
    psVar2 = (string *)(lVar32 + 0x30);
    FUN_00ef4498((string *)local_170,local_158,2);
    if (psVar2 == (string *)local_170) {
      if ((char *)local_170._0_8_ != (char *)0x0) {
        FUN_00ef1b74((string *)local_170);
      }
    }
    else {
      if (*(long *)(lVar32 + 0x30) != 0) {
        FUN_00ef1b74(psVar2);
      }
      *(undefined8 *)(lVar32 + 0x30) = local_170._0_8_;
      if ((char *)local_170._0_8_ != (char *)0x0) {
        FUN_00ef4ba0((string *)local_170,local_170._0_8_,psVar2);
      }
    }
  }
  iVar10 = (int)(*(long *)(param_1 + 0x48) - *(long *)(param_1 + 0x40) >> 4);
  if (iVar10 != 0) {
    lVar32 = 0;
    iVar30 = 0;
    do {
      iVar30 = iVar30 + 1;
      uVar14 = FUN_00ba1318(uVar11,&local_158,uVar27,lVar22,iVar30,"gc_root");
      lVar29 = *(long *)(param_1 + 0x40) + lVar32;
      lVar32 = lVar32 + 0x10;
      uVar28 = *(undefined8 *)(lVar29 + 8);
      FUN_00f11628(uVar14,uVar28);
      FUN_00f11284(uVar28,uVar14);
    } while (iVar10 != iVar30);
  }
  cVar9 = (char)plVar19[-1];
  do {
    if (cVar9 != '8') {
      local_150 = (string *)plVar19[2];
      local_148 = plVar19;
      if (plVar19 != (long *)((long)local_150 + 0x28)) {
        local_110 = (char *)plVar19[3];
        if (local_110 == (char *)0x0) {
          if (local_158 != (char *)0x0) goto LAB_00ba2d64;
        }
        else {
          FUN_00ef4498(&local_110,local_110,2);
          if (local_158 != (char *)0x0) {
LAB_00ba2d64:
            FUN_00ef1b74(&local_158);
          }
          local_158 = local_110;
          if (local_110 != (char *)0x0) {
            FUN_00ef4ba0(&local_110,local_110,&local_158);
          }
        }
      }
      uVar14 = FUN_00ba0fd8(uVar11,&local_158,uVar27,lVar22,0,"gc_frame.next");
      uVar28 = FUN_00ba1318(uVar11,&local_158,uVar27,lVar22,0,&DAT_012a3a50);
      lVar32 = FUN_00f0bbf8(0x40,2);
      FUN_00ed2c5c(lVar32,lVar24,uVar14,0,0);
      plVar19 = local_148;
      local_100._0_2_ = 0x101;
      if (local_150 == (string *)0x0) {
        FUN_00f115ec(lVar32,&local_110,1);
        if (local_158 != (char *)0x0) goto LAB_00ba3208;
      }
      else {
        FUN_00e7cee0((long)local_150 + 0x28,lVar32);
        lVar24 = *plVar19;
        *(long *)(lVar32 + 0x18) = lVar24;
        *(long **)(lVar32 + 0x20) = plVar19;
        *(long *)(lVar24 + 8) = lVar32 + 0x18;
        *plVar19 = lVar32 + 0x18;
        FUN_00f115ec(lVar32,&local_110,1);
        if (local_158 == (char *)0x0) {
          uVar14 = *(undefined8 *)(param_1 + 0x28);
          lVar24 = FUN_00f0bbf8(0x40,2);
          FUN_00ed2c5c(lVar24,uVar28,uVar14,0,0);
          plVar19 = local_148;
          goto joined_r0x00ba328c;
        }
LAB_00ba3208:
        psVar2 = (string *)(lVar32 + 0x30);
        local_170._0_8_ = local_158;
        FUN_00ef4498((string *)local_170,local_158,2);
        if (psVar2 == (string *)local_170) {
          if ((char *)local_170._0_8_ != (char *)0x0) {
            FUN_00ef1b74((string *)local_170);
          }
        }
        else {
          if (*(long *)(lVar32 + 0x30) != 0) {
            FUN_00ef1b74(psVar2);
          }
          *(undefined8 *)(lVar32 + 0x30) = local_170._0_8_;
          if ((char *)local_170._0_8_ != (char *)0x0) {
            FUN_00ef4ba0((string *)local_170,local_170._0_8_,psVar2);
          }
        }
      }
      uVar14 = *(undefined8 *)(param_1 + 0x28);
      lVar24 = FUN_00f0bbf8(0x40,2);
      FUN_00ed2c5c(lVar24,uVar28,uVar14,0,0);
      plVar19 = local_148;
joined_r0x00ba328c:
      local_100 = CONCAT62(local_100._2_6_,0x101);
      local_148 = plVar19;
      if (local_150 != (string *)0x0) {
        FUN_00e7cee0((long)local_150 + 0x28,lVar24);
        lVar32 = *plVar19;
        *(long **)(lVar24 + 0x20) = plVar19;
        *(long *)(lVar24 + 0x18) = lVar32;
        *(long *)(lVar32 + 8) = lVar24 + 0x18;
        *plVar19 = lVar24 + 0x18;
      }
      FUN_00f115ec(lVar24,&local_110,1);
      if (local_158 != (char *)0x0) {
        local_170._0_8_ = local_158;
        psVar2 = (string *)(lVar24 + 0x30);
        FUN_00ef4498((string *)local_170,local_158,2);
        if (psVar2 == (string *)local_170) {
          if ((char *)local_170._0_8_ != (char *)0x0) {
            FUN_00ef1b74((string *)local_170);
          }
        }
        else {
          if (*(long *)(lVar24 + 0x30) != 0) {
            FUN_00ef1b74(psVar2);
          }
          *(undefined8 *)(lVar24 + 0x30) = local_170._0_8_;
          if ((char *)local_170._0_8_ != (char *)0x0) {
            FUN_00ef4ba0((string *)local_170,local_170._0_8_,psVar2);
          }
        }
      }
      local_108 = (string *)0x12a3a20;
      local_100 = *(undefined8 *)(param_2 + 0x50);
      local_110 = param_2;
      local_f8 = pcVar23;
      local_d8 = FUN_00ec4f80(param_2);
      local_f0 = 0;
      local_e0 = 0;
      local_d0 = 0;
      local_c8 = 0;
      local_c0 = 0;
      local_b8 = 0;
      local_e8 = 0;
      local_a8 = 0;
      local_a7 = 1;
LAB_00ba2f60:
      do {
        plVar19 = (long *)FUN_00cca5e8(&local_110);
        while( true ) {
          if (plVar19 == (long *)0x0) {
            lVar22 = *(long *)(param_1 + 0x40);
            iVar10 = (int)(*(long *)(param_1 + 0x48) - lVar22 >> 4);
            if (iVar10 != 0) {
              lVar24 = 0;
              while( true ) {
                FUN_00ecdbac(*(undefined8 *)(lVar22 + lVar24));
                lVar22 = *(long *)(param_1 + 0x40) + lVar24;
                lVar24 = lVar24 + 0x10;
                FUN_00ecdbac(*(undefined8 *)(lVar22 + 8));
                if (lVar24 == ((ulong)(iVar10 - 1) + 1) * 0x10) break;
                lVar22 = *plVar13;
              }
              lVar22 = *(long *)(param_1 + 0x40);
            }
            *(long *)(param_1 + 0x48) = lVar22;
            if (local_f0 != 0) {
              FUN_00ef1b74(&local_f0);
            }
            if (local_158 != (char *)0x0) {
              FUN_00ef1b74(&local_158);
            }
            return 1;
          }
          plVar21 = (long *)FUN_00ba0fd8(uVar11,plVar19,uVar27,lVar22,0,"gc_frame.next");
          uVar14 = **(undefined8 **)(*plVar21 + 0x10);
          local_160 = 1;
          local_15f = 1;
          lVar24 = FUN_00f0bbf8(0x40,1);
          FUN_00ed2990(lVar24,uVar14,plVar21,(string *)local_170,0);
          local_177 = 1;
          local_188 = "gc_savedhead";
          local_178 = 3;
          plVar21 = (long *)plVar19[2];
          if (plVar19[1] != 0) {
            FUN_00e7cee0(plVar19[1] + 0x28,lVar24);
            lVar32 = *plVar21;
            *(long *)(lVar24 + 0x18) = lVar32;
            *(long **)(lVar24 + 0x20) = plVar21;
            *(long *)(lVar32 + 8) = lVar24 + 0x18;
            *plVar21 = lVar24 + 0x18;
          }
          FUN_00f115ec(lVar24,&local_188,1);
          plVar21 = (long *)*plVar19;
          if (plVar21 != (long *)0x0) {
            pplVar3 = (long **)(lVar24 + 0x30);
            local_198 = plVar21;
            FUN_00ef4498(&local_198,plVar21,2);
            if (pplVar3 == &local_198) {
              if (local_198 != (long *)0x0) {
                FUN_00ef1b74(&local_198);
              }
            }
            else {
              if (*(long *)(lVar24 + 0x30) != 0) {
                FUN_00ef1b74(pplVar3);
              }
              *(long **)(lVar24 + 0x30) = local_198;
              if (local_198 != (long *)0x0) {
                FUN_00ef4ba0(&local_198,local_198,pplVar3);
              }
            }
          }
          uVar14 = *(undefined8 *)(param_1 + 0x28);
          lVar32 = FUN_00f0bbf8(0x40,2);
          FUN_00ed2c5c(lVar32,lVar24,uVar14,0,0);
          local_160 = 1;
          local_15f = 1;
          plVar21 = (long *)plVar19[2];
          if (plVar19[1] != 0) {
            FUN_00e7cee0(plVar19[1] + 0x28,lVar32);
            lVar24 = *plVar21;
            *(long *)(lVar32 + 0x18) = lVar24;
            *(long **)(lVar32 + 0x20) = plVar21;
            *(long *)(lVar24 + 8) = lVar32 + 0x18;
            *plVar21 = lVar32 + 0x18;
          }
          FUN_00f115ec(lVar32,(string *)local_170,1);
          pcVar23 = (char *)*plVar19;
          if (pcVar23 == (char *)0x0) goto LAB_00ba2f60;
          ppcVar1 = (char **)(lVar32 + 0x30);
          local_188 = pcVar23;
          FUN_00ef4498(&local_188,pcVar23,2);
          if (ppcVar1 == &local_188) break;
          if (*(long *)(lVar32 + 0x30) != 0) {
            FUN_00ef1b74(ppcVar1);
          }
          *(char **)(lVar32 + 0x30) = local_188;
          if (local_188 == (char *)0x0) goto LAB_00ba2f60;
          FUN_00ef4ba0(&local_188,local_188,ppcVar1);
          plVar19 = (long *)FUN_00cca5e8(&local_110);
        }
        if (local_188 != (char *)0x0) {
          FUN_00ef1b74(&local_188);
        }
      } while( true );
    }
    plVar19 = (long *)plVar19[1];
    if (plVar19 == (long *)0x0) {
LAB_00ba297c:
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1000,0xba2984);
      (*pcVar7)();
    }
    cVar9 = (char)plVar19[-1];
  } while( true );
}

