// 功能：功能未能确认；可见对 std::ios_base::ios_base、std::ios::init 的调用。
// rea decompile_all
// name: FUN_006f768c
// address: 0x6f768c
// body: available
// range: 0x6f768c-0x6f8033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006f801c) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1 FUN_006f768c(long *param_1)

{
  ushort uVar1;
  uint uVar2;
  bool bVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined6 uVar6;
  undefined1 uVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  long lVar12;
  ulong uVar13;
  allocator *paVar14;
  long lVar15;
  undefined8 uVar16;
  int *piVar17;
  long lVar18;
  undefined *puVar19;
  ulong uVar20;
  ulong uVar21;
  long *plVar22;
  int iVar23;
  long lVar24;
  long local_330;
  undefined *local_320;
  undefined1 auStack_2c8 [8];
  long local_2c0;
  ushort *local_2b8;
  undefined8 local_2b0;
  ulong local_2a8;
  ushort *local_2a0;
  ulong uStack_298;
  ulong local_290;
  ushort *local_288;
  ulong uStack_280;
  ulong local_278;
  ushort *local_270;
  undefined2 local_268;
  undefined2 uStack_266;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 uStack_25c;
  ushort *local_258;
  ulong uStack_250;
  ulong local_248;
  ushort *local_240;
  ulong uStack_238;
  ulong local_230;
  ushort *local_228;
  undefined2 local_220;
  undefined2 uStack_21e;
  undefined4 local_21c;
  int local_218;
  undefined4 uStack_214;
  ushort *local_210;
  ulong uStack_208;
  ulong local_200;
  ushort *local_1e0;
  ulong uStack_1d8;
  ulong local_1d0;
  undefined4 *local_1b0;
  uint local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0 [16];
  undefined **local_160;
  undefined **local_158;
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
  
  uVar9 = FUN_006cdb9c();
  uVar20 = (ulong)uVar9;
  local_1b0 = local_1a0;
  local_1a8 = 0;
  local_1a4 = 8;
  if (8 < uVar20) {
    FUN_006f757c(&local_1b0,uVar20);
  }
  for (puVar5 = local_1b0; local_1b0 + uVar20 * 2 != puVar5; puVar5 = puVar5 + 2) {
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0xffffffff;
      puVar5[1] = 0xffffffff;
    }
  }
  lVar12 = *param_1;
  local_1a8 = uVar9;
  if (*(int *)(lVar12 + 0xd8) == 0) {
LAB_006f7928:
    uVar7 = 0;
LAB_006f7bf0:
    if (local_1b0 != local_1a0) {
      free(local_1b0);
    }
    return uVar7;
  }
  uVar20 = 0;
