// 功能：功能未能确认；可见对 std::ios_base::ios_base、std::ios::init 的调用。
// rea decompile_all
// name: FUN_006f6a20
// address: 0x6f6a20
// body: available
// range: 0x6f6a20-0x6f74e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006f74b0) */

undefined1 FUN_006f6a20(long *param_1)

{
  int *piVar1;
  ulong *puVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  undefined *puVar9;
  undefined *puVar10;
  bool bVar11;
  undefined1 uVar12;
  char cVar13;
  short sVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  ulong uVar19;
  size_t __size;
  ulong uVar20;
  long lVar21;
  long lVar22;
  long *plVar23;
  long *plVar24;
  long *plVar25;
  long *__ptr;
  long *plVar27;
  long *plVar26;
  uint uVar28;
  uint uVar29;
  long *plVar30;
  undefined **ppuVar31;
  int iVar32;
  long lVar33;
  undefined1 local_1e8;
  long local_1e0;
  long local_1d8;
  uint local_1b0;
  uint local_1a0;
  undefined1 auStack_190 [8];
  long local_188;
  ulong local_180;
  ulong local_178;
  ushort local_170;
  undefined4 local_16c;
  int local_168;
  undefined **local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  locale alStack_120 [8];
  undefined4 local_118;
  undefined1 *local_110;
  undefined **local_108 [27];
  undefined8 local_30;
  undefined1 local_28;
  undefined1 local_27;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  plVar30 = (long *)param_1[3];
  plVar25 = plVar30 + (ulong)*(uint *)(param_1 + 4) * 0x52;
  while (plVar26 = plVar25, plVar30 != plVar25) {
    while( true ) {
      plVar25 = plVar26 + -0x52;
      plVar24 = (long *)*plVar25;
      lVar18 = (long)(plVar24 + (ulong)*(uint *)(plVar26 + -0x51) * 5);
      if (plVar24 != plVar24 + (ulong)*(uint *)(plVar26 + -0x51) * 5) {
        do {
          lVar22 = lVar18 + -0x28;
          if (*(void **)(lVar18 + -0x18) != (void *)(lVar18 + -8)) {
            free(*(void **)(lVar18 + -0x18));
          }
          lVar18 = lVar22;
        } while (plVar24 != (long *)lVar22);
        plVar24 = (long *)*plVar25;
      }
      if (plVar24 == plVar26 + -0x50) break;
      free(plVar24);
      plVar26 = plVar25;
      if (plVar30 == plVar25) goto LAB_006f6abc;
    }
  }
LAB_006f6abc:
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 0x295) = 0;
  lVar18 = *param_1;
  uVar28 = *(uint *)(lVar18 + 0xd8);
  uVar20 = (ulong)uVar28;
  if (uVar20 == 0) goto LAB_006f6b44;
  if (*(uint *)((long)param_1 + 0x24) < uVar20) {
    uVar8 = (ulong)*(uint *)((long)param_1 + 0x24) + 2;
    uVar19 = uVar8 | uVar8 >> 1;
    uVar19 = uVar19 | uVar19 >> 2;
    uVar19 = uVar19 | uVar19 >> 4;
    uVar19 = uVar19 | uVar19 >> 8;
    uVar8 = (uVar19 | uVar19 >> 0x10 | uVar8 >> 0x20) + 1;
    local_178 = uVar20;
    if (uVar8 < uVar20) {
LAB_006f7474:
      uVar15 = (undefined4)local_178;
      __size = local_178 * 0x290;
    }
    else {
      local_160 = (undefined **)0xffffffff;
      local_178 = uVar8;
      if (uVar8 < 0x100000000) goto LAB_006f7474;
      uVar15 = 0xffffffff;
      __size = 0x28ffffffd70;
      local_178 = 0xffffffff;
    }
    lVar18 = 0;
    local_180 = uVar20;
    plVar25 = malloc(__size);
    if (plVar25 == (long *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      lVar18 = (ulong)*(uint *)(param_1 + 4) * 0x290;
    }
    plVar30 = (long *)param_1[3];
    plVar26 = (long *)((long)plVar30 + lVar18);
    if (plVar30 != plVar26) {
      plVar24 = plVar25;
      do {
        if (plVar24 != (long *)0x0) {
          *plVar24 = (long)(plVar24 + 2);
          *(undefined4 *)(plVar24 + 1) = 0;
          *(undefined4 *)((long)plVar24 + 0xc) = 0x10;
          if ((int)plVar30[1] != 0) {
            FUN_006f4fc8(plVar24,plVar30);
          }
        }
        plVar30 = plVar30 + 0x52;
        plVar24 = plVar24 + 0x52;
      } while (plVar26 != plVar30);
      plVar30 = (long *)param_1[3];
      plVar26 = plVar30 + (ulong)*(uint *)(param_1 + 4) * 0x52;
      if (plVar30 != plVar26) {
        do {
          plVar27 = plVar26 + -0x52;
          __ptr = (long *)*plVar27;
          plVar24 = __ptr + (ulong)*(uint *)(plVar26 + -0x51) * 5;
          if (__ptr != __ptr + (ulong)*(uint *)(plVar26 + -0x51) * 5) {
            do {
              plVar23 = plVar24 + -5;
              if ((long *)plVar24[-3] != plVar24 + -1) {
                free((long *)plVar24[-3]);
              }
              plVar24 = plVar23;
            } while (__ptr != plVar23);
            __ptr = (long *)*plVar27;
          }
          if (__ptr != plVar26 + -0x50) {
            free(__ptr);
          }
          plVar26 = plVar27;
        } while (plVar27 != plVar30);
        plVar30 = (long *)param_1[3];
      }
    }
    if (plVar30 != param_1 + 5) {
      free(plVar30);
    }
    param_1[3] = (long)plVar25;
    *(undefined4 *)((long)param_1 + 0x24) = uVar15;
    lVar18 = (ulong)*(uint *)(param_1 + 4) * 0x290;
  }
  else {
    plVar25 = (long *)param_1[3];
    lVar18 = 0;
  }
  for (plVar30 = (long *)((long)plVar25 + lVar18); plVar30 != plVar25 + (ulong)uVar28 * 0x52;
      plVar30 = plVar30 + 0x52) {
    if (plVar30 != (long *)0x0) {
      memset(plVar30,0,0x290);
      *(undefined4 *)((long)plVar30 + 0xc) = 0x10;
      *plVar30 = (long)(plVar30 + 2);
    }
  }
  lVar18 = *param_1;
  *(uint *)(param_1 + 4) = uVar28;
  uVar28 = *(uint *)(lVar18 + 0xd8);
LAB_006f6b44:
  uVar20 = 0;
  if (uVar28 == 0) {
    return 0;
  }
  do {
    local_1e0 = 0;
    lVar18 = *(long *)(lVar18 + 0xd0) + uVar20 * 0x280;
    plVar25 = (long *)(lVar18 + 0xe8);
    local_1d8 = 0;
    uVar28 = 0;
    uVar19 = FUN_006d16b4();
    local_1a0 = (uint)(uVar19 >> 5) & 3;
    uVar8 = uVar19 >> 7;
    uVar29 = (uint)(uVar19 >> 8) & 3;
    local_1b0 = (uint)uVar19 & 0x1f;
    do {
      puVar2 = (ulong *)(*(long *)(param_1[0x2c4] + uVar20 * 0x50 + 8) + local_1e0);
      bVar3 = (uVar8 & 1) != 0;
      bVar11 = uVar28 == local_1a0;
      local_178 = *puVar2;
      local_16c = 2;
      local_1e8 = (undefined1)uVar28;
      local_168 = 1;
      local_170 = 0;
      FUN_005d06a8(&local_178);
joined_r0x006f6c28:
      if (local_168 != 0x10) {
        do {
          iVar4 = local_168;
          lVar22 = *plVar25 + (ulong)local_170 * 0x10;
          if (*(char *)(*plVar25 + (ulong)local_170 * 0x10) == '\x01') {
            iVar5 = *(int *)(lVar22 + 8);
            if (((!(bVar3 && bVar11)) || ((uVar8 & 1) == 0)) || (local_170 != uVar29)) {
              if (iVar5 != 0x109 && (iVar5 != 1 && iVar5 != 4)) {
LAB_006f6cac:
                lVar33 = *(long *)(*(long *)(param_1[1] + 0x10) + 0x18);
                uVar15 = FUN_006cd608(*param_1);
                uVar16 = FUN_006d9714(iVar5,uVar15,lVar33);
                if (uVar16 < 0x40) {
                  if (((!bVar3 || !bVar11) || (0xf < local_1b0)) ||
                     (((uVar8 & 1) == 0 || (local_170 != uVar29)))) goto LAB_006f6cf4;
                  FUN_006f3330(param_1 + 2,uVar16);
                }
              }
            }
            else {
              if (iVar5 != 0x109 && (iVar5 != 1 && iVar5 != 4)) goto LAB_006f6cac;
              if ((local_168 == 1) || (iVar5 != 0x109 && (iVar5 != 1 && iVar5 != 4)))
              goto LAB_006f6e70;
            }
          }
          else if (((bVar3 && bVar11) && ((uVar8 & 1) != 0)) && (local_170 == uVar29)) {
LAB_006f6e70:
            std::ios_base::ios_base((ios_base *)local_108);
            puVar10 = PTR_DAT_013b0cb0;
            puVar9 = PTR_DAT_013b0ca8;
            local_30 = 0;
            local_28 = 0;
            local_27 = 0;
            local_20 = 0;
            ppuVar31 = (undefined **)PTR_DAT_013b0ca8;
            local_108[0] = &PTR__ios_013b1310;
            local_18 = 0;
            local_10 = 0;
            local_8 = 0;
            local_160 = ppuVar31;
            *(undefined **)(alStack_120 + *(long *)(PTR_DAT_013b0ca8 + -0x18) + -0x40) =
                 PTR_DAT_013b0cb0;
            std::ios::init((ios *)((ostream *)&local_160 + (long)local_160[-3]),(streambuf *)0x0);
            local_150 = 0;
            local_160 = &PTR__ostringstream_013b0cd8;
            local_108[0] = &PTR__ostringstream_013b0d00;
            local_158 = &PTR__streambuf_013b0960;
            local_148 = 0;
            local_140 = 0;
            local_138 = 0;
            local_130 = 0;
            local_128 = 0;
            std::locale::locale(alStack_120);
            local_158 = &PTR__stringbuf_013b0b20;
            local_118 = 0x10;
            local_110 = &DAT_0140e830;
            std::ios::init((ios *)local_108,(streambuf *)&local_158);
            std::__ostream_insert<char,std::char_traits<char>>
                      ((ostream *)&local_160,"Invalid staging register",0x18);
            std::stringbuf::str();
            uVar12 = FUN_006f1d4c(param_1[1],param_1 + 800,lVar18 + 0x270 + local_1d8 * 8,local_188,
                                  *(undefined8 *)(local_188 + -0x18));
            if ((undefined8 *)(local_188 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
              FUN_006f1d04((undefined8 *)(local_188 + -0x18),auStack_190);
            }
            local_160 = &PTR__ostringstream_013b0cd8;
            local_108[0] = &PTR__ostringstream_013b0d00;
            local_158 = &PTR__stringbuf_013b0b20;
            if ((allocator *)(local_110 + -0x18) !=
                (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar1 = (int *)(local_110 + -8);
              do {
                iVar4 = *piVar1;
                cVar13 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar3) {
                  *piVar1 = iVar4 + -1;
                  cVar13 = ExclusiveMonitorsStatus();
                }
              } while (cVar13 != '\0');
              if (iVar4 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_110 + -0x18));
              }
            }
            local_158 = &PTR__streambuf_013b0960;
            std::locale::~locale(alStack_120);
            local_160 = ppuVar31;
            *(undefined **)(alStack_120 + *(long *)(puVar9 + -0x18) + -0x40) = puVar10;
            local_108[0] = &PTR__ios_013b1310;
            std::ios_base::~ios_base((ios_base *)local_108);
            return uVar12;
          }
          FUN_005df088(&local_178);
          if (local_168 == 0x10) break;
        } while( true );
      }
      plVar25 = plVar25 + 0x1a;
      local_1e0 = local_1e0 + 8;
      uVar28 = uVar28 + 1;
      local_1d8 = local_1d8 + 1;
    } while (local_1e0 != 0x10);
    lVar18 = *param_1;
    uVar28 = (uint)uVar20 + 1;
    uVar20 = (ulong)uVar28;
    if (*(uint *)(lVar18 + 0xd8) <= uVar28) {
      return 0;
    }
  } while( true );
