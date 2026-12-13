// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_004865a0
// address: 0x4865a0
// body: available
// range: 0x4865a0-0x48756b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004865a0(undefined8 param_1,long param_2)

{
  char cVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  undefined7 uVar5;
  undefined6 uVar6;
  undefined5 uVar7;
  undefined4 uVar8;
  undefined3 uVar9;
  undefined2 uVar10;
  undefined1 uVar11;
  undefined8 uVar12;
  undefined6 uVar13;
  undefined4 uVar14;
  undefined2 uVar15;
  undefined6 uVar16;
  undefined4 uVar17;
  undefined2 uVar18;
  int iVar19;
  uint uVar20;
  long lVar21;
  long lVar22;
  int *piVar23;
  long *plVar24;
  char *pcVar25;
  short *psVar26;
  int *piVar27;
  long *plVar28;
  char *pcVar29;
  short *psVar30;
  int iVar31;
  int iVar32;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  iVar19 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar19 == 1) {
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    iVar19 = *(int *)(param_2 + 0x98);
    lVar21 = FUN_004c8ea0(param_2,0);
    lVar22 = FUN_004c8ea0(param_2,1);
    uVar20 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar12 = local_70;
    if (uVar20 == 0) goto LAB_00486e7c;
    psVar30 = *(short **)(lVar21 + 0x98);
    psVar26 = *(short **)(lVar22 + 0x98);
    uVar6 = local_80._2_6_;
    uVar13 = local_78._2_6_;
    uVar16 = local_68._2_6_;
    uVar8 = local_80._4_4_;
    uVar10 = local_80._6_2_;
    uVar14 = local_78._4_4_;
    uVar15 = local_78._6_2_;
    uVar17 = local_68._4_4_;
    uVar18 = local_68._6_2_;
    if (iVar19 == 0) {
      sVar3 = -(ushort)(*psVar30 == *psVar26);
      local_80 = CONCAT62(uVar6,sVar3);
      if ((((((uVar20 < 2) ||
             (local_80._0_4_ = CONCAT22(-(ushort)(psVar30[1] == psVar26[1]),sVar3),
             local_80 = CONCAT44(uVar8,(undefined4)local_80), uVar20 < 3)) ||
            (local_80._0_6_ = CONCAT24(-(ushort)(psVar30[2] == psVar26[2]),(undefined4)local_80),
            local_80 = CONCAT26(uVar10,(undefined6)local_80), uVar20 < 4)) ||
           ((local_80 = CONCAT26(-(ushort)(psVar30[3] == psVar26[3]),(undefined6)local_80),
            uVar20 < 5 ||
            (local_78 = CONCAT62(uVar13,-(ushort)(psVar30[4] == psVar26[4])), uVar20 < 6)))) ||
          ((local_78._0_4_ =
                 CONCAT22(-(ushort)(psVar30[5] == psVar26[5]),-(ushort)(psVar30[4] == psVar26[4])),
           local_78 = CONCAT44(uVar14,(undefined4)local_78), uVar20 < 7 ||
           ((local_78._0_6_ = CONCAT24(-(ushort)(psVar30[6] == psVar26[6]),(undefined4)local_78),
            local_78 = CONCAT26(uVar15,(undefined6)local_78), uVar20 < 8 ||
            (local_78 = CONCAT26(-(ushort)(psVar30[7] == psVar26[7]),(undefined6)local_78),
            uVar20 < 9)))))) ||
         (local_70 = CONCAT62(local_70._2_6_,-(ushort)(psVar30[8] == psVar26[8])), uVar20 < 10))
      goto LAB_00486e7c;
      sVar3 = psVar30[9];
      sVar4 = psVar26[9];
    }
    else {
      sVar3 = -(ushort)(*psVar30 != *psVar26);
      local_80 = CONCAT62(uVar6,sVar3);
      if (((((uVar20 < 2) ||
            (local_80._0_4_ = CONCAT22(-(ushort)(psVar30[1] != psVar26[1]),sVar3),
            local_80 = CONCAT44(uVar8,(undefined4)local_80), uVar20 == 2)) ||
           (local_80._0_6_ = CONCAT24(-(ushort)(psVar30[2] != psVar26[2]),(undefined4)local_80),
           local_80 = CONCAT26(uVar10,(undefined6)local_80), uVar20 == 3)) ||
          (((local_80 = CONCAT26(-(ushort)(psVar30[3] != psVar26[3]),(undefined6)local_80),
            uVar20 == 4 ||
            (local_78 = CONCAT62(uVar13,-(ushort)(psVar30[4] != psVar26[4])), uVar20 == 5)) ||
           ((local_78._0_4_ =
                  CONCAT22(-(ushort)(psVar30[5] != psVar26[5]),-(ushort)(psVar30[4] != psVar26[4])),
            local_78 = CONCAT44(uVar14,(undefined4)local_78), uVar20 == 6 ||
            ((local_78._0_6_ = CONCAT24(-(ushort)(psVar30[6] != psVar26[6]),(undefined4)local_78),
             local_78 = CONCAT26(uVar15,(undefined6)local_78), uVar20 == 7 ||
             (local_78 = CONCAT26(-(ushort)(psVar30[7] != psVar26[7]),(undefined6)local_78),
             uVar20 == 8)))))))) ||
         (local_70 = CONCAT62(local_70._2_6_,-(ushort)(psVar30[8] != psVar26[8])), uVar20 == 9))
      goto LAB_00486e7c;
      sVar3 = psVar30[9];
      sVar4 = psVar26[9];
      if (iVar19 != 0) {
        local_70._4_4_ = SUB84(uVar12,4);
        local_70._0_4_ = CONCAT22(-(ushort)(sVar3 != sVar4),-(ushort)(psVar30[8] != psVar26[8]));
        if (((uVar20 != 10) &&
            (local_70._6_2_ = SUB82(uVar12,6),
            local_70._0_6_ = CONCAT24(-(ushort)(psVar30[10] != psVar26[10]),(undefined4)local_70),
            uVar20 != 0xb)) &&
           ((local_70 = CONCAT26(-(ushort)(psVar30[0xb] != psVar26[0xb]),(undefined6)local_70),
            uVar20 != 0xc &&
            (((local_68 = CONCAT62(uVar16,-(ushort)(psVar30[0xc] != psVar26[0xc])), uVar20 != 0xd &&
              (local_68._0_4_ =
                    CONCAT22(-(ushort)(psVar30[0xd] != psVar26[0xd]),
                             -(ushort)(psVar30[0xc] != psVar26[0xc])),
              local_68 = CONCAT44(uVar17,(undefined4)local_68), uVar20 != 0xe)) &&
             (local_68._0_6_ =
                   CONCAT24(-(ushort)(psVar30[0xe] != psVar26[0xe]),(undefined4)local_68),
             local_68 = CONCAT26(uVar18,(undefined6)local_68), uVar20 != 0xf)))))) {
          local_68 = CONCAT26(-(ushort)(psVar30[0xf] != psVar26[0xf]),(undefined6)local_68);
        }
        goto LAB_00486e7c;
      }
    }
    uVar12 = local_70;
    local_70._0_4_ = CONCAT22(-(ushort)(sVar3 == sVar4),(undefined2)local_70);
    if ((((10 < uVar20) &&
         (local_70._6_2_ = SUB82(uVar12,6),
         local_70._0_6_ = CONCAT24(-(ushort)(psVar30[10] == psVar26[10]),(undefined4)local_70),
         0xb < uVar20)) &&
        (local_70 = CONCAT26(-(ushort)(psVar30[0xb] == psVar26[0xb]),(undefined6)local_70),
        0xc < uVar20)) &&
       (((local_68 = CONCAT62(uVar16,-(ushort)(psVar30[0xc] == psVar26[0xc])), 0xd < uVar20 &&
         (local_68._0_4_ =
               CONCAT22(-(ushort)(psVar30[0xd] == psVar26[0xd]),
                        -(ushort)(psVar30[0xc] == psVar26[0xc])),
         local_68 = CONCAT44(uVar17,(undefined4)local_68), 0xe < uVar20)) &&
        (local_68._0_6_ = CONCAT24(-(ushort)(psVar30[0xe] == psVar26[0xe]),(undefined4)local_68),
        local_68 = CONCAT26(uVar18,(undefined6)local_68), 0xf < uVar20)))) {
      local_68 = CONCAT26(-(ushort)(psVar30[0xf] == psVar26[0xf]),(undefined6)local_68);
    }
LAB_00486e7c:
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar20,
                 &local_80);
    return;
  }
  if (iVar19 != 0) {
    if (iVar19 != 2) {
      local_80 = 0;
      local_78 = 0;
      local_70 = 0;
      local_68 = 0;
      local_60 = 0;
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      iVar19 = *(int *)(param_2 + 0x98);
      lVar21 = FUN_004c8ea0(param_2,0);
      lVar22 = FUN_004c8ea0(param_2,1);
      uVar20 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar20 == 0) goto LAB_00486a24;
      plVar28 = *(long **)(lVar21 + 0x98);
      plVar24 = *(long **)(lVar22 + 0x98);
      if (iVar19 == 0) {
        local_80 = -(ulong)(*plVar28 == *plVar24);
        if ((((uVar20 < 2) || (local_78 = -(ulong)(plVar28[1] == plVar24[1]), uVar20 < 3)) ||
            ((local_70 = -(ulong)(plVar28[2] == plVar24[2]), uVar20 < 4 ||
             (((local_68 = -(ulong)(plVar28[3] == plVar24[3]), uVar20 < 5 ||
               (local_60 = -(ulong)(plVar28[4] == plVar24[4]), uVar20 < 6)) ||
              (local_58 = -(ulong)(plVar28[5] == plVar24[5]), uVar20 < 7)))))) ||
           ((local_50 = -(ulong)(plVar28[6] == plVar24[6]), uVar20 < 8 ||
            (local_48 = -(ulong)(plVar28[7] == plVar24[7]), uVar20 < 9)))) goto LAB_00486a24;
        lVar21 = plVar28[8];
        lVar22 = plVar24[8];
LAB_00487498:
        local_40 = -(ulong)(lVar21 == lVar22);
        if (((uVar20 < 10) || (local_38 = -(ulong)(plVar28[9] == plVar24[9]), uVar20 < 0xb)) ||
           ((local_30 = -(ulong)(plVar28[10] == plVar24[10]), uVar20 < 0xc ||
            ((local_28 = -(ulong)(plVar28[0xb] == plVar24[0xb]), uVar20 < 0xd ||
             (local_20 = -(ulong)(plVar28[0xc] == plVar24[0xc]), uVar20 < 0xe))))))
        goto LAB_00486a24;
        lVar21 = plVar28[0xd];
        lVar22 = plVar24[0xd];
      }
      else {
        local_80 = -(ulong)(*plVar28 != *plVar24);
        if ((((uVar20 < 2) || (local_78 = -(ulong)(plVar28[1] != plVar24[1]), uVar20 == 2)) ||
            ((local_70 = -(ulong)(plVar28[2] != plVar24[2]), uVar20 == 3 ||
             (((local_68 = -(ulong)(plVar28[3] != plVar24[3]), uVar20 == 4 ||
               (local_60 = -(ulong)(plVar28[4] != plVar24[4]), uVar20 == 5)) ||
              (local_58 = -(ulong)(plVar28[5] != plVar24[5]), uVar20 == 6)))))) ||
           ((local_50 = -(ulong)(plVar28[6] != plVar24[6]), uVar20 == 7 ||
            (local_48 = -(ulong)(plVar28[7] != plVar24[7]), uVar20 == 8)))) goto LAB_00486a24;
        lVar21 = plVar28[8];
        lVar22 = plVar24[8];
        if (iVar19 == 0) goto LAB_00487498;
        local_40 = -(ulong)(lVar21 != lVar22);
        if ((((uVar20 == 9) || (local_38 = -(ulong)(plVar28[9] != plVar24[9]), uVar20 == 10)) ||
            (local_30 = -(ulong)(plVar28[10] != plVar24[10]), uVar20 == 0xb)) ||
           ((local_28 = -(ulong)(plVar28[0xb] != plVar24[0xb]), uVar20 == 0xc ||
            (local_20 = -(ulong)(plVar28[0xc] != plVar24[0xc]), uVar20 == 0xd)))) goto LAB_00486a24;
        lVar21 = plVar28[0xd];
        lVar22 = plVar24[0xd];
        if (iVar19 != 0) {
          local_18 = -(ulong)(lVar21 != lVar22);
          if ((uVar20 != 0xe) && (local_10 = -(ulong)(plVar28[0xe] != plVar24[0xe]), uVar20 != 0xf))
          {
            local_8 = -(ulong)(plVar28[0xf] != plVar24[0xf]);
          }
          goto LAB_00486a24;
        }
      }
      local_18 = -(ulong)(lVar21 == lVar22);
      if ((0xe < uVar20) && (local_10 = -(ulong)(plVar28[0xe] == plVar24[0xe]), 0xf < uVar20)) {
        local_8 = -(ulong)(plVar28[0xf] == plVar24[0xf]);
      }
LAB_00486a24:
      FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar20,
                   &local_80);
      return;
    }
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    iVar19 = *(int *)(param_2 + 0x98);
    lVar21 = FUN_004c8ea0(param_2,0);
    lVar22 = FUN_004c8ea0(param_2,1);
    uVar20 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar20 == 0) goto LAB_004867e0;
    piVar27 = *(int **)(lVar21 + 0x98);
    piVar23 = *(int **)(lVar22 + 0x98);
    if (iVar19 == 0) {
      iVar19 = -(uint)(*piVar27 == *piVar23);
      local_80 = CONCAT44(local_80._4_4_,iVar19);
      if ((((uVar20 < 2) ||
           (local_80 = CONCAT44(-(uint)(piVar27[1] == piVar23[1]),iVar19), uVar20 < 3)) ||
          (local_78 = CONCAT44(local_78._4_4_,-(uint)(piVar27[2] == piVar23[2])), uVar20 < 4)) ||
         (((local_78 = CONCAT44(-(uint)(piVar27[3] == piVar23[3]),-(uint)(piVar27[2] == piVar23[2]))
           , uVar20 < 5 ||
           (local_70 = CONCAT44(local_70._4_4_,-(uint)(piVar27[4] == piVar23[4])), uVar20 < 6)) ||
          ((local_70 = CONCAT44(-(uint)(piVar27[5] == piVar23[5]),-(uint)(piVar27[4] == piVar23[4]))
           , uVar20 < 7 ||
           ((local_68 = CONCAT44(local_68._4_4_,-(uint)(piVar27[6] == piVar23[6])), uVar20 < 8 ||
            (local_68 = CONCAT44(-(uint)(piVar27[7] == piVar23[7]),-(uint)(piVar27[6] == piVar23[6])
                                ), uVar20 < 9)))))))) goto LAB_004867e0;
      iVar32 = piVar27[8];
      iVar31 = piVar23[8];
LAB_004872e8:
      local_60 = CONCAT44(local_60._4_4_,-(uint)(iVar32 == iVar31));
      if ((((uVar20 < 10) ||
           (local_60 = CONCAT44(-(uint)(piVar27[9] == piVar23[9]),-(uint)(iVar32 == iVar31)),
           uVar20 < 0xb)) ||
          (local_58 = CONCAT44(local_58._4_4_,-(uint)(piVar27[10] == piVar23[10])), uVar20 < 0xc))
         || ((local_58 = CONCAT44(-(uint)(piVar27[0xb] == piVar23[0xb]),
                                  -(uint)(piVar27[10] == piVar23[10])), uVar20 < 0xd ||
             (local_50 = CONCAT44(local_50._4_4_,-(uint)(piVar27[0xc] == piVar23[0xc])),
             uVar20 < 0xe)))) goto LAB_004867e0;
      iVar32 = piVar27[0xd];
      iVar31 = piVar23[0xd];
    }
    else {
      iVar32 = -(uint)(*piVar27 != *piVar23);
      local_80 = CONCAT44(local_80._4_4_,iVar32);
      if ((((uVar20 < 2) ||
           (local_80 = CONCAT44(-(uint)(piVar27[1] != piVar23[1]),iVar32), uVar20 == 2)) ||
          (local_78 = CONCAT44(local_78._4_4_,-(uint)(piVar27[2] != piVar23[2])), uVar20 == 3)) ||
         (((local_78 = CONCAT44(-(uint)(piVar27[3] != piVar23[3]),-(uint)(piVar27[2] != piVar23[2]))
           , uVar20 == 4 ||
           (local_70 = CONCAT44(local_70._4_4_,-(uint)(piVar27[4] != piVar23[4])), uVar20 == 5)) ||
          ((local_70 = CONCAT44(-(uint)(piVar27[5] != piVar23[5]),-(uint)(piVar27[4] != piVar23[4]))
           , uVar20 == 6 ||
           ((local_68 = CONCAT44(local_68._4_4_,-(uint)(piVar27[6] != piVar23[6])), uVar20 == 7 ||
            (local_68 = CONCAT44(-(uint)(piVar27[7] != piVar23[7]),-(uint)(piVar27[6] != piVar23[6])
                                ), uVar20 == 8)))))))) goto LAB_004867e0;
      iVar32 = piVar27[8];
      iVar31 = piVar23[8];
      if (iVar19 == 0) goto LAB_004872e8;
      local_60 = CONCAT44(local_60._4_4_,-(uint)(iVar32 != iVar31));
      if (((uVar20 == 9) ||
          (local_60 = CONCAT44(-(uint)(piVar27[9] != piVar23[9]),-(uint)(iVar32 != iVar31)),
          uVar20 == 10)) ||
         ((local_58 = CONCAT44(local_58._4_4_,-(uint)(piVar27[10] != piVar23[10])), uVar20 == 0xb ||
          ((local_58 = CONCAT44(-(uint)(piVar27[0xb] != piVar23[0xb]),
                                -(uint)(piVar27[10] != piVar23[10])), uVar20 == 0xc ||
           (local_50 = CONCAT44(local_50._4_4_,-(uint)(piVar27[0xc] != piVar23[0xc])), uVar20 == 0xd
           )))))) goto LAB_004867e0;
      iVar32 = piVar27[0xd];
      iVar31 = piVar23[0xd];
      if (iVar19 != 0) {
        local_50 = CONCAT44(-(uint)(iVar32 != iVar31),-(uint)(piVar27[0xc] != piVar23[0xc]));
        if ((uVar20 != 0xe) &&
           (local_48 = CONCAT44(local_48._4_4_,-(uint)(piVar27[0xe] != piVar23[0xe])), uVar20 != 0xf
           )) {
          local_48 = CONCAT44(-(uint)(piVar27[0xf] != piVar23[0xf]),
                              -(uint)(piVar27[0xe] != piVar23[0xe]));
        }
        goto LAB_004867e0;
      }
    }
    local_50 = CONCAT44(-(uint)(iVar32 == iVar31),(undefined4)local_50);
    if ((0xe < uVar20) &&
       (local_48 = CONCAT44(local_48._4_4_,-(uint)(piVar27[0xe] == piVar23[0xe])), 0xf < uVar20)) {
      local_48 = CONCAT44(-(uint)(piVar27[0xf] == piVar23[0xf]),
                          -(uint)(piVar27[0xe] == piVar23[0xe]));
    }