LAB_006f7744:
  local_330 = 0;
  lVar15 = uVar20 * 0x280;
  lVar12 = *(long *)(lVar12 + 0xd0) + lVar15;
  lVar24 = 0;
  plVar22 = (long *)(lVar12 + 0xe8);
  iVar23 = (int)uVar20;
  do {
    local_260 = 3;
    lVar18 = *(long *)(param_1[0x2c4] + uVar20 * 0x50 + 8);
    local_270 = *(ushort **)(lVar18 + local_330);
    local_264 = 1;
    local_268 = 0;
    FUN_005d06a8(&local_270,3);
    local_2b0 = CONCAT44(local_264,CONCAT22(uStack_266,local_268));
    uVar13 = CONCAT44(uStack_25c,local_260);
    local_2a0 = local_270;
    local_288 = local_270;
    local_210 = local_270;
    local_2b8 = local_270;
    local_2a8 = uVar13;
    uStack_298 = local_2b0;
    local_290 = uVar13;
    uStack_280 = local_2b0;
    local_278 = uVar13;
    uStack_208 = local_2b0;
    local_200 = uVar13;
LAB_006f77f8:
    do {
      uVar21 = local_2b0;
      iVar10 = (int)uVar13;
      if (iVar10 == 0x10) goto LAB_006f7844;
      lVar4 = (local_2b0 & 0xffff) * 0x10;
      if (*(char *)(*plVar22 + lVar4) == '\x01') {
        uVar9 = *(int *)(*plVar22 + lVar4 + 8) - 0x17f;
        if (7 < uVar9) goto LAB_006f781c;
        uVar13 = (ulong)uVar9;
        iVar10 = local_1b0[uVar13 * 2];
        if (-1 < iVar10) {
          if (iVar10 == iVar23 + -1) {
            uVar11 = 6;
            if (local_1b0[uVar13 * 2 + 1] != 0) {
              uVar11 = 7;
            }
          }
          else {
            if (((((uint)(local_1b0[uVar13 * 2 + 1] == 0) & (uint)lVar24) == 0) ||
                (iVar10 != iVar23)) ||
               (cVar8 = FUN_006ce0c8(*(undefined4 *)(lVar12 + 0xd8),(int)plVar22[-2]), cVar8 == '\0'
               )) goto LAB_006f79e4;
            uVar11 = 3;
          }
          cVar8 = FUN_006f3718(param_1[0x2c4] + uVar20 * 0x50,lVar24,uVar21 & 0xffff,uVar11);
          if (cVar8 == '\0') {
            iVar10 = (int)local_2a8;
            goto LAB_006f781c;
          }
        }
LAB_006f79e4:
        std::ios_base::ios_base((ios_base *)local_108);
        puVar19 = PTR_DAT_013b0ca8;
        local_30 = 0;
        local_28 = 0;
        local_27 = 0;
        local_20 = 0;
        local_108[0] = &PTR__ios_013b1310;
        local_160 = (undefined **)PTR_DAT_013b0ca8;
        local_18 = 0;
        local_10 = 0;
        local_8 = 0;
        local_320 = PTR_DAT_013b0cb0;
        *(undefined **)((long)local_1a0 + *(long *)(PTR_DAT_013b0ca8 + -0x18) + 0x40) =
             PTR_DAT_013b0cb0;
        std::ios::init((ios *)((ostream *)&local_160 + *(long *)((long)local_160 + -0x18)),
                       (streambuf *)0x0);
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
        local_110 = &DAT_0140e830;
        local_118 = 0x10;
        std::ios::init((ios *)local_108,(streambuf *)&local_158);
        std::__ostream_insert<char,std::char_traits<char>>
                  ((ostream *)&local_160,"Invalid use of temporary t",0x1a);
        std::ostream::_M_insert<unsigned_long>((ostream *)&local_160,uVar13);
        lVar12 = *(long *)(*param_1 + 0xd0);
        std::stringbuf::str();
        uVar7 = FUN_006f1d4c(param_1[1],param_1 + 800,lVar12 + lVar15 + 0x270 + lVar24 * 8,local_2c0
                             ,*(undefined8 *)(local_2c0 + -0x18));
        if ((undefined8 *)(local_2c0 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_006f1d04((undefined8 *)(local_2c0 + -0x18),auStack_2c8);
        }
        paVar14 = (allocator *)(local_110 + -0x18);
        local_160 = &PTR__ostringstream_013b0cd8;
        local_108[0] = &PTR__ostringstream_013b0d00;
        if (paVar14 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar17 = (int *)(local_110 + -8);
          do {
            iVar23 = *piVar17;
            cVar8 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
            if (bVar3) {
              *piVar17 = iVar23 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          goto LAB_006f7f80;
        }
        goto LAB_006f7bac;
      }
LAB_006f781c:
      uVar6 = local_2b0._2_6_;
      uVar9 = local_2b0._4_4_;
      if (iVar10 - 1U < 2) {
        uVar1 = (short)local_2b0 + 1;
        local_2b0 = CONCAT62(uVar6,uVar1);
        if ((byte)local_2b8[2] == uVar1) {
          if ((uVar9 - 3 < 2) || (uVar9 < 2)) {
            uVar11 = 0x10;
          }
          else {
            uVar11 = 3;
          }
          local_2a8 = CONCAT44(local_2a8._4_4_,uVar11);
          FUN_005d06a8(&local_2b8,uVar11);
          uVar13 = local_2a8 & 0xffffffff;
        }
        else if (uVar9 == 6) {
          uVar13 = (ulong)(iVar10 + 1U);
          local_2a8 = CONCAT44(local_2a8._4_4_,iVar10 + 1U);
        }
        else {
          uVar2 = iVar10 + 1;
          uVar13 = (ulong)uVar2;
          local_2a8 = CONCAT44(local_2a8._4_4_,uVar2);
          if (uVar2 == *(uint *)(&DAT_01254894 + (ulong)uVar9 * 8)) break;
        }
        goto LAB_006f77f8;
      }
      if (0xb < iVar10 - 3U) {
        local_2b0 = CONCAT44(7,(undefined4)local_2b0);
        break;
      }
      if (0x671 < *local_2b8 - 0x141) {
        FUN_006d2644(&local_2b8);
        uVar13 = local_2a8 & 0xffffffff;
        goto LAB_006f77f8;
      }
      if (local_2b0._4_4_ == 6) {
        uVar1 = (short)local_2b0 + 1;
        local_2b0 = CONCAT62(uVar6,uVar1);
        if ((int)(uint)uVar1 < (int)(local_2b8[1] - 1)) {
          if (iVar10 - 3U < 6) {
            uVar13 = (ulong)(iVar10 + 6U);
            local_2a8 = CONCAT44(local_2a8._4_4_,iVar10 + 6U);
          }
          else if (iVar10 == 0xe) {
            uVar13 = 0xf;
            local_2a8 = CONCAT44(local_2a8._4_4_,0xf);
          }
          else {
            uVar13 = (ulong)(iVar10 - 5U);
            local_2a8 = CONCAT44(local_2a8._4_4_,iVar10 - 5U);
          }
        }
        else {
LAB_006f7d5c:
          uVar16 = 0xf;
          local_2a8 = CONCAT44(local_2a8._4_4_,0xf);
LAB_006f7d74:
          FUN_005d06a8(&local_2b8,uVar16);
          uVar13 = local_2a8 & 0xffffffff;
        }
        goto LAB_006f77f8;
      }
      uVar1 = (short)local_2b0 + 2;
      local_2b0 = CONCAT62(uVar6,uVar1);
      if (!(local_2b8[1] - 1 != (uint)uVar1 && (int)(uint)uVar1 <= (int)(local_2b8[1] - 1))) {
        if (4 < uVar9) goto LAB_006f7d5c;
        local_2a8 = CONCAT44(local_2a8._4_4_,0x10);
        uVar16 = 0x10;
        goto LAB_006f7d74;
      }
      uVar2 = iVar10 + 1;
      uVar13 = (ulong)uVar2;
      local_2a8 = CONCAT44(local_2a8._4_4_,uVar2);
    } while (uVar2 != *(uint *)(&DAT_01254894 + (ulong)uVar9 * 8));
    local_2a8 = CONCAT44(local_2a8._4_4_,0x10);
LAB_006f7844:
    local_218 = 0xf;
    local_228 = *(ushort **)(lVar18 + local_330);
    local_220 = 0;
    local_21c = 3;
    FUN_005d06a8(&local_228);
    local_2a8 = CONCAT44(uStack_214,local_218);
    local_2b0 = CONCAT44(local_21c,CONCAT22(uStack_21e,local_220));
    local_248 = local_2a8;
    local_230 = local_2a8;
    local_1d0 = local_2a8;
    local_2b8 = local_228;
    local_258 = local_228;
    local_240 = local_228;
    local_1e0 = local_228;
    uStack_250 = local_2b0;
    uStack_238 = local_2b0;
    uStack_1d8 = local_2b0;
    iVar10 = local_218;
    while (iVar10 != 0x10) {
      uVar13 = *(ulong *)(*plVar22 + (local_2b0 & 0xffff) * 0x10 + 8) & 0xf;
      uVar21 = uVar13 - 1;
      if (uVar13 != 0) {
        uVar13 = FUN_006cdb9c();
        if ((uVar13 & 0xffffffff) <= uVar21) {
          std::ios_base::ios_base((ios_base *)local_108);
          puVar19 = PTR_DAT_013b0ca8;
          local_30 = 0;
          local_28 = 0;
          local_27 = 0;
          local_20 = 0;
          local_108[0] = &PTR__ios_013b1310;
          local_160 = (undefined **)PTR_DAT_013b0ca8;
          local_18 = 0;
          local_10 = 0;
          local_8 = 0;
          local_320 = PTR_DAT_013b0cb0;
          *(undefined **)((long)local_1a0 + *(long *)(PTR_DAT_013b0ca8 + -0x18) + 0x40) =
               PTR_DAT_013b0cb0;
          std::ios::init((ios *)((ostream *)&local_160 + *(long *)((long)local_160 + -0x18)),
                         (streambuf *)0x0);
          local_150 = 0;
          local_148 = 0;
          local_140 = 0;
          local_160 = &PTR__ostringstream_013b0cd8;
          local_108[0] = &PTR__ostringstream_013b0d00;
          local_158 = &PTR__streambuf_013b0960;
          local_138 = 0;
          local_130 = 0;
          local_128 = 0;
          std::locale::locale(alStack_120);
          local_158 = &PTR__stringbuf_013b0b20;
          local_118 = 0x10;
          local_110 = &DAT_0140e830;
          std::ios::init((ios *)local_108,(streambuf *)&local_158);
          std::__ostream_insert<char,std::char_traits<char>>
                    ((ostream *)&local_160,"Invalid use of temporary: temporary number too high: t",
                     0x36);
          std::ostream::_M_insert<unsigned_long>((ostream *)&local_160,uVar21);
          lVar12 = *(long *)(*param_1 + 0xd0);
          std::stringbuf::str();
          uVar7 = FUN_006f1d4c(param_1[1],param_1 + 800,lVar12 + lVar15 + 0x270 + lVar24 * 8,
                               local_2c0,*(undefined8 *)(local_2c0 + -0x18));
          if ((undefined8 *)(local_2c0 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
            FUN_006f1d04((undefined8 *)(local_2c0 + -0x18),auStack_2c8);
          }
          paVar14 = (allocator *)(local_110 + -0x18);
          local_160 = &PTR__ostringstream_013b0cd8;
          local_108[0] = &PTR__ostringstream_013b0d00;
          if (paVar14 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar17 = (int *)(local_110 + -8);
            do {
              iVar23 = *piVar17;
              cVar8 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
              if (bVar3) {
                *piVar17 = iVar23 + -1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
LAB_006f7f80:
            local_108[0] = &PTR__ostringstream_013b0d00;
            local_160 = &PTR__ostringstream_013b0cd8;
            local_158 = &PTR__stringbuf_013b0b20;
            if (iVar23 < 1) {
              std::string::_Rep::_M_destroy(paVar14);
            }
          }
LAB_006f7bac:
          local_158 = &PTR__streambuf_013b0960;
          std::locale::~locale(alStack_120);
          local_160 = (undefined **)puVar19;
          *(undefined **)((long)local_1a0 + *(long *)(puVar19 + -0x18) + 0x40) = local_320;
          local_108[0] = &PTR__ios_013b1310;
          std::ios_base::~ios_base((ios_base *)local_108);
          goto LAB_006f7bf0;
        }
        local_1b0[uVar21 * 2] = iVar23;
        local_1b0[uVar21 * 2 + 1] = (uint)lVar24;
      }
      FUN_005df088(&local_2b8);
      iVar10 = (int)local_2a8;
    }
    plVar22 = plVar22 + 0x1a;
    local_330 = local_330 + 8;
    if (lVar24 != 0) break;
    lVar24 = 1;
  } while( true );
  lVar12 = *param_1;
  uVar20 = (ulong)(iVar23 + 1U);
  if (*(uint *)(lVar12 + 0xd8) <= iVar23 + 1U) goto LAB_006f7928;
  goto LAB_006f7744;
}