LAB_006f6cf4:
  uVar7 = iVar4 - 3;
  if (iVar4 - 1U < 2) {
    iVar5 = (int)((ulong)local_158 >> 0x10);
    if (uVar7 < 6) {
      iVar32 = iVar4 + 6;
      if ((iVar32 != 0x10) && (iVar32 != 0)) {
        local_160 = (undefined **)*puVar2;
        local_150 = CONCAT44(local_150._4_4_,1);
        local_158._0_4_ = iVar5 << 0x10;
        local_158 = (undefined **)CONCAT44(6,(int)local_158);
        FUN_005d06a8(&local_160,iVar32);
        if (iVar32 == (int)local_150) goto LAB_006f70d4;
      }
      goto LAB_006f71e0;
    }
    iVar32 = iVar4 + 0xe;
    if (iVar32 != 0x10) {
      local_160 = (undefined **)*puVar2;
      local_150 = CONCAT44(local_150._4_4_,1);
      local_158._0_4_ = iVar5 << 0x10;
      local_158 = (undefined **)CONCAT44(6,(int)local_158);
      FUN_005d06a8(&local_160,0xf);
      if ((int)local_150 != 0xf) goto LAB_006f6d14;
      goto LAB_006f70d4;
    }
    iVar32 = 0;
    uVar17 = *(uint *)(lVar22 + 8);
    uVar15 = 1;
    lVar21 = *(long *)(*(long *)(lVar33 + 0x18) + 8);
    uVar6 = uVar17 >> 3;
    if (*(ushort *)(*(long *)(lVar33 + 0x18) + 0x16) <= uVar6) goto LAB_006f6d38;
LAB_006f70f8:
    if ((((int)(uint)*(byte *)(lVar21 + (ulong)uVar6) >> (uVar17 & 7) & 1U) == 0) ||
       (cVar13 = FUN_006cd608(*param_1), cVar13 == '\0')) {
      uVar15 = 1;
    }
    else {
      uVar17 = FUN_006d9714(*(undefined4 *)(lVar22 + 8),0,lVar33);
      uVar15 = 4;
      if ((uVar17 & 1) == 0) {
        uVar15 = 2;
      }
    }
  }
  else {
    if (5 < uVar7) {
LAB_006f6d14:
      iVar32 = 0;
      uVar17 = *(uint *)(lVar22 + 8);
      uVar15 = 1;
      lVar21 = *(long *)(*(long *)(lVar33 + 0x18) + 8);
      uVar6 = uVar17 >> 3;
      if (*(ushort *)(*(long *)(lVar33 + 0x18) + 0x16) <= uVar6) goto LAB_006f6d38;
      goto LAB_006f70f8;
    }
LAB_006f71e0:
    iVar32 = iVar4 + 6;
    local_160 = (undefined **)*puVar2;
    local_158 = (undefined **)CONCAT44(6,(int)local_158);
    local_158 = (undefined **)((ulong)local_158 & 0xffffffffffff0000);
    local_150 = CONCAT44(local_150._4_4_,1);
    FUN_005d06a8(&local_160,iVar32);
    if ((int)local_150 != iVar32) goto LAB_006f6d14;
LAB_006f70d4:
    uVar15 = 1;
    uVar17 = *(uint *)(lVar22 + 8);
    uVar6 = uVar17 >> 3;
    lVar21 = *(long *)(*(long *)(lVar33 + 0x18) + 8);
    if (uVar6 < *(ushort *)(*(long *)(lVar33 + 0x18) + 0x16)) goto LAB_006f70f8;
  }
  if (iVar32 == 0xf) {
    uVar19 = FUN_005bcdd4(puVar2,0xf);
    local_160 = *(undefined ***)(*plVar25 + (uVar19 & 0xffffffff) * 0x10 + 8);
    sVar14 = FUN_006d74c4(&local_160,5);
    if (sVar14 == 0x56) {
      uVar15 = 2;
    }
    else if (sVar14 == 0x59) {
      uVar15 = 4;
    }
  }
