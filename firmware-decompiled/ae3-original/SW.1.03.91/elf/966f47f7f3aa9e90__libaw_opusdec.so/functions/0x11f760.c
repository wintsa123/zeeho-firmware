// 功能：功能未能确认；可见对 memcpy、silk_LPC_analysis_filter 的调用。
// rea decompile_all
// name: silk_NSQ_del_dec
// address: 0x11f760
// body: available
// range: 0x11f760-0x120a93 inclusive
// range: 0x120a98-0x120b53 inclusive
// range: 0x120b58-0x12117f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_NSQ_del_dec(long param_1,void *param_2,long param_3,long param_4,long param_5,long param_6
                     ,short *param_7,short *param_8,long param_9,long param_10,long param_11,
                     long param_12,long param_13,short param_14,short param_15)

{
  uint uVar1;
  short *psVar2;
  uint *puVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  short sVar25;
  short sVar26;
  short sVar27;
  short sVar28;
  short sVar29;
  short sVar30;
  int iVar31;
  long lVar32;
  long lVar33;
  uint uVar34;
  bool bVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  void *pvVar40;
  long lVar41;
  int *piVar42;
  uint uVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  ulong uVar47;
  int iVar48;
  uint uVar49;
  int iVar50;
  undefined1 *puVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  long lVar55;
  int *piVar56;
  int *piVar57;
  uint uVar58;
  int iVar59;
  int iVar60;
  int iVar61;
  long lVar62;
  uint uVar63;
  uint *puVar64;
  int iVar65;
  short *psVar66;
  int iVar67;
  int iVar68;
  char cVar69;
  int iVar70;
  int iVar71;
  int iVar72;
  uint uVar73;
  uint *puVar74;
  uint *puVar75;
  undefined2 uVar76;
  int iVar77;
  long lVar78;
  long lVar79;
  int iVar80;
  int iVar81;
  undefined1 uStack0000000000000050;
  undefined1 uStack0000000000000150;
  undefined1 uStack00000000000001d0;
  uint uStack_7ffffffc;
  undefined8 auStack_7ffffff8 [268435369];
  uint auStack_2ac [15];
  int aiStack_20c [10];
  int local_1e4;
  undefined8 *local_1e0;
  long local_1d0;
  void *local_1c8;
  short *local_1b8;
  uint *local_1b0;
  long local_1a0;
  int local_198;
  long local_188;
  void *local_180;
  short local_168;
  short local_164;
  short local_160;
  short local_15c;
  int *local_128;
  int local_120;
  uint local_10c;
  long local_f0;
  uint local_e8;
  short *local_d8;
  int local_88;
  int aiStack_80 [20];
  int aiStack_30 [12];
  
  iVar36 = *(int *)(param_1 + 0x122c);
  local_120 = *(int *)((long)param_2 + 0x1104);
  lVar32 = -((long)iVar36 * 0x490 + 0x10U);
  puVar51 = (undefined1 *)((long)auStack_2ac + lVar32 + 0x3c);
  memset((void *)((long)auStack_2ac + lVar32 + 0x3c),0,(long)iVar36 * 0x490);
  iVar68 = *(int *)(param_1 + 0x1208);
  if (0 < iVar36) {
    iVar81 = 0;
    cVar69 = *(char *)(param_3 + 0x22);
    uVar13 = *(undefined4 *)((long)param_2 + 0x1100);
    uVar14 = *(undefined4 *)((long)param_2 + (long)(iVar68 + -1) * 4 + 0x500);
    do {
      *(undefined4 *)(puVar51 + 0x3c0) = uVar14;
      uVar7 = iVar81 + cVar69 & 3;
      *(undefined4 *)(puVar51 + 0x480) = uVar13;
      *(uint *)(puVar51 + 0x484) = uVar7;
      iVar81 = iVar81 + 1;
      *(uint *)(puVar51 + 0x488) = uVar7;
      *(undefined4 *)(puVar51 + 0x48c) = 0;
      pvVar40 = memcpy(puVar51,(void *)((long)param_2 + 0xf00),0x80);
      uVar9 = *(undefined8 *)((long)param_2 + 0x10c8);
      puVar51 = (undefined1 *)((long)pvVar40 + 0x490);
      *(undefined8 *)((long)pvVar40 + 0x440) = *(undefined8 *)((long)param_2 + 0x10c0);
      *(undefined8 *)((long)pvVar40 + 0x448) = uVar9;
      uVar10 = *(undefined8 *)((long)param_2 + 0x10e8);
      uVar9 = *(undefined8 *)((long)param_2 + 0x10d0);
      uVar11 = *(undefined8 *)((long)param_2 + 0x10d8);
      *(undefined8 *)((long)pvVar40 + 0x460) = *(undefined8 *)((long)param_2 + 0x10e0);
      *(undefined8 *)((long)pvVar40 + 0x468) = uVar10;
      uVar10 = *(undefined8 *)((long)param_2 + 0x10f0);
      uVar12 = *(undefined8 *)((long)param_2 + 0x10f8);
      *(undefined8 *)((long)pvVar40 + 0x450) = uVar9;
      *(undefined8 *)((long)pvVar40 + 0x458) = uVar11;
      *(undefined8 *)((long)pvVar40 + 0x470) = uVar10;
      *(undefined8 *)((long)pvVar40 + 0x478) = uVar12;
    } while (iVar36 != iVar81);
  }
  local_1c8 = (void *)((long)param_2 + 0xf00);
  local_1e0 = (undefined8 *)((long)param_2 + 0x10c0);
  uVar7 = *(uint *)(param_1 + 0x1204);
  uVar47 = (ulong)uVar7;
  iVar36 = (int)*(short *)((long)&silk_Quantization_Offsets_Q10 +
                          ((long)*(char *)(param_3 + 0x1e) +
                          (long)((int)*(char *)(param_3 + 0x1d) >> 1) * 2) * 2);
  local_10c = uVar7;
  if (0x20 < (int)uVar7) {
    local_10c = 0x20;
  }
  if (*(char *)(param_3 + 0x1d) == 2) {
    iVar81 = *(int *)(param_1 + 0x11fc);
    if (0 < iVar81) {
      lVar62 = 0;
      do {
        lVar41 = lVar62 * 4;
        lVar62 = lVar62 + 1;
        uVar58 = *(int *)(param_13 + lVar41) - 3;
        if ((int)uVar58 < (int)local_10c) {
          local_10c = uVar58;
        }
      } while ((int)lVar62 < iVar81);
    }
  }
  else {
    if (0 < local_120) {
      if ((int)(local_120 - 3U) < (int)local_10c) {
        local_10c = local_120 - 3U;
      }
    }
    iVar81 = *(int *)(param_1 + 0x11fc);
  }
  cVar69 = *(char *)(param_3 + 0x1f);
  lVar41 = (long)(iVar68 + *(int *)(param_1 + 0x1200));
  *(int *)((long)param_2 + 0x1108) = iVar68;
  *(int *)((long)param_2 + 0x110c) = iVar68;
  local_180 = (void *)((long)param_2 + (long)iVar68 * 2);
  lVar62 = -(lVar41 * 4 + 0x12U & 0xfffffffffffffff0);
  lVar41 = -(lVar41 * 2 + 0x10U & 0xfffffffffffffff0);
  lVar33 = -((-(ulong)(uVar7 >> 0x1f) & 0xfffffffc00000000 | uVar47 << 2) + 0x12 &
            0xfffffffffffffff0);
  local_188 = param_5;
  if (iVar81 < 1) {
    local_e8 = 0;
  }
  else {
    iVar31 = iVar36 + -0x3b0;
    iVar68 = iVar36 + 0x3b0;
    local_1a0 = 0;
    local_198 = 0;
    iVar48 = (int)param_14;
    local_e8 = 0;
    uVar58 = (uint)(cVar69 != '\x04');
    local_1e4 = 1;
    uVar7 = -local_10c;
    iVar81 = param_14 * iVar36;
    local_1d0 = param_4;
    local_1b8 = param_7;
    local_d8 = param_8;
    do {
      iVar71 = (int)uVar47;
      uVar34 = (uint)local_1a0;
      iVar16 = *(int *)(param_9 + local_1a0 * 4);
      *(undefined4 *)((long)param_2 + 0x1118) = 0;
      psVar2 = (short *)(param_6 + (long)(int)((1 - uVar58 | (int)uVar34 >> 1) << 4) * 2);
      cVar69 = *(char *)(param_3 + 0x1d);
      uVar1 = iVar16 >> 2;
      iVar77 = local_198;
      if (cVar69 == '\x02') {
        local_120 = *(int *)(param_13 + local_1a0 * 4);
        if ((uVar58 * -2 + 3 & uVar34) == 0) {
          if (local_1a0 == 2) {
            iVar77 = *(int *)(param_1 + 0x122c);
            iVar65 = *(int *)((long)register0x00000008 + lVar32 + 0x21c);
            if (iVar77 < 2) {
              iVar67 = 0;
              if (0 < iVar77) goto LAB_00121044;
            }
            else {
              piVar42 = (int *)((long)register0x00000008 + lVar32 + 0x6ac);
              iVar67 = 0;
              iVar39 = 1;
              do {
                iVar37 = *piVar42;
                piVar42 = piVar42 + 0x124;
                if (iVar37 < iVar65) {
                  iVar65 = iVar37;
                  iVar67 = iVar39;
                }
                iVar39 = iVar39 + 1;
              } while (iVar39 != iVar77);
LAB_00121044:
              piVar42 = (int *)((long)register0x00000008 + lVar32 + 0x21c);
              iVar65 = 0;
              do {
                bVar35 = iVar65 != iVar67;
                iVar65 = iVar65 + 1;
                if (bVar35) {
                  *piVar42 = *piVar42 + 0x7ffffff;
                }
                piVar42 = piVar42 + 0x124;
              } while (iVar65 != iVar77);
            }
            lVar55 = 0;
            uVar63 = local_10c + local_e8;
            if (0 < (int)local_10c) {
              do {
                uVar63 = uVar63 - 1 & 0x1f;
                iVar77 = (int)lVar55;
                lVar78 = ((long)(int)uVar63 + (long)iVar67 * 0x124) * 4 + lVar32 + -0x270;
                uVar43 = *(uint *)(&uStack0000000000000050 + lVar78 + 0x270);
                *(char *)(local_188 + (int)uVar7 + lVar55) =
                     (char)((*(int *)((long)aiStack_30 + lVar78 + 0x270) >> 9) + 1 >> 1);
                iVar71 = (int)(short)*(int *)(param_12 + 4);
                iVar71 = ((int)(((int)uVar43 >> 0x10) * iVar71 +
                                ((int)((uVar43 & 0xffff) * iVar71) >> 0x10) +
                               ((*(int *)(param_12 + 4) >> 0xf) + 1 >> 1) * uVar43) >> 0xd) + 1 >> 1
                ;
                uVar76 = 0x7fff;
                if ((iVar71 < 0x8000) && (uVar76 = (short)iVar71, iVar71 < -0x8000)) {
                  uVar76 = 0x8000;
                }
                iVar71 = *(int *)((long)param_2 + 0x110c);
                uVar13 = *(undefined4 *)(&uStack0000000000000150 + lVar78 + 0x270);
                *(undefined2 *)
                 ((long)local_180 +
                 lVar55 * 2 + (-(ulong)(uVar7 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar7 << 1)) =
                     uVar76;
                lVar55 = lVar55 + 1;
                *(undefined4 *)
                 ((long)param_2 + (long)(int)((iVar71 - local_10c) + iVar77) * 4 + 0x500) = uVar13;
              } while ((int)lVar55 < (int)local_10c);
              iVar71 = *(int *)(param_1 + 0x1204);
            }
            local_198 = 1;
            iVar77 = 0;
          }
          else {
            local_198 = local_198 + 1;
          }
          iVar65 = ((*(int *)(param_1 + 0x1208) - local_120) - *(int *)(param_1 + 0x1238)) + -2;
          silk_LPC_analysis_filter
                    ((long)auStack_2ac + (long)iVar65 * 2 + lVar41 + lVar62 + lVar32 + 0x3c,
                     (void *)((long)param_2 + (long)(int)(iVar65 + uVar34 * iVar71) * 2),psVar2,
                     *(int *)(param_1 + 0x1208) - iVar65);
          bVar35 = true;
          iVar71 = *(int *)(param_1 + 0x1208);
          *(undefined4 *)((long)param_2 + 0x1118) = 1;
          *(int *)((long)param_2 + 0x1108) = iVar71;
          cVar69 = *(char *)(param_3 + 0x1d);
          iVar65 = *(int *)(param_13 + local_1a0 * 4);
        }
        else {
          bVar35 = false;
          iVar71 = *(int *)((long)param_2 + 0x1108);
          iVar65 = local_120;
          local_198 = local_198 + 1;
        }
      }
      else {
        iVar71 = *(int *)((long)param_2 + 0x1108);
        bVar35 = false;
        iVar65 = *(int *)(param_13 + local_1a0 * 4);
        local_198 = local_198 + 1;
      }
      iVar37 = *(int *)(param_12 + local_1a0 * 4);
      iVar39 = *(int *)(param_1 + 0x122c);
      iVar67 = iVar37;
      if (iVar37 < 1) {
        iVar67 = local_1e4;
      }
      uVar63 = (int)LZCOUNT(iVar67) - 1;
      uVar43 = 0xe - uVar63;
      uVar63 = iVar67 << (ulong)(uVar63 & 0x1f);
      iVar67 = (int)uVar63 >> 0x10;
      iVar52 = 0;
      if (iVar67 != 0) {
        iVar52 = 0x1fffffff / iVar67;
      }
      iVar53 = (int)(short)iVar52;
      uVar63 = (iVar67 * iVar53 + ((int)((uVar63 & 0xffff) * iVar53) >> 0x10)) * -8;
      iVar67 = ((int)uVar63 >> 0x10) * iVar53 + ((int)((uVar63 & 0xffff) * iVar53) >> 0x10) +
               iVar52 * 0x10000 + ((iVar52 >> 0xf) + 1 >> 1) * uVar63;
      if ((int)uVar43 < 1) {
        uVar43 = -uVar43;
        iVar52 = 0x7fffffff >> (uVar43 & 0x1f);
        if ((iVar67 <= iVar52) && (iVar52 = -0x80000000 >> (uVar43 & 0x1f), iVar52 < iVar67)) {
          iVar52 = iVar67;
        }
        uVar63 = iVar52 << (ulong)(uVar43 & 0x1f);
      }
      else {
        uVar63 = iVar67 >> (uVar43 & 0x1f);
      }
      iVar67 = *(int *)((long)param_2 + 0x1114);
      if (iVar37 == iVar67) {
        uVar43 = 0x10000;
      }
      else {
        iVar52 = -iVar67;
        if (-1 < iVar67) {
          iVar52 = iVar67;
        }
        if (iVar52 == 0) {
          iVar52 = 0x3c;
          uVar43 = 0x1f;
        }
        else {
          uVar43 = (int)LZCOUNT(iVar52) - 1;
          iVar52 = (int)LZCOUNT(iVar52) + 0x1c;
        }
        uVar43 = iVar67 << (ulong)(uVar43 & 0x1f);
        iVar67 = -iVar37;
        if (-1 < iVar37) {
          iVar67 = iVar37;
        }
        uVar49 = 0x1f;
        if (iVar67 != 0) {
          uVar49 = (int)LZCOUNT(iVar67) - 1;
        }
        iVar53 = iVar37 << (ulong)(uVar49 & 0x1f);
        iVar67 = iVar53 >> 0x10;
        uVar49 = (iVar52 - uVar49) - 0x10;
        sVar17 = 0;
        if (iVar67 != 0) {
          sVar17 = (short)(0x1fffffff / iVar67);
        }
        iVar52 = (int)sVar17;
        iVar67 = ((int)uVar43 >> 0x10) * iVar52 + ((int)((uVar43 & 0xffff) * iVar52) >> 0x10);
        uVar43 = uVar43 + (int)((ulong)((long)iVar53 * (long)iVar67) >> 0x20) * -8;
        iVar67 = ((int)uVar43 >> 0x10) * iVar52 + ((int)((uVar43 & 0xffff) * iVar52) >> 0x10) +
                 iVar67;
        if ((int)uVar49 < 0) {
          uVar49 = -uVar49;
          iVar52 = 0x7fffffff >> (uVar49 & 0x1f);
          if ((iVar67 <= iVar52) && (iVar52 = -0x80000000 >> (uVar49 & 0x1f), iVar52 < iVar67)) {
            iVar52 = iVar67;
          }
          uVar43 = iVar52 << (ulong)(uVar49 & 0x1f);
        }
        else {
          uVar43 = iVar67 >> (uVar49 & 0x1f);
          if (0x1f < (int)uVar49) {
            uVar43 = 0;
          }
        }
      }
      iVar52 = *(int *)(param_1 + 0x1204);
      iVar67 = ((int)uVar63 >> 7) + 1;
      if (0 < iVar52) {
        iVar53 = (int)(short)(iVar67 >> 1);
        lVar55 = 0;
        do {
          uVar49 = *(uint *)(local_1d0 + lVar55 * 4);
          *(uint *)((long)auStack_2ac + lVar55 * 4 + lVar33 + lVar41 + lVar62 + lVar32 + 0x3c) =
               ((int)uVar49 >> 0x10) * iVar53 + ((int)((uVar49 & 0xffff) * iVar53) >> 0x10) +
               uVar49 * ((iVar67 >> 0x10) + 1 >> 1);
          lVar55 = lVar55 + 1;
        } while ((int)lVar55 < iVar52);
      }
      *(int *)((long)param_2 + 0x1114) = iVar37;
      if (bVar35) {
        if (local_1a0 == 0) {
          uVar63 = (((int)uVar63 >> 0x10) * (int)param_15 +
                   ((int)((uVar63 & 0xffff) * (int)param_15) >> 0x10)) * 4;
        }
        iVar67 = (iVar71 - iVar65) + -2;
        if (iVar67 < iVar71) {
          lVar55 = 0;
          do {
            iVar37 = (int)*(short *)((long)auStack_2ac +
                                    lVar55 * 2 + (long)iVar67 * 2 + lVar41 + lVar62 + lVar32 + 0x3c)
            ;
            *(int *)((long)auStack_2ac + lVar55 * 4 + (long)iVar67 * 4 + lVar62 + lVar32 + 0x3c) =
                 iVar37 * ((int)uVar63 >> 0x10) + ((int)(iVar37 * (uVar63 & 0xffff)) >> 0x10);
            lVar55 = lVar55 + 1;
          } while (lVar55 != (ulong)(uint)((iVar71 + 1) - (iVar71 - iVar65)) + 1);
        }
      }
      if (uVar43 == 0x10000) {
        iVar67 = *(int *)((long)param_2 + 0x110c);
      }
      else {
        iVar37 = (int)uVar43 >> 0x10;
        iVar67 = *(int *)((long)param_2 + 0x110c);
        iVar53 = iVar67 - *(int *)(param_1 + 0x1208);
        if (iVar53 < iVar67) {
          do {
            iVar80 = iVar53 + 1;
            iVar50 = *(int *)((long)param_2 + (long)iVar53 * 4 + 0x500);
            iVar46 = (int)(short)iVar50;
            *(uint *)((long)param_2 + (long)iVar53 * 4 + 0x500) =
                 iVar46 * iVar37 + ((int)(iVar46 * (uVar43 & 0xffff)) >> 0x10) +
                 ((iVar50 >> 0xf) + 1 >> 1) * uVar43;
            iVar53 = iVar80;
          } while (iVar67 != iVar80);
        }
        if ((bool)(cVar69 == '\x02' & (bVar35 ^ 1U))) {
          iVar53 = (iVar71 - iVar65) + -2;
          if (iVar53 < (int)(iVar71 - local_10c)) {
            piVar42 = (int *)((long)auStack_2ac + (long)iVar53 * 4 + lVar62 + lVar32 + 0x3c);
            do {
              iVar80 = (int)(short)*piVar42;
              piVar57 = piVar42 + 1;
              *piVar42 = iVar80 * iVar37 + ((int)(iVar80 * (uVar43 & 0xffff)) >> 0x10) +
                         ((*piVar42 >> 0xf) + 1 >> 1) * uVar43;
              piVar42 = piVar57;
            } while (piVar57 !=
                     (int *)((long)auStack_2ac +
                            ((ulong)(((iVar71 - local_10c) + 1) - (iVar71 - iVar65)) +
                            (long)iVar53 + 1) * 4 + lVar62 + lVar32 + 0x3c));
          }
        }
        if (0 < iVar39) {
          uVar63 = uVar43 & 0xffff;
          piVar42 = (int *)((long)register0x00000008 + lVar32 + 0x210);
          do {
            iVar65 = (int)(short)*piVar42;
            *piVar42 = iVar65 * iVar37 + ((int)(iVar65 * uVar63) >> 0x10) +
                       ((*piVar42 >> 0xf) + 1 >> 1) * uVar43;
            piVar57 = piVar42 + -0x120;
            do {
              iVar65 = (int)(short)*piVar57;
              piVar56 = piVar57 + 1;
              *piVar57 = iVar65 * iVar37 + ((int)(iVar65 * uVar63) >> 0x10) +
                         ((*piVar57 >> 0xf) + 1 >> 1) * uVar43;
              piVar57 = piVar56;
            } while (piVar56 != piVar42 + -0x100);
            piVar57 = piVar42 + -0x10;
            do {
              iVar65 = (int)(short)*piVar57;
              piVar56 = piVar57 + 1;
              *piVar57 = iVar65 * iVar37 + ((int)(iVar65 * uVar63) >> 0x10) +
                         ((*piVar57 >> 0xf) + 1 >> 1) * uVar43;
              piVar57 = piVar56;
            } while (piVar56 != piVar42);
            piVar57 = piVar42 + -0x50;
            do {
              piVar56 = piVar57 + 1;
              iVar65 = (int)(short)*piVar57;
              iVar53 = (int)(short)piVar57[0x20];
              *piVar57 = iVar65 * iVar37 + ((int)(iVar65 * uVar63) >> 0x10) +
                         ((*piVar57 >> 0xf) + 1 >> 1) * uVar43;
              piVar57[0x20] =
                   iVar53 * iVar37 + ((int)(iVar53 * uVar63) >> 0x10) +
                   ((piVar57[0x20] >> 0xf) + 1 >> 1) * uVar43;
              piVar57 = piVar56;
            } while (piVar42 + -0x30 != piVar56);
            piVar42 = piVar42 + 0x124;
          } while ((int *)((long)register0x00000008 + (ulong)(iVar39 - 1) * 0x490 + 0x6a0 + lVar32)
                   != piVar42);
        }
      }
      local_1b0 = (uint *)((long)auStack_2ac +
                          ((long)(iVar71 - local_120) + 2) * 4 + lVar62 + lVar32 + 0x3c);
      local_128 = (int *)((long)param_2 + ((long)((iVar67 - local_120) + 1) + 0x140) * 4);
      iVar67 = *(int *)(param_12 + local_1a0 * 4);
      lVar55 = -((long)iVar39 * 0x30 + 0x10);
      cVar69 = *(char *)(param_3 + 0x1d);
      uVar14 = *(undefined4 *)(param_10 + local_1a0 * 4);
      iVar37 = *(int *)(param_11 + local_1a0 * 4);
      iVar71 = *(int *)(param_1 + 0x1238);
      iVar65 = *(int *)(param_1 + 0x1234);
      uVar13 = *(undefined4 *)(param_1 + 0x1260);
      if (0 < iVar52) {
        local_f0 = 0;
        iVar53 = iVar37 >> 0x10;
        iVar16 = (int)((iVar16 >> 1) << 0x10 | uVar1) >> 0x10;
        do {
          iVar80 = 0;
          iVar50 = (int)local_f0;
          if (cVar69 == '\x02') {
            puVar75 = local_1b0 + 1;
            iVar80 = (((int)local_1b0[-4] >> 0x10) * (int)local_1b8[4] +
                      ((int)((local_1b0[-4] & 0xffff) * (int)local_1b8[4]) >> 0x10) +
                     ((int)local_1b0[-3] >> 0x10) * (int)local_1b8[3] +
                     ((int)((local_1b0[-3] & 0xffff) * (int)local_1b8[3]) >> 0x10) +
                     ((int)local_1b0[-2] >> 0x10) * (int)local_1b8[2] +
                     ((int)((local_1b0[-2] & 0xffff) * (int)local_1b8[2]) >> 0x10) +
                     ((int)local_1b0[-1] >> 0x10) * (int)local_1b8[1] +
                     ((int)((local_1b0[-1] & 0xffff) * (int)local_1b8[1]) >> 0x10) +
                     ((int)*local_1b0 >> 0x10) * (int)*local_1b8 +
                     ((int)((*local_1b0 & 0xffff) * (int)*local_1b8) >> 0x10) + 2) * 2;
            local_1b0 = puVar75;
            if (0 < local_120) goto LAB_0012003c;
LAB_00120dd8:
            local_88 = 0;
            if (0 < iVar39) goto LAB_0012009c;
LAB_00120de4:
            lVar78 = 0;
            local_e8 = local_e8 - 1 & 0x1f;
            lVar79 = 0;
            iVar80 = *(int *)((long)auStack_2ac + lVar55 + lVar33 + lVar41 + lVar62 + lVar32 + 0x40)
            ;
            uVar47 = (ulong)(local_10c + local_e8 & 0x1f);
            iVar46 = *(int *)((long)auStack_2ac + lVar55 + lVar33 + lVar41 + lVar62 + lVar32 + 0x58)
            ;
            puVar51 = (undefined1 *)((long)auStack_2ac + lVar32 + 0x3c);
          }
          else {
            if (local_120 < 1) goto LAB_00120dd8;
LAB_0012003c:
            piVar42 = local_128 + 1;
            local_168 = (short)uVar1;
            local_88 = iVar80 + ((*local_128 + local_128[-2] >> 0x10) * (int)local_168 +
                                 ((int)((*local_128 + local_128[-2] & 0xffffU) * (int)local_168) >>
                                 0x10) + (local_128[-1] >> 0x10) * iVar16 +
                                ((int)((local_128[-1] & 0xffffU) * iVar16) >> 0x10)) * -4;
            local_128 = piVar42;
            if (iVar39 < 1) goto LAB_00120de4;
LAB_0012009c:
            sVar17 = *psVar2;
            puVar74 = (uint *)((long)auStack_2ac + (long)(iVar50 + 0x1f) * 4 + lVar32);
            sVar18 = psVar2[5];
            lVar78 = (long)auStack_2ac + (long)(int)local_e8 * 4 + lVar32 + 0x3c;
            sVar19 = psVar2[1];
            puVar75 = (uint *)(&uStack00000000000001d0 + lVar32);
            sVar20 = psVar2[7];
            sVar21 = psVar2[2];
            sVar22 = psVar2[8];
            sVar23 = psVar2[3];
            sVar24 = psVar2[9];
            sVar25 = psVar2[4];
            sVar26 = psVar2[6];
            local_164 = (short)uVar13;
            sVar27 = *local_d8;
            sVar28 = local_d8[(long)iVar65 + -1];
            iVar46 = *(int *)((long)auStack_2ac +
                             local_f0 * 4 + lVar33 + lVar41 + lVar62 + lVar32 + 0x3c);
            local_15c = (short)uVar14;
            local_160 = (short)iVar37;
            piVar42 = (int *)((long)auStack_2ac + lVar55 + lVar33 + lVar41 + lVar62 + lVar32 + 0x3c)
            ;
            do {
              uVar43 = puVar75[0x11] * 0xbb38435 + 0x3619636b;
              puVar75[0x11] = uVar43;
              uVar63 = *(uint *)(lVar78 + ((long)(iVar50 + 0x1f) - (long)(int)local_e8) * 4);
              iVar72 = ((int)puVar74[6] >> 0x10) * (int)sVar24 +
                       ((int)((puVar74[6] & 0xffff) * (int)sVar24) >> 0x10) +
                       ((int)puVar74[7] >> 0x10) * (int)sVar22 +
                       ((int)((puVar74[7] & 0xffff) * (int)sVar22) >> 0x10) +
                       ((int)puVar74[8] >> 0x10) * (int)sVar20 +
                       ((int)((puVar74[8] & 0xffff) * (int)sVar20) >> 0x10) +
                       ((int)puVar74[9] >> 0x10) * (int)sVar26 +
                       ((int)((puVar74[9] & 0xffff) * (int)sVar26) >> 0x10) +
                       ((int)puVar74[10] >> 0x10) * (int)sVar18 +
                       ((int)((puVar74[10] & 0xffff) * (int)sVar18) >> 0x10) +
                       ((int)puVar74[0xb] >> 0x10) * (int)sVar25 +
                       ((int)((puVar74[0xb] & 0xffff) * (int)sVar25) >> 0x10) +
                       ((int)puVar74[0xc] >> 0x10) * (int)sVar23 +
                       ((int)((puVar74[0xc] & 0xffff) * (int)sVar23) >> 0x10) +
                       ((int)puVar74[0xd] >> 0x10) * (int)sVar21 +
                       ((int)((puVar74[0xd] & 0xffff) * (int)sVar21) >> 0x10) +
                       ((int)puVar74[0xe] >> 0x10) * (int)sVar19 +
                       ((int)((puVar74[0xe] & 0xffff) * (int)sVar19) >> 0x10) +
                       ((int)uVar63 >> 0x10) * (int)sVar17 +
                       ((int)((uVar63 & 0xffff) * (int)sVar17) >> 0x10) + (iVar71 >> 1);
              if (iVar71 == 0x10) {
                iVar72 = ((int)*puVar74 >> 0x10) * (int)psVar2[0xf] +
                         ((int)((*puVar74 & 0xffff) * (int)psVar2[0xf]) >> 0x10) +
                         ((int)puVar74[1] >> 0x10) * (int)psVar2[0xe] +
                         ((int)((puVar74[1] & 0xffff) * (int)psVar2[0xe]) >> 0x10) +
                         ((int)puVar74[2] >> 0x10) * (int)psVar2[0xd] +
                         ((int)((puVar74[2] & 0xffff) * (int)psVar2[0xd]) >> 0x10) +
                         ((int)puVar74[3] >> 0x10) * (int)psVar2[0xc] +
                         ((int)((puVar74[3] & 0xffff) * (int)psVar2[0xc]) >> 0x10) +
                         ((int)puVar74[4] >> 0x10) * (int)psVar2[0xb] +
                         ((int)((puVar74[4] & 0xffff) * (int)psVar2[0xb]) >> 0x10) +
                         ((int)puVar74[5] >> 0x10) * (int)psVar2[10] +
                         ((int)((puVar74[5] & 0xffff) * (int)psVar2[10]) >> 0x10) + iVar72;
              }
              uVar49 = *puVar75;
              uVar73 = puVar75[1];
              iVar72 = iVar72 * 0x10;
              uVar63 = ((int)uVar49 >> 0x10) * (int)local_164 +
                       ((int)((uVar49 & 0xffff) * (int)local_164) >> 0x10) + uVar63;
              *puVar75 = uVar63;
              iVar70 = (int)local_164;
              uVar49 = ((int)(uVar73 - uVar63) >> 0x10) * iVar70 +
                       ((int)((uVar73 - uVar63 & 0xffff) * iVar70) >> 0x10) + uVar49;
              iVar54 = ((int)uVar63 >> 0x10) * (int)sVar27 +
                       ((int)((uVar63 & 0xffff) * (int)sVar27) >> 0x10) + (iVar65 >> 1);
              if (2 < iVar65) {
                psVar66 = local_d8 + 1;
                puVar64 = puVar75 + 1;
                while( true ) {
                  uVar8 = puVar64[1];
                  uVar63 = uVar49 & 0xffff;
                  sVar29 = *psVar66;
                  iVar44 = (int)uVar49 >> 0x10;
                  *puVar64 = uVar49;
                  puVar3 = puVar64 + 2;
                  uVar49 = uVar8 - uVar49;
                  sVar30 = psVar66[1];
                  psVar66 = psVar66 + 2;
                  uVar73 = ((int)uVar49 >> 0x10) * iVar70 +
                           ((int)((uVar49 & 0xffff) * iVar70) >> 0x10) + uVar73;
                  puVar64[1] = uVar73;
                  uVar49 = ((int)(puVar64[2] - uVar73) >> 0x10) * (int)local_164 +
                           ((int)((puVar64[2] - uVar73 & 0xffff) * (int)local_164) >> 0x10) + uVar8;
                  iVar54 = ((int)uVar73 >> 0x10) * (int)sVar30 +
                           ((int)((uVar73 & 0xffff) * (int)sVar30) >> 0x10) +
                           iVar44 * sVar29 + ((int)(uVar63 * (int)sVar29) >> 0x10) + iVar54;
                  if (puVar75 + (ulong)(iVar65 - 3U >> 1) * 2 + 3 == puVar3) break;
                  uVar73 = *puVar3;
                  puVar64 = puVar3;
                }
              }
              puVar75[iVar65 + -1] = uVar49;
              uVar63 = puVar75[0x10] & 0xffff;
              iVar70 = (int)puVar75[0x10] >> 0x10;
              iVar54 = iVar70 * local_15c + ((int)(uVar63 * (int)local_15c) >> 0x10) +
                       (((int)uVar49 >> 0x10) * (int)sVar28 +
                        ((int)((uVar49 & 0xffff) * (int)sVar28) >> 0x10) + iVar54) * 2;
              iVar70 = ((int)*(uint *)(lVar78 + 0x3c0) >> 0x10) * (int)local_160 +
                       ((int)((*(uint *)(lVar78 + 0x3c0) & 0xffff) * (int)local_160) >> 0x10) +
                       iVar70 * iVar53 + ((int)(uVar63 * iVar53) >> 0x10);
              iVar60 = iVar46 - (((iVar72 + local_88) - (iVar54 * 4 + iVar70 * 4) >> 3) + 1 >> 1);
              iVar44 = -iVar60;
              if (-1 < (int)uVar43) {
                iVar44 = iVar60;
              }
              if (iVar44 < -0x7c00) {
                iVar44 = -0x7c00;
              }
              if (0x7800 < iVar44) {
                iVar44 = 0x7800;
              }
              iVar38 = iVar44 - iVar36;
              iVar60 = iVar38 >> 10;
              if (iVar60 < 1) {
                if (iVar60 == 0) {
                  iVar45 = iVar36;
                  iVar60 = iVar68;
                  iVar59 = iVar38;
                  iVar38 = iVar44 - iVar68;
                  iVar44 = iVar81;
                  iVar61 = (int)(short)iVar68 * (int)param_14;
                }
                else if (iVar60 == -1) {
                  iVar59 = iVar44 - iVar31;
                  iVar45 = iVar31;
                  iVar60 = iVar36;
                  iVar44 = (short)-(short)iVar31 * iVar48;
                  iVar61 = iVar81;
                }
                else {
                  iVar45 = iVar60 * 0x400 + 0x50 + iVar36;
                  iVar60 = iVar45 + 0x400;
                  iVar59 = iVar44 - iVar45;
                  iVar38 = iVar44 - iVar60;
                  iVar44 = (short)-(short)iVar45 * iVar48;
                  iVar61 = (short)-(short)iVar60 * iVar48;
                }
              }
              else {
                iVar45 = iVar60 * 0x400 + -0x50 + iVar36;
                iVar60 = iVar45 + 0x400;
                iVar59 = iVar44 - iVar45;
                iVar38 = iVar44 - iVar60;
                iVar44 = (short)iVar45 * iVar48;
                iVar61 = (short)iVar60 * iVar48;
              }
              iVar44 = iVar44 + (int)(short)iVar59 * (int)(short)iVar59 >> 10;
              iVar38 = iVar61 + (int)(short)iVar38 * (int)(short)iVar38 >> 10;
              if (iVar44 < iVar38) {
                uVar63 = puVar75[0x13];
                *piVar42 = iVar45;
                piVar42[1] = iVar44 + uVar63;
                iVar44 = iVar45 << 4;
                piVar42[6] = iVar60;
                piVar42[7] = iVar38 + uVar63;
                iVar45 = iVar60;
                if ((int)uVar43 < 0) goto LAB_00120a88;
LAB_001204d8:
                iVar45 = iVar45 << 4;
              }
              else {
                uVar63 = puVar75[0x13];
                piVar42[6] = iVar45;
                piVar42[7] = iVar44 + uVar63;
                *piVar42 = iVar60;
                piVar42[1] = iVar38 + uVar63;
                iVar44 = iVar60 << 4;
                if (-1 < (int)uVar43) goto LAB_001204d8;
LAB_00120a88:
                iVar44 = -iVar44;
                iVar45 = iVar45 * -0x10;
              }
              piVar42[5] = iVar80 + iVar44;
              iVar44 = iVar72 + iVar80 + iVar44;
              iVar72 = iVar72 + iVar80 + iVar45;
              piVar42[2] = iVar44;
              puVar75 = puVar75 + 0x124;
              iVar44 = iVar44 + iVar54 * -4;
              iVar54 = iVar72 + iVar54 * -4;
              piVar42[3] = iVar44;
              piVar42[0xb] = iVar80 + iVar45;
              piVar42[8] = iVar72;
              puVar74 = puVar74 + 0x124;
              piVar42[9] = iVar54;
              lVar78 = lVar78 + 0x490;
              piVar42[4] = iVar44 + iVar70 * -4;
              piVar42[10] = iVar54 + iVar70 * -4;
              piVar42 = piVar42 + 0xc;
            } while (puVar75 !=
                     (uint *)((long)register0x00000008 +
                             (ulong)(iVar39 - 1U) * 0x490 + 0x660 + lVar32));
            local_e8 = local_e8 - 1 & 0x1f;
            uVar63 = local_10c + local_e8 & 0x1f;
            uVar47 = (ulong)uVar63;
            iVar80 = *(int *)((long)auStack_2ac + lVar55 + lVar33 + lVar41 + lVar62 + lVar32 + 0x40)
            ;
            if (iVar39 == 1) {
              iVar46 = *(int *)((long)auStack_2ac + ((long)(int)uVar63 + 0x70) * 4 + lVar32 + 0x3c);
              puVar51 = (undefined1 *)((long)auStack_2ac + lVar32 + 0x3c);
LAB_001205c0:
              iVar80 = 0;
              lVar78 = (long)auStack_2ac + (long)(int)uVar63 * 4 + lVar32 + 0x3c;
              piVar42 = (int *)((long)auStack_2ac +
                               lVar55 + lVar33 + lVar41 + lVar62 + lVar32 + 0x40);
              do {
                piVar57 = (int *)(lVar78 + 0x1c0);
                iVar80 = iVar80 + 1;
                lVar78 = lVar78 + 0x490;
                if (*piVar57 != iVar46) {
                  *piVar42 = *piVar42 + 0x7ffffff;
                  piVar42[6] = piVar42[6] + 0x7ffffff;
                }
                piVar42 = piVar42 + 0xc;
              } while (iVar80 < iVar39);
              iVar80 = *(int *)((long)auStack_2ac +
                               lVar55 + lVar33 + lVar41 + lVar62 + lVar32 + 0x40);
              iVar46 = *(int *)((long)auStack_2ac +
                               lVar55 + lVar33 + lVar41 + lVar62 + lVar32 + 0x58);
              if (iVar39 < 2) {
                lVar78 = 0;
                lVar79 = 0;
                goto LAB_0012066c;
              }
            }
            else {
              piVar42 = (int *)((long)aiStack_20c +
                               lVar55 + lVar33 + lVar41 + lVar62 + lVar32 + -0x30);
              iVar54 = 0;
              iVar46 = 1;
              iVar72 = iVar80;
              do {
                iVar70 = *piVar42;
                piVar42 = piVar42 + 0xc;
                if (iVar70 < iVar72) {
                  iVar72 = iVar70;
                  iVar54 = iVar46;
                }
                iVar46 = iVar46 + 1;
              } while (iVar39 != iVar46);
              puVar51 = (undefined1 *)((long)auStack_2ac + (long)iVar54 * 0x490 + lVar32 + 0x3c);
              iVar46 = *(int *)(puVar51 + ((long)(int)uVar63 + 0x70) * 4);
              if (0 < iVar39) goto LAB_001205c0;
              iVar46 = *(int *)((long)auStack_2ac +
                               lVar55 + lVar33 + lVar41 + lVar62 + lVar32 + 0x58);
            }
            piVar42 = (int *)((long)aiStack_20c + lVar55 + lVar33 + lVar41 + lVar62 + lVar32 + -0x30
                             );
            lVar78 = 0;
            lVar79 = 0;
            iVar72 = 1;
            do {
              if (iVar80 < *piVar42) {
                lVar79 = (long)iVar72;
                iVar80 = *piVar42;
              }
              piVar57 = piVar42 + 6;
              piVar42 = piVar42 + 0xc;
              if (*piVar57 < iVar46) {
                lVar78 = (long)iVar72;
                iVar46 = *piVar57;
              }
              iVar72 = iVar72 + 1;
            } while (iVar72 < iVar39);
          }
LAB_0012066c:
          if (iVar46 < iVar80) {
            memcpy((void *)((long)auStack_2ac +
                           (local_f0 + (long)(int)lVar79 * 0x124) * 4 + lVar32 + 0x3c),
                   (void *)((long)auStack_2ac +
                           (local_f0 + (long)(int)lVar78 * 0x124) * 4 + lVar32 + 0x3c),
                   local_f0 * -4 + 0x490);
            puVar5 = (undefined8 *)
                     ((long)auStack_2ac +
                     lVar78 * 0x30 + lVar55 + lVar33 + lVar41 + lVar62 + lVar32 + 0x54);
            puVar6 = (undefined8 *)
                     ((long)auStack_2ac +
                     lVar79 * 0x30 + lVar55 + lVar33 + lVar41 + lVar62 + lVar32 + 0x3c);
            uVar9 = puVar5[1];
            *puVar6 = *puVar5;
            puVar6[1] = uVar9;
            puVar6[2] = puVar5[2];
          }
          if (iVar77 < 1 && iVar50 < (int)local_10c) {
            *(int *)((long)param_2 + 0x110c) = *(int *)((long)param_2 + 0x110c) + 1;
            *(int *)((long)param_2 + 0x1108) = *(int *)((long)param_2 + 0x1108) + 1;
          }
          else {
            lVar78 = uVar47 * 4;
            uVar63 = *(uint *)(puVar51 + lVar78 + 0x2c0);
            iVar80 = aiStack_80[uVar47];
            iVar46 = (int)(short)iVar80;
            *(char *)(local_188 + (int)(iVar50 - local_10c)) =
                 (char)((*(int *)(puVar51 + lVar78 + 0x240) >> 9) + 1 >> 1);
            iVar80 = ((int)(((int)uVar63 >> 0x10) * iVar46 +
                            ((int)((uVar63 & 0xffff) * iVar46) >> 0x10) +
                           ((iVar80 >> 0xf) + 1 >> 1) * uVar63) >> 7) + 1 >> 1;
            uVar76 = 0x7fff;
            if ((iVar80 < 0x8000) && (uVar76 = (undefined2)iVar80, iVar80 < -0x8000)) {
              uVar76 = 0x8000;
            }
            *(undefined2 *)((long)local_180 + (long)(int)(iVar50 - local_10c) * 2) = uVar76;
            iVar80 = *(int *)((long)param_2 + 0x110c);
            iVar46 = *(int *)((long)param_2 + 0x1108);
            uVar15 = *(undefined4 *)(puVar51 + lVar78 + 0x340);
            *(undefined4 *)((long)param_2 + (long)(int)(iVar80 - local_10c) * 4 + 0x500) =
                 *(undefined4 *)(puVar51 + lVar78 + 0x3c0);
            *(undefined4 *)
             ((long)auStack_2ac + (long)(int)(iVar46 - local_10c) * 4 + lVar62 + lVar32 + 0x3c) =
                 uVar15;
            *(int *)((long)param_2 + 0x1108) = iVar46 + 1;
            *(int *)((long)param_2 + 0x110c) = iVar80 + 1;
          }
          if (0 < iVar39) {
            lVar78 = (long)auStack_2ac + (long)(int)local_e8 * 4 + lVar32 + 0x3c;
            puVar51 = (undefined1 *)((long)auStack_2ac + lVar32 + 0x3c);
            piVar42 = (int *)((long)auStack_2ac + lVar55 + lVar33 + lVar41 + lVar62 + lVar32 + 0x3c)
            ;
            do {
              iVar80 = piVar42[5];
              *(int *)(puVar51 + 0x480) = piVar42[3];
              iVar46 = piVar42[2];
              *(int *)(puVar51 + (long)(iVar50 + 0x20) * 4) = iVar46;
              puVar4 = puVar51 + 0x490;
              *(int *)(lVar78 + 0x2c0) = iVar46;
              *(int *)(lVar78 + 0x340) = iVar80 << 1;
              iVar80 = *piVar42;
              *(int *)(lVar78 + 0x3c0) = piVar42[4];
              *(int *)(lVar78 + 0x240) = iVar80;
              iVar46 = piVar42[1];
              iVar80 = *(int *)(puVar51 + 0x484) + ((iVar80 >> 9) + 1 >> 1);
              *(int *)(puVar51 + 0x484) = iVar80;
              *(int *)(lVar78 + 0x1c0) = iVar80;
              lVar78 = lVar78 + 0x490;
              *(int *)(puVar51 + 0x48c) = iVar46;
              puVar51 = puVar4;
              piVar42 = piVar42 + 0xc;
            } while (puVar4 != (undefined1 *)
                               ((long)auStack_2ac +
                               ((ulong)(iVar39 - 1U) + 1) * 0x490 + lVar32 + 0x3c));
          }
          aiStack_80[(int)local_e8] = iVar67 >> 6;
          local_f0 = local_f0 + 1;
        } while ((int)local_f0 < iVar52);
      }
      if (0 < iVar39) {
        puVar51 = (undefined1 *)((long)auStack_2ac + lVar32 + 0x3c);
        do {
          puVar4 = puVar51 + 0x490;
          memcpy(puVar51,puVar51 + (long)iVar52 * 4,0x80);
          puVar51 = puVar4;
        } while (puVar4 != (undefined1 *)
                           ((long)auStack_2ac + ((ulong)(iVar39 - 1) + 1) * 0x490 + lVar32 + 0x3c));
      }
      local_d8 = local_d8 + 0x10;
      local_1b8 = local_1b8 + 5;
      uVar47 = (ulong)*(uint *)(param_1 + 0x1204);
      local_1a0 = local_1a0 + 1;
      lVar55 = (long)(int)*(uint *)(param_1 + 0x1204);
      local_188 = local_188 + lVar55;
      local_1d0 = local_1d0 + lVar55 * 4;
      local_180 = (void *)((long)local_180 + lVar55 * 2);
    } while ((int)(uVar34 + 1) < *(int *)(param_1 + 0x11fc));
  }
  iVar36 = *(int *)((long)register0x00000008 + lVar32 + 0x21c);
  if (*(int *)(param_1 + 0x122c) < 2) {
    iVar68 = 0;
  }
  else {
    piVar42 = (int *)((long)register0x00000008 + lVar32 + 0x6ac);
    iVar68 = 0;
    iVar81 = 1;
    do {
      iVar31 = *piVar42;
      piVar42 = piVar42 + 0x124;
      if (iVar31 < iVar36) {
        iVar36 = iVar31;
        iVar68 = iVar81;
      }
      iVar81 = iVar81 + 1;
    } while (iVar81 != *(int *)(param_1 + 0x122c));
  }
  lVar62 = (long)iVar68;
  local_e8 = local_10c + local_e8;
  *(char *)(param_3 + 0x22) =
       (char)*(undefined4 *)((long)register0x00000008 + lVar62 * 0x490 + lVar32 + 0x218);
  iVar36 = *(int *)(param_12 + (long)*(int *)(param_1 + 0x11fc) * 4 + -4);
  if (0 < (int)local_10c) {
    iVar81 = (int)(short)(iVar36 >> 6);
    lVar41 = 0;
    do {
      local_e8 = local_e8 - 1 & 0x1f;
      iVar48 = (int)lVar41;
      lVar33 = ((long)(int)local_e8 + (long)iVar68 * 0x124) * 4 + lVar32 + -0x270;
      uVar7 = *(uint *)(&uStack0000000000000050 + lVar33 + 0x270);
      *(char *)(local_188 + (int)-local_10c + lVar41) =
           (char)((*(int *)((long)aiStack_30 + lVar33 + 0x270) >> 9) + 1 >> 1);
      iVar31 = ((int)(((int)uVar7 >> 0x10) * iVar81 + ((int)((uVar7 & 0xffff) * iVar81) >> 0x10) +
                     uVar7 * ((iVar36 >> 0x15) + 1 >> 1)) >> 7) + 1 >> 1;
      uVar76 = 0x7fff;
      if ((iVar31 < 0x8000) && (uVar76 = (short)iVar31, iVar31 < -0x8000)) {
        uVar76 = 0x8000;
      }
      iVar31 = *(int *)((long)param_2 + 0x110c);
      uVar13 = *(undefined4 *)(&uStack0000000000000150 + lVar33 + 0x270);
      *(undefined2 *)((long)local_180 + lVar41 * 2 + (long)(int)-local_10c * 2) = uVar76;
      lVar41 = lVar41 + 1;
      *(undefined4 *)((long)param_2 + (long)(int)((iVar31 - local_10c) + iVar48) * 4 + 0x500) =
           uVar13;
    } while ((int)lVar41 < (int)local_10c);
  }
  memcpy(local_1c8,
         (void *)((long)auStack_2ac +
                 ((long)*(int *)(param_1 + 0x1204) + lVar62 * 0x124) * 4 + lVar32 + 0x3c),0x80);
  puVar5 = (undefined8 *)(&uStack00000000000001d0 + lVar62 * 0x490 + lVar32);
  uVar13 = *(undefined4 *)((long)register0x00000008 + lVar62 * 0x490 + lVar32 + 0x210);
  uVar9 = puVar5[1];
  *local_1e0 = *puVar5;
  *(undefined8 *)((long)param_2 + 0x10c8) = uVar9;
  uVar10 = puVar5[3];
  uVar9 = puVar5[6];
  uVar11 = puVar5[7];
  *(undefined8 *)((long)param_2 + 0x10d0) = puVar5[2];
  *(undefined8 *)((long)param_2 + 0x10d8) = uVar10;
  uVar10 = puVar5[4];
  uVar12 = puVar5[5];
  *(undefined8 *)((long)param_2 + 0x10f0) = uVar9;
  *(undefined8 *)((long)param_2 + 0x10f8) = uVar11;
  *(undefined8 *)((long)param_2 + 0x10e0) = uVar10;
  *(undefined8 *)((long)param_2 + 0x10e8) = uVar12;
  iVar36 = *(int *)(param_1 + 0x11fc);
  iVar68 = *(int *)(param_1 + 0x1200);
  *(undefined4 *)((long)param_2 + 0x1100) = uVar13;
  iVar81 = *(int *)(param_1 + 0x1208);
  *(undefined4 *)((long)param_2 + 0x1104) = *(undefined4 *)(param_13 + (long)iVar36 * 4 + -4);
  memmove(param_2,(void *)((long)param_2 + (long)iVar68 * 2),(long)iVar81 << 1);
  memmove((void *)((long)param_2 + 0x500),
          (void *)((long)param_2 + ((long)*(int *)(param_1 + 0x1200) + 0x140) * 4),
          (long)*(int *)(param_1 + 0x1208) << 2);
  return;
}

