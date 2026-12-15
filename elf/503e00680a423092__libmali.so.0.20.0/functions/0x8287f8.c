// 功能：功能未能确认；可见对 std::string::assign、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_008287f8
// address: 0x8287f8
// body: available
// range: 0x8287f8-0x82ae73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x008288bc) */
/* WARNING: Removing unreachable block (ram,0x008291c0) */

void FUN_008287f8(long *param_1,long param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  byte bVar3;
  uint3 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  bool bVar7;
  char cVar8;
  byte bVar19;
  short sVar20;
  int iVar21;
  undefined4 uVar25;
  uint uVar26;
  int iVar27;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  char cVar15;
  byte bVar16;
  undefined1 uVar17;
  char cVar18;
  int iVar22;
  uint uVar23;
  int iVar24;
  long *plVar28;
  long lVar29;
  undefined1 *puVar30;
  long *plVar31;
  undefined8 uVar32;
  undefined8 *puVar33;
  byte *pbVar34;
  long lVar35;
  long *plVar36;
  int *piVar37;
  void *pvVar38;
  undefined4 uVar39;
  int iVar40;
  long *plVar41;
  uint *puVar42;
  ulong uVar43;
  long lVar44;
  long *plVar45;
  long lVar46;
  ulong uVar47;
  undefined8 *puVar48;
  long *plVar49;
  long *plVar50;
  code *pcVar51;
  ulong *puVar52;
  ulong *puVar53;
  void *pvVar54;
  long lVar55;
  undefined8 *puVar56;
  undefined4 *puVar57;
  undefined4 *puVar58;
  long lVar59;
  uint uVar60;
  uint uVar61;
  undefined8 uVar62;
  void *pvVar63;
  int iVar64;
  ulong uVar65;
  undefined1 auVar66 [16];
  undefined1 auVar67 [12];
  int local_760;
  undefined8 *local_748;
  long local_738;
  uint local_6e8;
  long *local_668;
  undefined8 *local_638;
  undefined8 *local_630;
  long *local_628;
  undefined8 local_620;
  undefined8 local_618;
  long local_610;
  undefined4 local_608;
  undefined1 local_600 [16];
  undefined1 local_5f0 [16];
  void *local_5e0;
  int local_5d8;
  int local_5d4;
  uint local_5d0;
  void *local_5c8;
  int local_5c0;
  int local_5bc;
  uint local_5b8;
  undefined8 local_5b0;
  int local_5a8;
  undefined4 local_5a4;
  undefined1 auStack_5a0 [64];
  long *local_560;
  int *local_558;
  long local_550 [8];
  long *local_510;
  ulong local_508;
  long local_500 [8];
  undefined8 local_4c0;
  undefined8 local_4b8;
  uint local_4b0;
  undefined4 uStack_4ac;
  int *local_4a8;
  undefined4 local_4a0;
  int iStack_49c;
  int local_498;
  undefined4 uStack_494;
  undefined1 *local_490;
  undefined4 local_488;
  undefined4 local_484;
  undefined1 auStack_480 [72];
  undefined8 auStack_438 [7];
  undefined1 *local_400;
  undefined1 *local_3f8;
  undefined4 local_3f0;
  undefined4 local_3ec;
  undefined1 auStack_3e8 [160];
  undefined8 local_348;
  undefined1 *local_340;
  undefined4 local_338;
  undefined4 local_334;
  undefined1 auStack_330 [32];
  undefined1 *local_310;
  uint local_308;
  uint local_304;
  undefined1 auStack_300 [768];
  
  plVar28 = (long *)param_1[0x14];
  local_608 = (undefined4)plVar28[0x3f];
  lVar29 = plVar28[0x41];
  local_610 = 0;
  if (*plVar28 != 0) {
    FUN_007c4e20(&local_610,*plVar28 + 0x30);
  }
  puVar30 = (undefined1 *)FUN_00a4f330(*(undefined8 *)(lVar29 + 0x20));
  local_310 = auStack_300;
  local_308 = 0;
  plVar28 = (long *)param_1[0x10];
  local_304 = 0x10;
  if ((char)plVar28[5] == '\0') {
    local_508 = 0x100000000;
    lVar55 = param_1[0x19];
    local_510 = local_500;
    uVar32 = FUN_00a4f330(*(undefined8 *)(lVar29 + 0x20));
    uVar62 = **(undefined8 **)(*(long *)(param_2 + 0x18) + 0x10);
    lVar44 = FUN_00a4f330(*(undefined8 *)(lVar29 + 0x20));
    uVar62 = thunk_FUN_00f09308(uVar62,*(undefined4 *)(lVar44 + 4));
    FUN_009a9be0(lVar55,uVar32,uVar62,&local_510,0,0);
    uVar17 = FUN_0062f508(param_1[0x19],*(undefined8 *)(lVar29 + 0x30),*local_510,local_510[1]);
    local_4a8 = (int *)local_510[1];
    local_4c0 = (uint *)CONCAT62(local_4c0._2_6_,8);
    local_4b8._0_4_ = CONCAT31(local_4b8._1_3_,uVar17);
    uVar26 = (uint)local_4c0 & 0xfff87fff;
    local_4c0._3_1_ = (undefined1)(uVar26 >> 0x18);
    local_4a0 = CONCAT31(local_4a0._1_3_,1);
    iStack_49c = -1;
    local_498 = 0;
    local_4b0 = CONCAT31(local_4b0._1_3_,(char)*local_510);
    local_4c0._0_2_ = (ushort)uVar26;
    local_4c0._0_3_ = (uint3)(ushort)local_4c0;
    local_4c0._0_4_ = CONCAT13(local_4c0._3_1_,(uint3)local_4c0) & 0xf8ffffff;
    local_4c0 = (uint *)(ulong)(uint)local_4c0;
    FUN_007fd8b8(&local_310,&local_4c0);
    if (local_510 != local_500) {
      free(local_510);
    }
    plVar28 = (long *)param_1[0x10];
  }
  local_5d0 = 0;
  local_5e0 = (void *)0x0;
  local_4c0._0_4_ = (uint)((byte)local_4c0 | 1);
  local_5d8 = 0;
  local_5d4 = 0;
  local_4c0 = (uint *)(ulong)((uint)local_4c0 & 1);
  for (puVar56 = &local_4b8; auStack_438 != puVar56; puVar56 = puVar56 + 2) {
    if (puVar56 != (undefined8 *)0x0) {
      *puVar56 = 0xfffffffffffffff8;
    }
  }
  lVar44 = *plVar28;
  iVar21 = (int)*(ulong *)(lVar44 + 0x60);
  if (((*(ulong *)(lVar44 + 0x60) & 0x7fffffff) != 0) &&
     (uVar26 = (uint)(iVar21 << 3) / 3 + 1, uVar26 = uVar26 | uVar26 >> 1,
     uVar26 = uVar26 | uVar26 >> 2, uVar26 = uVar26 | uVar26 >> 4, uVar26 = uVar26 | uVar26 >> 8,
     8 < (uVar26 | uVar26 >> 0x10) + 1)) {
    FUN_007f0468(&local_4c0);
    lVar44 = *plVar28;
  }
  lVar44 = *(long *)(lVar44 + 0x50);
  if (lVar44 == 0) {
                    /* WARNING: Does not return */
    pcVar51 = (code *)SoftwareBreakpoint(1000,0x82a210);
    (*pcVar51)();
  }
  lVar55 = *(long *)(lVar44 + 0x18);
  lVar44 = lVar44 + 0x10;
  if (lVar55 != lVar44) {
    do {
      while( true ) {
        if (lVar55 == 0) {
                    /* WARNING: Does not return */
          pcVar51 = (code *)SoftwareBreakpoint(1000,0x8291d0);
          (*pcVar51)();
        }
        bVar19 = *(byte *)(lVar55 + -8);
        if (bVar19 != 0x38) break;
        if (((*(long *)(lVar55 + -0x48) != 0) &&
            (plVar45 = (long *)FUN_00f0cba0(), (char)plVar45[2] == '6')) &&
           (cVar8 = FUN_00ed2948(), cVar8 != '\0')) {
          if ((int)plVar28[0x24] != 0) {
            uVar23 = (int)plVar28[0x24] - 1;
            uVar26 = (uint)((ulong)plVar45 >> 4) & 0xfffffff ^ (uint)plVar45 >> 9;
            uVar65 = (ulong)(uVar26 & uVar23);
            plVar36 = *(long **)(plVar28[0x22] + uVar65 * 0x10);
            if (plVar45 == plVar36) {
LAB_00829b7c:
              local_510 = plVar45;
              local_508 = local_508 & 0xffffffff00000000;
              if (((ulong)local_4c0 & 1) == 0) {
                puVar56 = (undefined8 *)CONCAT44(local_4b8._4_4_,(undefined4)local_4b8);
                if (local_4b0 != 0) {
                  uVar23 = local_4b0 - 1;
                  goto LAB_00829b98;
                }
                uVar26 = 0;
                plVar36 = (long *)0x0;
                iVar24 = ((uint)local_4c0 >> 1) + 1;
LAB_00829c50:
                if ((uint)(iVar24 * 4) < uVar26 * 3) {
LAB_00829be0:
                  if ((uVar26 - local_4c0._4_4_) - iVar24 <= uVar26 >> 3) goto LAB_00829c68;
                }
                else {
LAB_00829c64:
                  uVar26 = uVar26 * 2;
LAB_00829c68:
                  FUN_007f0468(&local_4c0,uVar26);
                  FUN_007ee55c(&local_4c0,&local_510,&local_560);
                  iVar24 = ((uint)local_4c0 >> 1) + 1;
                  plVar36 = local_560;
                }
                if (*plVar36 != -8) {
                  local_4c0._4_4_ = local_4c0._4_4_ + -1;
                }
                local_4c0 = (uint *)CONCAT44(local_4c0._4_4_,(uint)local_4c0 & 1 | iVar24 << 1);
                *plVar36 = (long)local_510;
                *(int *)(plVar36 + 1) = (int)local_508;
                *(undefined4 *)(plVar36 + 1) = 1;
              }
              else {
                uVar23 = 7;
                puVar56 = &local_4b8;
LAB_00829b98:
                uVar65 = (ulong)(uVar23 & uVar26);
                plVar36 = puVar56 + uVar65 * 2;
                plVar31 = (long *)puVar56[uVar65 * 2];
                if (plVar45 != plVar31) {
                  if (plVar31 != (long *)&DAT_fffffffffffffff8) {
                    iVar24 = 1;
                    plVar49 = (long *)0x0;
                    do {
                      if ((plVar49 == (long *)0x0) && (plVar31 == (long *)&DAT_fffffffffffffff0)) {
                        plVar49 = plVar36;
                      }
                      uVar26 = (int)uVar65 + iVar24;
                      iVar24 = iVar24 + 1;
                      uVar65 = (ulong)(uVar26 & uVar23);
                      plVar36 = puVar56 + uVar65 * 2;
                      plVar31 = (long *)puVar56[uVar65 * 2];
                      if (plVar45 == plVar31) goto LAB_00829bb0;
                    } while (plVar31 != (long *)&DAT_fffffffffffffff8);
                    if (plVar49 != (long *)0x0) {
                      plVar36 = plVar49;
                    }
                  }
                  iVar24 = ((uint)local_4c0 >> 1) + 1;
                  if (((ulong)local_4c0 & 1) == 0) {
                    uVar26 = local_4b0;
                    goto LAB_00829c50;
                  }
                  uVar26 = 8;
                  if (0x17 < (uint)(iVar24 * 4)) goto LAB_00829c64;
                  goto LAB_00829be0;
                }
LAB_00829bb0:
                *(undefined4 *)(plVar36 + 1) = 1;
              }
            }
            else if (plVar36 != (long *)&DAT_fffffffffffffff8) {
              iVar24 = 1;
              do {
                uVar60 = (int)uVar65 + iVar24;
                iVar24 = iVar24 + 1;
                uVar65 = (ulong)(uVar60 & uVar23);
                plVar36 = *(long **)(plVar28[0x22] + uVar65 * 0x10);
                if (plVar45 == plVar36) goto LAB_00829b7c;
              } while (plVar36 != (long *)&DAT_fffffffffffffff8);
            }
          }
        }
        uVar65 = FUN_00f0cba0(*(undefined8 *)(lVar55 + -0x30));
        if (((uVar65 == 0) || (plVar45 = (long *)FUN_00f0cba0(), (char)plVar45[2] != '6')) ||
           (cVar8 = FUN_00ed2948(), cVar8 == '\0')) {
LAB_00828a90:
          lVar55 = *(long *)(lVar55 + 8);
        }
        else {
          if ((int)plVar28[0x24] == 0) goto LAB_00828a90;
          uVar23 = (int)plVar28[0x24] - 1;
          uVar26 = (uint)((ulong)plVar45 >> 4) & 0xfffffff ^ (uint)plVar45 >> 9;
          uVar43 = (ulong)(uVar26 & uVar23);
          plVar36 = *(long **)(plVar28[0x22] + uVar43 * 0x10);
          if (plVar45 == plVar36) {
LAB_00829a14:
            local_510 = plVar45;
            local_508 = local_508 & 0xffffffff00000000;
            if (((ulong)local_4c0 & 1) == 0) {
              puVar56 = (undefined8 *)CONCAT44(local_4b8._4_4_,(undefined4)local_4b8);
              if (local_4b0 != 0) {
                uVar23 = local_4b0 - 1;
                uVar43 = (ulong)(uVar23 & uVar26);
                plVar36 = puVar56 + uVar43 * 2;
                plVar31 = (long *)puVar56[uVar43 * 2];
                goto joined_r0x0082a184;
              }
              uVar26 = 0;
              plVar36 = (long *)0x0;
              iVar24 = ((uint)local_4c0 >> 1) + 1;
LAB_00829cb8:
              if ((uint)(iVar24 * 4) < uVar26 * 3) {
LAB_00829ccc:
                if ((uVar26 - local_4c0._4_4_) - iVar24 <= uVar26 >> 3) goto LAB_0082a1b4;
              }
              else {
LAB_0082a1b0:
                uVar26 = uVar26 * 2;
LAB_0082a1b4:
                FUN_007f0468(&local_4c0,uVar26);
                FUN_007ee55c(&local_4c0,&local_510,&local_560);
                iVar24 = ((uint)local_4c0 >> 1) + 1;
                plVar36 = local_560;
              }
              if (*plVar36 != -8) {
                local_4c0._4_4_ = local_4c0._4_4_ + -1;
              }
              local_4c0 = (uint *)CONCAT44(local_4c0._4_4_,(uint)local_4c0 & 1 | iVar24 << 1);
              *plVar36 = (long)local_510;
              *(int *)(plVar36 + 1) = (int)local_508;
            }
            else {
              uVar23 = 7;
              puVar56 = &local_4b8;
              uVar43 = (ulong)(uVar26 & 7);
              plVar36 = puVar56 + uVar43 * 2;
              plVar31 = (long *)puVar56[uVar43 * 2];
joined_r0x0082a184:
              if (plVar31 != plVar45) {
                plVar49 = plVar36;
                if (plVar31 != (long *)&DAT_fffffffffffffff8) {
                  iVar24 = 1;
                  plVar49 = (long *)0x0;
                  do {
                    if ((plVar49 == (long *)0x0) && (plVar31 == (long *)&DAT_fffffffffffffff0)) {
                      plVar49 = plVar36;
                    }
                    uVar26 = (int)uVar43 + iVar24;
                    iVar24 = iVar24 + 1;
                    uVar43 = (ulong)(uVar26 & uVar23);
                    plVar36 = puVar56 + uVar43 * 2;
                    plVar31 = (long *)puVar56[uVar43 * 2];
                    if (plVar45 == plVar31) goto LAB_00829a48;
                  } while (plVar31 != (long *)&DAT_fffffffffffffff8);
                  if (plVar49 == (long *)0x0) {
                    plVar49 = plVar36;
                  }
                }
                plVar36 = plVar49;
                iVar24 = ((uint)local_4c0 >> 1) + 1;
                if (((ulong)local_4c0 & 1) == 0) {
                  uVar26 = local_4b0;
                  goto LAB_00829cb8;
                }
                uVar26 = 8;
                if (0x17 < (uint)(iVar24 * 4)) goto LAB_0082a1b0;
                goto LAB_00829ccc;
              }
            }
LAB_00829a48:
            if ((int)plVar36[1] != 0) goto LAB_00828a90;
            plVar45 = (long *)FUN_00f0cba0(*(undefined8 *)(lVar55 + -0x48));
            if (((((char)plVar45[2] == '\x11') && (cVar8 = FUN_00ec4d84(), cVar8 == '\0')) &&
                (cVar8 = FUN_00ec4d04(plVar45), cVar8 == '\0')) &&
               (cVar8 = FUN_00f04438(*plVar45), cVar8 == '\0')) {
              lVar59 = FUN_005c7e10(puVar30,*plVar45);
              uVar43 = FUN_0074a0f0(puVar30,*(undefined8 *)(uVar65 + 0x38));
              if (uVar43 == lVar59 + 7U >> 3) {
                local_628 = plVar45;
                cVar8 = FUN_00801b30(&local_5e0,&local_628,&local_510);
                if (cVar8 == '\0') {
                  *(undefined4 *)(plVar36 + 1) = 2;
                  local_500[0] = lVar55 + -0x18;
                  local_510 = plVar45;
                  local_508 = uVar65;
                  cVar8 = FUN_00801b30(&local_5e0,&local_510,&local_560);
                  if (cVar8 == '\0') {
                    iVar24 = local_5d8 + 1;
                    if ((uint)(iVar24 * 4) < local_5d0 * 3) {
                      uVar26 = local_5d0;
                      if ((local_5d0 - local_5d4) - iVar24 <= local_5d0 >> 3) goto LAB_0082abe4;
                      local_5d8 = iVar24;
                      if (*local_560 != -8) goto LAB_0082abb8;
LAB_0082ac1c:
                      *local_560 = (long)local_510;
                    }
                    else {
                      uVar26 = local_5d0 * 2;
LAB_0082abe4:
                      FUN_008072e4(&local_5e0,uVar26);
                      FUN_00801b30(&local_5e0,&local_510,&local_560);
                      local_5d8 = local_5d8 + 1;
                      if (*local_560 == -8) goto LAB_0082ac1c;
LAB_0082abb8:
                      local_5d4 = local_5d4 + -1;
                      *local_560 = (long)local_510;
                    }
                    local_560[1] = local_508;
                    local_560[2] = local_500[0];
                  }
                  if (iVar21 != local_5d8) {
                    lVar55 = *(long *)(lVar55 + 8);
                    goto joined_r0x00828a98;
                  }
                  goto LAB_00828aa0;
                }
              }
            }
            *(undefined4 *)(plVar36 + 1) = 1;
            lVar55 = *(long *)(lVar55 + 8);
          }
          else {
            if (plVar36 == (long *)&DAT_fffffffffffffff8) goto LAB_00828a90;
            iVar24 = 1;
            do {
              uVar60 = (int)uVar43 + iVar24;
              iVar24 = iVar24 + 1;
              uVar43 = (ulong)(uVar60 & uVar23);
              plVar36 = *(long **)(plVar28[0x22] + uVar43 * 0x10);
              if (plVar45 == plVar36) goto LAB_00829a14;
            } while (plVar36 != (long *)&DAT_fffffffffffffff8);
            lVar55 = *(long *)(lVar55 + 8);
          }
        }
joined_r0x00828a98:
        if (lVar44 == lVar55) goto LAB_00828aa0;
      }
      if (bVar19 - 0x3d < 0xd) goto LAB_00828a90;
      if ((((bVar19 != 0x4f) || (lVar59 = *(long *)(lVar55 + -0x30), lVar59 == 0)) ||
          (*(char *)(lVar59 + 0x10) != '\0')) ||
         (((*(byte *)(lVar59 + 0x21) >> 5 & 1) == 0 || (3 < *(int *)(lVar59 + 0x24) - 0x22U)))) {
        if ((*(byte *)(lVar55 + -1) >> 6 & 1) == 0) {
          uVar65 = (ulong)*(uint *)(lVar55 + -4) & 0xfffffff;
          plVar45 = (long *)(lVar55 + -0x18 + uVar65 * -0x18);
        }
        else {
          plVar45 = *(long **)(lVar55 + -0x20);
          uVar65 = (ulong)*(uint *)(lVar55 + -4) & 0xfffffff;
        }
        plVar36 = plVar45 + uVar65 * 3;
joined_r0x008289e4:
        if (plVar45 != plVar36) {
          do {
            if (((*plVar45 == 0) || (plVar31 = (long *)FUN_00f0cba0(), (char)plVar31[2] != '6')) ||
               (cVar8 = FUN_00ed2948(), cVar8 == '\0')) goto LAB_008289ec;
            if ((int)plVar28[0x24] == 0) goto LAB_008289ec;
            uVar23 = (int)plVar28[0x24] - 1;
            uVar26 = (uint)((ulong)plVar31 >> 4) & 0xfffffff ^ (uint)plVar31 >> 9;
            uVar65 = (ulong)(uVar26 & uVar23);
            plVar49 = *(long **)(plVar28[0x22] + uVar65 * 0x10);
            if (plVar31 != plVar49) {
              if (plVar49 == (long *)&DAT_fffffffffffffff8) goto LAB_008289ec;
              iVar24 = 1;
              while( true ) {
                uVar60 = (int)uVar65 + iVar24;
                iVar24 = iVar24 + 1;
                uVar65 = (ulong)(uVar60 & uVar23);
                plVar49 = *(long **)(plVar28[0x22] + uVar65 * 0x10);
                if (plVar31 == plVar49) break;
                if (plVar49 == (long *)&DAT_fffffffffffffff8) goto LAB_008289ec;
              }
            }
            local_510 = plVar31;
            local_508 = local_508 & 0xffffffff00000000;
            if (((ulong)local_4c0 & 1) == 0) {
              puVar56 = (undefined8 *)CONCAT44(local_4b8._4_4_,(undefined4)local_4b8);
              if (local_4b0 != 0) {
                uVar23 = local_4b0 - 1;
                goto LAB_00828a68;
              }
              uVar26 = 0;
              plVar49 = (long *)0x0;
              iVar24 = ((uint)local_4c0 >> 1) + 1;
LAB_0082a450:
              if ((uint)(iVar24 * 4) < uVar26 * 3) {
LAB_0082a3c4:
                if ((uVar26 - local_4c0._4_4_) - iVar24 <= uVar26 >> 3) goto LAB_0082a468;
              }
              else {
LAB_0082a464:
                uVar26 = uVar26 * 2;
LAB_0082a468:
                FUN_007f0468(&local_4c0,uVar26);
                FUN_007ee55c(&local_4c0,&local_510,&local_560);
                iVar24 = ((uint)local_4c0 >> 1) + 1;
                plVar49 = local_560;
              }
              if (*plVar49 != -8) {
                local_4c0._4_4_ = local_4c0._4_4_ + -1;
              }
              local_4c0 = (uint *)CONCAT44(local_4c0._4_4_,(uint)local_4c0 & 1 | iVar24 << 1);
              *plVar49 = (long)local_510;
              *(int *)(plVar49 + 1) = (int)local_508;
              *(undefined4 *)(plVar49 + 1) = 1;
            }
            else {
              uVar23 = 7;
              puVar56 = &local_4b8;
LAB_00828a68:
              uVar65 = (ulong)(uVar23 & uVar26);
              plVar49 = puVar56 + uVar65 * 2;
              plVar41 = (long *)puVar56[uVar65 * 2];
              plVar50 = plVar49;
              if (plVar31 != plVar41) {
                if (plVar41 != (long *)&DAT_fffffffffffffff8) {
                  iVar24 = 1;
                  plVar49 = (long *)0x0;
                  do {
                    if ((plVar49 == (long *)0x0) && (plVar41 == (long *)&DAT_fffffffffffffff0)) {
                      plVar49 = plVar50;
                    }
                    uVar26 = (int)uVar65 + iVar24;
                    iVar24 = iVar24 + 1;
                    uVar65 = (ulong)(uVar26 & uVar23);
                    plVar50 = puVar56 + uVar65 * 2;
                    plVar41 = (long *)puVar56[uVar65 * 2];
                    if (plVar31 == plVar41) goto LAB_00828a80;
                  } while (plVar41 != (long *)&DAT_fffffffffffffff8);
                  if (plVar49 == (long *)0x0) {
                    plVar49 = plVar50;
                  }
                }
                iVar24 = ((uint)local_4c0 >> 1) + 1;
                if (((ulong)local_4c0 & 1) == 0) {
                  uVar26 = local_4b0;
                  goto LAB_0082a450;
                }
                uVar26 = 8;
                if (0x17 < (uint)(iVar24 * 4)) goto LAB_0082a464;
                goto LAB_0082a3c4;
              }
LAB_00828a80:
              *(undefined4 *)(plVar50 + 1) = 1;
            }
            plVar45 = plVar45 + 3;
            if (plVar36 == plVar45) break;
          } while( true );
        }
        goto LAB_00828a90;
      }
      lVar55 = *(long *)(lVar55 + 8);
    } while (lVar44 != lVar55);
  }
LAB_00828aa0:
  if (((ulong)local_4c0 & 1) == 0) {
    operator_delete((void *)CONCAT44(local_4b8._4_4_,(undefined4)local_4b8));
  }
  if ((*(ushort *)(param_2 + 0x12) & 1) == 0) {
    plVar28 = *(long **)(param_2 + 0x58);
LAB_00828ac8:
    local_668 = plVar28 + *(long *)(param_2 + 0x60) * 5;
    if (plVar28 == local_668) goto LAB_00829254;
  }
  else {
    FUN_00ec527c(param_2);
    plVar28 = *(long **)(param_2 + 0x58);
    if ((*(ushort *)(param_2 + 0x12) & 1) == 0) goto LAB_00828ac8;
    FUN_00ec527c(param_2);
    local_668 = (long *)(*(long *)(param_2 + 0x58) + *(long *)(param_2 + 0x60) * 0x28);
    if (plVar28 == local_668) goto LAB_00829254;
  }
  do {
    iVar21 = (int)plVar28[4];
    lVar44 = param_1[0x19];
    local_508 = 0x400000000;
    local_510 = local_500;
    uVar32 = FUN_00a4f330(*(undefined8 *)(lVar29 + 0x20));
    FUN_009a9be0(lVar44,uVar32,*plVar28,&local_510,0,0);
    lVar55 = *plVar28;
    lVar44 = plVar28[1];
    cVar8 = FUN_00ec4f54(plVar28,6);
    if (cVar8 != '\0') {
      lVar55 = *(long *)(lVar55 + 0x18);
    }
    bVar19 = 0;
    pcVar51 = *(code **)(*(long *)param_1[0x19] + 0x568);
    if (pcVar51 != (code *)&LAB_0062b248) {
      bVar19 = (*pcVar51)((long *)param_1[0x19],lVar55,*(ushort *)(param_2 + 0x12) >> 4 & 0x3ff,
                          *(uint *)(*(long *)(param_2 + 0x18) + 8) >> 8 != 0);
    }
    iVar24 = (int)local_508;
    if ((int)local_508 != 0) {
      iVar40 = (int)local_508 + -1;
      local_738 = 0;
      iVar64 = 0;
      do {
        local_560 = (long *)local_510[local_738 * 2];
        local_558 = (int *)(local_510 + local_738 * 2)[1];
        uVar32 = FUN_00b44b98(&local_560,*(undefined8 *)(lVar29 + 0x30));
        plVar45 = (long *)param_1[0x19];
        pcVar51 = *(code **)(*plVar45 + 0x1a8);
        local_400 = &DAT_0140e830;
        iStack_49c = 8;
        local_484 = 0x10;
        local_3ec = 8;
        local_334 = 8;
        local_340 = auStack_330;
        local_4a0 = 0;
        local_488 = 0;
        local_3f0 = 0;
        local_348 = 0;
        local_338 = 0;
        local_4a8 = &local_498;
        local_490 = auStack_480;
        local_3f8 = auStack_3e8;
        FUN_00e9efd8(&local_4c0);
        std::string::assign((string *)&local_400,(string *)(puVar30 + 0xc0));
        local_4c0 = (uint *)CONCAT71(local_4c0._1_7_,*puVar30);
        local_4c0 = (uint *)CONCAT44(*(undefined4 *)(puVar30 + 4),(uint)local_4c0);
        local_4b8._0_4_ = *(undefined4 *)(puVar30 + 8);
        local_4b8._4_4_ = *(undefined4 *)(puVar30 + 0xc);
        local_4b0 = *(uint *)(puVar30 + 0x10);
        FUN_006c3d24(&local_4a8,puVar30 + 0x18);
        FUN_0050d200(&local_490,puVar30 + 0x30);
        FUN_0050d2e0(&local_3f8,puVar30 + 200);
        FUN_0050d3e0(&local_340,puVar30 + 0x180);
        if (pcVar51 == (code *)&LAB_0062bae8) {
          iVar22 = FUN_00ea1a00(&local_4c0);
        }
        else {
          iVar22 = (*pcVar51)(plVar45,uVar32,&local_4c0);
        }
        FUN_00e9f174(&local_4c0);
        bVar9 = FUN_00ec4f54(plVar28,0x3b);
        bVar10 = FUN_00ec4f54(plVar28,0x28);
        cVar8 = FUN_00ec4f54(plVar28,0xc);
        if (cVar8 == '\0') {
          bVar7 = false;
          cVar18 = '\0';
          cVar8 = '\0';
        }
        else if (((*(ushort *)(param_2 + 0x12) >> 4 & 0x3ff) == 0x50) &&
                (*(char *)(*plVar28 + 8) == '\r')) {
          bVar7 = (int)local_738 == 0;
          cVar18 = '\x01';
          cVar8 = '\x01';
        }
        else {
          bVar7 = false;
          cVar18 = '\0';
          cVar8 = '\x01';
        }
        bVar11 = FUN_00ec4f54(plVar28,0x36);
        bVar12 = FUN_00ec4f54(plVar28,0x38);
        bVar13 = FUN_00ec4f54(plVar28,0x37);
        bVar14 = FUN_00ec4f54(plVar28,6);
        cVar15 = FUN_00ec4f54(plVar28,0xb);
        bVar2 = cVar15 != '\0';
        if (bVar2) {
          bVar14 = 1;
        }
        if ((iVar21 == 0) && ((*(ushort *)(param_2 + 0x12) >> 4 & 0x3ff) == 0x53)) {
          bVar14 = 1;
        }
        if (((bVar14 & 1) != 0) || (bVar2)) {
          uVar32 = *(undefined8 *)(*plVar28 + 0x18);
          lVar55 = FUN_005c7e10(puVar30,uVar32);
          uVar26 = FUN_00ea1a00(puVar30,uVar32);
          uVar65 = (ulong)uVar26;
          iVar27 = FUN_00ec4e48(plVar28);
          if (iVar27 == 0) {
            iVar27 = (**(code **)(*(long *)param_1[0x19] + 400))
                               ((long *)param_1[0x19],uVar32,puVar30);
          }
          else {
            iVar27 = FUN_00ec4e48(plVar28);
          }
          local_6e8 = 0;
          if (iVar27 != 0) {
            local_6e8 = -(int)LZCOUNT(iVar27) & 0xf;
          }
          local_760 = 0;
          if (uVar65 != 0) {
            local_760 = (int)(((uVar65 - 1) + (lVar55 + 7U >> 3)) / uVar65);
          }
          local_760 = local_760 * uVar26;
        }
        else {
          local_760 = 0;
          local_6e8 = 0;
        }
        bVar16 = FUN_00ec4f54(plVar28,0x13);
        uVar26 = 0;
        if (iVar22 != 0) {
          uVar26 = -(int)LZCOUNT(iVar22) & 0x1f;
        }
        cVar15 = '\0';
        if (local_5d0 != 0) {
          cVar15 = '\x01';
          uVar23 = ((uint)((ulong)plVar28 >> 4) & 0xfffffff ^ (uint)plVar28 >> 9) & local_5d0 - 1;
          plVar45 = *(long **)((long)local_5e0 + (ulong)uVar23 * 0x18);
          if ((plVar28 != plVar45) && (cVar15 = '\0', plVar45 != (long *)&DAT_fffffffffffffff8)) {
            iVar22 = 1;
            do {
              uVar23 = uVar23 + iVar22;
              iVar22 = iVar22 + 1;
              uVar23 = uVar23 & local_5d0 - 1;
              plVar45 = *(long **)((long)local_5e0 + (ulong)uVar23 * 0x18);
              if (plVar28 == plVar45) {
                cVar15 = '\x01';
                goto LAB_00828f4c;
              }
            } while (plVar45 != (long *)&DAT_fffffffffffffff8);
            cVar15 = '\0';
          }
        }
LAB_00828f4c:
        plVar45 = (long *)param_1[0x19];
        if (*(code **)(*plVar45 + 0x198) == FUN_0062fa00) {
          uVar17 = FUN_0062f508(plVar45,*(undefined8 *)(param_1[0x13] + 0x30),local_560,local_558);
          local_5b0 = (undefined1 *)CONCAT71(local_5b0._1_7_,uVar17);
        }
        else {
          uVar17 = (**(code **)(*plVar45 + 0x198))
                             (plVar45,*(undefined8 *)(param_1[0x13] + 0x30),
                              *(ushort *)(param_2 + 0x12) >> 4 & 0x3ff,local_560,local_558);
          local_5b0 = (undefined1 *)CONCAT71(local_5b0._1_7_,uVar17);
        }
        plVar45 = (long *)param_1[0x19];
        if (*(code **)(*plVar45 + 0x1a0) == FUN_0062f734) {
          uVar23 = FUN_007f6154(plVar45,*(undefined8 *)(param_1[0x13] + 0x30),local_560,local_558);
        }
        else {
          uVar23 = (**(code **)(*plVar45 + 0x1a0))
                             (plVar45,*(undefined8 *)(param_1[0x13] + 0x30),
                              *(ushort *)(param_2 + 0x12) >> 4 & 0x3ff,local_560,local_558);
        }
        if (uVar23 != 0) {
          uVar60 = 0;
          do {
            uVar61 = local_308;
            iVar22 = FUN_005c814c(&local_5b0);
            uVar65 = (ulong)local_4c0;
            local_4a0 = CONCAT31(local_4a0._1_3_,lVar44 != 0);
            local_498 = iVar64 + (iVar22 + 7U >> 3) * uVar60;
            bVar3 = bVar9 & 1 | (bVar10 & 1) << 1 | cVar8 << 2 | (bVar11 & 1) << 3 |
                    (bVar14 & 1) << 4 | (bVar16 & 1) << 5;
            local_4c0._0_2_ =
                 CONCAT11(bVar2 | (bVar12 & 1) << 2 | (bVar13 & 1) << 3 | cVar18 << 4 | bVar7 << 5,
                          bVar3);
            local_4b8._0_4_ = CONCAT31(local_4b8._1_3_,(undefined1)local_5b0);
            uVar4 = (uint3)(ushort)local_4c0 | (uint3)(local_6e8 << 0xf);
            local_4b0 = CONCAT31(local_4b0._1_3_,(char)local_560);
            local_4c0._0_4_ =
                 CONCAT13((byte)(uVar65 >> 0x18) & 0xf8 | (bVar19 & 1) << 1 | cVar15 << 2,uVar4);
            local_4c0 = (uint *)CONCAT44(local_760,(uint)local_4c0);
            uVar32 = local_4c0;
            local_4c0._2_1_ = (byte)((local_6e8 << 0xf) >> 0x10);
            local_4c0._3_5_ = SUB85(uVar32,3);
            local_4c0._0_2_ = (ushort)uVar4;
            local_4c0._0_3_ = CONCAT12(local_4c0._2_1_ | (byte)(uVar26 << 3),(ushort)local_4c0);
            local_4a8 = local_558;
            if ((uVar60 == 0) && (1 < uVar23)) {
              local_4c0 = (uint *)(CONCAT71(local_4c0._1_7_,bVar3) | 0x80);
            }
            else if (uVar60 != 0) {
              uVar65 = CONCAT53(local_4c0._3_5_,(uint3)local_4c0) & 0xffffffffff07ffff;
              local_4c0 = (uint *)(uVar65 | 0x80000);
              if (uVar23 - 1 == uVar60) {
                local_4c0 = (uint *)(CONCAT62(local_4c0._2_6_,(short)uVar65) | 0x200);
              }
            }
            iStack_49c = iVar21;
            if (local_304 <= uVar61) {
              FUN_00ffe354(&local_310,auStack_300,0,0x30);
              uVar61 = local_308;
            }
            uVar60 = uVar60 + 1;
            puVar52 = (ulong *)(local_310 + (ulong)uVar61 * 0x30);
            *puVar52 = (ulong)local_4c0;
            puVar52[1] = CONCAT44(local_4b8._4_4_,(undefined4)local_4b8);
            puVar52[2] = CONCAT44(uStack_4ac,local_4b0);
            puVar52[3] = (ulong)local_4a8;
            local_308 = local_308 + 1;
            puVar52[4] = CONCAT44(iStack_49c,local_4a0);
            puVar52[5] = CONCAT44(uStack_494,local_498);
          } while (uVar60 != uVar23);
        }
        if ((bVar19 != 0) && (iVar40 == (int)local_738)) {
          local_310[((ulong)local_308 - 1) * 0x30 + 3] =
               local_310[((ulong)local_308 - 1) * 0x30 + 3] | 1;
        }
        if ((char)local_560 == '\0') {
          iVar22 = FUN_00b44b5c(&local_560);
        }
        else {
          iVar22 = FUN_005c814c(&local_560);
        }
        iVar64 = iVar64 + (iVar22 + 7U >> 3);
        local_738 = local_738 + 1;
      } while (iVar24 != (int)local_738);
    }
    if (local_510 != local_500) {
      free(local_510);
    }
    plVar28 = plVar28 + 5;
  } while (plVar28 != local_668);
LAB_00829254:
  local_748 = &local_5b0;
  local_4c0 = &local_4b0;
  uVar65 = 0;
  local_4b8._4_4_ = 8;
  local_4b8._0_4_ = 0;
  local_600 = (**(code **)(*(long *)param_1[0x19] + 0x518))
                        ((long *)param_1[0x19],*(undefined8 *)(lVar29 + 0xa8),
                         *(undefined8 *)(lVar29 + 0xb0),*(ushort *)(param_2 + 0x12) >> 4 & 0x3ff,
                         *(uint *)(*(long *)(param_2 + 0x18) + 8) >> 8 != 0,&local_310,&local_610,
                         lVar29,&local_4c0);
  FUN_007f329c(lVar29,local_600._0_8_,local_600._8_8_);
  if (*(char *)(param_1[0x10] + 0x28) == '\0') {
    local_510 = local_500;
    local_508 = 0x100000000;
    lVar55 = param_1[0x19];
    uVar32 = FUN_00a4f330(*(undefined8 *)(lVar29 + 0x20));
    uVar62 = **(undefined8 **)(*(long *)(param_2 + 0x18) + 0x10);
    lVar44 = FUN_00a4f330(*(undefined8 *)(lVar29 + 0x20));
    uVar62 = thunk_FUN_00f09308(uVar62,*(undefined4 *)(lVar44 + 4));
    FUN_009a9be0(lVar55,uVar32,uVar62,&local_510,0,0);
    lVar44 = *local_510;
    uVar65 = FUN_0062f508(param_1[0x19],*(undefined8 *)(param_1[0x13] + 0x30),(char)lVar44,0);
    local_5b0 = (undefined1 *)CONCAT35(local_5b0._5_3_,0x100000000);
    local_5b0 = (undefined1 *)
                (CONCAT44(local_5b0._4_4_,(uint)(*(ushort *)(param_2 + 0x12) >> 4)) &
                0xffffffff000003ff);
    local_560._0_5_ = (uint5)(uint)local_560;
    auVar66 = FUN_007f4978(lVar29,&local_610,local_4c0,uVar65 & 0xffffffff,(char)lVar44,0,0,
                           local_748,&local_560);
    plVar28 = (long *)param_1[0x19];
    uVar32 = *(undefined8 *)(*(long *)(*(long *)(param_1[0x14] + 0x208) + 0x20) + 0x28);
    if (*(code **)(*plVar28 + 0x130) == (code *)&LAB_00620a30) {
      lVar44 = plVar28[(uVar65 & 0xff) + 0xe];
    }
    else {
      lVar44 = (**(code **)(*plVar28 + 0x130))(plVar28,uVar65 & 0xffffffff);
    }
    uVar25 = FUN_00a828cc(uVar32,lVar44,"",0);
    *(undefined4 *)(param_1[0x10] + 0x2c) = uVar25;
    plVar28 = (long *)param_1[0x14];
    lVar44 = plVar28[0x41];
    local_560 = (long *)0x0;
    local_558 = (int *)CONCAT44(local_558._4_4_,(int)plVar28[0x3f]);
    if (*plVar28 != 0) {
      FUN_007c4e20(&local_560,*plVar28 + 0x30);
    }
    auVar67 = FUN_007f3328(lVar44,local_600._0_8_,local_600._8_8_,&local_560,uVar25,auVar66._0_8_,
                           auVar66._8_8_);
    local_600._8_4_ = auVar67._8_4_;
    local_600._0_8_ = auVar67._0_8_;
    if (local_560 != (long *)0x0) {
      FUN_00ef1b74(&local_560);
    }
    uVar32 = local_600._0_8_;
    uVar25 = local_600._8_4_;
    if (local_600._0_8_ == 0) {
      *(undefined8 *)(lVar29 + 0xa8) = 0;
      *(undefined4 *)(lVar29 + 0xb0) = local_600._8_4_;
    }
    else {
      FUN_007d286c(local_600._0_8_,lVar29,0);
      *(undefined8 *)(lVar29 + 0xa8) = uVar32;
      *(undefined4 *)(lVar29 + 0xb0) = uVar25;
      FUN_007d2870(lVar29,0);
    }
    if (local_510 != local_500) {
      free(local_510);
    }
    uVar65 = 1;
  }
  local_5a8 = 0;
  local_5b0 = auStack_5a0;
  local_5b8 = 0;
  local_5a4 = 4;
  local_5c8 = (void *)0x0;
  local_5c0 = 0;
  local_5bc = 0;
  if ((*(ushort *)(param_2 + 0x12) & 1) == 0) {
    puVar56 = *(undefined8 **)(param_2 + 0x58);
    puVar33 = puVar56;
  }
  else {
    FUN_00ec527c(param_2);
    puVar56 = *(undefined8 **)(param_2 + 0x58);
    if ((*(ushort *)(param_2 + 0x12) & 1) == 0) {
      puVar33 = puVar56;
    }
    else {
      FUN_00ec527c(param_2);
      puVar33 = *(undefined8 **)(param_2 + 0x58);
    }
  }
  lVar44 = *(long *)(param_2 + 0x60);
  if (puVar56 == puVar33 + lVar44 * 5) {
LAB_00829844:
    if (local_5a8 != 0) {
      FUN_00623230(local_748,local_600);
      auVar67 = FUN_007e1d48(lVar29,2,&local_610,1,0,local_5b0,local_5a8,0);
      local_600._8_4_ = auVar67._8_4_;
      local_600._0_8_ = auVar67._0_8_;
    }
    FUN_007f329c(lVar29,local_600._0_8_,local_600._8_8_);
    uVar26 = *(uint *)(param_1[0x11] + 0x278);
    if ((uVar26 != 0) && (local_5c0 != 0)) {
      puVar57 = *(undefined4 **)(param_1[0x11] + 0x270);
      if (puVar57 != puVar57 + (ulong)uVar26 * 8) {
        puVar58 = puVar57 + 4;
        do {
          cVar8 = FUN_00802530(&local_5c8,puVar58,&local_510);
          if ((cVar8 != '\0') && (local_510 != (long *)((long)local_5c8 + (ulong)local_5b8 * 8))) {
            *puVar58 = *(undefined4 *)((long)local_510 + 4);
          }
          puVar1 = puVar58 + 4;
          puVar58 = puVar58 + 8;
        } while (puVar57 + (ulong)uVar26 * 8 != puVar1);
      }
    }
    if (*(code **)(*param_1 + 0xb0) != (code *)&LAB_00620a3c) {
      (**(code **)(*param_1 + 0xb0))(param_1);
    }
    operator_delete(local_5c8);
    FUN_007f9280(local_748);
    FUN_007fa02c(&local_4c0);
    operator_delete(local_5e0);
    if (local_310 != auStack_300) {
      free(local_310);
    }
    if (local_610 != 0) {
      FUN_00ef1b74(&local_610);
    }
    return;
  }
LAB_00829398:
  local_558 = (int *)&DAT_400000000;
  local_560 = local_550;
  local_510 = local_500;
  local_508 = 0x400000000;
  lVar55 = param_1[0x19];
  uVar32 = FUN_00a4f330(*(undefined8 *)(lVar29 + 0x20));
  FUN_009a9be0(lVar55,uVar32,*puVar56,&local_510,0,0);
  iVar21 = (int)local_508;
  auVar66 = local_5f0;
  if ((int)local_508 != 0) {
    bVar7 = puVar56[1] != 0;
    uVar26 = (uint)puVar56;
    auVar6 = local_5f0;
    if (((byte)local_310[uVar65 * 0x30 + 3] >> 2 & 1) != 0) {
      lVar59 = param_1[0x10];
      lVar55 = *(long *)(local_4c0 + uVar65 * 4);
      if (*(short *)(lVar55 + 0x18) == 0xca) {
        lVar35 = *(long *)(*(long *)(lVar55 + 0x20) + 0x28);
        if ((*(short *)(lVar35 + 0x18) == 0xe) || (*(short *)(lVar35 + 0x18) == 0x25)) {
          if (local_5d0 == 0) {
LAB_0082a268:
            pvVar63 = (void *)((long)local_5e0 + (ulong)local_5d0 * 0x18);
            local_620 = *(ulong *)((long)pvVar63 + 8);
            uVar23 = *(uint *)(lVar59 + 0x120);
            iVar24 = *(int *)(lVar35 + 0x4c);
            lVar35 = *(long *)(lVar59 + 0x110);
            if (uVar23 == 0) goto LAB_0082a290;
LAB_00829f4c:
            uVar43 = (ulong)(((uint)(local_620 >> 4) & 0xfffffff ^ (uint)local_620 >> 9) &
                            uVar23 - 1);
            puVar52 = (ulong *)(lVar35 + uVar43 * 0x10);
            uVar47 = *(ulong *)(lVar35 + uVar43 * 0x10);
            if (local_620 != uVar47) {
              if (uVar47 == 0xfffffffffffffff8) {
LAB_0082a940:
                puVar53 = puVar52;
              }
              else {
                iVar64 = 1;
                puVar53 = (ulong *)0x0;
                do {
                  if ((puVar53 == (ulong *)0x0) && (uVar47 == 0xfffffffffffffff0)) {
                    puVar53 = puVar52;
                  }
                  uVar60 = (int)uVar43 + iVar64;
                  iVar64 = iVar64 + 1;
                  uVar43 = (ulong)(uVar60 & uVar23 - 1);
                  puVar52 = (ulong *)(lVar35 + uVar43 * 0x10);
                  uVar47 = *(ulong *)(lVar35 + uVar43 * 0x10);
                  if (local_620 == uVar47) goto LAB_00829f70;
                } while (uVar47 != 0xfffffffffffffff8);
                if (puVar53 == (ulong *)0x0) goto LAB_0082a940;
              }
              iVar64 = *(int *)(lVar59 + 0x118) + 1;
              if (uVar23 * 3 <= (uint)(iVar64 * 4)) goto LAB_0082a290;
              puVar52 = puVar53;
              if ((uVar23 - *(int *)(lVar59 + 0x11c)) - iVar64 <= uVar23 >> 3) goto LAB_0082a298;
              goto LAB_0082a974;
            }
LAB_00829f70:
            iVar64 = (int)puVar52[1];
          }
          else {
            uVar23 = ((uint)((ulong)puVar56 >> 4) & 0xfffffff ^ uVar26 >> 9) & local_5d0 - 1;
            lVar46 = (ulong)uVar23 * 0x18;
            if (puVar56 != *(undefined8 **)((long)local_5e0 + lVar46)) {
              if (*(undefined8 **)((long)local_5e0 + lVar46) != (undefined8 *)&DAT_fffffffffffffff8)
              {
                iVar24 = 1;
                do {
                  uVar23 = uVar23 + iVar24;
                  iVar24 = iVar24 + 1;
                  uVar23 = uVar23 & local_5d0 - 1;
                  lVar46 = (ulong)uVar23 * 0x18;
                  if (puVar56 == *(undefined8 **)((long)local_5e0 + lVar46)) goto LAB_00829f30;
                } while (*(undefined8 **)((long)local_5e0 + lVar46) !=
                         (undefined8 *)&DAT_fffffffffffffff8);
              }
              goto LAB_0082a268;
            }
LAB_00829f30:
            pvVar63 = (void *)((long)local_5e0 + lVar46);
            local_620 = *(ulong *)((long)pvVar63 + 8);
            uVar23 = *(uint *)(lVar59 + 0x120);
            iVar24 = *(int *)(lVar35 + 0x4c);
            lVar35 = *(long *)(lVar59 + 0x110);
            if (uVar23 != 0) goto LAB_00829f4c;
LAB_0082a290:
            uVar23 = uVar23 * 2;
LAB_0082a298:
            FUN_0080659c(lVar59 + 0x110,uVar23);
            FUN_007ff0e4(lVar59 + 0x110,&local_620,local_5f0);
            iVar64 = *(int *)(lVar59 + 0x118) + 1;
            puVar52 = (ulong *)local_5f0._0_8_;
LAB_0082a974:
            *(int *)(lVar59 + 0x118) = iVar64;
            if (*puVar52 != 0xfffffffffffffff8) {
              *(int *)(lVar59 + 0x11c) = *(int *)(lVar59 + 0x11c) + -1;
            }
            *puVar52 = local_620;
            *(undefined4 *)(puVar52 + 1) = 0;
            iVar64 = 0;
            auVar6 = local_5f0;
          }
          lVar46 = *(long *)(*(long *)(lVar59 + 8) + 0x38);
          iVar40 = *(int *)(lVar46 + 0x20);
          lVar35 = *(long *)(lVar46 + 8);
          lVar59 = lVar35 + (ulong)(uint)(iVar24 + iVar40) * 0x28;
          if (*(long *)(lVar59 + 8) == *(long *)(lVar35 + (ulong)(uint)(iVar64 + iVar40) * 0x28 + 8)
             ) {
            uVar23 = (uint)(1 << (ulong)(*(ushort *)(local_620 + 0x12) & 0x1f)) >> 1;
            if (uVar23 == 0) {
              local_5f0 = auVar6;
              uVar32 = FUN_00a4f330();
              uVar23 = FUN_00ea1a00(uVar32,*(undefined8 *)(local_620 + 0x38));
              iVar40 = *(int *)(lVar46 + 0x20);
              lVar35 = *(long *)(lVar46 + 8);
              lVar59 = lVar35 + (ulong)(uint)(iVar24 + iVar40) * 0x28;
              auVar6 = local_5f0;
            }
            local_5f0._8_8_ = auVar6._8_8_;
            if (uVar23 <= *(uint *)(lVar59 + 0x10)) {
              *(undefined8 *)(lVar35 + (ulong)(uint)(iVar40 + iVar64) * 0x28 + 8) =
                   0xffffffffffffffff;
              *(undefined1 *)
               (*(long *)(lVar46 + 8) + (ulong)(uint)(iVar24 + *(int *)(lVar46 + 0x20)) * 0x28 +
               0x14) = 0;
              *(int *)(puVar52 + 1) = iVar24;
              local_618 = (undefined8 *)CONCAT44(iVar24,iVar64);
              if (local_5b8 == 0) {
LAB_0082a9a4:
                uVar23 = local_5b8 * 2;
LAB_0082a9ac:
                local_5f0 = auVar6;
                FUN_008074b0(&local_5c8,uVar23);
                FUN_00802530(&local_5c8,&local_618,local_5f0);
                iVar24 = local_5c0 + 1;
                iVar64 = (uint)local_618;
LAB_0082a9d8:
                piVar37 = local_5f0._0_8_;
                if (*piVar37 != 0x7fffffff) {
                  local_5bc = local_5bc + -1;
                }
                *piVar37 = iVar64;
                piVar37[1] = local_618._4_4_;
                local_5c0 = iVar24;
              }
              else {
                uVar43 = (ulong)(iVar64 * 0x25 & local_5b8 - 1);
                pvVar54 = (void *)((long)local_5c8 + uVar43 * 8);
                iVar24 = *(int *)((long)local_5c8 + uVar43 * 8);
                if (iVar24 != iVar64) {
                  if (iVar24 == 0x7fffffff) {
LAB_0082adb0:
                    pvVar38 = pvVar54;
                  }
                  else {
                    iVar40 = 1;
                    pvVar38 = (void *)0x0;
                    do {
                      if ((pvVar38 == (void *)0x0) && (iVar24 == -0x80000000)) {
                        pvVar38 = pvVar54;
                      }
                      uVar23 = (int)uVar43 + iVar40;
                      iVar40 = iVar40 + 1;
                      uVar43 = (ulong)(uVar23 & local_5b8 - 1);
                      pvVar54 = (void *)((long)local_5c8 + uVar43 * 8);
                      iVar24 = *(int *)((long)local_5c8 + uVar43 * 8);
                      if (iVar24 == iVar64) goto LAB_0082a084;
                    } while (iVar24 != 0x7fffffff);
                    if (pvVar38 == (void *)0x0) goto LAB_0082adb0;
                  }
                  local_5f0._0_8_ = pvVar38;
                  iVar24 = local_5c0 + 1;
                  if (local_5b8 * 3 <= (uint)(iVar24 * 4)) goto LAB_0082a9a4;
                  uVar23 = local_5b8;
                  if ((local_5b8 - local_5bc) - iVar24 <= local_5b8 >> 3) goto LAB_0082a9ac;
                  goto LAB_0082a9d8;
                }
              }
LAB_0082a084:
              local_5f0._8_4_ = 1;
              local_5f0._0_8_ = lVar55;
              FUN_00623230(local_748,local_5f0);
              lVar55 = *(long *)((long)pvVar63 + 0x10);
              plVar28 = (long *)param_1[0x1b];
              if (plVar28 == (long *)param_1[0x1c]) {
                uVar23 = *(uint *)((long)param_1 + 0xec);
                plVar45 = plVar28 + uVar23;
                if (plVar28 == plVar45) {
LAB_0082adec:
                  if (*(uint *)(param_1 + 0x1d) <= uVar23) goto LAB_0082a0b8;
                  *(uint *)((long)param_1 + 0xec) = uVar23 + 1;
                  *plVar45 = lVar55;
                  lVar59 = param_1[0x1b];
                  plVar36 = (long *)(lVar59 + (ulong)(*(int *)((long)param_1 + 0xec) - 1) * 8);
                  goto LAB_0082a0c8;
                }
                plVar36 = (long *)0x0;
                lVar59 = *plVar28;
                while (lVar55 != lVar59) {
                  if (lVar59 == -2) {
                    plVar36 = plVar28;
                  }
                  plVar28 = plVar28 + 1;
                  if (plVar45 == plVar28) {
                    if (plVar36 == (long *)0x0) goto LAB_0082adec;
                    *plVar36 = lVar55;
                    *(int *)(param_1 + 0x1e) = (int)param_1[0x1e] + -1;
                    lVar59 = param_1[0x1b];
                    goto LAB_0082a0c8;
                  }
                  lVar59 = *plVar28;
                }
              }
              else {
LAB_0082a0b8:
                plVar36 = (long *)FUN_00ffdf30(param_1 + 0x1b,lVar55);
                lVar59 = param_1[0x1b];
LAB_0082a0c8:
                plVar28 = plVar36;
                if (param_1[0x1c] == lVar59) {
                  plVar45 = (long *)(lVar59 + (ulong)*(uint *)((long)param_1 + 0xec) * 8);
                }
                else {
                  plVar45 = (long *)(param_1[0x1c] + (ulong)*(uint *)(param_1 + 0x1d) * 8);
                }
              }
              auVar6._8_8_ = local_5f0._8_8_;
              auVar6._0_8_ = local_5f0._0_8_;
              for (; (plVar45 != plVar28 && (*plVar28 + 2U < 2)); plVar28 = plVar28 + 1) {
              }
              for (lVar59 = puVar56[1]; lVar59 != 0; lVar59 = *(long *)(lVar59 + 8)) {
                lVar35 = FUN_00f0b6b8(lVar59);
                auVar6._8_8_ = local_5f0._8_8_;
                auVar6._0_8_ = local_5f0._0_8_;
                if (lVar55 != lVar35) {
                  plVar28 = (long *)param_1[0x19];
                  bVar7 = true;
                  lVar55 = *plVar28;
                  pcVar51 = *(code **)(lVar55 + 0x4f8);
                  goto joined_r0x0082a130;
                }
              }
            }
          }
        }
      }
    }
    plVar28 = (long *)param_1[0x19];
    lVar55 = *plVar28;
    pcVar51 = *(code **)(lVar55 + 0x4f8);
joined_r0x0082a130:
    local_5f0 = auVar6;
    if (pcVar51 == (code *)&LAB_0062b218) {
      if (bVar7) {
        bVar7 = false;
        cVar8 = '\x01';
        goto LAB_00829448;
      }
    }
    else {
      cVar8 = (*pcVar51)();
      auVar6 = local_5f0;
      if (cVar8 != '\0') {
        cVar8 = FUN_00ec4f54(puVar56,0x37);
        auVar6 = local_5f0;
        if (cVar8 != '\0') {
          plVar28 = (long *)param_1[0x19];
          bVar7 = true;
          lVar55 = *plVar28;
          goto LAB_00829448;
        }
      }
      if (bVar7) {
        plVar28 = (long *)param_1[0x19];
        bVar7 = false;
        cVar8 = '\x01';
        lVar55 = *plVar28;
        local_5f0 = auVar6;
        goto LAB_00829448;
      }
    }
    uVar32 = *(undefined8 *)(local_4c0 + uVar65 * 4);
    uVar23 = local_4c0[uVar65 * 4 + 2];
    local_638 = puVar56;
    local_5f0 = auVar6;
    lVar55 = FUN_00803a94(param_1[0x14] + 0x20,&local_638);
    *(undefined8 *)(lVar55 + 8) = uVar32;
    *(uint *)(lVar55 + 0x10) = uVar23;
    sVar20 = *(short *)(*(long *)(local_4c0 + uVar65 * 4) + 0x18);
    if ((sVar20 == 0xe) || (sVar20 == 0x25)) {
      cVar8 = '\0';
      bVar7 = false;
      FUN_008cdf14(param_1[0x10],puVar56,*(undefined4 *)(*(long *)(local_4c0 + uVar65 * 4) + 0x4c));
      plVar28 = (long *)param_1[0x19];
      lVar55 = *plVar28;
    }
    else {
      plVar28 = (long *)param_1[0x19];
      cVar8 = '\0';
      bVar7 = false;
      lVar55 = *plVar28;
    }
LAB_00829448:
    lVar59 = 0;
    do {
      uVar32 = *(undefined8 *)((long)local_510 + lVar59);
      uVar62 = ((undefined8 *)((long)local_510 + lVar59))[1];
      if (*(code **)(lVar55 + 0x198) == FUN_0062fa00) {
        uVar25 = FUN_0062f508(plVar28,*(undefined8 *)(param_1[0x13] + 0x30),uVar32,uVar62);
      }
      else {
        uVar25 = (**(code **)(lVar55 + 0x198))
                           (plVar28,*(undefined8 *)(param_1[0x13] + 0x30),
                            *(ushort *)(param_2 + 0x12) >> 4 & 0x3ff,uVar32,uVar62);
      }
      plVar28 = (long *)param_1[0x19];
      if (*(code **)(*plVar28 + 0x1a0) == FUN_0062f734) {
        iVar24 = FUN_007f6154(plVar28,*(undefined8 *)(param_1[0x13] + 0x30),uVar32,uVar62);
      }
      else {
        iVar24 = (**(code **)(*plVar28 + 0x1a0))
                           (plVar28,*(undefined8 *)(param_1[0x13] + 0x30),
                            *(ushort *)(param_2 + 0x12) >> 4 & 0x3ff,uVar32,uVar62);
      }
      if (cVar8 != '\0') {
        cVar18 = FUN_00ec4f54(puVar56,0x28);
        uVar39 = 3;
        if (cVar18 == '\0') {
          cVar18 = FUN_00ec4f54(puVar56,0x3b);
          if (cVar18 != '\0') {
            uVar39 = 4;
            goto LAB_008294dc;
          }
          puVar42 = local_4c0 + uVar65 * 4;
          local_618._0_5_ = (uint5)(uint)local_618;
          local_620 = CONCAT44(local_620._4_4_,(uint)(*(ushort *)(param_2 + 0x12) >> 4)) &
                      0xffffffff000003ff;
          local_620._0_5_ = CONCAT14(1,(undefined4)local_620);
        }
        else {
LAB_008294dc:
          puVar42 = local_4c0 + uVar65 * 4;
          local_620 = CONCAT35(local_620._5_3_,0x100000000);
          local_618._0_5_ = CONCAT14(1,uVar39);
          local_620 = CONCAT44(local_620._4_4_,(uint)(*(ushort *)(param_2 + 0x12) >> 4)) &
                      0xffffffff000003ff;
        }
        auVar66 = FUN_007f4ef4(lVar29,&local_610,puVar42,iVar24,uVar25,uVar32,uVar62,&local_620,
                               &local_618);
        local_5f0 = auVar66;
        FUN_00623230(&local_560,local_5f0);
      }
      lVar59 = lVar59 + 0x10;
      uVar65 = (ulong)(uint)((int)uVar65 + iVar24);
      if (lVar59 == ((ulong)(iVar21 - 1) + 1) * 0x10) goto LAB_0082971c;
      plVar28 = (long *)param_1[0x19];
      lVar55 = *plVar28;
    } while( true );
  }
  goto LAB_00829800;
LAB_008289ec:
  plVar45 = plVar45 + 3;
  goto joined_r0x008289e4;
LAB_0082971c:
  auVar66 = local_5f0;
  if ((int)local_558 == 0) goto LAB_00829800;
  sVar20 = *(short *)(*local_560 + 0x18);
  if ((sVar20 == 0xe) || (sVar20 == 0x25)) {
    FUN_008cdf14(param_1[0x10],puVar56,*(undefined4 *)(*local_560 + 0x4c));
  }
  plVar28 = local_560;
  lVar55 = *(long *)param_1[0x14];
  local_5f0._8_4_ = (int)((long *)param_1[0x14])[0x3f];
  local_5f0._0_8_ = (long *)0x0;
  if (lVar55 != 0) {
    FUN_007c4e20(local_5f0,lVar55 + 0x30);
  }
  auVar67 = FUN_007e80cc(lVar29,plVar28,iVar21,local_5f0);
  lVar55 = auVar67._0_8_;
  if ((long *)local_5f0._0_8_ != (long *)0x0) {
    FUN_00ef1b74(local_5f0);
  }
  local_630 = puVar56;
  lVar59 = FUN_00803a94(param_1[0x14] + 8,&local_630);
  *(undefined1 (*) [12])(lVar59 + 8) = auVar67;
  if ((*(byte *)(param_1[0xe] + 0x2a0) >> 1 & 1) == 0) {
    sVar20 = *(short *)(lVar55 + 0x18);
    if (sVar20 == 0x33) {
      pbVar34 = (byte *)FUN_00a4f330(*(undefined8 *)(lVar29 + 0x20));
      lVar59 = *(long *)(*(long *)(lVar55 + 0x20) + (ulong)*pbVar34 * 0x28);
      if (*(short *)(lVar59 + 0x18) == 0xca) {
        lVar59 = *(long *)(*(long *)(lVar59 + 0x20) + 0x28);
        sVar20 = *(short *)(lVar59 + 0x18);
        if ((sVar20 == 0xe) || (sVar20 == 0x25)) {
          FUN_008cdf14(param_1[0x10],puVar56,*(undefined4 *)(lVar59 + 0x4c));
        }
      }
      goto LAB_00829d74;
    }
    if ((bVar7) && (sVar20 == 0x30)) {
      if (*(int *)(*(long *)(*(long *)(lVar55 + 0x20) + 0x28) + 0x4c) < 0) goto LAB_00829d98;
      goto LAB_008297ec;
    }
  }
  else {
LAB_00829d74:
    if (((!bVar7) || (*(short *)(lVar55 + 0x18) != 0x30)) ||
       (-1 < *(int *)(*(long *)(*(long *)(lVar55 + 0x20) + 0x28) + 0x4c))) {
LAB_008297ec:
      bVar19 = *(byte *)(param_1[0xe] + 0x2a0);
    }
    else {
LAB_00829d98:
      lVar59 = param_1[0x10];
      FUN_008ce3b8(lVar59,*(undefined8 *)(lVar59 + 0x298),*(undefined8 *)(lVar59 + 0x90));
      bVar19 = *(byte *)(param_1[0xe] + 0x2a0);
    }
    auVar66._8_8_ = local_5f0._8_8_;
    auVar66._0_8_ = local_5f0._0_8_;
    if ((bVar19 >> 1 & 1) != 0) {
      if (puVar56[1] != 0) {
LAB_00829e08:
        FUN_008035d4(param_1[0x10],puVar56);
        FUN_008282fc(param_1[0x14],puVar56);
        auVar66._8_8_ = local_5f0._8_8_;
        auVar66._0_8_ = local_5f0._0_8_;
      }
      goto LAB_00829800;
    }
    sVar20 = *(short *)(lVar55 + 0x18);
  }
  auVar5._8_8_ = local_5f0._8_8_;
  auVar5._0_8_ = local_5f0._0_8_;
  auVar66._8_8_ = local_5f0._8_8_;
  auVar66._0_8_ = local_5f0._0_8_;
  if ((sVar20 != 0x30) ||
     (iVar21 = *(int *)(*(long *)(*(long *)(lVar55 + 0x20) + 0x28) + 0x4c), -1 < iVar21)) {
    if (*(long *)(puVar56[3] + 0x50) == 0) {
      lVar55 = 0;
    }
    else {
      lVar55 = *(long *)(puVar56[3] + 0x50) + -0x18;
    }
    auVar66 = auVar5;
    for (lVar59 = puVar56[1]; lVar59 != 0; lVar59 = *(long *)(lVar59 + 8)) {
      lVar35 = FUN_00f0b6b8(lVar59);
      auVar66._8_8_ = local_5f0._8_8_;
      auVar66._0_8_ = local_5f0._0_8_;
      if ((*(long *)(lVar35 + 0x28) != lVar55) || (*(char *)(lVar35 + 0x10) == '\x1b'))
      goto LAB_00829e08;
    }
    goto LAB_00829800;
  }
  lVar59 = param_1[0x10];
  uVar23 = *(uint *)(lVar59 + 0xc0);
  lVar55 = *(long *)(lVar59 + 0xb0);
  local_618 = puVar56;
  if (uVar23 == 0) {
LAB_0082aab4:
    uVar23 = uVar23 * 2;
LAB_0082aab8:
    FUN_007839f4(lVar59 + 0xb0,uVar23);
    FUN_007fe558(lVar59 + 0xb0,&local_618,local_5f0);
    iVar24 = *(int *)(lVar59 + 0xb8) + 1;
    plVar45 = (long *)local_5f0._0_8_;
  }
  else {
    uVar43 = (ulong)((uVar26 >> 4 ^ uVar26 >> 9) & uVar23 - 1);
    plVar28 = (long *)(lVar55 + uVar43 * 0x10);
    puVar48 = *(undefined8 **)(lVar55 + uVar43 * 0x10);
    if (puVar48 == puVar56) {
LAB_0082a320:
      *(int *)(plVar28 + 1) = iVar21;
      goto LAB_00829800;
    }
    if (puVar48 == (undefined8 *)&DAT_fffffffffffffff8) {
LAB_0082ac30:
      plVar45 = plVar28;
    }
    else {
      iVar24 = 1;
      plVar45 = (long *)0x0;
      do {
        if ((plVar45 == (long *)0x0) && (puVar48 == (undefined8 *)&DAT_fffffffffffffff0)) {
          plVar45 = plVar28;
        }
        uVar26 = (int)uVar43 + iVar24;
        iVar24 = iVar24 + 1;
        uVar43 = (ulong)(uVar26 & uVar23 - 1);
        plVar28 = (long *)(lVar55 + uVar43 * 0x10);
        puVar48 = *(undefined8 **)(lVar55 + uVar43 * 0x10);
        if (puVar56 == puVar48) goto LAB_0082a320;
      } while (puVar48 != (undefined8 *)&DAT_fffffffffffffff8);
      if (plVar45 == (long *)0x0) goto LAB_0082ac30;
    }
    iVar24 = *(int *)(lVar59 + 0xb8) + 1;
    if (uVar23 * 3 <= (uint)(iVar24 * 4)) goto LAB_0082aab4;
    if ((uVar23 - *(int *)(lVar59 + 0xbc)) - iVar24 <= uVar23 >> 3) goto LAB_0082aab8;
  }
  auVar66._8_8_ = local_5f0._8_8_;
  auVar66._0_8_ = local_5f0._0_8_;
  *(int *)(lVar59 + 0xb8) = iVar24;
  if (*plVar45 != -8) {
    *(int *)(lVar59 + 0xbc) = *(int *)(lVar59 + 0xbc) + -1;
  }
  *plVar45 = (long)local_618;
  *(undefined4 *)(plVar45 + 1) = 0;
  *(int *)(plVar45 + 1) = iVar21;
LAB_00829800:
  local_5f0 = auVar66;
  if (local_510 != local_500) {
    free(local_510);
  }
  if (local_560 != local_550) {
    free(local_560);
  }
  puVar56 = puVar56 + 5;
  if (puVar33 + lVar44 * 5 == puVar56) goto LAB_00829844;
  goto LAB_00829398;
}