LAB_006f6d38:
  uVar17 = ((uint)uVar20 & 0xff) + (uint)(5 < uVar7 != 0);
  uVar12 = (undefined1)local_170;
  lVar22 = 0;
  if (*(uint *)(param_1 + 4) != uVar17) {
    lVar22 = (ulong)uVar17 * 0x290;
  }
  plVar30 = (long *)(param_1[3] + lVar22);
  uVar17 = *(uint *)(plVar30 + 1);
  if (*(uint *)((long)plVar30 + 0xc) <= uVar17) {
    FUN_006f4d3c(plVar30,0);
    uVar17 = *(uint *)(plVar30 + 1);
  }
  lVar22 = *plVar30 + (ulong)uVar17 * 0x28;
  if (lVar22 != 0) {
    *(uint *)(*plVar30 + (ulong)uVar17 * 0x28) = uVar16;
    *(long *)(lVar22 + 0x10) = lVar22 + 0x20;
    *(undefined4 *)(lVar22 + 0x1c) = 2;
    *(char *)(lVar22 + 0x20) = (char)uVar20;
    *(undefined1 *)(lVar22 + 0x21) = local_1e8;
    *(uint *)(lVar22 + 4) = (uint)(5 < uVar7);
    *(undefined4 *)(lVar22 + 8) = uVar15;
    *(undefined4 *)(lVar22 + 0xc) = 0;
    *(undefined1 *)(lVar22 + 0x22) = uVar12;
    *(undefined4 *)(lVar22 + 0x18) = 1;
    uVar17 = *(uint *)(plVar30 + 1);
  }
  *(uint *)(plVar30 + 1) = uVar17 + 1;
  FUN_005df088(&local_178);
  goto joined_r0x006f6c28;
}