LAB_004867e0:
    FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar20,
                 &local_80);
    return;
  }
  local_80 = 0;
  local_78 = 0;
  iVar19 = *(int *)(param_2 + 0x98);
  lVar21 = FUN_004c8ea0(param_2,0);
  lVar22 = FUN_004c8ea0(param_2,1);
  uVar20 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  uVar12 = local_78;
  if (uVar20 == 0) goto LAB_00486c50;
  pcVar29 = *(char **)(lVar21 + 0x98);
  pcVar25 = *(char **)(lVar22 + 0x98);
  uVar5 = local_80._1_7_;
  uVar6 = local_80._2_6_;
  uVar7 = local_80._3_5_;
  uVar8 = local_80._4_4_;
  uVar9 = local_80._5_3_;
  uVar10 = local_80._6_2_;
  uVar11 = local_80._7_1_;
  if (iVar19 == 0) {
    cVar1 = -(*pcVar29 == *pcVar25);
    local_80 = CONCAT71(uVar5,cVar1);
    if (((uVar20 < 2) ||
        (local_80._0_2_ = CONCAT11(-(pcVar29[1] == pcVar25[1]),cVar1),
        local_80 = CONCAT62(uVar6,(undefined2)local_80), uVar20 < 3)) ||
       ((((local_80._0_3_ = CONCAT12(-(pcVar29[2] == pcVar25[2]),(undefined2)local_80),
          local_80 = CONCAT53(uVar7,(undefined3)local_80), uVar20 < 4 ||
          ((local_80._0_4_ = CONCAT13(-(pcVar29[3] == pcVar25[3]),(undefined3)local_80),
           local_80 = CONCAT44(uVar8,(undefined4)local_80), uVar20 < 5 ||
           (local_80._0_5_ = CONCAT14(-(pcVar29[4] == pcVar25[4]),(undefined4)local_80),
           local_80 = CONCAT35(uVar9,(undefined5)local_80), uVar20 < 6)))) ||
         (local_80._0_6_ = CONCAT15(-(pcVar29[5] == pcVar25[5]),(undefined5)local_80),
         local_80 = CONCAT26(uVar10,(undefined6)local_80), uVar20 < 7)) ||
        (((local_80._0_7_ = CONCAT16(-(pcVar29[6] == pcVar25[6]),(undefined6)local_80),
          local_80 = CONCAT17(uVar11,(undefined7)local_80), uVar20 < 8 ||
          (local_80 = CONCAT17(-(pcVar29[7] == pcVar25[7]),(undefined7)local_80), uVar20 < 9)) ||
         (local_78 = CONCAT71(local_78._1_7_,-(pcVar29[8] == pcVar25[8])), uVar20 < 10))))))
    goto LAB_00486c50;
    cVar1 = pcVar29[9];
    cVar2 = pcVar25[9];
LAB_00487150:
    uVar12 = local_78;
    local_78._0_2_ = CONCAT11(-(cVar1 == cVar2),(undefined1)local_78);
    if (((uVar20 < 0xb) ||
        (local_78._3_5_ = SUB85(uVar12,3),
        local_78._0_3_ = CONCAT12(-(pcVar29[10] == pcVar25[10]),(undefined2)local_78), uVar20 < 0xc)
        ) || ((local_78._4_4_ = SUB84(uVar12,4),
              local_78._0_4_ = CONCAT13(-(pcVar29[0xb] == pcVar25[0xb]),(undefined3)local_78),
              uVar20 < 0xd ||
              ((local_78._5_3_ = SUB83(uVar12,5),
               local_78._0_5_ = CONCAT14(-(pcVar29[0xc] == pcVar25[0xc]),(undefined4)local_78),
               uVar20 < 0xe ||
               (local_78._6_2_ = SUB82(uVar12,6),
               local_78._0_6_ = CONCAT15(-(pcVar29[0xd] == pcVar25[0xd]),(undefined5)local_78),
               uVar20 < 0xf)))))) goto LAB_00486c50;
    cVar1 = pcVar29[0xe];
    cVar2 = pcVar25[0xe];
  }
  else {
    cVar1 = -(*pcVar29 != *pcVar25);
    local_80 = CONCAT71(uVar5,cVar1);
    if (((((uVar20 < 2) ||
          (local_80._0_2_ = CONCAT11(-(pcVar29[1] != pcVar25[1]),cVar1),
          local_80 = CONCAT62(uVar6,(undefined2)local_80), uVar20 == 2)) ||
         ((local_80._0_3_ = CONCAT12(-(pcVar29[2] != pcVar25[2]),(undefined2)local_80),
          local_80 = CONCAT53(uVar7,(undefined3)local_80), uVar20 == 3 ||
          ((local_80._0_4_ = CONCAT13(-(pcVar29[3] != pcVar25[3]),(undefined3)local_80),
           local_80 = CONCAT44(uVar8,(undefined4)local_80), uVar20 == 4 ||
           (local_80._0_5_ = CONCAT14(-(pcVar29[4] != pcVar25[4]),(undefined4)local_80),
           local_80 = CONCAT35(uVar9,(undefined5)local_80), uVar20 == 5)))))) ||
        (local_80._0_6_ = CONCAT15(-(pcVar29[5] != pcVar25[5]),(undefined5)local_80),
        local_80 = CONCAT26(uVar10,(undefined6)local_80), uVar20 == 6)) ||
       (((local_80._0_7_ = CONCAT16(-(pcVar29[6] != pcVar25[6]),(undefined6)local_80),
         local_80 = CONCAT17(uVar11,(undefined7)local_80), uVar20 == 7 ||
         (local_80 = CONCAT17(-(pcVar29[7] != pcVar25[7]),(undefined7)local_80), uVar20 == 8)) ||
        (local_78 = CONCAT71(local_78._1_7_,-(pcVar29[8] != pcVar25[8])), uVar20 == 9))))
    goto LAB_00486c50;
    cVar1 = pcVar29[9];
    cVar2 = pcVar25[9];
    if (iVar19 == 0) goto LAB_00487150;
    local_78._2_6_ = SUB86(uVar12,2);
    local_78._0_2_ = CONCAT11(-(cVar1 != cVar2),-(pcVar29[8] != pcVar25[8]));
    if ((((uVar20 == 10) ||
         (local_78._3_5_ = SUB85(uVar12,3),
         local_78._0_3_ = CONCAT12(-(pcVar29[10] != pcVar25[10]),(undefined2)local_78),
         uVar20 == 0xb)) ||
        (local_78._4_4_ = SUB84(uVar12,4),
        local_78._0_4_ = CONCAT13(-(pcVar29[0xb] != pcVar25[0xb]),(undefined3)local_78),
        uVar20 == 0xc)) ||
       ((local_78._5_3_ = SUB83(uVar12,5),
        local_78._0_5_ = CONCAT14(-(pcVar29[0xc] != pcVar25[0xc]),(undefined4)local_78),
        uVar20 == 0xd ||
        (local_78._6_2_ = SUB82(uVar12,6),
        local_78._0_6_ = CONCAT15(-(pcVar29[0xd] != pcVar25[0xd]),(undefined5)local_78),
        uVar20 == 0xe)))) goto LAB_00486c50;
    cVar1 = pcVar29[0xe];
    cVar2 = pcVar25[0xe];
    if (iVar19 != 0) {
      local_78._7_1_ = SUB81(uVar12,7);
      local_78._0_7_ = CONCAT16(-(cVar1 != cVar2),(undefined6)local_78);
      if (uVar20 != 0xf) {
        local_78 = CONCAT17(-(pcVar29[0xf] != pcVar25[0xf]),(undefined7)local_78);
      }
      goto LAB_00486c50;
    }
  }
  local_78._0_7_ = CONCAT16(-(cVar1 == cVar2),(undefined6)local_78);
  if (0xf < uVar20) {
    local_78 = CONCAT17(-(pcVar29[0xf] == pcVar25[0xf]),(undefined7)local_78);
  }
LAB_00486c50:
  FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar20,
               &local_80);
  return;
}

