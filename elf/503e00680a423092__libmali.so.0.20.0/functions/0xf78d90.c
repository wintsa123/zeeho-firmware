// 功能：功能未能确认；可见对 memcpy、abort 的调用。
// rea decompile_all
// name: FUN_00f78d90
// address: 0xf78d90
// body: available
// range: 0xf78d90-0xf7a22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf78fc8 to 0x209ba0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00f78d90(ulong *param_1,undefined4 *param_2,undefined4 *param_3,undefined1 *param_4,
                  undefined1 *param_5,undefined4 *param_6,undefined1 *param_7)

{
  ulong uVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  long *plVar7;
  long *plVar8;
  size_t sVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 *puVar13;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  long *plVar22;
  long lVar23;
  size_t sVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined1 auStack_220 [128];
  undefined1 local_13b [3];
  long local_138;
  long local_130;
  long local_128;
  ulong local_120;
  long local_118;
  ulong local_110;
  ulong local_108;
  ulong local_100;
  ulong local_f8;
  long local_f0;
  ulong local_e8;
  long local_e0;
  ulong local_d8;
  ulong local_d0;
  ulong local_c8;
  ulong local_c0;
  long local_b8;
  ulong local_b0;
  long local_a8;
  ulong local_a0 [3];
  ulong local_88;
  undefined4 uStack_84;
  undefined1 local_80 [2];
  undefined1 auStack_7e [2];
  undefined1 auStack_7c [2];
  undefined1 auStack_7a [2];
  undefined1 auStack_78 [2];
  undefined1 auStack_76 [2];
  undefined1 auStack_74 [2];
  undefined1 auStack_72 [2];
  long local_70;
  long local_68;
  long local_40 [4];
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  if (((DAT_013e4788 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_013e4788), iVar5 != 0)) {
    DAT_013e4780 = DAT_013faef0;
    if (DAT_013faef0 == 0) {
      DAT_013e4780 = 0xff51afd7ed558ccd;
    }
    __cxa_guard_release(&DAT_013e4788);
  }
  _local_80 = *param_1;
  _auStack_78 = *param_2;
  local_8 = DAT_013e4780;
  local_138 = 0;
  puVar6 = (undefined1 *)FUN_00a7b278(local_80,&local_138,auStack_74,local_40,*param_3);
  lVar23 = local_138;
  local_13b[0] = *param_4;
  plVar22 = (long *)(puVar6 + 1);
  if (local_40 < plVar22) {
    sVar24 = (long)local_40 - (long)puVar6;
    memcpy(puVar6,local_13b,sVar24);
    if (lVar23 == 0) {
      local_100 = local_8 ^ local_8 >> 0x2f;
      local_108 = local_8 * -0x4b6d499041670d8d;
      uVar16 = local_8 ^ 0xb492b66fbe98f273;
      uVar10 = (local_100 ^ local_108) * -0x622015f714c7d297;
      local_110 = uVar16 >> 0x31 | uVar16 << 0xf;
      uVar16 = (uVar16 * -0x622015f714c7d297 ^ 0xb492b66fbe98f273 ^
               uVar16 * -0x622015f714c7d297 >> 0x2f) * -0x622015f714c7d297;
      uVar10 = (uVar10 ^ local_100 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
      local_128 = 0;
      local_120 = local_8;
      local_118 = (uVar16 ^ uVar16 >> 0x2f) * -0x622015f714c7d297;
      local_f8 = (uVar10 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
      lVar23 = 0x40;
      FUN_00722028(&local_128,local_80);
      local_10 = local_f8;
      local_40[0] = local_128;
      local_40[1] = local_120;
      local_40[2] = local_118;
      local_40[3] = local_110;
      local_20 = local_108;
      local_18 = local_100;
    }
    else {
      lVar23 = lVar23 + 0x40;
      FUN_00722028(local_40,local_80);
    }
    sVar9 = -sVar24 + 1;
    plVar22 = (long *)((long)local_80 + sVar9);
    if (local_40 < plVar22) goto LAB_00f78fc8;
    plVar7 = (long *)(auStack_7e + -sVar24);
    memcpy(local_80,local_13b + sVar24,sVar9);
    local_13b[1] = *param_5;
    if (local_40 < plVar7) goto LAB_00f78fe8;
LAB_00f78e90:
    *(undefined1 *)plVar22 = local_13b[1];
  }
  else {
    *puVar6 = local_13b[0];
    plVar7 = (long *)(puVar6 + 2);
    local_13b[1] = *param_5;
    if (plVar7 <= local_40) goto LAB_00f78e90;
LAB_00f78fe8:
    sVar24 = (long)local_40 - (long)plVar22;
    memcpy(plVar22,local_13b + 1,sVar24);
    if (lVar23 == 0) {
      local_c8 = local_8 ^ local_8 >> 0x2f;
      local_d0 = local_8 * -0x4b6d499041670d8d;
      uVar16 = local_8 ^ 0xb492b66fbe98f273;
      uVar10 = (local_c8 ^ local_d0) * -0x622015f714c7d297;
      local_d8 = uVar16 >> 0x31 | uVar16 << 0xf;
      uVar16 = (uVar16 * -0x622015f714c7d297 ^ 0xb492b66fbe98f273 ^
               uVar16 * -0x622015f714c7d297 >> 0x2f) * -0x622015f714c7d297;
      uVar10 = (uVar10 ^ local_c8 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
      local_f0 = 0;
      local_e8 = local_8;
      local_e0 = (uVar16 ^ uVar16 >> 0x2f) * -0x622015f714c7d297;
      local_c0 = (uVar10 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
      lVar23 = 0x40;
      FUN_00722028(&local_f0,local_80);
      local_40[0] = local_f0;
      local_40[1] = local_e8;
      local_40[2] = local_e0;
      local_40[3] = local_d8;
      local_20 = local_d0;
      local_18 = local_c8;
      sVar9 = 1 - sVar24;
      local_10 = local_c0;
      plVar7 = (long *)((long)local_80 + sVar9);
      if (local_40 < plVar7) goto LAB_00f78fc8;
    }
    else {
      lVar23 = lVar23 + 0x40;
      FUN_00722028(local_40,local_80);
      sVar9 = 1 - sVar24;
      plVar7 = (long *)((long)local_80 + sVar9);
      if (local_40 < plVar7) goto LAB_00f78fc8;
    }
    memcpy(local_80,local_13b + 1 + sVar24,sVar9);
  }
  local_130 = lVar23;
  puVar6 = (undefined1 *)FUN_00a7b278(local_80,&local_130,plVar7,local_40,*param_6);
  lVar23 = local_130;
  plVar22 = (long *)(puVar6 + 1);
  local_13b[2] = *param_7;
  if (local_40 < plVar22) {
    sVar24 = (long)local_40 - (long)puVar6;
    memcpy(puVar6,local_13b + 2,sVar24);
    if (lVar23 == 0) {
      local_a0[2] = local_8 ^ local_8 >> 0x2f;
      local_a0[1] = local_8 * -0x4b6d499041670d8d;
      uVar16 = local_8 ^ 0xb492b66fbe98f273;
      uVar10 = (local_a0[2] ^ local_a0[1]) * -0x622015f714c7d297;
      local_a0[0] = uVar16 >> 0x31 | uVar16 << 0xf;
      uVar16 = (uVar16 * -0x622015f714c7d297 ^ 0xb492b66fbe98f273 ^
               uVar16 * -0x622015f714c7d297 >> 0x2f) * -0x622015f714c7d297;
      uVar10 = (uVar10 ^ local_a0[2] ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
      local_b8 = 0;
      local_b0 = local_8;
      local_a8 = (uVar16 ^ uVar16 >> 0x2f) * -0x622015f714c7d297;
      local_88 = (uVar10 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
      lVar23 = 0x40;
      FUN_00722028(&local_b8,local_80);
      local_10 = local_88;
      local_40[0] = local_b8;
      local_40[1] = local_b0;
      local_40[2] = local_a8;
      local_40[3] = local_a0[0];
      local_20 = local_a0[1];
      local_18 = local_a0[2];
      sVar9 = 1 - sVar24;
      plVar22 = (long *)((long)local_80 + sVar9);
      if (local_40 < plVar22) {
LAB_00f78fc8:
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    else {
      lVar23 = lVar23 + 0x40;
      FUN_00722028(local_40,local_80);
      sVar9 = 1 - sVar24;
      plVar22 = (long *)((long)local_80 + sVar9);
      if (local_40 < plVar22) goto LAB_00f78fc8;
    }
    memcpy(local_80,local_13b + 2 + sVar24,sVar9);
  }
  else {
    *puVar6 = local_13b[2];
  }
  if (lVar23 == 0) {
    uVar10 = (long)plVar22 - (long)local_80;
    if (4 < uVar10 - 4) {
      if (uVar10 - 9 < 8) {
        uVar11 = *(ulong *)((long)local_80 + (uVar10 - 8));
        uVar16 = uVar10 + uVar11;
        uVar10 = uVar16 >> (uVar10 & 0x3f) | uVar16 << 0x40 - (uVar10 & 0x3f);
        uVar16 = (local_8 ^ _local_80 ^ uVar10) * -0x622015f714c7d297;
        uVar10 = (uVar16 ^ uVar10 ^ uVar16 >> 0x2f) * -0x622015f714c7d297;
        return (uVar10 ^ uVar10 >> 0x2f) * -0x622015f714c7d297 ^ uVar11;
      }
      if (uVar10 - 0x11 < 0x10) {
        lVar23 = *(long *)((long)local_80 + (uVar10 - 8));
        uVar18 = _local_80 * -0x4b6d499041670d8d - CONCAT44(_auStack_74,_auStack_78);
        uVar16 = CONCAT44(_auStack_74,_auStack_78) ^ 0xc949d7c7509e6557;
        uVar11 = lVar23 * -0x651e95c4d06fbfb1 ^ local_8;
        uVar16 = _local_80 * -0x4b6d499041670d8d + local_8 + (uVar16 >> 0x14 | uVar16 << 0x2c) +
                 lVar23 * 0x651e95c4d06fbfb1 + uVar10;
        uVar10 = (uVar16 ^ (uVar18 >> 0x2b | uVar18 * 0x200000) +
                           *(long *)((long)local_80 + (uVar10 - 0x10)) * -0x3c5a37a36834ced9 +
                           (uVar11 >> 0x1e | uVar11 << 0x22)) * -0x622015f714c7d297;
        uVar10 = (uVar10 ^ uVar16 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
        return (uVar10 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
      }
      if (0x20 < uVar10) {
        lVar23 = *(long *)((long)local_80 + (uVar10 - 0x10));
        lVar19 = *(long *)((long)local_80 + (uVar10 - 8));
        _local_80 = _local_80 + (uVar10 + lVar23) * -0x3c5a37a36834ced9;
        uVar16 = local_70 + *(long *)((long)local_80 + (uVar10 - 0x20));
        uVar11 = uVar16 + lVar19;
        uVar18 = _local_80 + CONCAT44(_auStack_74,_auStack_78);
        uVar10 = uVar16 + *(long *)((long)local_80 + (uVar10 - 0x18));
        uVar17 = uVar10 + lVar23;
        uVar12 = uVar18 + local_70;
        lVar23 = (_local_80 + local_68 >> 0x34 | (_local_80 + local_68) * 0x1000) +
                 (uVar18 >> 7 | uVar18 << 0x39) + (_local_80 >> 0x25 | _local_80 * 0x8000000) +
                 (uVar12 >> 0x1f | uVar12 << 0x21);
        uVar10 = ((uVar16 >> 0x25 | uVar16 * 0x8000000) + local_68 +
                  (uVar11 >> 0x34 | uVar11 * 0x1000) + (uVar10 >> 7 | uVar10 << 0x39) +
                  (uVar17 >> 0x1f | uVar17 << 0x21) + uVar12) * -0x651e95c4d06fbfb1 +
                 (uVar17 + lVar19 + lVar23) * -0x3c5a37a36834ced9;
        uVar10 = ((uVar10 ^ uVar10 >> 0x2f) * -0x3c5a37a36834ced9 ^ local_8) + lVar23;
        return (uVar10 ^ uVar10 >> 0x2f) * -0x651e95c4d06fbfb1;
      }
      if (uVar10 == 0) {
        return local_8 ^ 0x9ae16a3b2f90404f;
      }
      uVar10 = (ulong)((int)uVar10 + (uint)(byte)local_80[uVar10 - 1] * 4) * -0x36b62838af619aa9 ^
               local_8 ^ (ulong)CONCAT11(local_80[uVar10 >> 1],local_80[0]) * -0x651e95c4d06fbfb1;
      return (uVar10 ^ uVar10 >> 0x2f) * -0x651e95c4d06fbfb1;
    }
    uVar16 = uVar10 + (_local_80 & 0xffffffff) * 8;
    local_8 = *(uint *)(local_80 + (uVar10 - 4)) ^ local_8;
  }
  else {
    uVar10 = (long)plVar22 - (long)local_80;
    if ((plVar22 != local_40) && (plVar22 != (long *)local_80)) {
      if ((uVar10 & 0x7fffffffffffffff) == 0x20) {
        puVar6 = (undefined1 *)((long)plVar22 + (1 - (long)(local_80 + 1)));
        if ((puVar6 < (undefined1 *)0x10) || (local_80 < plVar22 + 2 && plVar22 < &local_70)) {
          lVar19 = 0;
          do {
            uVar2 = *(undefined1 *)((long)local_80 + lVar19);
            *(undefined1 *)((long)local_80 + lVar19) = *(undefined1 *)((long)plVar22 + lVar19);
            *(undefined1 *)((long)plVar22 + lVar19) = uVar2;
            lVar19 = lVar19 + 1;
          } while (lVar19 != (long)plVar22 - (long)local_80);
        }
        else {
          lVar19 = 0;
          uVar11 = 0;
          uVar16 = ((ulong)((long)plVar22 + (-0xf - (long)(local_80 + 1))) >> 4) + 1;
          puVar13 = (undefined1 *)(uVar16 * 0x10);
          do {
            uVar27 = *(undefined8 *)((long)plVar22 + lVar19);
            uVar11 = uVar11 + 1;
            uVar26 = *(undefined8 *)(auStack_78 + lVar19);
            uVar25 = *(undefined8 *)((long)local_80 + lVar19);
            *(undefined8 *)(auStack_78 + lVar19) = ((undefined8 *)((long)plVar22 + lVar19))[1];
            *(undefined8 *)((long)local_80 + lVar19) = uVar27;
            ((undefined8 *)((long)plVar22 + lVar19))[1] = uVar26;
            *(undefined8 *)((long)plVar22 + lVar19) = uVar25;
            lVar19 = lVar19 + 0x10;
          } while (uVar11 < uVar16);
          if (puVar6 != puVar13) {
            lVar19 = *(long *)((long)local_80 + uVar16 * 2 * 8);
            *(char *)((long)local_80 + uVar16 * 2 * 8) = (char)plVar22[uVar16 * 2];
            *(char *)(plVar22 + uVar16 * 2) = (char)lVar19;
            if (plVar22 != (long *)(local_80 + (long)(puVar13 + 1))) {
              uVar2 = local_80[(long)(puVar13 + 1)];
              local_80[(long)(puVar13 + 1)] = *(undefined1 *)((long)plVar22 + (long)(puVar13 + 1));
              *(undefined1 *)((long)plVar22 + (long)(puVar13 + 1)) = uVar2;
              if (plVar22 != (long *)(auStack_7e + (long)puVar13)) {
                uVar2 = auStack_7e[(long)puVar13];
                auStack_7e[(long)puVar13] = *(undefined1 *)((long)plVar22 + (long)(puVar13 + 2));
                *(undefined1 *)((long)plVar22 + (long)(puVar13 + 2)) = uVar2;
                if (plVar22 != (long *)(auStack_7e + (long)(puVar13 + 1))) {
                  uVar2 = auStack_7e[(long)(puVar13 + 1)];
                  auStack_7e[(long)(puVar13 + 1)] =
                       *(undefined1 *)((long)plVar22 + (long)(puVar13 + 3));
                  *(undefined1 *)((long)plVar22 + (long)(puVar13 + 3)) = uVar2;
                  if (plVar22 != (long *)(auStack_7c + (long)puVar13)) {
                    uVar2 = auStack_7c[(long)puVar13];
                    auStack_7c[(long)puVar13] = *(undefined1 *)((long)plVar22 + (long)(puVar13 + 4))
                    ;
                    *(undefined1 *)((long)plVar22 + (long)(puVar13 + 4)) = uVar2;
                    if (plVar22 != (long *)(auStack_7c + (long)(puVar13 + 1))) {
                      uVar2 = auStack_7c[(long)(puVar13 + 1)];
                      auStack_7c[(long)(puVar13 + 1)] =
                           *(undefined1 *)((long)plVar22 + (long)(puVar13 + 5));
                      *(undefined1 *)((long)plVar22 + (long)(puVar13 + 5)) = uVar2;
                      if (plVar22 != (long *)(auStack_7a + (long)puVar13)) {
                        uVar2 = auStack_7a[(long)puVar13];
                        auStack_7a[(long)puVar13] =
                             *(undefined1 *)((long)plVar22 + (long)(puVar13 + 6));
                        *(undefined1 *)((long)plVar22 + (long)(puVar13 + 6)) = uVar2;
                        if (plVar22 != (long *)(auStack_7a + (long)(puVar13 + 1))) {
                          uVar2 = auStack_7a[(long)(puVar13 + 1)];
                          auStack_7a[(long)(puVar13 + 1)] =
                               *(undefined1 *)((long)plVar22 + (long)(puVar13 + 7));
                          *(undefined1 *)((long)plVar22 + (long)(puVar13 + 7)) = uVar2;
                          if (plVar22 != (long *)(auStack_78 + (long)puVar13)) {
                            uVar2 = auStack_78[(long)puVar13];
                            auStack_78[(long)puVar13] = (char)plVar22[uVar16 * 2 + 1];
                            *(undefined1 *)(plVar22 + uVar16 * 2 + 1) = uVar2;
                            if (plVar22 != (long *)(auStack_78 + (long)(puVar13 + 1))) {
                              uVar2 = auStack_78[(long)(puVar13 + 1)];
                              auStack_78[(long)(puVar13 + 1)] =
                                   *(undefined1 *)((long)plVar22 + (long)(puVar13 + 9));
                              *(undefined1 *)((long)plVar22 + (long)(puVar13 + 9)) = uVar2;
                              if (plVar22 != (long *)(auStack_76 + (long)puVar13)) {
                                uVar2 = auStack_76[(long)puVar13];
                                auStack_76[(long)puVar13] =
                                     *(undefined1 *)((long)plVar22 + (long)(puVar13 + 10));
                                *(undefined1 *)((long)plVar22 + (long)(puVar13 + 10)) = uVar2;
                                if (plVar22 != (long *)(auStack_76 + (long)(puVar13 + 1))) {
                                  uVar2 = auStack_76[(long)(puVar13 + 1)];
                                  auStack_76[(long)(puVar13 + 1)] =
                                       *(undefined1 *)((long)plVar22 + (long)(puVar13 + 0xb));
                                  *(undefined1 *)((long)plVar22 + (long)(puVar13 + 0xb)) = uVar2;
                                  if (plVar22 != (long *)(auStack_74 + (long)puVar13)) {
                                    uVar2 = auStack_74[(long)puVar13];
                                    auStack_74[(long)puVar13] =
                                         *(undefined1 *)((long)plVar22 + (long)(puVar13 + 0xc));
                                    *(undefined1 *)((long)plVar22 + (long)(puVar13 + 0xc)) = uVar2;
                                    if (plVar22 != (long *)(auStack_74 + (long)(puVar13 + 1))) {
                                      uVar2 = auStack_74[(long)(puVar13 + 1)];
                                      auStack_74[(long)(puVar13 + 1)] =
                                           *(undefined1 *)((long)plVar22 + (long)(puVar13 + 0xd));
                                      *(undefined1 *)((long)plVar22 + (long)(puVar13 + 0xd)) = uVar2
                                      ;
                                      if (plVar22 != (long *)(auStack_72 + (long)puVar13)) {
                                        uVar2 = auStack_72[(long)puVar13];
                                        auStack_72[(long)puVar13] =
                                             *(undefined1 *)((long)plVar22 + (long)(puVar13 + 0xe));
                                        *(undefined1 *)((long)plVar22 + (long)(puVar13 + 0xe)) =
                                             uVar2;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        uVar18 = 0x40;
        uVar17 = 0x40 - uVar10;
        uVar16 = uVar10;
        uVar11 = uVar10;
        plVar22 = (long *)local_80;
        if ((long)uVar17 <= (long)uVar10) goto LAB_00f79870;
        while (uVar16 != 1) {
          plVar7 = (long *)((long)plVar22 + uVar16);
          if (0 < (long)uVar17) {
            if (((long)(uVar16 + 0x10) < 1 || plVar22 + 2 <= plVar7) && (0x13 < uVar17)) {
              uVar11 = -(long)plVar22 & 0xfU;
              if (uVar17 < (-(long)plVar22 & 0xfU)) {
                uVar11 = uVar17;
              }
              if (uVar11 == 0) {
                uVar12 = 0;
                plVar8 = plVar22;
              }
              else {
                lVar19 = *plVar22;
                plVar8 = (long *)((long)plVar22 + 1);
                *(char *)plVar22 = (char)*plVar7;
                plVar14 = (long *)((long)plVar7 + 1);
                *(char *)plVar7 = (char)lVar19;
                if (uVar11 != 1) {
                  uVar2 = *(undefined1 *)((long)plVar22 + 1);
                  *(undefined1 *)((long)plVar22 + 1) = *(undefined1 *)((long)plVar7 + 1);
                  plVar14 = (long *)((long)plVar7 + 2);
                  *(undefined1 *)((long)plVar7 + 1) = uVar2;
                  plVar8 = (long *)((long)plVar22 + 2);
                  if (uVar11 != 2) {
                    uVar2 = *(undefined1 *)((long)plVar22 + 2);
                    *(undefined1 *)((long)plVar22 + 2) = *(undefined1 *)((long)plVar7 + 2);
                    plVar14 = (long *)((long)plVar7 + 3);
                    *(undefined1 *)((long)plVar7 + 2) = uVar2;
                    plVar8 = (long *)((long)plVar22 + 3);
                    if (uVar11 != 3) {
                      uVar2 = *(undefined1 *)((long)plVar22 + 3);
                      *(undefined1 *)((long)plVar22 + 3) = *(undefined1 *)((long)plVar7 + 3);
                      *(undefined1 *)((long)plVar7 + 3) = uVar2;
                      if (uVar11 == 4) {
                        uVar12 = 4;
                        plVar7 = (long *)((long)plVar7 + 4);
                        plVar8 = (long *)((long)plVar22 + 4);
                        goto LAB_00f79644;
                      }
                      uVar2 = *(undefined1 *)((long)plVar22 + 4);
                      *(undefined1 *)((long)plVar22 + 4) = *(undefined1 *)((long)plVar7 + 4);
                      plVar14 = (long *)((long)plVar7 + 5);
                      *(undefined1 *)((long)plVar7 + 4) = uVar2;
                      plVar8 = (long *)((long)plVar22 + 5);
                      if (uVar11 != 5) {
                        uVar2 = *(undefined1 *)((long)plVar22 + 5);
                        *(undefined1 *)((long)plVar22 + 5) = *(undefined1 *)((long)plVar7 + 5);
                        plVar14 = (long *)((long)plVar7 + 6);
                        *(undefined1 *)((long)plVar7 + 5) = uVar2;
                        plVar8 = (long *)((long)plVar22 + 6);
                        if (uVar11 != 6) {
                          uVar2 = *(undefined1 *)((long)plVar22 + 6);
                          *(undefined1 *)((long)plVar22 + 6) = *(undefined1 *)((long)plVar7 + 6);
                          plVar14 = (long *)((long)plVar7 + 7);
                          *(undefined1 *)((long)plVar7 + 6) = uVar2;
                          plVar8 = (long *)((long)plVar22 + 7);
                          if (uVar11 != 7) {
                            uVar2 = *(undefined1 *)((long)plVar22 + 7);
                            *(undefined1 *)((long)plVar22 + 7) = *(undefined1 *)((long)plVar7 + 7);
                            plVar14 = plVar7 + 1;
                            *(undefined1 *)((long)plVar7 + 7) = uVar2;
                            plVar8 = plVar22 + 1;
                            if (uVar11 != 8) {
                              lVar19 = plVar22[1];
                              *(char *)(plVar22 + 1) = (char)plVar7[1];
                              plVar14 = (long *)((long)plVar7 + 9);
                              *(char *)(plVar7 + 1) = (char)lVar19;
                              plVar8 = (long *)((long)plVar22 + 9);
                              if (uVar11 != 9) {
                                uVar2 = *(undefined1 *)((long)plVar22 + 9);
                                *(undefined1 *)((long)plVar22 + 9) =
                                     *(undefined1 *)((long)plVar7 + 9);
                                plVar14 = (long *)((long)plVar7 + 10);
                                *(undefined1 *)((long)plVar7 + 9) = uVar2;
                                plVar8 = (long *)((long)plVar22 + 10);
                                if (uVar11 != 10) {
                                  uVar2 = *(undefined1 *)((long)plVar22 + 10);
                                  *(undefined1 *)((long)plVar22 + 10) =
                                       *(undefined1 *)((long)plVar7 + 10);
                                  plVar14 = (long *)((long)plVar7 + 0xb);
                                  *(undefined1 *)((long)plVar7 + 10) = uVar2;
                                  plVar8 = (long *)((long)plVar22 + 0xb);
                                  if (uVar11 != 0xb) {
                                    uVar2 = *(undefined1 *)((long)plVar22 + 0xb);
                                    *(undefined1 *)((long)plVar22 + 0xb) =
                                         *(undefined1 *)((long)plVar7 + 0xb);
                                    plVar14 = (long *)((long)plVar7 + 0xc);
                                    *(undefined1 *)((long)plVar7 + 0xb) = uVar2;
                                    plVar8 = (long *)((long)plVar22 + 0xc);
                                    if (uVar11 != 0xc) {
                                      uVar2 = *(undefined1 *)((long)plVar22 + 0xc);
                                      *(undefined1 *)((long)plVar22 + 0xc) =
                                           *(undefined1 *)((long)plVar7 + 0xc);
                                      plVar14 = (long *)((long)plVar7 + 0xd);
                                      *(undefined1 *)((long)plVar7 + 0xc) = uVar2;
                                      plVar8 = (long *)((long)plVar22 + 0xd);
                                      if (uVar11 != 0xd) {
                                        uVar2 = *(undefined1 *)((long)plVar22 + 0xd);
                                        *(undefined1 *)((long)plVar22 + 0xd) =
                                             *(undefined1 *)((long)plVar7 + 0xd);
                                        *(undefined1 *)((long)plVar7 + 0xd) = uVar2;
                                        if (uVar11 == 0xf) {
                                          uVar2 = *(undefined1 *)((long)plVar22 + 0xe);
                                          *(undefined1 *)((long)plVar22 + 0xe) =
                                               *(undefined1 *)((long)plVar7 + 0xe);
                                          *(undefined1 *)((long)plVar7 + 0xe) = uVar2;
                                          plVar7 = (long *)((long)plVar7 + 0xf);
                                          plVar8 = (long *)((long)plVar22 + 0xf);
                                          uVar12 = 0xf;
                                        }
                                        else {
                                          plVar7 = (long *)((long)plVar7 + 0xe);
                                          plVar8 = (long *)((long)plVar22 + 0xe);
                                          uVar12 = 0xe;
                                        }
                                        goto LAB_00f79644;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                plVar7 = plVar14;
                uVar12 = uVar11;
              }
LAB_00f79644:
              uVar1 = ((uVar17 - uVar11) - 0x10 >> 4) + 1;
              if (0xe < (uVar17 - 1) - uVar11) {
                lVar19 = 0;
                uVar21 = 0;
                do {
                  puVar3 = (undefined8 *)((long)plVar22 + lVar19 + uVar11 + uVar16);
                  uVar27 = *puVar3;
                  uVar21 = uVar21 + 1;
                  puVar4 = (undefined8 *)((long)plVar22 + lVar19 + uVar11);
                  uVar26 = puVar4[1];
                  uVar25 = *puVar4;
                  puVar4 = (undefined8 *)((long)plVar22 + lVar19 + uVar11);
                  puVar4[1] = puVar3[1];
                  *puVar4 = uVar27;
                  puVar3 = (undefined8 *)((long)plVar22 + lVar19 + uVar11 + uVar16);
                  puVar3[1] = uVar26;
                  *puVar3 = uVar25;
                  lVar19 = lVar19 + 0x10;
                } while (uVar21 < uVar1);
                plVar8 = plVar8 + uVar1 * 2;
                plVar7 = plVar7 + uVar1 * 2;
                uVar12 = uVar12 + uVar1 * 0x10;
                if (uVar1 * 0x10 == uVar17 - uVar11) goto LAB_00f79848;
              }
              lVar19 = *plVar8;
              *(char *)plVar8 = (char)*plVar7;
              *(char *)plVar7 = (char)lVar19;
              if ((long)(uVar12 + 1) < (long)uVar17) {
                uVar2 = *(undefined1 *)((long)plVar8 + 1);
                *(undefined1 *)((long)plVar8 + 1) = *(undefined1 *)((long)plVar7 + 1);
                *(undefined1 *)((long)plVar7 + 1) = uVar2;
                if ((long)(uVar12 + 2) < (long)uVar17) {
                  uVar2 = *(undefined1 *)((long)plVar8 + 2);
                  *(undefined1 *)((long)plVar8 + 2) = *(undefined1 *)((long)plVar7 + 2);
                  *(undefined1 *)((long)plVar7 + 2) = uVar2;
                  if ((long)(uVar12 + 3) < (long)uVar17) {
                    uVar2 = *(undefined1 *)((long)plVar8 + 3);
                    *(undefined1 *)((long)plVar8 + 3) = *(undefined1 *)((long)plVar7 + 3);
                    *(undefined1 *)((long)plVar7 + 3) = uVar2;
                    if ((long)(uVar12 + 4) < (long)uVar17) {
                      uVar2 = *(undefined1 *)((long)plVar8 + 4);
                      *(undefined1 *)((long)plVar8 + 4) = *(undefined1 *)((long)plVar7 + 4);
                      *(undefined1 *)((long)plVar7 + 4) = uVar2;
                      if ((long)(uVar12 + 5) < (long)uVar17) {
                        uVar2 = *(undefined1 *)((long)plVar8 + 5);
                        *(undefined1 *)((long)plVar8 + 5) = *(undefined1 *)((long)plVar7 + 5);
                        *(undefined1 *)((long)plVar7 + 5) = uVar2;
                        if ((long)(uVar12 + 6) < (long)uVar17) {
                          uVar2 = *(undefined1 *)((long)plVar8 + 6);
                          *(undefined1 *)((long)plVar8 + 6) = *(undefined1 *)((long)plVar7 + 6);
                          *(undefined1 *)((long)plVar7 + 6) = uVar2;
                          if ((long)(uVar12 + 7) < (long)uVar17) {
                            uVar2 = *(undefined1 *)((long)plVar8 + 7);
                            *(undefined1 *)((long)plVar8 + 7) = *(undefined1 *)((long)plVar7 + 7);
                            *(undefined1 *)((long)plVar7 + 7) = uVar2;
                            if ((long)(uVar12 + 8) < (long)uVar17) {
                              lVar19 = plVar8[1];
                              *(char *)(plVar8 + 1) = (char)plVar7[1];
                              *(char *)(plVar7 + 1) = (char)lVar19;
                              if ((long)(uVar12 + 9) < (long)uVar17) {
                                uVar2 = *(undefined1 *)((long)plVar8 + 9);
                                *(undefined1 *)((long)plVar8 + 9) =
                                     *(undefined1 *)((long)plVar7 + 9);
                                *(undefined1 *)((long)plVar7 + 9) = uVar2;
                                if ((long)(uVar12 + 10) < (long)uVar17) {
                                  uVar2 = *(undefined1 *)((long)plVar8 + 10);
                                  *(undefined1 *)((long)plVar8 + 10) =
                                       *(undefined1 *)((long)plVar7 + 10);
                                  *(undefined1 *)((long)plVar7 + 10) = uVar2;
                                  if ((long)(uVar12 + 0xb) < (long)uVar17) {
                                    uVar2 = *(undefined1 *)((long)plVar8 + 0xb);
                                    *(undefined1 *)((long)plVar8 + 0xb) =
                                         *(undefined1 *)((long)plVar7 + 0xb);
                                    *(undefined1 *)((long)plVar7 + 0xb) = uVar2;
                                    if ((long)(uVar12 + 0xc) < (long)uVar17) {
                                      uVar2 = *(undefined1 *)((long)plVar8 + 0xc);
                                      *(undefined1 *)((long)plVar8 + 0xc) =
                                           *(undefined1 *)((long)plVar7 + 0xc);
                                      *(undefined1 *)((long)plVar7 + 0xc) = uVar2;
                                      if ((long)(uVar12 + 0xd) < (long)uVar17) {
                                        uVar2 = *(undefined1 *)((long)plVar8 + 0xd);
                                        *(undefined1 *)((long)plVar8 + 0xd) =
                                             *(undefined1 *)((long)plVar7 + 0xd);
                                        *(undefined1 *)((long)plVar7 + 0xd) = uVar2;
                                        if ((long)(uVar12 + 0xe) < (long)uVar17) {
                                          uVar2 = *(undefined1 *)((long)plVar8 + 0xe);
                                          *(undefined1 *)((long)plVar8 + 0xe) =
                                               *(undefined1 *)((long)plVar7 + 0xe);
                                          *(undefined1 *)((long)plVar7 + 0xe) = uVar2;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              uVar11 = 0;
              do {
                uVar2 = *(undefined1 *)((long)plVar22 + uVar11);
                *(undefined1 *)((long)plVar22 + uVar11) = *(undefined1 *)((long)plVar7 + uVar11);
                *(undefined1 *)((long)plVar7 + uVar11) = uVar2;
                uVar11 = uVar11 + 1;
              } while (uVar11 != uVar17);
            }
LAB_00f79848:
            plVar22 = (long *)((long)plVar22 + uVar17);
          }
          lVar19 = 0;
          if (uVar16 != 0) {
            lVar19 = (long)uVar18 / (long)uVar16;
          }
          lVar19 = uVar18 - lVar19 * uVar16;
          if (lVar19 == 0) goto LAB_00f7910c;
          uVar11 = uVar16 - lVar19;
          uVar18 = uVar16;
          while (uVar17 = uVar18 - uVar11, uVar16 = uVar11, (long)uVar17 <= (long)uVar11) {
LAB_00f79870:
            if (uVar17 == 1) {
              uVar2 = *(undefined1 *)((long)plVar22 + (uVar18 - 1));
              memmove((undefined1 *)((long)plVar22 + 1),plVar22,uVar18 - 1);
              *(undefined1 *)plVar22 = uVar2;
              goto LAB_00f7910c;
            }
            puVar6 = (undefined1 *)((long)plVar22 + uVar18);
            plVar7 = (long *)(puVar6 + -uVar17);
            if ((long)uVar11 < 1) {
              plVar22 = plVar7;
            }
            else {
              lVar20 = uVar18 - 0x10;
              lVar19 = lVar20 - uVar17;
              if ((lVar19 < (long)uVar18 && lVar20 < (long)(uVar18 - uVar17)) || (uVar11 < 0x14)) {
                plVar22 = (long *)((long)plVar7 - uVar11);
                do {
                  plVar7 = (long *)((long)plVar7 + -1);
                  uVar2 = *(undefined1 *)plVar7;
                  puVar6 = puVar6 + -1;
                  *(undefined1 *)plVar7 = *puVar6;
                  *puVar6 = uVar2;
                } while (plVar7 != plVar22);
              }
              else {
                uVar12 = (ulong)((long)plVar22 + lVar19) & 0xf;
                uVar16 = uVar11;
                if (uVar12 < uVar11) {
                  uVar16 = uVar12;
                }
                if (uVar16 == 0) {
                  uVar12 = 0;
                  plVar8 = plVar7;
                }
                else {
                  uVar2 = *(undefined1 *)((long)plVar7 + -1);
                  *(undefined1 *)((long)plVar7 + -1) = puVar6[-1];
                  plVar8 = (long *)((long)plVar7 + -1);
                  puVar6[-1] = uVar2;
                  puVar13 = puVar6 + -1;
                  if (uVar16 != 1) {
                    uVar2 = *(undefined1 *)((long)plVar7 + -2);
                    *(undefined1 *)((long)plVar7 + -2) = puVar6[-2];
                    plVar8 = (long *)((long)plVar7 + -2);
                    puVar6[-2] = uVar2;
                    puVar13 = puVar6 + -2;
                    if (uVar16 != 2) {
                      uVar2 = *(undefined1 *)((long)plVar7 + -3);
                      *(undefined1 *)((long)plVar7 + -3) = puVar6[-3];
                      plVar8 = (long *)((long)plVar7 + -3);
                      puVar6[-3] = uVar2;
                      puVar13 = puVar6 + -3;
                      if (uVar16 != 3) {
                        uVar2 = *(undefined1 *)((long)plVar7 + -4);
                        *(undefined1 *)((long)plVar7 + -4) = puVar6[-4];
                        puVar6[-4] = uVar2;
                        if (uVar16 == 4) {
                          uVar12 = 4;
                          puVar6 = puVar6 + -4;
                          plVar8 = (long *)((long)plVar7 + -4);
                          goto LAB_00f79aa4;
                        }
                        uVar2 = *(undefined1 *)((long)plVar7 + -5);
                        *(undefined1 *)((long)plVar7 + -5) = puVar6[-5];
                        plVar8 = (long *)((long)plVar7 + -5);
                        puVar6[-5] = uVar2;
                        puVar13 = puVar6 + -5;
                        if (uVar16 != 5) {
                          uVar2 = *(undefined1 *)((long)plVar7 + -6);
                          *(undefined1 *)((long)plVar7 + -6) = puVar6[-6];
                          plVar8 = (long *)((long)plVar7 + -6);
                          puVar6[-6] = uVar2;
                          puVar13 = puVar6 + -6;
                          if (uVar16 != 6) {
                            uVar2 = *(undefined1 *)((long)plVar7 + -7);
                            *(undefined1 *)((long)plVar7 + -7) = puVar6[-7];
                            plVar8 = (long *)((long)plVar7 + -7);
                            puVar6[-7] = uVar2;
                            puVar13 = puVar6 + -7;
                            if (uVar16 != 7) {
                              lVar15 = plVar7[-1];
                              *(undefined1 *)(plVar7 + -1) = puVar6[-8];
                              plVar8 = plVar7 + -1;
                              puVar6[-8] = (char)lVar15;
                              puVar13 = puVar6 + -8;
                              if (uVar16 != 8) {
                                uVar2 = *(undefined1 *)((long)plVar7 + -9);
                                *(undefined1 *)((long)plVar7 + -9) = puVar6[-9];
                                plVar8 = (long *)((long)plVar7 + -9);
                                puVar6[-9] = uVar2;
                                puVar13 = puVar6 + -9;
                                if (uVar16 != 9) {
                                  uVar2 = *(undefined1 *)((long)plVar7 + -10);
                                  *(undefined1 *)((long)plVar7 + -10) = puVar6[-10];
                                  plVar8 = (long *)((long)plVar7 + -10);
                                  puVar6[-10] = uVar2;
                                  puVar13 = puVar6 + -10;
                                  if (uVar16 != 10) {
                                    uVar2 = *(undefined1 *)((long)plVar7 + -0xb);
                                    *(undefined1 *)((long)plVar7 + -0xb) = puVar6[-0xb];
                                    plVar8 = (long *)((long)plVar7 + -0xb);
                                    puVar6[-0xb] = uVar2;
                                    puVar13 = puVar6 + -0xb;
                                    if (uVar16 != 0xb) {
                                      uVar2 = *(undefined1 *)((long)plVar7 + -0xc);
                                      *(undefined1 *)((long)plVar7 + -0xc) = puVar6[-0xc];
                                      plVar8 = (long *)((long)plVar7 + -0xc);
                                      puVar6[-0xc] = uVar2;
                                      puVar13 = puVar6 + -0xc;
                                      if (uVar16 != 0xc) {
                                        uVar2 = *(undefined1 *)((long)plVar7 + -0xd);
                                        *(undefined1 *)((long)plVar7 + -0xd) = puVar6[-0xd];
                                        plVar8 = (long *)((long)plVar7 + -0xd);
                                        puVar6[-0xd] = uVar2;
                                        puVar13 = puVar6 + -0xd;
                                        if (uVar16 != 0xd) {
                                          uVar2 = *(undefined1 *)((long)plVar7 + -0xe);
                                          *(undefined1 *)((long)plVar7 + -0xe) = puVar6[-0xe];
                                          puVar6[-0xe] = uVar2;
                                          if (uVar16 == 0xf) {
                                            uVar2 = *(undefined1 *)((long)plVar7 + -0xf);
                                            *(undefined1 *)((long)plVar7 + -0xf) = puVar6[-0xf];
                                            puVar6[-0xf] = uVar2;
                                            uVar12 = 0xf;
                                            puVar6 = puVar6 + -0xf;
                                            plVar8 = (long *)((long)plVar7 + -0xf);
                                          }
                                          else {
                                            uVar12 = 0xe;
                                            puVar6 = puVar6 + -0xe;
                                            plVar8 = (long *)((long)plVar7 + -0xe);
                                          }
                                          goto LAB_00f79aa4;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  uVar12 = uVar16;
                  puVar6 = puVar13;
                }
LAB_00f79aa4:
                uVar1 = ((uVar11 - uVar16) - 0x10 >> 4) + 1;
                if ((uVar11 - 1) - uVar16 < 0xf) {
LAB_00f79b18:
                  uVar2 = *(undefined1 *)((long)plVar8 + -1);
                  *(undefined1 *)((long)plVar8 + -1) = puVar6[-1];
                  puVar6[-1] = uVar2;
                  if ((long)(uVar12 + 1) < (long)uVar11) {
                    uVar2 = *(undefined1 *)((long)plVar8 + -2);
                    *(undefined1 *)((long)plVar8 + -2) = puVar6[-2];
                    puVar6[-2] = uVar2;
                    if ((long)(uVar12 + 2) < (long)uVar11) {
                      uVar2 = *(undefined1 *)((long)plVar8 + -3);
                      *(undefined1 *)((long)plVar8 + -3) = puVar6[-3];
                      puVar6[-3] = uVar2;
                      if ((long)(uVar12 + 3) < (long)uVar11) {
                        uVar2 = *(undefined1 *)((long)plVar8 + -4);
                        *(undefined1 *)((long)plVar8 + -4) = puVar6[-4];
                        puVar6[-4] = uVar2;
                        if ((long)(uVar12 + 4) < (long)uVar11) {
                          uVar2 = *(undefined1 *)((long)plVar8 + -5);
                          *(undefined1 *)((long)plVar8 + -5) = puVar6[-5];
                          puVar6[-5] = uVar2;
                          if ((long)(uVar12 + 5) < (long)uVar11) {
                            uVar2 = *(undefined1 *)((long)plVar8 + -6);
                            *(undefined1 *)((long)plVar8 + -6) = puVar6[-6];
                            puVar6[-6] = uVar2;
                            if ((long)(uVar12 + 6) < (long)uVar11) {
                              uVar2 = *(undefined1 *)((long)plVar8 + -7);
                              *(undefined1 *)((long)plVar8 + -7) = puVar6[-7];
                              puVar6[-7] = uVar2;
                              if ((long)(uVar12 + 7) < (long)uVar11) {
                                lVar19 = plVar8[-1];
                                *(undefined1 *)(plVar8 + -1) = puVar6[-8];
                                puVar6[-8] = (char)lVar19;
                                if ((long)(uVar12 + 8) < (long)uVar11) {
                                  uVar2 = *(undefined1 *)((long)plVar8 + -9);
                                  *(undefined1 *)((long)plVar8 + -9) = puVar6[-9];
                                  puVar6[-9] = uVar2;
                                  if ((long)(uVar12 + 9) < (long)uVar11) {
                                    uVar2 = *(undefined1 *)((long)plVar8 + -10);
                                    *(undefined1 *)((long)plVar8 + -10) = puVar6[-10];
                                    puVar6[-10] = uVar2;
                                    if ((long)(uVar12 + 10) < (long)uVar11) {
                                      uVar2 = *(undefined1 *)((long)plVar8 + -0xb);
                                      *(undefined1 *)((long)plVar8 + -0xb) = puVar6[-0xb];
                                      puVar6[-0xb] = uVar2;
                                      if ((long)(uVar12 + 0xb) < (long)uVar11) {
                                        uVar2 = *(undefined1 *)((long)plVar8 + -0xc);
                                        *(undefined1 *)((long)plVar8 + -0xc) = puVar6[-0xc];
                                        puVar6[-0xc] = uVar2;
                                        if ((long)(uVar12 + 0xc) < (long)uVar11) {
                                          uVar2 = *(undefined1 *)((long)plVar8 + -0xd);
                                          *(undefined1 *)((long)plVar8 + -0xd) = puVar6[-0xd];
                                          puVar6[-0xd] = uVar2;
                                          if ((long)(uVar12 + 0xd) < (long)uVar11) {
                                            uVar2 = *(undefined1 *)((long)plVar8 + -0xe);
                                            *(undefined1 *)((long)plVar8 + -0xe) = puVar6[-0xe];
                                            puVar6[-0xe] = uVar2;
                                            if ((long)(uVar12 + 0xe) < (long)uVar11) {
                                              uVar2 = *(undefined1 *)((long)plVar8 + -0xf);
                                              *(undefined1 *)((long)plVar8 + -0xf) = puVar6[-0xf];
                                              puVar6[-0xf] = uVar2;
                                              plVar22 = (long *)((long)plVar7 - uVar11);
                                              goto LAB_00f79cb4;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else {
                  uVar21 = 0;
                  lVar15 = 0;
                  do {
                    puVar3 = (undefined8 *)((long)plVar22 + lVar15 + (lVar20 - uVar16));
                    uVar27 = *puVar3;
                    uVar21 = uVar21 + 1;
                    puVar4 = (undefined8 *)((long)plVar22 + lVar15 + (lVar19 - uVar16));
                    uVar26 = puVar4[1];
                    uVar25 = *puVar4;
                    puVar4 = (undefined8 *)((long)plVar22 + lVar15 + (lVar19 - uVar16));
                    puVar4[1] = puVar3[1];
                    *puVar4 = uVar27;
                    puVar3 = (undefined8 *)((long)plVar22 + lVar15 + (lVar20 - uVar16));
                    puVar3[1] = uVar26;
                    *puVar3 = uVar25;
                    lVar15 = lVar15 + -0x10;
                  } while (uVar21 < uVar1);
                  plVar8 = plVar8 + uVar1 * -2;
                  puVar6 = puVar6 + uVar1 * -0x10;
                  uVar12 = uVar12 + uVar1 * 0x10;
                  if (uVar1 * 0x10 != uVar11 - uVar16) goto LAB_00f79b18;
                }
                plVar22 = (long *)((long)plVar7 - uVar11);
              }
            }
LAB_00f79cb4:
            lVar19 = 0;
            if (uVar17 != 0) {
              lVar19 = (long)uVar18 / (long)uVar17;
            }
            uVar11 = uVar18 - lVar19 * uVar17;
            if (uVar11 == 0) goto LAB_00f7910c;
            uVar18 = uVar17;
          }
        }
        lVar19 = *plVar22;
        puVar6 = (undefined1 *)((long)plVar22 + (uVar18 - ((long)plVar22 + 1)));
        if (puVar6 == (undefined1 *)0x0) {
          *(char *)((long)plVar22 + (uVar18 - 1)) = (char)lVar19;
        }
        else {
          memmove(plVar22,(undefined1 *)((long)plVar22 + 1),(size_t)puVar6);
          *(char *)((long)plVar22 + (uVar18 - 1)) = (char)lVar19;
        }
      }
    }
LAB_00f7910c:
    FUN_00722028(local_40,local_80);
    uVar11 = (local_10 ^ local_20) * -0x622015f714c7d297;
    uVar16 = (local_18 ^ local_40[3]) * -0x622015f714c7d297;
    uVar11 = (uVar11 ^ local_10 ^ uVar11 >> 0x2f) * -0x622015f714c7d297;
    uVar16 = (uVar16 ^ local_18 ^ uVar16 >> 0x2f) * -0x622015f714c7d297;
    local_8 = local_40[0] + (uVar11 ^ uVar11 >> 0x2f) * -0x622015f714c7d297 +
              (uVar10 + lVar23 ^ uVar10 + lVar23 >> 0x2f) * -0x4b6d499041670d8d;
    uVar16 = local_40[2] + (local_40[1] ^ (ulong)local_40[1] >> 0x2f) * -0x4b6d499041670d8d +
             (uVar16 ^ uVar16 >> 0x2f) * -0x622015f714c7d297;
  }
  uVar10 = (local_8 ^ uVar16) * -0x622015f714c7d297;
  uVar10 = (uVar10 ^ local_8 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
  return (uVar10 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
}

