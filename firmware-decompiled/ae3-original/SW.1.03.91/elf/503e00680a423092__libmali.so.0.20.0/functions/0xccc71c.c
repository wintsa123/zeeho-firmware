// 功能：功能未能确认；可见将 0 写入 pppppplVar36 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00ccc71c
// address: 0xccc71c
// body: available
// range: 0xccc71c-0xcce567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ccc780) */
/* WARNING: Removing unreachable block (ram,0x00ccdfbc) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1 FUN_00ccc71c(long *param_1,long param_2,long *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  long *plVar3;
  bool bVar4;
  long lVar5;
  undefined1 uVar6;
  code *pcVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  long ****pppplVar15;
  undefined8 ******ppppppuVar16;
  undefined8 *puVar17;
  undefined8 *****pppppuVar18;
  long ****pppplVar19;
  undefined8 ******ppppppuVar20;
  long *****ppppplVar21;
  long ***ppplVar22;
  undefined8 uVar23;
  undefined8 ****ppppuVar24;
  undefined8 uVar25;
  long ***ppplVar26;
  long ******pppppplVar27;
  long lVar28;
  long lVar29;
  long ***ppplVar30;
  undefined8 ****ppppuVar31;
  undefined8 ***pppuVar32;
  long *****ppppplVar33;
  undefined8 *****pppppuVar34;
  undefined8 ******ppppppuVar35;
  long ******pppppplVar36;
  long ****pppplVar37;
  uint uVar38;
  long ****pppplVar39;
  long ******pppppplVar40;
  long ****pppplVar41;
  undefined8 ****ppppuVar42;
  undefined8 *puVar43;
  undefined8 *****pppppuVar44;
  long *plVar45;
  long *****ppppplVar46;
  long ******pppppplVar47;
  undefined8 ****ppppuVar48;
  long *****ppppplVar49;
  long ****pppplVar50;
  undefined8 *****pppppuVar51;
  undefined1 auVar52 [16];
  uint *local_500;
  undefined8 *****local_460;
  long local_458;
  undefined8 ******local_450;
  undefined1 auStack_448 [32];
  undefined1 local_428 [16];
  undefined8 ***apppuStack_418 [2];
  long *local_408;
  uint local_400;
  undefined4 local_3fc;
  long local_3f8 [4];
  undefined8 ******local_3d8;
  char *local_3d0;
  undefined1 local_3c8;
  undefined1 uStack_3c7;
  long *local_3a8;
  uint local_3a0;
  uint local_39c;
  long local_398 [8];
  uint local_358;
  int local_354;
  long ******local_350;
  uint local_348;
  long *****local_2d0;
  uint local_2c8;
  uint local_2c4;
  long ****local_2c0 [16];
  long ****local_240;
  uint local_238;
  uint local_234;
  long ***local_230 [16];
  void *local_1b0;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  void *local_198;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 *local_170;
  uint local_168;
  undefined4 local_164;
  undefined8 auStack_160 [4];
  undefined8 *local_140;
  uint local_138;
  undefined4 local_134;
  undefined8 local_130;
  undefined8 local_128;
  uint local_118;
  int local_114;
  undefined8 ******local_110;
  uint local_108;
  undefined8 *****local_90;
  uint local_88;
  uint local_84;
  undefined8 ****local_80 [16];
  
  local_2d0 = local_2c0;
  local_2c8 = 0;
  local_2c4 = 0x10;
  local_114 = 0;
  local_118 = 1;
  local_500 = &local_118;
  for (ppppppuVar16 = &local_110; ppppppuVar16 != &local_90; ppppppuVar16 = ppppppuVar16 + 1) {
    if (ppppppuVar16 != (undefined8 ******)0x0) {
      *ppppppuVar16 = (undefined8 *****)0xfffffffffffffff8;
    }
  }
  local_358 = 1;
  local_90 = local_80;
  local_88 = 0;
  local_84 = 0x10;
  local_1a0 = 0;
  local_1b0 = (void *)0x0;
  local_1a8 = 0;
  local_1a4 = 0;
  local_188 = 0;
  local_198 = (void *)0x0;
  local_190 = 0;
  local_18c = 0;
  local_180 = 0;
  local_178 = 0;
  local_170 = auStack_160;
  local_168 = 0;
  local_164 = 4;
  local_140 = &local_130;
  local_138 = 0;
  local_134 = 0;
  local_130 = 0;
  local_128 = 1;
  local_354 = 0;
  for (pppppplVar27 = (long ******)&local_350; &local_2d0 != pppppplVar27;
      pppppplVar27 = pppppplVar27 + 4) {
    if (pppppplVar27 != (long ******)0x0) {
      *pppppplVar27 = (long *****)0xfffffffffffffff8;
    }
  }
  uVar6 = 0;
LAB_00ccc8b0:
  uVar12 = *(uint *)(param_1 + 1);
  if (uVar12 != 0) {
    do {
      local_2c8 = 0;
      ppppplVar49 = (long *****)0x0;
      pppppuVar44 = *(undefined8 ******)(*param_1 + (ulong)uVar12 * 8 + -8);
      *(uint *)(param_1 + 1) = uVar12 - 1;
      lVar28 = *param_3;
      ppppuVar42 = pppppuVar44[5];
      if ((int)param_3[2] != 0) {
        uVar12 = (int)param_3[2] - 1;
        uVar14 = (ulong)(((uint)((ulong)ppppuVar42 >> 4) & 0xfffffff ^ (uint)ppppuVar42 >> 9) &
                        uVar12);
        lVar29 = uVar14 * 0x10;
        if (ppppuVar42 == *(undefined8 *****)(lVar28 + lVar29)) {
LAB_00ccc910:
          ppppplVar49 = *(long ******)(lVar28 + lVar29 + 8);
        }
        else if (*(undefined8 *****)(lVar28 + lVar29) != (undefined8 ****)0xfffffffffffffff8) {
          iVar10 = 1;
          do {
            uVar9 = (int)uVar14 + iVar10;
            iVar10 = iVar10 + 1;
            uVar14 = (ulong)(uVar9 & uVar12);
            lVar29 = uVar14 * 0x10;
            if (ppppuVar42 == *(undefined8 *****)(lVar28 + lVar29)) goto LAB_00ccc910;
          } while (*(undefined8 *****)(lVar28 + lVar29) != (undefined8 ****)0xfffffffffffffff8);
          ppppplVar49 = (long *****)0x0;
        }
      }
      uVar12 = (uint)ppppplVar49;
      if ((local_358 & 1) == 0) {
        if (local_348 == 0) {
LAB_00ccc930:
          if (local_348 != 0) {
            uVar9 = local_348 - 1;
            uVar13 = (uint)((ulong)ppppplVar49 >> 9) & 0x7fffff;
            uVar38 = (uint)((ulong)ppppplVar49 >> 4) & 0xfffffff;
            pppppplVar27 = local_350;
            goto LAB_00ccde1c;
          }
          pppppplVar36 = (long ******)0x0;
          iVar10 = (local_358 >> 1) + 1;
          uVar9 = 0;
LAB_00ccc94c:
          if ((uint)(iVar10 * 4) < uVar9 * 3) {
LAB_00ccc960:
            if ((uVar9 - local_354) - iVar10 <= uVar9 >> 3) {
              FUN_00ccc2d0(&local_358);
              if ((local_358 & 1) == 0) {
                if (local_348 == 0) goto LAB_00ccd1fc;
                uVar9 = local_348 - 1;
                pppppplVar27 = local_350;
              }
              else {
                uVar9 = 3;
                pppppplVar27 = (long ******)&local_350;
              }
              uVar14 = (ulong)(uVar9 & (uVar12 >> 4 ^ uVar12 >> 9));
              pppppplVar47 = pppppplVar27 + uVar14 * 4;
              ppppplVar33 = pppppplVar27[uVar14 * 4];
              if ((ppppplVar49 != ppppplVar33) && (ppppplVar33 != (long *****)&DAT_fffffffffffffff8)
                 ) {
                iVar10 = 1;
                pppppplVar36 = (long ******)0x0;
                do {
                  if ((pppppplVar36 == (long ******)0x0) &&
                     (ppppplVar33 == (long *****)&DAT_fffffffffffffff0)) {
                    pppppplVar36 = pppppplVar47;
                  }
                  uVar13 = (int)uVar14 + iVar10;
                  iVar10 = iVar10 + 1;
                  uVar14 = (ulong)(uVar13 & uVar9);
                  pppppplVar47 = pppppplVar27 + uVar14 * 4;
                  ppppplVar33 = pppppplVar27[uVar14 * 4];
                  if (ppppplVar49 == ppppplVar33) goto LAB_00cce200;
                } while (ppppplVar33 != (long *****)&DAT_fffffffffffffff8);
                goto LAB_00cce2e8;
              }
              goto LAB_00cce200;
            }
          }
          else {
LAB_00ccde64:
            FUN_00ccc2d0(&local_358,uVar9 * 2);
            if ((local_358 & 1) == 0) {
              if (local_348 == 0) goto LAB_00ccd1fc;
              uVar9 = local_348 - 1;
              pppppplVar27 = local_350;
            }
            else {
              uVar9 = 3;
              pppppplVar27 = (long ******)&local_350;
            }
            uVar14 = (ulong)(uVar9 & (uVar12 >> 4 ^ uVar12 >> 9));
            pppppplVar47 = pppppplVar27 + uVar14 * 4;
            ppppplVar33 = pppppplVar27[uVar14 * 4];
            if ((ppppplVar49 != ppppplVar33) && (ppppplVar33 != (long *****)&DAT_fffffffffffffff8))
            {
              iVar10 = 1;
              pppppplVar36 = (long ******)0x0;
              do {
                if ((pppppplVar36 == (long ******)0x0) &&
                   (ppppplVar33 == (long *****)&DAT_fffffffffffffff0)) {
                  pppppplVar36 = pppppplVar47;
                }
                uVar13 = (int)uVar14 + iVar10;
                iVar10 = iVar10 + 1;
                uVar14 = (ulong)(uVar13 & uVar9);
                pppppplVar47 = pppppplVar27 + uVar14 * 4;
                ppppplVar33 = pppppplVar27[uVar14 * 4];
                if (ppppplVar49 == ppppplVar33) goto LAB_00cce200;
              } while (ppppplVar33 != (long *****)&DAT_fffffffffffffff8);
LAB_00cce2e8:
              if (pppppplVar36 != (long ******)0x0) {
                iVar10 = (local_358 >> 1) + 1;
                goto LAB_00ccc978;
              }
            }
LAB_00cce200:
            iVar10 = (local_358 >> 1) + 1;
            pppppplVar36 = pppppplVar47;
          }
LAB_00ccc978:
          local_358 = local_358 & 1 | iVar10 << 1;
          if (*pppppplVar36 != (long *****)0xfffffffffffffff8) {
            local_354 = local_354 + -1;
          }
          pppppplVar47 = pppppplVar36 + 1;
          *pppppplVar36 = ppppplVar49;
          pppppplVar36[1] = (long *****)(pppppplVar36 + 3);
          *(undefined4 *)(pppppplVar36 + 2) = 0;
          *(undefined4 *)((long)pppppplVar36 + 0x14) = 1;
          goto LAB_00ccc9b8;
        }
        uVar13 = (uint)((ulong)ppppplVar49 >> 9) & 0x7fffff;
        uVar38 = (uint)((ulong)ppppplVar49 >> 4) & 0xfffffff;
        uVar9 = local_348 - 1;
        uVar14 = (ulong)((uVar13 ^ uVar38) & uVar9);
        ppppplVar33 = local_350[uVar14 * 4];
        pppppplVar27 = local_350;
        if (ppppplVar49 != ppppplVar33) goto LAB_00ccde08;
LAB_00ccc9d4:
        if (local_348 != 0) {
          uVar9 = local_348 - 1;
          bVar4 = false;
          uVar13 = (uint)((ulong)ppppplVar49 >> 9);
          uVar38 = (uint)((ulong)ppppplVar49 >> 4);
          pppppplVar27 = local_350;
LAB_00cccc18:
          uVar14 = (ulong)(uVar9 & (uVar13 & 0x7fffff ^ uVar38 & 0xfffffff));
          pppppplVar36 = pppppplVar27 + uVar14 * 4;
          ppppplVar33 = pppppplVar27[uVar14 * 4];
          pppppplVar47 = pppppplVar36;
          if (ppppplVar49 != ppppplVar33) goto LAB_00ccd1b0;
          goto LAB_00cccc34;
        }
        pppppplVar47 = (long ******)0x0;
        iVar10 = (local_358 >> 1) + 1;
        uVar9 = 0;
LAB_00ccc9ec:
        if ((uint)(iVar10 * 4) < uVar9 * 3) goto LAB_00ccca00;
LAB_00ccd1d8:
        FUN_00ccc2d0(&local_358,uVar9 * 2);
        if ((local_358 & 1) == 0) {
          if (local_348 == 0) goto LAB_00ccd1fc;
          uVar9 = local_348 - 1;
          pppppplVar27 = local_350;
        }
        else {
          uVar9 = 3;
          pppppplVar27 = (long ******)&local_350;
        }
        uVar14 = (ulong)(uVar9 & ((uint)((ulong)ppppplVar49 >> 4) & 0xfffffff ^ uVar12 >> 9));
        pppppplVar47 = pppppplVar27 + uVar14 * 4;
        ppppplVar33 = pppppplVar27[uVar14 * 4];
        if ((ppppplVar49 != ppppplVar33) && (ppppplVar33 != (long *****)&DAT_fffffffffffffff8)) {
          iVar10 = 1;
          pppppplVar36 = (long ******)0x0;
          do {
            if ((pppppplVar36 == (long ******)0x0) &&
               (ppppplVar33 == (long *****)&DAT_fffffffffffffff0)) {
              pppppplVar36 = pppppplVar47;
            }
            uVar12 = (int)uVar14 + iVar10;
            iVar10 = iVar10 + 1;
            uVar14 = (ulong)(uVar12 & uVar9);
            pppppplVar47 = pppppplVar27 + uVar14 * 4;
            ppppplVar33 = pppppplVar27[uVar14 * 4];
            if (ppppplVar49 == ppppplVar33) goto LAB_00cce0b0;
          } while (ppppplVar33 != (long *****)&DAT_fffffffffffffff8);
          goto LAB_00cce360;
        }
LAB_00cce0b0:
        iVar10 = (local_358 >> 1) + 1;
      }
      else {
        uVar13 = (uint)((ulong)ppppplVar49 >> 9) & 0x7fffff;
        uVar38 = (uint)((ulong)ppppplVar49 >> 4) & 0xfffffff;
        uVar14 = (ulong)((uVar13 ^ uVar38) & 3);
        uVar9 = 3;
        pppppplVar27 = (long ******)&local_350;
        ppppplVar33 = (long *****)(&local_350)[uVar14 * 4];
        if (ppppplVar49 != ppppplVar33) {
LAB_00ccde08:
          if (ppppplVar33 != (long *****)&DAT_fffffffffffffff8) {
            iVar10 = 1;
            do {
              uVar1 = (int)uVar14 + iVar10;
              iVar10 = iVar10 + 1;
              uVar14 = (ulong)(uVar1 & uVar9);
              if (ppppplVar49 == pppppplVar27[uVar14 * 4]) goto LAB_00ccc9c8;
            } while (pppppplVar27[uVar14 * 4] != (long *****)&DAT_fffffffffffffff8);
          }
          uVar9 = 3;
          pppppplVar27 = (long ******)&local_350;
          if ((local_358 & 1) == 0) goto LAB_00ccc930;
LAB_00ccde1c:
          uVar14 = (ulong)(uVar9 & (uVar13 ^ uVar38));
          pppppplVar36 = pppppplVar27 + uVar14 * 4;
          pppppplVar47 = pppppplVar36 + 1;
          ppppplVar33 = pppppplVar27[uVar14 * 4];
          if (ppppplVar49 != ppppplVar33) {
            if (ppppplVar33 != (long *****)&DAT_fffffffffffffff8) {
              iVar10 = 1;
              pppppplVar40 = (long ******)0x0;
              pppppplVar47 = pppppplVar36;
              do {
                if ((pppppplVar40 == (long ******)0x0) &&
                   (ppppplVar33 == (long *****)&DAT_fffffffffffffff0)) {
                  pppppplVar40 = pppppplVar47;
                }
                uVar13 = (int)uVar14 + iVar10;
                iVar10 = iVar10 + 1;
                uVar14 = (ulong)(uVar13 & uVar9);
                pppppplVar47 = pppppplVar27 + uVar14 * 4;
                ppppplVar33 = pppppplVar27[uVar14 * 4];
                if (ppppplVar49 == ppppplVar33) {
                  pppppplVar47 = pppppplVar47 + 1;
                  goto LAB_00ccc9b8;
                }
              } while (ppppplVar33 != (long *****)&DAT_fffffffffffffff8);
              pppppplVar36 = pppppplVar40;
              if (pppppplVar40 == (long ******)0x0) {
                pppppplVar36 = pppppplVar47;
              }
            }
            iVar10 = (local_358 >> 1) + 1;
            if ((local_358 & 1) == 0) {
              uVar9 = local_348;
              goto LAB_00ccc94c;
            }
            uVar9 = 4;
            if (0xb < (uint)(iVar10 * 4)) goto LAB_00ccde64;
            goto LAB_00ccc960;
          }
LAB_00ccc9b8:
          FUN_00db173c(ppppplVar49,pppppplVar47);
LAB_00ccc9c8:
          if ((local_358 & 1) == 0) goto LAB_00ccc9d4;
          bVar4 = true;
          uVar9 = 3;
          pppppplVar27 = (long ******)&local_350;
          uVar13 = (uint)((ulong)ppppplVar49 >> 9);
          uVar38 = (uint)((ulong)ppppplVar49 >> 4);
          goto LAB_00cccc18;
        }
        uVar9 = 3;
        uVar14 = (ulong)((uVar13 ^ uVar38) & 3);
        pppppplVar27 = (long ******)&local_350;
        bVar4 = true;
        pppppplVar36 = pppppplVar27 + uVar14 * 4;
        ppppplVar33 = pppppplVar27[uVar14 * 4];
        pppppplVar47 = pppppplVar36;
        if (ppppplVar49 == ppppplVar33) goto LAB_00cccc34;
LAB_00ccd1b0:
        if (ppppplVar33 != (long *****)&DAT_fffffffffffffff8) {
          iVar10 = 1;
          pppppplVar40 = (long ******)0x0;
          pppppplVar36 = pppppplVar47;
          do {
            if ((pppppplVar40 == (long ******)0x0) &&
               (ppppplVar33 == (long *****)&DAT_fffffffffffffff0)) {
              pppppplVar40 = pppppplVar36;
            }
            uVar13 = (int)uVar14 + iVar10;
            iVar10 = iVar10 + 1;
            uVar14 = (ulong)(uVar13 & uVar9);
            pppppplVar36 = pppppplVar27 + uVar14 * 4;
            ppppplVar33 = pppppplVar27[uVar14 * 4];
            if (ppppplVar49 == ppppplVar33) goto LAB_00cccc34;
          } while (ppppplVar33 != (long *****)&DAT_fffffffffffffff8);
          pppppplVar47 = pppppplVar40;
          if (pppppplVar40 == (long ******)0x0) {
            pppppplVar47 = pppppplVar36;
          }
        }
        iVar10 = (local_358 >> 1) + 1;
        if (!bVar4) {
          uVar9 = local_348;
          goto LAB_00ccc9ec;
        }
        uVar9 = 4;
        if (0xb < (uint)(iVar10 * 4)) goto LAB_00ccd1d8;
LAB_00ccca00:
        if ((uVar9 - local_354) - iVar10 <= uVar9 >> 3) {
          FUN_00ccc2d0(&local_358);
          if ((local_358 & 1) == 0) {
            if (local_348 == 0) {
LAB_00ccd1fc:
              local_358 = local_358 & 1 | ((local_358 >> 1) + 1) * 2;
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(1000,0xccd21c);
              (*pcVar7)();
            }
            uVar9 = local_348 - 1;
            pppppplVar27 = local_350;
          }
          else {
            uVar9 = 3;
            pppppplVar27 = (long ******)&local_350;
          }
          uVar14 = (ulong)(uVar9 & (uVar12 >> 4 ^ uVar12 >> 9));
          pppppplVar47 = pppppplVar27 + uVar14 * 4;
          ppppplVar33 = pppppplVar27[uVar14 * 4];
          if ((ppppplVar49 != ppppplVar33) && (ppppplVar33 != (long *****)&DAT_fffffffffffffff8)) {
            iVar10 = 1;
            pppppplVar36 = (long ******)0x0;
            do {
              if ((pppppplVar36 == (long ******)0x0) &&
                 (ppppplVar33 == (long *****)&DAT_fffffffffffffff0)) {
                pppppplVar36 = pppppplVar47;
              }
              uVar12 = (int)uVar14 + iVar10;
              iVar10 = iVar10 + 1;
              uVar14 = (ulong)(uVar12 & uVar9);
              pppppplVar47 = pppppplVar27 + uVar14 * 4;
              ppppplVar33 = pppppplVar27[uVar14 * 4];
              if (ppppplVar49 == ppppplVar33) goto LAB_00cce0b0;
            } while (ppppplVar33 != (long *****)&DAT_fffffffffffffff8);
LAB_00cce360:
            if (pppppplVar36 != (long ******)0x0) {
              iVar10 = (local_358 >> 1) + 1;
              pppppplVar47 = pppppplVar36;
              goto LAB_00ccca18;
            }
          }
          goto LAB_00cce0b0;
        }
      }
LAB_00ccca18:
      local_358 = local_358 & 1 | iVar10 << 1;
      if (*pppppplVar47 != (long *****)0xfffffffffffffff8) {
        local_354 = local_354 + -1;
      }
      *pppppplVar47 = ppppplVar49;
      pppppplVar47[1] = (long *****)(pppppplVar47 + 3);
      *(undefined4 *)(pppppplVar47 + 2) = 0;
      *(undefined4 *)((long)pppppplVar47 + 0x14) = 1;
      uVar12 = *(uint *)(param_1 + 1);
      if (uVar12 == 0) break;
    } while( true );
  }
  pppppuVar51 = local_90 + local_88;
  for (pppppuVar44 = local_90; pppppuVar44 != pppppuVar51; pppppuVar44 = pppppuVar44 + 1) {
    if ((*pppppuVar44)[1] == (undefined8 ***)0x0) {
      FUN_00ecdbac();
    }
  }
  if ((local_358 & 1) == 0) {
    if (local_348 == 0) goto LAB_00ccdfac;
    pppppplVar27 = local_350 + (ulong)local_348 * 4;
    pppppplVar36 = local_350;
    if (pppppplVar27 != local_350) goto LAB_00ccca9c;
  }
  else {
    pppppplVar27 = &local_2d0;
    pppppplVar36 = (long ******)&local_350;
LAB_00ccca9c:
    do {
      if (((*pppppplVar36 != (long *****)0xfffffffffffffff8) &&
          (*pppppplVar36 != (long *****)0xfffffffffffffff0)) &&
         ((long ******)pppppplVar36[1] != pppppplVar36 + 3)) {
        free(pppppplVar36[1]);
      }
      pppppplVar36 = pppppplVar36 + 4;
    } while (pppppplVar27 != pppppplVar36);
    if ((local_358 & 1) != 0) goto LAB_00cccad8;
LAB_00ccdfac:
    pppppplVar27 = local_350;
  }
  operator_delete(pppppplVar27);
LAB_00cccad8:
  puVar2 = local_170 + local_168;
  for (puVar17 = local_170; puVar17 != puVar2; puVar17 = puVar17 + 1) {
    free((void *)*puVar17);
  }
  puVar2 = local_140 + (ulong)local_138 * 2;
  puVar17 = local_140;
  if (local_140 != puVar2) {
    do {
      puVar43 = puVar17 + 2;
      free((void *)*puVar17);
      puVar17 = puVar43;
    } while (puVar2 != puVar43);
  }
  if (local_140 != &local_130) {
    free(local_140);
  }
  if (local_170 != auStack_160) {
    free(local_170);
  }
  operator_delete(local_198);
  operator_delete(local_1b0);
  if (local_90 != local_80) {
    free(local_90);
  }
  if ((local_118 & 1) == 0) {
    operator_delete(local_110);
  }
  if (local_2d0 != local_2c0) {
    free(local_2d0);
  }
  return uVar6;
LAB_00cccc34:
  if (*(int *)(pppppplVar36 + 2) == 0) goto LAB_00ccc8b0;
  pppplVar50 = pppppuVar44[1];
  if (pppplVar50 != (long ****)0x0) {
    do {
      while( true ) {
        lVar28 = FUN_00f0b6b8(pppplVar50);
        ppppuVar48 = *(undefined8 *****)(lVar28 + 0x28);
        if (*(char *)(lVar28 + 0x10) == 'N') {
          if ((*(byte *)(lVar28 + 0x17) >> 6 & 1) == 0) {
            lVar29 = lVar28 + ((ulong)*(uint *)(lVar28 + 0x14) & 0xfffffff) * -0x18;
          }
          else {
            lVar29 = *(long *)(lVar28 + -8);
          }
          ppppuVar48 = *(undefined8 *****)
                        (lVar29 + (ulong)*(uint *)(lVar28 + 0x38) * 0x18 + 8 +
                                  (((long)pppplVar50 - lVar29 >> 3) * -0x5555555555555555 &
                                  0xffffffffU) * 8);
        }
        if (ppppuVar48 != ppppuVar42) break;
LAB_00ccccc0:
        pppplVar50 = (long ****)pppplVar50[1];
        if (pppplVar50 == (long ****)0x0) goto LAB_00cccddc;
      }
      pppplVar37 = ppppplVar49[7];
      if (pppplVar37 == ppppplVar49[8]) {
        pppplVar41 = pppplVar37 + *(uint *)((long)ppppplVar49 + 0x4c);
        pppplVar19 = pppplVar37;
        if (pppplVar37 == pppplVar41) {
          pppplVar41 = pppplVar37;
        }
        else {
          ppppuVar24 = (undefined8 ****)*pppplVar37;
          while (ppppuVar48 != ppppuVar24) {
            pppplVar19 = pppplVar19 + 1;
            if (pppplVar41 == pppplVar19) {
              pppplVar19 = pppplVar41;
              goto LAB_00cccd78;
            }
            ppppuVar24 = (undefined8 ****)*pppplVar19;
          }
        }
LAB_00cccd78:
        if (pppplVar19 == pppplVar41) goto LAB_00ccccb8;
        pppplVar39 = pppplVar37;
        pppplVar15 = pppplVar19;
        if ((long)*pppplVar19 + 2U < 2) goto LAB_00ccd11c;
LAB_00cccd90:
        pppplVar15 = pppplVar19;
        if (pppplVar39 == pppplVar37) goto LAB_00ccd144;
LAB_00cccd98:
        if (pppplVar37 + *(uint *)(ppppplVar49 + 9) != pppplVar15) goto LAB_00ccccc0;
      }
      else {
        pppplVar15 = (long ****)FUN_00ffdd34(ppppplVar49 + 7,ppppuVar48);
        pppplVar39 = ppppplVar49[7];
        if (ppppuVar48 == (undefined8 ****)*pppplVar15) {
          pppplVar37 = ppppplVar49[8];
          if (pppplVar39 == pppplVar37) {
            pppplVar19 = pppplVar15;
            pppplVar41 = pppplVar39 + *(uint *)((long)ppppplVar49 + 0x4c);
            pppplVar37 = pppplVar39;
            goto LAB_00cccd78;
          }
          pppplVar19 = pppplVar37 + *(uint *)(ppppplVar49 + 9);
          pppplVar41 = pppplVar19;
          if (pppplVar15 == pppplVar19) goto LAB_00ccccb8;
          if (1 < (long)ppppuVar48 + 2U) goto LAB_00cccd98;
LAB_00ccd11c:
          do {
            pppplVar19 = pppplVar15 + 1;
            if (pppplVar19 == pppplVar41) goto LAB_00cccd90;
            pppplVar15 = pppplVar19;
          } while ((long)*pppplVar19 + 2U < 2);
          if (pppplVar39 != pppplVar37) goto LAB_00cccd98;
LAB_00ccd144:
          pppplVar41 = pppplVar39 + *(uint *)((long)ppppplVar49 + 0x4c);
        }
        else {
          if (pppplVar39 == ppppplVar49[8]) {
            pppplVar19 = pppplVar39 + *(uint *)((long)ppppplVar49 + 0x4c);
            pppplVar41 = pppplVar39 + *(uint *)((long)ppppplVar49 + 0x4c);
            pppplVar37 = pppplVar39;
            goto LAB_00cccd78;
          }
          pppplVar19 = ppppplVar49[8] + *(uint *)(ppppplVar49 + 9);
          pppplVar41 = pppplVar19;
        }
LAB_00ccccb8:
        if (pppplVar41 != pppplVar19) goto LAB_00ccccc0;
      }
      local_240 = pppplVar50;
      if (local_2c4 <= local_2c8) {
        FUN_00ffe354(&local_2d0,local_2c0,0,8);
      }
      local_2d0[local_2c8] = local_240;
      local_2c8 = local_2c8 + 1;
      pppplVar50 = (long ****)pppplVar50[1];
    } while (pppplVar50 != (long ****)0x0);
  }
LAB_00cccddc:
  if (local_2c8 == 0) goto LAB_00ccc8b0;
  do {
    cVar8 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x13bc158,0x10);
    if (bVar4) {
      cVar8 = ExclusiveMonitorsStatus();
      DAT_013bc158 = DAT_013bc158 + 1;
    }
  } while (cVar8 != '\0');
  if (DAT_013bc15c == '\0') {
    FUN_01002ae4();
  }
  if (*(char *)(pppppuVar44 + 2) == '\x1d') {
    ppppuVar48 = pppppuVar44[-9];
  }
  else {
    ppppuVar48 = ppppuVar42;
  }
  lVar29 = 0;
  uVar12 = *(uint *)(param_2 + 0x28);
  lVar28 = *(long *)(param_2 + 0x18);
  if (uVar12 != 0) {
    uVar14 = (ulong)(((uint)((ulong)ppppuVar48 >> 4) & 0xfffffff ^ (uint)ppppuVar48 >> 9) &
                    uVar12 - 1);
    lVar5 = uVar14 * 0x10;
    if (ppppuVar48 == *(undefined8 *****)(lVar28 + lVar5)) {
LAB_00ccce5c:
      if (lVar28 + lVar5 != lVar28 + (ulong)uVar12 * 0x10) {
        lVar29 = *(long *)(lVar28 + lVar5 + 8);
        goto LAB_00ccce70;
      }
    }
    else {
      if (*(undefined8 *****)(lVar28 + lVar5) == (undefined8 ****)0xfffffffffffffff8)
      goto LAB_00ccce70;
      iVar10 = 1;
      do {
        uVar9 = (int)uVar14 + iVar10;
        iVar10 = iVar10 + 1;
        uVar14 = (ulong)(uVar9 & uVar12 - 1);
        lVar5 = uVar14 * 0x10;
        if (ppppuVar48 == *(undefined8 *****)(lVar28 + lVar5)) goto LAB_00ccce5c;
      } while (*(undefined8 *****)(lVar28 + lVar5) != (undefined8 ****)0xfffffffffffffff8);
    }
    lVar29 = 0;
  }
LAB_00ccce70:
  local_240 = local_230;
  local_234 = 0x10;
  local_39c = 8;
  local_3fc = 4;
  local_238 = 0;
  local_3a0 = 0;
  local_400 = 0;
  local_408 = local_3f8;
  local_3a8 = local_398;
  FUN_00cf9500(auStack_448,&local_408);
  ppppuVar48 = *pppppuVar44;
  auVar52 = FUN_00f0c9c8(pppppuVar44);
  FUN_00cf95b0(auStack_448,ppppuVar48,auVar52._0_8_,auVar52._8_8_);
  ppppplVar33 = pppppplVar36[1];
  ppppplVar46 = ppppplVar33 + *(uint *)(pppppplVar36 + 2);
  if (ppppplVar33 != ppppplVar46) {
    do {
      uVar12 = *(uint *)(param_2 + 0x28);
      pppplVar50 = *ppppplVar33;
      lVar28 = *(long *)(param_2 + 0x18);
      if (uVar12 == 0) {
LAB_00ccd23c:
        cVar8 = FUN_00cf982c(auStack_448,pppplVar50);
        if (cVar8 == '\0') {
LAB_00ccd250:
          ppppuVar48 = *pppppuVar44;
          uVar11 = FUN_00ccbc10(&local_1b0,pppplVar50);
          auVar52 = FUN_00f0c9c8(pppppuVar44);
          local_3c8 = 5;
          uStack_3c7 = 3;
          local_3d0 = ".lcssa";
          if (pppplVar50[6] == (long ***)0x0) {
            ppplVar22 = (long ***)0x0;
          }
          else {
            ppplVar22 = pppplVar50[6] + -3;
          }
          local_3d8 = (undefined8 ******)local_428;
          local_428 = auVar52;
          ppppppuVar16 = (undefined8 ******)FUN_00f0bd04(0x40);
          FUN_00ecda34(ppppppuVar16,ppppuVar48,0x36,0,0,ppplVar22);
          *(undefined4 *)(ppppppuVar16 + 7) = uVar11;
          FUN_00f115ec(ppppppuVar16,&local_3d8,1);
          FUN_00f0b9ec(ppppppuVar16,*(undefined4 *)(ppppppuVar16 + 7),1);
          local_3d8 = (undefined8 ******)pppppuVar44[6];
          local_450 = ppppppuVar16;
          if (local_3d8 == (undefined8 ******)0x0) {
            if ((undefined8 *******)(ppppppuVar16 + 6) != &local_3d8) goto LAB_00ccd314;
          }
          else {
            FUN_00ef4498(&local_3d8,local_3d8,2);
            if ((undefined8 *******)(ppppppuVar16 + 6) == &local_3d8) {
              if (local_3d8 != (undefined8 ******)0x0) {
                FUN_00ef1b74(&local_3d8);
              }
            }
            else {
LAB_00ccd314:
              ppppppuVar20 = ppppppuVar16 + 6;
              if (*ppppppuVar20 != (undefined8 *****)0x0) {
                FUN_00ef1b74(ppppppuVar20);
              }
              *ppppppuVar20 = local_3d8;
              if (local_3d8 != (undefined8 ******)0x0) {
                FUN_00ef4ba0(&local_3d8,local_3d8,ppppppuVar20);
              }
            }
          }
          puVar17 = (undefined8 *)FUN_00ccb3cc(&local_1b0,pppplVar50);
          uVar14 = FUN_00ccbc10(&local_1b0,pppplVar50);
          puVar2 = puVar17 + (uVar14 & 0xffffffff);
          if (puVar2 != puVar17) {
            do {
              while( true ) {
                uVar12 = *(uint *)((long)ppppppuVar16 + 0x14) & 0xfffffff;
                pppppuVar51 = (undefined8 *****)*puVar17;
                if (uVar12 == *(uint *)(ppppppuVar16 + 7)) {
                  FUN_00ed10c4(ppppppuVar16);
                  uVar12 = *(uint *)((long)ppppppuVar16 + 0x14) & 0xfffffff;
                }
                uVar12 = uVar12 + 1 & 0xfffffff;
                *(uint *)((long)ppppppuVar16 + 0x14) =
                     *(uint *)((long)ppppppuVar16 + 0x14) & 0xf0000000 | uVar12;
                if ((*(byte *)((long)ppppppuVar16 + 0x17) >> 6 & 1) == 0) {
                  ppppppuVar20 = ppppppuVar16 + (ulong)uVar12 * -3;
                }
                else {
                  ppppppuVar20 = (undefined8 ******)ppppppuVar16[-1];
                }
                ppppppuVar35 = ppppppuVar20 + (ulong)(uVar12 - 1) * 3;
                if (ppppppuVar20[(ulong)(uVar12 - 1) * 3] != (undefined8 *****)0x0) {
                  pppppuVar18 = ppppppuVar35[2];
                  *(undefined8 *)((ulong)pppppuVar18 & 0xfffffffffffffffc) = ppppppuVar35[1];
                  pppppuVar34 = ppppppuVar35[1];
                  if (pppppuVar34 != (undefined8 *****)0x0) {
                    pppppuVar34[2] =
                         (undefined8 ****)
                         ((ulong)pppppuVar34[2] & 3 | (ulong)pppppuVar18 & 0xfffffffffffffffc);
                  }
                }
                *ppppppuVar35 = pppppuVar44;
                pppppuVar18 = (undefined8 *****)pppppuVar44[1];
                ppppppuVar35[1] = pppppuVar18;
                if (pppppuVar18 != (undefined8 *****)0x0) {
                  pppppuVar18[2] =
                       (undefined8 ****)((ulong)pppppuVar18[2] & 3 | (ulong)(ppppppuVar35 + 1));
                }
                ppppppuVar35[2] =
                     (undefined8 *****)((ulong)ppppppuVar35[2] & 3 | (ulong)(pppppuVar44 + 1));
                pppppuVar44[1] = ppppppuVar35;
                uVar14 = (ulong)*(uint *)((long)ppppppuVar16 + 0x14) & 0xfffffff;
                if ((*(byte *)((long)ppppppuVar16 + 0x17) >> 6 & 1) == 0) {
                  ppppppuVar20 = ppppppuVar16 + uVar14 * -3;
                }
                else {
                  ppppppuVar20 = (undefined8 ******)ppppppuVar16[-1];
                }
                ppppppuVar20[(ulong)((int)uVar14 - 1) + (ulong)*(uint *)(ppppppuVar16 + 7) * 3 + 1]
                     = pppppuVar51;
                pppplVar37 = ppppplVar49[7];
                if (pppplVar37 != ppppplVar49[8]) break;
                pppplVar15 = pppplVar37 + *(uint *)((long)ppppplVar49 + 0x4c);
                if (pppplVar37 == pppplVar15) {
                  pppplVar39 = pppplVar37;
                  pppplVar15 = pppplVar37;
                }
                else {
                  pppppuVar18 = (undefined8 *****)*pppplVar37;
                  pppplVar19 = pppplVar37;
                  while (pppppuVar51 != pppppuVar18) {
                    pppplVar19 = pppplVar19 + 1;
                    if (pppplVar15 == pppplVar19) {
                      pppplVar39 = pppplVar15;
                      goto LAB_00ccd53c;
                    }
                    pppppuVar18 = (undefined8 *****)*pppplVar19;
                  }
LAB_00ccdcf4:
                  pppplVar39 = pppplVar19;
                }
LAB_00ccd53c:
                if (pppplVar39 == pppplVar15) goto LAB_00ccd49c;
                pppplVar41 = pppplVar37;
                pppplVar19 = pppplVar39;
                if ((long)*pppplVar39 + 2U < 2) goto LAB_00ccd758;
LAB_00ccd554:
                pppplVar19 = pppplVar39;
                if (pppplVar37 == pppplVar41) goto LAB_00ccd780;
LAB_00ccd55c:
                if (pppplVar41 + *(uint *)(ppppplVar49 + 9) == pppplVar19) goto LAB_00ccd56c;
LAB_00ccd4a4:
                puVar17 = puVar17 + 1;
                if (puVar2 == puVar17) goto LAB_00ccd5d8;
              }
              pppplVar19 = (long ****)FUN_00ffdd34(ppppplVar49 + 7,pppppuVar51);
              if (pppppuVar51 == (undefined8 *****)*pppplVar19) {
                pppplVar37 = ppppplVar49[7];
                pppplVar41 = ppppplVar49[8];
                if (pppplVar37 == pppplVar41) {
                  pppplVar15 = pppplVar37 + *(uint *)((long)ppppplVar49 + 0x4c);
                  goto LAB_00ccdcf4;
                }
                pppplVar39 = pppplVar41 + *(uint *)(ppppplVar49 + 9);
                pppplVar15 = pppplVar39;
                if (pppplVar19 == pppplVar39) goto LAB_00ccd49c;
                if (1 < (long)pppppuVar51 + 2U) goto LAB_00ccd55c;
LAB_00ccd758:
                do {
                  pppplVar39 = pppplVar19 + 1;
                  if (pppplVar15 == pppplVar39) goto LAB_00ccd554;
                  pppplVar19 = pppplVar39;
                } while ((long)*pppplVar39 + 2U < 2);
                if (pppplVar37 != pppplVar41) goto LAB_00ccd55c;
LAB_00ccd780:
                pppplVar15 = pppplVar37 + *(uint *)((long)ppppplVar49 + 0x4c);
              }
              else {
                pppplVar37 = ppppplVar49[7];
                if (pppplVar37 == ppppplVar49[8]) {
                  pppplVar39 = pppplVar37 + *(uint *)((long)ppppplVar49 + 0x4c);
                  pppplVar15 = pppplVar37 + *(uint *)((long)ppppplVar49 + 0x4c);
                  goto LAB_00ccd53c;
                }
                pppplVar39 = ppppplVar49[8] + *(uint *)(ppppplVar49 + 9);
                pppplVar15 = pppplVar39;
              }
LAB_00ccd49c:
              if (pppplVar15 != pppplVar39) goto LAB_00ccd4a4;
LAB_00ccd56c:
              uVar14 = (ulong)*(uint *)((long)ppppppuVar16 + 0x14) & 0xfffffff;
              uVar12 = (int)uVar14 - 1;
              if ((*(byte *)((long)ppppppuVar16 + 0x17) >> 6 & 1) == 0) {
                local_3d8 = ppppppuVar16 + uVar14 * -3 + (ulong)uVar12 * 3;
              }
              else {
                local_3d8 = (undefined8 ******)(ppppppuVar16[-1] + (ulong)uVar12 * 3);
              }
              if (local_2c4 <= local_2c8) {
                FUN_00ffe354(&local_2d0,local_2c0,0,8);
              }
              puVar17 = puVar17 + 1;
              local_2d0[local_2c8] = (long ****)local_3d8;
              local_2c8 = local_2c8 + 1;
            } while (puVar2 != puVar17);
          }
LAB_00ccd5d8:
          if (local_234 <= local_238) {
            FUN_00ffe354(&local_240,local_230,0,8);
          }
          local_240[local_238] = (long ***)local_450;
          local_238 = local_238 + 1;
          FUN_00cfaa58(auStack_448,pppplVar50,ppppppuVar16);
          lVar28 = *param_3;
          if ((int)param_3[2] != 0) {
            uVar12 = (int)param_3[2] - 1;
            uVar14 = (ulong)(((uint)((ulong)pppplVar50 >> 4) & 0xfffffff ^ (uint)pppplVar50 >> 9) &
                            uVar12);
            lVar5 = uVar14 * 0x10;
            if (pppplVar50 == *(long *****)(lVar28 + lVar5)) {
LAB_00ccd648:
              ppppplVar21 = *(long ******)(lVar28 + lVar5 + 8);
              if ((ppppplVar21 != (long *****)0x0) && (ppppplVar49 != ppppplVar21)) {
                do {
                  ppppplVar21 = (long *****)*ppppplVar21;
                  if (ppppplVar49 == ppppplVar21) goto LAB_00cccff8;
                } while (ppppplVar21 != (long *****)0x0);
                if (local_39c <= local_3a0) {
                  FUN_00ffe354(&local_3a8,local_398,0,8);
                }
                local_3a8[local_3a0] = (long)local_450;
                local_3a0 = local_3a0 + 1;
              }
            }
            else if (*(long *****)(lVar28 + lVar5) != (long ****)0xfffffffffffffff8) {
              iVar10 = 1;
              do {
                uVar9 = (int)uVar14 + iVar10;
                iVar10 = iVar10 + 1;
                uVar14 = (ulong)(uVar9 & uVar12);
                lVar5 = uVar14 * 0x10;
                if (pppplVar50 == *(long *****)(lVar28 + lVar5)) goto LAB_00ccd648;
              } while (*(long *****)(lVar28 + lVar5) != (long ****)0xfffffffffffffff8);
            }
          }
        }
      }
      else {
        uVar14 = (ulong)(((uint)((ulong)pppplVar50 >> 4) & 0xfffffff ^ (uint)pppplVar50 >> 9) &
                        uVar12 - 1);
        lVar5 = uVar14 * 0x10;
        if (pppplVar50 != *(long *****)(lVar28 + lVar5)) {
          if (*(long *****)(lVar28 + lVar5) != (long ****)0xfffffffffffffff8) {
            iVar10 = 1;
            do {
              uVar9 = (int)uVar14 + iVar10;
              iVar10 = iVar10 + 1;
              uVar14 = (ulong)(uVar9 & uVar12 - 1);
              lVar5 = uVar14 * 0x10;
              if (pppplVar50 == *(long *****)(lVar28 + lVar5)) goto LAB_00cccf64;
            } while (*(long *****)(lVar28 + lVar5) != (long ****)0xfffffffffffffff8);
          }
          goto LAB_00ccd23c;
        }
LAB_00cccf64:
        if (((lVar28 + lVar5 == lVar28 + (ulong)uVar12 * 0x10) ||
            (lVar28 = *(long *)(lVar28 + lVar5 + 8), lVar29 == lVar28)) || (lVar28 == 0))
        goto LAB_00ccd23c;
        if (lVar29 == 0) goto LAB_00cccff8;
        if (lVar29 == *(long *)(lVar28 + 8)) goto LAB_00ccd23c;
        if ((lVar28 != *(long *)(lVar29 + 8)) &&
           (*(uint *)(lVar29 + 0x10) < *(uint *)(lVar28 + 0x10))) {
          if (*(char *)(param_2 + 0x40) == '\0') {
            uVar12 = *(int *)(param_2 + 0x44) + 1;
            *(uint *)(param_2 + 0x44) = uVar12;
            if (uVar12 < 0x21) {
              for (lVar5 = *(long *)(lVar28 + 8);
                  (lVar5 != 0 && (*(uint *)(lVar29 + 0x10) <= *(uint *)(lVar5 + 0x10)));
                  lVar5 = *(long *)(lVar5 + 8)) {
                lVar28 = lVar5;
              }
              if (lVar29 == lVar28) goto LAB_00ccd23c;
              goto LAB_00cccff8;
            }
            FUN_00eb69e8(param_2);
          }
          if ((*(uint *)(lVar28 + 0x30) < *(uint *)(lVar29 + 0x30)) ||
             (*(uint *)(lVar29 + 0x34) < *(uint *)(lVar28 + 0x34))) goto LAB_00cccff8;
          cVar8 = FUN_00cf982c(auStack_448,pppplVar50);
          if (cVar8 != '\0') goto LAB_00cccff8;
          goto LAB_00ccd250;
        }
      }
LAB_00cccff8:
      ppppplVar33 = ppppplVar33 + 1;
    } while (ppppplVar46 != ppppplVar33);
  }
  ppppplVar33 = local_2d0 + local_2c8;
  if (local_2d0 != ppppplVar33) {
    ppppplVar46 = local_2d0;
    do {
      while( true ) {
        pppplVar50 = *ppppplVar46;
        lVar29 = FUN_00f0b6b8(pppplVar50);
        lVar28 = *(long *)(lVar29 + 0x28);
        if (*(char *)(lVar29 + 0x10) == 'N') {
          if ((*(byte *)(lVar29 + 0x17) >> 6 & 1) == 0) {
            lVar28 = lVar29 + ((ulong)*(uint *)(lVar29 + 0x14) & 0xfffffff) * -0x18;
          }
          else {
            lVar28 = *(long *)(lVar29 + -8);
          }
          lVar28 = *(long *)(lVar28 + (ulong)*(uint *)(lVar29 + 0x38) * 0x18 + 8 +
                                      (((long)pppplVar50 - lVar28 >> 3) * -0x5555555555555555 &
                                      0xffffffffU) * 8);
          lVar29 = *(long *)(lVar28 + 0x30);
        }
        else {
          lVar29 = *(long *)(lVar28 + 0x30);
        }
        if (lVar29 == 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1000,0xccd0f0);
          (*pcVar7)();
        }
        if (*(char *)(lVar29 + -8) == 'N') break;
LAB_00ccd070:
        FUN_00d003e0(auStack_448,pppplVar50);
LAB_00ccd07c:
        ppppplVar46 = ppppplVar46 + 1;
        if (ppppplVar33 == ppppplVar46) goto LAB_00ccd840;
      }
      local_458 = lVar28;
      cVar8 = FUN_00ccb024(pppppplVar36 + 1,&local_458);
      if (cVar8 == '\0') goto LAB_00ccd070;
      if ((*(byte *)((long)*pppplVar50 + 0x11) & 1) != 0) {
        FUN_00f108e4(*pppplVar50,lVar29 + -0x18);
        if (*(long *)(lVar28 + 0x30) != 0) {
          ppplVar22 = (long ***)(*(long *)(lVar28 + 0x30) + -0x18);
          if (*pppplVar50 != (long ***)0x0) goto LAB_00ccd7c8;
          goto LAB_00ccd7f0;
        }
        ppplVar22 = (long ***)0x0;
        if (*pppplVar50 != (long ***)0x0) goto LAB_00ccd7c8;
        *pppplVar50 = (long ***)0x0;
        goto LAB_00ccd07c;
      }
      ppplVar22 = (long ***)(lVar29 + -0x18);
LAB_00ccd7c8:
      ppplVar26 = pppplVar50[2];
      *(undefined8 *)((ulong)ppplVar26 & 0xfffffffffffffffc) = pppplVar50[1];
      ppplVar30 = pppplVar50[1];
      if (ppplVar30 != (long ***)0x0) {
        ppplVar30[2] = (long **)((ulong)ppplVar30[2] & 3 | (ulong)ppplVar26 & 0xfffffffffffffffc);
      }
LAB_00ccd7f0:
      *pppplVar50 = ppplVar22;
      if (ppplVar22 == (long ***)0x0) goto LAB_00ccd07c;
      ppplVar26 = (long ***)ppplVar22[1];
      pppplVar50[1] = ppplVar26;
      if (ppplVar26 != (long ***)0x0) {
        ppplVar26[2] = (long **)((ulong)ppplVar26[2] & 3 | (ulong)(pppplVar50 + 1));
      }
      ppppplVar46 = ppppplVar46 + 1;
      pppplVar50[2] = (long ***)((ulong)(ppplVar22 + 1) | (ulong)pppplVar50[2] & 3);
      ppplVar22[1] = (long **)pppplVar50;
    } while (ppppplVar33 != ppppplVar46);
  }
LAB_00ccd840:
  local_3d0 = (char *)0x400000000;
  local_3d8 = (undefined8 ******)&local_3c8;
  FUN_00cd1730(&local_3d8,pppppuVar44);
  uVar23 = FUN_00f0e9b0(pppppuVar44);
  ppppppuVar20 = local_3d8 + ((ulong)local_3d0 & 0xffffffff);
  ppppppuVar16 = local_3d8;
joined_r0x00ccd888:
  if (ppppppuVar16 != ppppppuVar20) {
    do {
      pppppuVar44 = *ppppppuVar16;
      ppppuVar48 = pppppuVar44[5];
      if (ppppuVar42 != ppppuVar48) {
        pppplVar50 = ppppplVar49[7];
        if (pppplVar50 == ppppplVar49[8]) {
          pppplVar41 = pppplVar50 + *(uint *)((long)ppppplVar49 + 0x4c);
          pppplVar19 = pppplVar50;
          if (pppplVar50 == pppplVar41) {
            pppplVar41 = pppplVar50;
          }
          else {
            ppppuVar24 = (undefined8 ****)*pppplVar50;
            while (ppppuVar48 != ppppuVar24) {
              pppplVar19 = pppplVar19 + 1;
              if (pppplVar41 == pppplVar19) {
                pppplVar19 = pppplVar41;
                goto LAB_00ccd940;
              }
              ppppuVar24 = (undefined8 ****)*pppplVar19;
            }
          }
LAB_00ccd940:
          pppplVar15 = pppplVar50;
          if (pppplVar19 != pppplVar41) goto LAB_00ccd948;
LAB_00ccd8c4:
          if (pppplVar19 != pppplVar41) goto LAB_00ccd8cc;
        }
        else {
          pppplVar37 = (long ****)FUN_00ffdd34(ppppplVar49 + 7,ppppuVar48);
          if (ppppuVar48 != (undefined8 ****)*pppplVar37) {
            pppplVar50 = ppppplVar49[7];
            if (pppplVar50 != ppppplVar49[8]) {
              pppplVar19 = ppppplVar49[8] + *(uint *)(ppppplVar49 + 9);
              pppplVar41 = pppplVar19;
              goto LAB_00ccd8c4;
            }
            pppplVar41 = pppplVar50 + *(uint *)((long)ppppplVar49 + 0x4c);
            pppplVar19 = pppplVar41;
            goto LAB_00ccd940;
          }
          pppplVar50 = ppppplVar49[7];
          pppplVar15 = ppppplVar49[8];
          if (pppplVar50 == pppplVar15) {
            pppplVar41 = pppplVar50 + *(uint *)((long)ppppplVar49 + 0x4c);
            pppplVar19 = pppplVar37;
            goto LAB_00ccd940;
          }
          pppplVar19 = pppplVar15 + *(uint *)(ppppplVar49 + 9);
          pppplVar41 = pppplVar19;
          if (pppplVar37 == pppplVar19) goto LAB_00ccd8c4;
          if ((long)ppppuVar48 + 2U < 2) {
            do {
              pppplVar19 = pppplVar37 + 1;
              if (pppplVar19 == pppplVar41) {
                pppplVar37 = pppplVar19;
                if (pppplVar50 == pppplVar15) goto LAB_00ccdd68;
                goto LAB_00ccd960;
              }
LAB_00ccd948:
              pppplVar37 = pppplVar19;
            } while ((long)*pppplVar19 + 2U < 2);
            if (pppplVar50 == pppplVar15) {
LAB_00ccdd68:
              pppplVar41 = pppplVar50 + *(uint *)((long)ppppplVar49 + 0x4c);
              goto LAB_00ccd8c4;
            }
          }
LAB_00ccd960:
          if (pppplVar37 != pppplVar15 + *(uint *)(ppppplVar49 + 9)) goto LAB_00ccd8cc;
        }
        lVar28 = FUN_00cf98ac(auStack_448,ppppuVar48);
        if (lVar28 != 0) {
          uVar25 = FUN_00ef578c();
          ppppuVar48 = (undefined8 ****)FUN_00ef5ed8(uVar23,uVar25);
          pppppuVar44 = pppppuVar44 + ((ulong)*(uint *)((long)pppppuVar44 + 0x14) & 0xfffffff) * -3;
          if (*pppppuVar44 != (undefined8 ****)0x0) {
            ppppuVar24 = pppppuVar44[2];
            *(undefined8 *)((ulong)ppppuVar24 & 0xfffffffffffffffc) = pppppuVar44[1];
            ppppuVar31 = pppppuVar44[1];
            if (ppppuVar31 != (undefined8 ****)0x0) {
              ppppuVar31[2] =
                   (undefined8 ***)
                   ((ulong)ppppuVar31[2] & 3 | (ulong)ppppuVar24 & 0xfffffffffffffffc);
            }
          }
          *pppppuVar44 = ppppuVar48;
          if (ppppuVar48 != (undefined8 ****)0x0) goto code_r0x00ccd9d8;
        }
      }
LAB_00ccd8cc:
      ppppppuVar16 = ppppppuVar16 + 1;
      if (ppppppuVar20 == ppppppuVar16) break;
    } while( true );
  }
  plVar3 = local_408 + local_400;
  uVar12 = local_3a0;
  if (local_408 == plVar3) {
  }
  else {
    plVar45 = local_408;
LAB_00ccda3c:
    do {
      local_428._0_8_ = *plVar45;
      lVar28 = *param_3;
      pppuVar32 = *(undefined8 ****)(local_428._0_8_ + 0x28);
      if ((int)param_3[2] != 0) {
        uVar9 = (int)param_3[2] - 1;
        uVar14 = (ulong)(((uint)((ulong)pppuVar32 >> 4) & 0xfffffff ^ (uint)pppuVar32 >> 9) & uVar9)
        ;
        lVar29 = uVar14 * 0x10;
        if (pppuVar32 == *(undefined8 ****)(lVar28 + lVar29)) {
LAB_00ccda78:
          ppppplVar33 = *(long ******)(lVar28 + lVar29 + 8);
          if ((ppppplVar33 != (long *****)0x0) && (ppppplVar49 != ppppplVar33)) {
            do {
              ppppplVar33 = (long *****)*ppppplVar33;
              if (ppppplVar49 == ppppplVar33) goto LAB_00ccda9c;
            } while (ppppplVar33 != (long *****)0x0);
            if (local_39c <= uVar12) {
              FUN_00ffe354(&local_3a8,local_398,0,8);
              uVar12 = local_3a0;
            }
            plVar45 = plVar45 + 1;
            local_3a8[uVar12] = local_428._0_8_;
            uVar12 = local_3a0 + 1;
            local_3a0 = uVar12;
            if (plVar3 == plVar45) break;
            goto LAB_00ccda3c;
          }
        }
        else if (*(undefined8 ****)(lVar28 + lVar29) != (undefined8 ***)0xfffffffffffffff8) {
          iVar10 = 1;
          do {
            uVar13 = (int)uVar14 + iVar10;
            iVar10 = iVar10 + 1;
            uVar14 = (ulong)(uVar13 & uVar9);
            lVar29 = uVar14 * 0x10;
            if (pppuVar32 == *(undefined8 ****)(lVar28 + lVar29)) goto LAB_00ccda78;
          } while (*(undefined8 ****)(lVar28 + lVar29) != (undefined8 ***)0xfffffffffffffff8);
        }
      }
LAB_00ccda9c:
      plVar45 = plVar45 + 1;
    } while (plVar3 != plVar45);
  }
  plVar3 = local_3a8 + uVar12;
  pppplVar50 = local_240;
  for (plVar45 = local_3a8; local_240 = pppplVar50, plVar45 != plVar3; plVar45 = plVar45 + 1) {
    local_428._0_8_ = *plVar45;
    if (*(undefined8 ****)(local_428._0_8_ + 8) != (undefined8 ***)0x0) {
      uVar12 = *(uint *)(param_1 + 1);
      if (*(uint *)((long)param_1 + 0xc) <= uVar12) {
        FUN_00ffe354(param_1,param_1 + 2,0,8);
        uVar12 = *(uint *)(param_1 + 1);
      }
      *(undefined8 *)(*param_1 + (ulong)uVar12 * 8) = local_428._0_8_;
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    }
    pppplVar50 = local_240;
  }
  local_428._0_8_ = apppuStack_418;
  pppplVar37 = pppplVar50 + local_238;
  local_428._8_8_ = 0x200000000;
  if (pppplVar50 != pppplVar37) {
    do {
      while (local_460 = (undefined8 *****)*pppplVar50, local_460[1] == (undefined8 ****)0x0) {
        if ((local_118 & 1) == 0) {
          if (local_108 != 0) {
            uVar12 = local_108 - 1;
            ppppppuVar16 = local_110;
            goto LAB_00ccde9c;
          }
          ppppppuVar35 = (undefined8 ******)0x0;
          iVar10 = (local_118 >> 1) + 1;
          uVar12 = 0;
LAB_00ccdbb8:
          if ((uint)(iVar10 * 4) < uVar12 * 3) goto LAB_00ccdbcc;
LAB_00ccdee8:
          uVar12 = uVar12 * 2;
LAB_00ccdeec:
          FUN_00ccbf4c(local_500,uVar12);
          FUN_00ccb174(local_500,&local_460,&local_450);
          iVar10 = (local_118 >> 1) + 1;
          ppppppuVar35 = local_450;
        }
        else {
          uVar12 = 0xf;
          ppppppuVar16 = &local_110;
LAB_00ccde9c:
          uVar14 = (ulong)(uVar12 & ((uint)((ulong)local_460 >> 4) & 0xfffffff ^
                                    (uint)local_460 >> 9));
          ppppppuVar20 = ppppppuVar16 + uVar14;
          pppppuVar44 = ppppppuVar16[uVar14];
          if (local_460 == pppppuVar44) goto LAB_00ccdb70;
          if (pppppuVar44 == (undefined8 *****)0xfffffffffffffff8) {
LAB_00ccdec4:
            ppppppuVar35 = ppppppuVar20;
          }
          else {
            iVar10 = 1;
            ppppppuVar35 = (undefined8 ******)0x0;
            do {
              if ((ppppppuVar35 == (undefined8 ******)0x0) &&
                 (pppppuVar44 == (undefined8 *****)0xfffffffffffffff0)) {
                ppppppuVar35 = ppppppuVar20;
              }
              uVar9 = (int)uVar14 + iVar10;
              iVar10 = iVar10 + 1;
              uVar14 = (ulong)(uVar9 & uVar12);
              ppppppuVar20 = ppppppuVar16 + uVar14;
              pppppuVar44 = ppppppuVar16[uVar14];
              if (local_460 == pppppuVar44) goto LAB_00ccdb70;
            } while (pppppuVar44 != (undefined8 *****)0xfffffffffffffff8);
            if (ppppppuVar35 == (undefined8 ******)0x0) goto LAB_00ccdec4;
          }
          iVar10 = (local_118 >> 1) + 1;
          if ((local_118 & 1) == 0) {
            uVar12 = local_108;
            goto LAB_00ccdbb8;
          }
          uVar12 = 0x10;
          if (0x2f < (uint)(iVar10 * 4)) goto LAB_00ccdee8;
LAB_00ccdbcc:
          if ((uVar12 - local_114) - iVar10 <= uVar12 >> 3) goto LAB_00ccdeec;
        }
        local_118 = local_118 & 1 | iVar10 << 1;
        if (*ppppppuVar35 != (undefined8 *****)0xfffffffffffffff8) {
          local_114 = local_114 + -1;
        }
        *ppppppuVar35 = local_460;
        if (local_84 <= local_88) {
          FUN_00ffe354(&local_90,local_80,0,8);
        }
        pppplVar50 = pppplVar50 + 1;
        local_90[local_88] = local_460;
        local_88 = local_88 + 1;
        if (pppplVar37 == pppplVar50) goto LAB_00ccdc44;
      }
      if ((uint)local_428._12_4_ <= (uint)local_428._8_4_) {
        FUN_00ffe354(local_428,apppuStack_418,0,8);
      }
      *(undefined8 ******)(local_428._0_8_ + (ulong)(uint)local_428._8_4_ * 8) = local_460;
      local_428._8_4_ = local_428._8_4_ + 1;
LAB_00ccdb70:
      pppplVar50 = pppplVar50 + 1;
    } while (pppplVar37 != pppplVar50);
  }
LAB_00ccdc44:
  FUN_00cda5b8(ppppuVar42,local_428);
  if ((undefined8 ****)local_428._0_8_ != apppuStack_418) {
    free((void *)local_428._0_8_);
  }
  if (local_3d8 != (undefined8 ******)&local_3c8) {
    free(local_3d8);
  }
  FUN_00cf9520(auStack_448);
  if (local_408 != local_3f8) {
    free(local_408);
  }
  if (local_3a8 != local_398) {
    free(local_3a8);
  }
  if (local_240 != local_230) {
    free(local_240);
  }
  uVar6 = 1;
  goto LAB_00ccc8b0;
code_r0x00ccd9d8:
  ppppuVar24 = (undefined8 ****)ppppuVar48[1];
  pppppuVar44[1] = ppppuVar24;
  if (ppppuVar24 != (undefined8 ****)0x0) {
    ppppuVar24[2] = (undefined8 ***)((ulong)ppppuVar24[2] & 3 | (ulong)(pppppuVar44 + 1));
  }
  ppppppuVar16 = ppppppuVar16 + 1;
  pppppuVar44[2] = (undefined8 ****)((ulong)(ppppuVar48 + 1) | (ulong)pppppuVar44[2] & 3);
  ppppuVar48[1] = pppppuVar44;
  goto joined_r0x00ccd888;
}

