// 功能：功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0032f658
// address: 0x32f658
// body: available
// range: 0x32f658-0x332f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_0032f658(long param_1,undefined *param_2,uint param_3,uint *param_4,long *param_5,
            undefined **param_6)

{
  uint *puVar1;
  long lVar2;
  undefined8 *__dest;
  undefined4 uVar3;
  byte bVar4;
  ushort uVar5;
  size_t __n;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  ulong *puVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  undefined2 uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  ulong *puVar23;
  ulong uVar24;
  ulong *puVar25;
  ulong *puVar26;
  ushort *puVar27;
  ulong **ppuVar28;
  ushort *puVar29;
  void *__s1;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  ushort uVar33;
  uint uVar34;
  ulong uVar35;
  ushort *puVar36;
  int extraout_w8;
  int extraout_w8_00;
  ulong extraout_x8;
  undefined8 uVar37;
  undefined8 extraout_x9;
  char *pcVar38;
  ulong **extraout_x10;
  uint extraout_w14;
  uint extraout_w15;
  ulong uVar39;
  uint uVar40;
  uint uVar41;
  undefined8 *puVar42;
  undefined *puVar43;
  short sVar44;
  undefined8 *puVar45;
  ulong *puVar46;
  undefined8 *__src;
  long lVar47;
  ulong *local_46d8;
  ulong *local_46d0;
  uint local_46b8;
  uint local_46a0;
  uint local_4688;
  uint local_4684;
  undefined2 local_4670;
  undefined *local_4668;
  undefined *local_4650;
  uint local_4640;
  uint local_4638;
  uint local_4634;
  undefined2 local_4612;
  uint local_4610;
  uint local_460c;
  uint local_4608;
  uint local_4604;
  uint local_4600;
  undefined1 local_45fc [4];
  ulong local_45f8;
  ulong *local_45f0;
  ulong *local_45e8;
  undefined8 local_45e0;
  ulong *local_45d8;
  ulong *local_45d0;
  uint local_45c8 [30];
  undefined **local_4550;
  undefined *local_4548 [4];
  ushort *local_4528;
  ushort *local_4520;
  long local_4518;
  ulong *local_4510;
  undefined8 *local_4508;
  long local_4500;
  undefined8 local_44f8 [10];
  undefined *local_44a8;
  ushort local_44a0;
  ushort uStack_449e;
  undefined4 uStack_449c;
  undefined4 local_4498;
  undefined4 uStack_4494;
  undefined8 *local_4490;
  uint local_4488;
  uint local_4484;
  undefined8 local_4480;
  undefined4 local_4478;
  ulong *local_4470;
  ulong *local_4468;
  undefined1 *local_4460;
  undefined8 local_4458;
  int local_4450;
  uint local_444c;
  undefined4 local_4440;
  undefined4 local_4438;
  undefined4 uStack_4434;
  int local_4430;
  undefined4 local_442c;
  undefined8 local_4428;
  undefined8 local_4420 [40];
  undefined1 auStack_42e0 [1024];
  ulong auStack_3ee0 [512];
  ushort local_2ee0 [6000];
  
  local_45f8 = 1;
  local_4610 = 0;
  if (param_5 == (long *)0x0 || param_4 == (uint *)0x0) {
    return (undefined8 *)0x0;
  }
  *param_4 = 100;
  *param_5 = 0;
  if (param_1 == 0) {
    uVar17 = 0x74;
LAB_0032f6c8:
    *param_4 = uVar17;
    return (undefined8 *)0x0;
  }
  if (param_6 == (undefined **)0x0) {
    param_6 = &PTR_malloc_004fc3e0;
  }
  if (((param_3 & 0x1c000000) != 0) || (((ulong)param_6[8] & 0xffffffc0) != 0)) {
    uVar17 = 0x75;
    goto LAB_0032f6c8;
  }
  if (((param_3 >> 0x19 & 1) != 0) &&
     (((param_3 & 0x1d76fef3) != 0 || (((ulong)param_6[8] & 0xfffffff3) != 0)))) {
    uVar17 = 0xc0;
    goto LAB_0032f6c8;
  }
  local_4650 = param_2;
  if (param_2 == (undefined *)0xffffffffffffffff) {
    local_4650 = (undefined *)FUN_00359260(param_1);
  }
  if (param_6[6] < local_4650) {
    uVar17 = 0xbc;
    goto LAB_0032f6c8;
  }
  local_4668 = param_6[5];
  if (local_4668 == (undefined *)0x0) {
    local_4668 = &DAT_00460676;
  }
  local_4548[0] = local_4668;
  local_4548[1] = local_4668 + 0x100;
  local_4548[2] = local_4668 + 0x200;
  local_4518 = param_1;
  local_4548[3] = local_4668 + 0x340;
  local_4550 = param_6;
  local_4508 = (undefined8 *)0x0;
  local_4510 = (ulong *)(param_1 + (long)local_4650 * 2);
  local_4484 = param_3;
  local_4460 = auStack_42e0;
  local_4490 = local_4420;
  local_4488 = 0x14;
  local_4470 = auStack_3ee0;
  local_4528 = local_2ee0;
  local_4520 = local_2ee0;
  local_4500 = 3000;
  local_44a8 = (undefined *)0x0;
  local_44a0 = 0;
  uStack_449e = 0;
  uStack_449c = 0;
  local_4498 = 0;
  uStack_4494 = 0;
  local_4480 = 0;
  local_4478 = 0;
  local_4458 = 0;
  local_4438 = 0;
  uStack_4434 = 0;
  local_4428 = 0;
  lVar47 = 0;
  do {
    lVar2 = lVar47 + 8;
    *(undefined8 *)((long)local_44f8 + lVar47) = 0xffffffffffffffff;
    lVar47 = lVar2;
  } while (lVar2 != 0x50);
  if ((param_3 & 0x2000000) == 0) {
    uVar39 = 0;
    local_46b8 = 0xffffffff;
    local_4688 = 0xffffffff;
    local_4684 = 0;
    uVar17 = 0;
    local_4638 = 0xffffffff;
    local_4634 = 0;
    while( true ) {
      if ((((long)local_4650 - uVar39 < 2) || (*(short *)(param_1 + uVar39 * 2) != 0x28)) ||
         (*(short *)(param_1 + (ulong)((int)uVar39 + 1) * 2) != 0x2a)) break;
      lVar47 = 0;
      while ((((long)local_4650 - uVar39) - 2 < (ulong)(ushort)(&DAT_00502d98)[lVar47 * 8] ||
             (iVar15 = FUN_0035922c(param_1 + uVar39 * 2 + 4,(&PTR_s_UTF16__00502d90)[lVar47 * 2]),
             iVar15 != 0))) {
        lVar47 = lVar47 + 1;
        if (lVar47 == 0x15) goto LAB_0032f868;
      }
      sVar44 = (&DAT_00502d9a)[lVar47 * 8];
      uVar39 = (ulong)((uint)(ushort)(&DAT_00502d98)[lVar47 * 8] + (int)uVar39 + 2);
      switch(sVar44) {
      case 0:
        local_4484 = local_4484 | (&DAT_00502d9c)[lVar47 * 4];
        break;
      case 1:
        local_4634 = local_4634 | (&DAT_00502d9c)[lVar47 * 4];
        break;
      case 2:
        uVar17 = (&DAT_00502d9c)[lVar47 * 4];
        local_4634 = local_4634 | 0x8000;
        break;
      case 3:
        local_4684 = (&DAT_00502d9c)[lVar47 * 4];
        local_4634 = local_4634 | 0x4000;
        break;
      case 4:
      case 5:
      case 6:
        puVar25 = (ulong *)(param_1 + uVar39 * 2);
        if (9 < (ushort)(*(short *)(param_1 + uVar39 * 2) - 0x30U)) {
          local_4610 = 0xa0;
          goto LAB_0032f9ec;
        }
        uVar16 = 0;
        while( true ) {
          lVar47 = uVar39 * 2;
          uVar39 = (ulong)((int)uVar39 + 1);
          uVar32 = (uint)*(ushort *)(param_1 + lVar47);
          if (9 < (uVar32 - 0x30 & 0xffff)) break;
          if (0x19999998 < uVar16) goto LAB_0032f9dc;
          uVar16 = (uVar32 + uVar16 * 10) - 0x30;
        }
        if (uVar32 != 0x29) {
LAB_0032f9dc:
          local_4610 = 0xa0;
          puVar25 = (ulong *)(param_1 + uVar39 * 2);
          goto LAB_0032f9ec;
        }
        if (sVar44 == 4) {
          local_46b8 = uVar16;
        }
        else {
          uVar32 = uVar16;
          if (sVar44 == 5) {
            uVar32 = local_4638;
            local_4688 = uVar16;
          }
          local_4638 = uVar32;
        }
      }
    }
  }
  else {
    uVar39 = 0;
    local_46b8 = 0xffffffff;
    local_4688 = 0xffffffff;
    local_4684 = 0;
    uVar17 = 0;
    local_4638 = 0xffffffff;
    local_4634 = 0;
  }
LAB_0032f868:
  puVar25 = (ulong *)(param_1 + uVar39 * 2);
  uVar16 = local_4484 & 0x80000;
  if ((local_4484 >> 0x13 & 1) != 0) {
    if ((param_3 >> 0xc & 1) != 0) {
      local_4610 = 0xae;
      goto LAB_0032f9ec;
    }
    if (((param_3 >> 0x1e & 1) != 0) ||
       (local_4610 = FUN_0035a8b4(param_1,local_4650,param_5), local_4610 == 0)) {
      if (((ulong)param_6[8] & 1) == 0) goto LAB_0032faac;
      local_4610 = 0xbf;
      goto LAB_0032f9ec;
    }
    puVar42 = (undefined8 *)0x0;
    goto LAB_0032fa04;
  }
LAB_0032faac:
  if (((local_4484 ^ 0xffffffff) & 0x20800) == 0) {
    local_4610 = 0xaf;
LAB_0032f9ec:
    puVar42 = (undefined8 *)0x0;
    goto LAB_0032f9f0;
  }
  if (local_4684 == 0) {
    local_4684 = (uint)*(ushort *)(param_6 + 7);
  }
  if (uVar17 == 0) {
    uVar17 = (uint)*(ushort *)((long)param_6 + 0x3a);
  }
  local_4450 = 0;
  switch(uVar17) {
  case 1:
    local_444c = 1;
    uVar14 = 0xd;
    goto LAB_0032fb48;
  case 2:
    local_444c = 1;
    uVar14 = 10;
LAB_0032fb48:
    local_444c = 1;
    local_4440 = CONCAT22(local_4440._2_2_,uVar14);
    break;
  case 3:
    local_444c = 2;
    local_4440 = 0xa000d;
    break;
  case 4:
    local_4450 = 1;
    goto LAB_0032fc54;
  case 5:
    local_4450 = 2;
LAB_0032fc54:
    break;
  case 6:
    local_444c = 1;
    local_4440 = (uint)local_4440._2_2_ << 0x10;
    break;
  default:
    local_4610 = 0x9c;
    goto LAB_0032f9ec;
  }
  uVar39 = (long)local_4650 - uVar39;
  if (((ulong)param_6[8] & 0xc) != 0) {
    uVar39 = uVar39 + 4;
  }
  if ((param_3 >> 2 & 1) != 0) {
    uVar39 = (uVar39 + 1) * 5;
  }
  lVar47 = (uVar39 + 1) * 4;
  if (uVar39 < 0x400) {
LAB_0032fc70:
    puVar9 = local_4510;
    local_45e8 = (ulong *)0x0;
    puVar23 = (ulong *)((long)local_4470 + lVar47);
    local_4468 = puVar23;
    uVar32 = *(uint *)(local_4550 + 8);
    uVar39 = (ulong)(local_4484 & 4);
    local_4640 = local_4484 & 0x80000;
    uVar31 = local_4484 >> 2 & 1;
    local_4604 = 0;
    if ((uVar32 >> 3 & 1) == 0) {
      puVar46 = local_4470;
      if ((uVar32 >> 2 & 1) != 0) {
        uVar24 = 0x80180005;
        goto LAB_0032fcc8;
      }
    }
    else {
      uVar24 = 0x80090000;
LAB_0032fcc8:
      *local_4470 = uVar24 | 0x801a000000000000;
      puVar46 = local_4470 + 1;
    }
    local_45f0 = puVar25;
    if ((local_4484 >> 0x19 & 1) == 0) {
      puVar27 = local_4528 + ((ulong)(local_4500 << 1) / 0xc) * 6;
      uVar41 = local_4484;
      if ((local_4484 >> 0x18 & 1) != 0) {
        uVar41 = local_4484 | 0x80;
      }
      uVar22 = 0;
      puVar29 = (ushort *)0x0;
      uVar39 = 0;
      bVar10 = local_4640 != 0;
      iVar15 = 0;
      uVar40 = 0;
      local_46d8 = (ulong *)0x0;
      local_46d0 = (ulong *)0x0;
      local_46a0 = 0;
      bVar13 = false;
      bVar8 = false;
      bVar7 = false;
      uVar21 = 0;
LAB_0032ff60:
      puVar25 = local_45f0;
      if (puVar9 <= local_45f0) goto code_r0x0032ff6c;
      if (puVar23 <= puVar46) goto LAB_0032fec0;
      if (*(uint *)((long)local_4550 + 0x3c) < uVar40) {
        local_4604 = 0x77;
        goto LAB_0032fedc;
      }
      local_460c = (uint)(ushort)*local_45f0;
      puVar26 = (ulong *)((long)local_45f0 + 2);
      if ((local_4640 != 0) && ((local_460c & 0xfc00) == 0xd800)) {
        local_460c = (((ushort)*local_45f0 & 0x3ff) << 10 |
                     *(ushort *)((long)local_45f0 + 2) & 0x3ff) + 0x10000;
        puVar26 = (ulong *)((long)local_45f0 + 4);
      }
      local_45f0 = puVar26;
      puVar26 = puVar46;
      if (bVar13) {
        if ((local_460c == 0x5c && local_45f0 < puVar9) && ((short)*local_45f0 == 0x45))
        goto code_r0x0032ff54;
        if ((int)uVar21 < 1) {
          if ((!bVar7) && (bVar11 = iVar15 < 1, iVar15 = iVar15 + -1, bVar11)) {
            puVar26 = (ulong *)FUN_0032bd8c(puVar25,&local_45e8,uVar31,puVar46,&local_4518);
            iVar15 = extraout_w8;
          }
          *(uint *)puVar26 = local_460c;
          goto LAB_0032ffcc;
        }
        local_45f0 = (ulong *)((long)local_45f0 + -2);
LAB_0032ff88:
        local_4604 = 0x80;
        goto LAB_0032fedc;
      }
      if (bVar7) {
        uVar19 = local_460c;
        if (((uVar41 ^ 0xffffffff) & 0x400080) == 0) {
          if (((local_460c < 0x100) || ((local_460c | 1) == 0x200f)) || ((local_460c | 1) == 0x2029)
             ) {
            if ((0xff < local_460c || local_460c == 0x23) || ((local_4548[3][local_460c] & 1) != 0))
            goto LAB_0033010c;
            if (local_460c != 0x85) goto LAB_0033003c;
            goto LAB_00330148;
          }
        }
        else {
LAB_0033003c:
          if (local_460c == 0x29) {
            if (0x20000 < (long)local_45f0 - (long)local_46d8) {
              local_4604 = 0xb0;
              local_45f0 = (ulong *)((long)local_45f0 + -2);
              goto LAB_0032fedc;
            }
            *(uint *)local_46d0 = (int)((long)puVar46 - (long)local_46d0 >> 2) - 1;
            if (local_46a0 != 0) {
              *(uint *)puVar46 = local_46a0;
              puVar46 = (ulong *)((long)puVar46 + 4);
              local_46a0 = 0;
            }
            uVar39 = 0;
            bVar7 = false;
            goto LAB_0032ff60;
          }
          if (local_460c == 0x5c) {
            if ((uVar41 >> 0x16 & 1) != 0) {
              iVar18 = FUN_0032ec7c(&local_45f0,puVar9,&local_460c,&local_4604,uVar41,
                                    *(undefined4 *)(local_4550 + 8),0,&local_4550);
              if (local_4604 != 0) goto LAB_0032fd74;
              if (iVar18 == 0x19) goto LAB_0032ff60;
              if (iVar18 == 0x1a) {
                bVar13 = true;
                goto LAB_0032ff60;
              }
              if (iVar18 != 0) {
                local_4604 = 0x8c;
                goto LAB_0032fedc;
              }
            }
            uVar19 = local_460c;
          }
        }
LAB_0033004c:
        *(uint *)puVar26 = uVar19;
LAB_00330050:
        puVar46 = (ulong *)((long)puVar26 + 4);
        goto LAB_00330054;
      }
LAB_0033010c:
      if (((local_460c == 0x5c) && (local_45f0 < puVar9)) &&
         (sVar44 = (short)*local_45f0, sVar44 == 0x45 || sVar44 == 0x51)) {
        local_45f0 = (ulong *)((long)local_45f0 + 2);
        bVar13 = sVar44 == 0x51;
LAB_00330140:
        goto LAB_0032ff60;
      }
LAB_00330148:
      if ((uVar41 >> 7 & 1) != 0) {
        if (local_460c < 0x100) {
          if ((local_4548[3][local_460c] & 1) != 0) goto LAB_0032ff60;
          if (local_460c == 0x85) goto LAB_0032ff60;
        }
        if ((local_460c | 1) == 0x200f) goto LAB_0032ff60;
        if ((local_460c | 1) == 0x2029) goto LAB_0032ff60;
        if (local_460c == 0x23) {
          puVar25 = local_45f0;
          while( true ) {
            local_45f0 = puVar25;
            if (puVar9 <= local_45f0) break;
            if (local_4450 == 0) {
              if (((ulong *)((long)local_4510 + (ulong)local_444c * -2) < local_45f0) ||
                 ((uint)(ushort)*local_45f0 != (local_4440 & 0xffff))) goto LAB_00330224;
              if (local_444c == 1) {
                bVar11 = true;
              }
              else {
                bVar11 = *(short *)((long)local_45f0 + 2) == local_4440._2_2_;
              }
            }
            else if (local_45f0 < local_4510) {
              iVar18 = FUN_00358734();
              bVar11 = iVar18 != 0;
            }
            else {
LAB_00330224:
              bVar11 = false;
            }
            if (bVar11) {
              local_45f0 = (ulong *)((long)local_45f0 + (ulong)local_444c * 2);
              goto LAB_00330140;
            }
            puVar25 = (ulong *)((long)local_45f0 + 2);
            if (((local_4640 != 0) && (puVar25 < puVar9)) &&
               ((*local_45f0 & 0xfc000000) == 0xdc000000)) {
              puVar25 = (ulong *)((long)local_45f0 + 4);
            }
          }
          goto LAB_0032ff60;
        }
      }
      if (((local_460c == 0x28) && (2 < (long)puVar9 - (long)local_45f0)) &&
         (((short)*local_45f0 == 0x3f && (*(short *)((long)local_45f0 + 2) == 0x23)))) {
        while( true ) {
          puVar25 = (ulong *)((long)local_45f0 + 2);
          if (puVar9 <= puVar25) {
            local_4604 = 0x76;
            local_45f0 = puVar25;
            goto LAB_0032fedc;
          }
          if (*(short *)((long)local_45f0 + 2) == 0x29) break;
          local_45f0 = puVar25;
        }
        local_45f0 = (ulong *)((long)local_45f0 + 4);
        goto LAB_00330140;
      }
      if (local_460c != 0x3f && (local_460c != 0x2a && local_460c != 0x2b)) {
        if (local_460c == 0x7b) {
          local_45d8 = local_45f0;
          iVar18 = FUN_0032a3e4(&local_45d8,puVar9,0,0,&local_4604);
          if (iVar18 != 0) goto LAB_00330324;
        }
        bVar11 = iVar15 < 1;
        iVar15 = iVar15 + -1;
        if (bVar11) {
          puVar46 = (ulong *)FUN_0032bd8c(puVar25,&local_45e8,uVar31,puVar46,&local_4518);
          iVar15 = extraout_w8_00;
        }
        puVar26 = puVar46;
      }
LAB_00330324:
      puVar46 = local_45f0;
      uVar19 = local_4480._4_4_;
      puVar25 = puVar26;
      if ((int)uVar21 < 1) goto LAB_003303c0;
      if (((local_460c != 0x28) || ((long)puVar9 - (long)local_45f0 < 5)) ||
         (sVar44 = (short)*local_45f0, sVar44 != 0x3f && sVar44 != 0x2a)) goto LAB_00330380;
      uVar33 = *(ushort *)((long)local_45f0 + 2);
      if (sVar44 != 0x2a) {
        if (uVar33 == 0x3c) {
          bVar11 = *(short *)((long)local_45f0 + 4) == 0x3d ||
                   *(short *)((long)local_45f0 + 4) == 0x21;
LAB_0033041c:
          if (!bVar11) goto LAB_00330380;
          goto LAB_00330424;
        }
        if (0x3c < uVar33) {
          if (uVar33 == 0x3d) goto LAB_003303c0;
          if (uVar33 == 0x43) {
            bVar11 = uVar21 == 2;
            goto LAB_0033041c;
          }
LAB_00330380:
          local_45f0 = (ulong *)((long)local_45f0 + -2);
          goto LAB_0032ff88;
        }
        if (uVar33 != 0x21) goto LAB_00330380;
LAB_003303c0:
        if ((uVar22 != 0) && (local_460c == 0x3f || local_460c == 0x2b)) {
          iVar18 = 0x10000;
          if (local_460c == 0x3f) {
            iVar18 = 0x20000;
          }
          lVar47 = -4;
          if (uVar22 == 0x803b0000) {
            lVar47 = -0xc;
          }
          *(uint *)((long)puVar26 + lVar47) = uVar22 + iVar18;
          goto LAB_00330400;
        }
        if (local_460c == 0x2e) {
          uVar22 = 0x80170000;
          goto LAB_003304b4;
        }
        uVar22 = local_460c;
        if (local_460c < 0x2f) {
          if (local_460c != 0x29) {
            if (local_460c < 0x2a) {
              if (local_460c == 0x24) {
                uVar22 = 0x80160000;
                goto LAB_00330598;
              }
              if (local_460c == 0x28) goto LAB_00330424;
              goto LAB_003304b4;
            }
            if (local_460c == 0x2a) {
              uVar22 = 0x80320000;
            }
            else {
              if (local_460c != 0x2b) goto LAB_003304b4;
              uVar22 = 0x80350000;
            }
            goto LAB_003305a4;
          }
          if ((puVar29 == (ushort *)0x0) || (*puVar29 != uVar40)) {
            uVar39 = 1;
          }
          else {
            uVar41 = uVar41 & 0xfefbdb17 | *(uint *)(puVar29 + 4);
            uVar33 = puVar29[3];
            if (((uVar33 & 1) != 0) && (uVar19 < puVar29[2])) {
              local_4480 = (ulong)CONCAT24(puVar29[2],(uint)local_4480);
            }
            uVar39 = ((ulong)uVar33 ^ 2) >> 1 & 1;
            if ((uVar33 >> 2 & 1) != 0) {
              puVar25 = (ulong *)((long)puVar26 + 4);
              *(uint *)puVar26 = 0x80190000;
            }
            puVar36 = puVar29 + -6;
            if (puVar29 == local_4528) {
              puVar36 = (ushort *)0x0;
            }
            puVar29 = puVar36;
            puVar26 = puVar25;
          }
          if (uVar40 != 0) {
            uVar40 = uVar40 - 1 & 0xffff;
            *(uint *)puVar26 = 0x80190000;
            uVar22 = 0;
            puVar46 = (ulong *)((long)puVar26 + 4);
            goto LAB_003315fc;
          }
          local_4604 = 0x7a;
          goto LAB_003305ac;
        }
        if (local_460c != 0x5c) {
          if (0x5c < local_460c) {
            if (local_460c != 0x7b) {
              if (local_460c == 0x7c) {
                if (((puVar29 != (ushort *)0x0) && (*puVar29 == uVar40)) && ((puVar29[3] & 1) != 0))
                {
                  if (puVar29[2] < uVar19) {
                    puVar29[2] = local_4480._4_2_;
                  }
                  local_4480 = (ulong)CONCAT24(puVar29[1],(uint)local_4480);
                }
                uVar22 = 0x80010000;
              }
              else {
                if (local_460c != 0x5e) goto LAB_003304b4;
                uVar22 = 0x80090000;
              }
LAB_00330598:
              *(uint *)puVar26 = uVar22;
              goto LAB_003316f8;
            }
            iVar18 = FUN_0032a3e4(&local_45f0,puVar9,local_45fc,&local_45d0,&local_4604);
            if (iVar18 != 0) {
              uVar22 = 0x803b0000;
              goto LAB_003305a4;
            }
            if (local_4604 == 0) {
              *(uint *)puVar26 = local_460c;
              uVar21 = local_4604;
LAB_0032ffcc:
              uVar22 = 0;
              goto LAB_00330050;
            }
            goto LAB_0032fd74;
          }
          if (local_460c == 0x3f) {
            uVar22 = 0x80380000;
LAB_003305a4:
            if ((int)uVar39 == 0) {
              local_4604 = 0x6d;
              goto LAB_003305ac;
            }
            *(uint *)puVar26 = uVar22;
            puVar25 = (ulong *)((long)puVar26 + 4);
            if (local_460c == 0x7b) {
              puVar25 = (ulong *)((long)puVar26 + 0xc);
              *(undefined1 (*) [4])((long)puVar26 + 4) = local_45fc;
              *(uint *)(puVar26 + 1) = (uint)local_45d0;
            }
            goto LAB_00330a50;
          }
          if (local_460c != 0x5b) {
LAB_003304b4:
            *(uint *)puVar26 = uVar22;
            puVar46 = (ulong *)((long)puVar26 + 4);
            goto LAB_003304c0;
          }
          if ((10 < (long)puVar9 - (long)local_45f0) &&
             ((iVar18 = FUN_0035922c(local_45f0,"[:<:]]",6), iVar18 == 0 ||
              (iVar18 = FUN_0035922c(local_45f0,"[:>:]]",6), iVar18 == 0)))) {
            *(uint *)puVar26 = 0x80180005;
            if (*(short *)((long)local_45f0 + 4) == 0x3c) {
              puVar25 = puVar26 + 1;
              *(uint *)((long)puVar26 + 4) = 0x80230000;
            }
            else {
              puVar25 = puVar26 + 2;
              ((uint *)((long)puVar26 + 4))[0] = 0x80250000;
              ((uint *)((long)puVar26 + 4))[1] = 0;
              *(uint *)((long)puVar26 + 0xc) = 0;
              bVar8 = true;
            }
            if ((uVar41 >> 0x11 & 1) == 0) {
              puVar26 = (ulong *)((long)puVar25 + 4);
              *(uint *)puVar25 = 0x8018000b;
            }
            else {
              puVar26 = puVar25 + 1;
              *puVar25 = 0x8000080180010;
            }
            *(uint *)puVar26 = 0x80190000;
            local_45f0 = (ulong *)((long)local_45f0 + 0xc);
            goto LAB_00330574;
          }
          if (local_45f0 < puVar9) {
            if ((((ushort)*local_45f0 < 0x3e) &&
                ((0x2400400000000000U >> ((ulong)(ushort)*local_45f0 & 0x3f) & 1) != 0)) &&
               (iVar18 = FUN_0032a524(local_45f0,puVar9,&local_45d8), iVar18 != 0)) {
              local_4604 = ((short)*local_45f0 != 0x3a) + 0x70;
              local_45f0 = (ulong *)((long)local_45f0 + -2);
              goto LAB_0032fedc;
            }
            bVar11 = false;
            while (local_45f0 < puVar9) {
              local_460c = (uint)(ushort)*local_45f0;
              puVar25 = (ulong *)((long)local_45f0 + 2);
              if ((local_4640 != 0) && ((local_460c & 0xfc00) == 0xd800)) {
                local_460c = (((ushort)*local_45f0 & 0x3ff) << 10 |
                             *(ushort *)((long)local_45f0 + 2) & 0x3ff) + 0x10000;
                puVar25 = (ulong *)((long)local_45f0 + 4);
              }
              local_45f0 = puVar25;
              if (local_460c == 0x5c) {
                if ((local_45f0 < puVar9) && ((short)*local_45f0 == 0x45)) {
                  local_45f0 = (ulong *)((long)local_45f0 + 2);
                }
                else {
                  if (((long)puVar9 - (long)local_45f0 < 5) ||
                     (iVar18 = FUN_0035922c(local_45f0,&DAT_00445092,3), iVar18 != 0)) break;
                  local_45f0 = (ulong *)((long)local_45f0 + 6);
                }
              }
              else if (((uVar41 & 0x1000000) == 0) || (local_460c != 0x20 && local_460c != 9)) {
                if (bVar11) break;
                if (local_460c != 0x5e) goto LAB_00330a7c;
                bVar11 = true;
              }
            }
          }
          else {
LAB_00330a7c:
            bVar11 = false;
          }
          if ((local_460c != 0x5d) || ((local_4484 & 1) == 0)) {
            uVar22 = 0x800a0000;
            if (bVar11) {
              uVar22 = 0x800e0000;
            }
            *(uint *)puVar26 = uVar22;
            puVar26 = (ulong *)((long)puVar26 + 4);
            bVar11 = false;
            uVar22 = 0;
LAB_00330c50:
            if (bVar11) {
              if (((local_460c != 0x5c) || (puVar9 <= local_45f0)) || ((short)*local_45f0 != 0x45))
              goto LAB_00332f14;
              local_45f0 = (ulong *)((long)local_45f0 + 2);
              bVar11 = false;
              goto LAB_00330c84;
            }
            if (((uVar41 >> 0x18 & 1) != 0) && (local_460c == 0x20 || local_460c == 9))
            goto LAB_00330c84;
            if ((((local_460c == 0x5b) &&
                 ((4 < (long)puVar9 - (long)local_45f0 && ((ushort)*local_45f0 < 0x3e)))) &&
                ((0x2400400000000000U >> ((ulong)(ushort)*local_45f0 & 0x3f) & 1) != 0)) &&
               (iVar18 = FUN_0032a524(local_45f0,puVar9,&local_45d8), iVar18 != 0)) {
              if (uVar22 == 1) goto LAB_00330cf4;
              if ((short)*local_45f0 == 0x3a) {
                bVar12 = *(short *)((long)local_45f0 + 2) == 0x5e;
                puVar25 = (ulong *)((long)local_45f0 + 2);
                if (bVar12) {
                  puVar25 = (ulong *)((long)local_45f0 + 4);
                }
                local_45f0 = puVar25;
                puVar25 = local_45f0;
                lVar47 = 0;
                pcVar38 = "alpha";
                uVar39 = (long)local_45d8 - (long)local_45f0 >> 1;
                do {
                  bVar4 = (&DAT_00444f2e)[lVar47];
                  if (bVar4 == 0) {
                    local_4604 = 0x82;
                    goto LAB_0032fedc;
                  }
                  if ((uint)uVar39 == (uint)bVar4) {
                    iVar18 = FUN_0035922c(puVar25,pcVar38,uVar39 & 0xffffffff);
                    if (iVar18 == 0) goto code_r0x00330dcc;
                  }
                  lVar47 = lVar47 + 1;
                  pcVar38 = pcVar38 + (ulong)bVar4 + 1;
                } while( true );
              }
              local_4604 = 0x71;
            }
            else {
              uVar21 = local_460c;
              if (local_460c == 0x2d) {
                if (1 < uVar22) {
                  bVar12 = uVar22 == 3;
                  uVar22 = 1;
                  uVar21 = 0x801e0000;
                  if (bVar12) {
                    uVar21 = 0x801f0000;
                  }
                  *(uint *)puVar26 = uVar21;
                  puVar26 = (ulong *)((long)puVar26 + 4);
                  goto LAB_00330c84;
                }
LAB_00332f14:
                if (uVar22 != 1) {
                  uVar22 = 3;
LAB_00330f80:
                  *(uint *)puVar26 = local_460c;
                  puVar26 = (ulong *)((long)puVar26 + 4);
                  goto LAB_00330c84;
                }
                bVar12 = true;
LAB_00330f30:
                if ((uint)puVar26[-1] == local_460c) {
                  puVar25 = (ulong *)((long)puVar26 + -4);
                  goto LAB_00330e40;
                }
                if ((uint)puVar26[-1] <= local_460c) {
                  if ((!bVar12) && (*(uint *)((long)puVar26 + -4) == 0x801f0000)) {
                    *(uint *)((long)puVar26 + -4) = 0x801e0000;
                  }
                  *(uint *)puVar26 = local_460c;
                  goto LAB_00330e60;
                }
                local_4604 = 0x6c;
              }
              else {
                if (local_460c != 0x5c) goto LAB_00332f14;
                local_45d8 = local_45f0;
                uVar39 = FUN_0032ec7c(&local_45f0,puVar9,&local_460c,&local_4604,uVar41,
                                      *(undefined4 *)(local_4550 + 8),1,&local_4550);
                if (local_4604 != 0) {
                  if ((uVar32 >> 1 & 1) != 0) {
                    local_45f0 = local_45d8;
                    if (local_45d8 < puVar9) {
                      local_45f0 = (ulong *)((long)local_45d8 + 2);
                      local_460c = (uint)(ushort)*local_45d8;
                      if ((local_4640 != 0) && ((local_460c & 0xfc00) == 0xd800)) {
                        local_45f0 = (ulong *)((long)local_45d8 + 4);
                        local_460c = (((ushort)*local_45d8 & 0x3ff) << 10 |
                                     *(ushort *)((long)local_45d8 + 2) & 0x3ff) + 0x10000;
                      }
                    }
                    else {
                      local_460c = uVar21;
                    }
                    goto LAB_00330f24;
                  }
                  goto LAB_0032fd74;
                }
                iVar18 = (int)uVar39;
                if (iVar18 != 0x11) {
                  if (0x11 < iVar18) {
                    if (iVar18 != 0x19) {
                      if (iVar18 != 0x1a) {
                        if (iVar18 != 0x16) goto LAB_00330ffc;
                        goto switchD_00331024_caseD_d;
                      }
                      bVar11 = true;
                    }
                    goto LAB_00330c84;
                  }
                  if (iVar18 == 4) goto switchD_00331024_caseD_d;
                  if (iVar18 == 5) {
                    local_460c = 8;
LAB_00330f24:
                    if (uVar22 != 1) {
                      uVar22 = 2;
                      goto LAB_00330f80;
                    }
                    bVar12 = false;
                    goto LAB_00330f30;
                  }
                  if (iVar18 == 0) goto LAB_00330f24;
LAB_00330ffc:
                  if (uVar22 == 1) goto LAB_00330cf4;
                  switch(iVar18) {
                  case 6:
                  case 7:
                  case 8:
                  case 9:
                  case 10:
                  case 0xb:
                    puVar25 = (ulong *)((long)puVar26 + 4);
                    if ((uVar41 >> 0x11 & 1) == 0) {
                      *(uint *)puVar26 = iVar18 + 0x80180000;
                    }
                    else {
                      if (iVar18 == 7 || iVar18 == 9) {
                        uVar22 = 0x80180010;
                      }
                      else {
                        uVar22 = 0x8018000f;
                        if (iVar18 == 0xb) {
                          uVar22 = 0x80180010;
                        }
                      }
                      *(uint *)puVar26 = uVar22;
                      uVar39 = 1L << (uVar39 & 0x3f);
                      if ((uVar39 & 0xc00) == 0) {
                        if ((uVar39 & 0x300) == 0) {
                          if ((uVar39 & 0xc0) == 0) break;
                          uVar22 = 0x3000d;
                        }
                        else {
                          uVar22 = 0x60000;
                        }
                      }
                      else {
                        uVar22 = 0x80000;
                      }
                      *(uint *)((long)puVar26 + 4) = uVar22;
                      puVar25 = puVar26 + 1;
                    }
                    break;
                  case 0xc:
                    local_4604 = 0xab;
                    goto LAB_0032fedc;
                  default:
                    goto switchD_00331024_caseD_d;
                  case 0xf:
                  case 0x10:
                    local_4612 = 0;
                    local_45fc = (undefined1  [4])((uint)local_45fc & 0xffff0000);
                    iVar20 = FUN_00191420(&local_45f0,&local_45d0,&local_4612,local_45fc,&local_4604
                                          ,&local_4550);
                    if (iVar20 == 0) goto LAB_0032fd74;
                    if ((uint)local_45d0 != 0) {
                      iVar18 = (iVar18 == 0xf) + 0xf;
                    }
                    puVar25 = puVar26 + 1;
                    *(uint *)puVar26 = iVar18 + 0x80180000;
                    *(uint *)((long)puVar26 + 4) = CONCAT22(local_4612,local_45fc._0_2_);
                    break;
                  case 0x12:
                  case 0x13:
                  case 0x14:
                  case 0x15:
                    puVar25 = (ulong *)((long)puVar26 + 4);
                    *(uint *)puVar26 = iVar18 + 0x80180000;
                  }
                  if (((local_45f0 < (ulong *)((long)puVar9 + -2)) && ((short)*local_45f0 == 0x2d))
                     && (*(short *)((long)local_45f0 + 2) != 0x5d)) goto LAB_00330cf4;
                  goto LAB_00330e40;
                }
switchD_00331024_caseD_d:
                local_4604 = 0x6b;
              }
            }
            goto LAB_003305ac;
          }
          uVar22 = 0x800b0000;
          if (bVar11) {
            uVar22 = 0x800c0000;
          }
          goto LAB_003304b4;
        }
        local_45d8 = local_45f0;
        uVar24 = FUN_0032ec7c(&local_45f0,puVar9,&local_460c,&local_4604,uVar41,
                              *(undefined4 *)(local_4550 + 8),0,&local_4550);
        uVar21 = local_4604;
        iVar18 = (int)uVar24;
        if (local_4604 != 0) goto LAB_003305fc;
        if (iVar18 == 0) {
LAB_0033061c:
          uVar22 = local_460c;
          goto LAB_003304b4;
        }
        if (iVar18 < 0) {
          puVar46 = (ulong *)((long)puVar26 + 4);
          local_45d0 = (ulong *)(((long)local_45f0 - local_4518 >> 1) + -1);
          *(uint *)puVar26 = -iVar18 | 0x80030000;
          if (iVar18 < -9) {
            uVar22 = 0;
            *(uint *)((long)puVar26 + 4) = (uint)((ulong)local_45d0 >> 0x20);
            *(uint *)(puVar26 + 1) = (uint)local_45d0;
            puVar46 = (ulong *)((long)puVar26 + 0xc);
          }
          else {
            lVar47 = (long)-iVar18 + 10;
            if (local_4548[lVar47] == (undefined *)0xffffffffffffffff) {
              local_4548[lVar47] = (undefined *)local_45d0;
            }
            uVar22 = 0;
          }
          goto LAB_00330054;
        }
        switch(iVar18) {
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
          puVar46 = (ulong *)((long)puVar26 + 4);
          uVar22 = uVar41 & 0x20000;
          if ((uVar41 >> 0x11 & 1) != 0) {
            if (iVar18 == 7 || iVar18 == 9) {
              uVar22 = 0x80180010;
            }
            else {
              uVar22 = 0x8018000f;
              if (iVar18 == 0xb) {
                uVar22 = 0x80180010;
              }
            }
            *(uint *)puVar26 = uVar22;
            uVar39 = 1;
            uVar24 = 1L << (uVar24 & 0x3f);
            if ((uVar24 & 0xc00) == 0) {
              if ((uVar24 & 0x300) == 0) {
                if ((uVar24 & 0xc0) == 0) {
                  uVar22 = 0;
                  goto LAB_0032ff60;
                }
                uVar22 = 0x3000d;
              }
              else {
                uVar22 = 0x60000;
              }
            }
            else {
              uVar22 = 0x80000;
            }
            *(uint *)((long)puVar26 + 4) = uVar22;
            uVar22 = 0;
            puVar46 = puVar26 + 1;
            goto LAB_0032ff60;
          }
          *(uint *)puVar26 = iVar18 + 0x80180000;
          break;
        case 0xc:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
          *(uint *)puVar26 = iVar18 + 0x80180000;
          goto LAB_0032ffcc;
        default:
          uVar39 = 0;
          uVar22 = 0;
          *(uint *)puVar26 = iVar18 + 0x80180000;
          puVar46 = (ulong *)((long)puVar26 + 4);
          goto LAB_0032ff60;
        case 0xe:
          uVar22 = uVar41 & 0x100000;
          if ((uVar41 >> 0x14 & 1) == 0) {
            uVar19 = 0x8018000e;
            goto LAB_0033004c;
          }
          local_4604 = 0xb7;
LAB_003305fc:
          if ((uVar32 >> 1 & 1) != 0) {
            local_45f0 = local_45d8;
            if (local_45d8 < puVar9) {
              local_45f0 = (ulong *)((long)local_45d8 + 2);
              local_460c = (uint)(ushort)*local_45d8;
              if ((local_4640 != 0) && ((local_460c & 0xfc00) == 0xd800)) {
                local_45f0 = (ulong *)((long)local_45d8 + 4);
                local_460c = (((ushort)*local_45d8 & 0x3ff) << 10 |
                             *(ushort *)((long)local_45d8 + 2) & 0x3ff) + 0x10000;
              }
            }
            else {
              local_460c = 0x5c;
            }
            goto LAB_0033061c;
          }
          goto LAB_0032fd74;
        case 0xf:
        case 0x10:
          local_4612 = 0;
          local_45fc = (undefined1  [4])((uint)local_45fc & 0xffff0000);
          iVar20 = FUN_00191420(&local_45f0,&local_45d0,&local_4612,local_45fc,&local_4604,
                                &local_4550);
          if (iVar20 == 0) goto LAB_003305fc;
          if ((uint)local_45d0 != 0) {
            iVar18 = (iVar18 == 0xf) + 0xf;
          }
          uVar22 = 0;
          puVar46 = puVar26 + 1;
          *(uint *)puVar26 = iVar18 + 0x80180000;
          *(uint *)((long)puVar26 + 4) = CONCAT22(local_4612,local_45fc._0_2_);
          break;
        case 0x1b:
        case 0x1c:
          if (puVar9 <= local_45f0) {
LAB_00330888:
            local_4604 = 0xa9;
            if (iVar18 == 0x1b) {
              local_4604 = 0x9d;
            }
            goto LAB_003305fc;
          }
          sVar44 = (short)*local_45f0;
          if (sVar44 == 0x7b || sVar44 == 0x3c) {
            if (sVar44 == 0x3c) {
              sVar44 = 0x3e;
            }
            else {
              bVar11 = sVar44 == 0x27;
              sVar44 = 0x7d;
              if (bVar11) {
                sVar44 = 0x27;
              }
            }
          }
          else if (sVar44 != 0x27) goto LAB_00330888;
          if (sVar44 == 0x7d || iVar18 != 0x1b) {
LAB_00330968:
            iVar20 = FUN_001911fc(&local_45f0,puVar9,bVar10,sVar44,&local_45d0,&local_45e0,
                                  &local_4608,&local_4604,&local_4550);
            if (iVar20 != 0) {
              uVar22 = 0;
              uVar19 = 0x80210000;
              if (sVar44 == 0x7d || iVar18 == 0x1c) {
                uVar19 = 0x80040000;
              }
              *(uint *)puVar26 = uVar19;
              *(uint *)((long)puVar26 + 4) = local_4608;
              *(uint *)(puVar26 + 1) = (uint)((ulong)local_45d0 >> 0x20);
              *(uint *)((long)puVar26 + 0xc) = (uint)local_45d0;
              puVar46 = puVar26 + 2;
              break;
            }
            goto LAB_003305fc;
          }
          local_45d0 = (ulong *)((long)local_45f0 + 2);
          iVar20 = FUN_0032a2d4(&local_45d0,puVar9,local_4480._4_4_,0xffff,0xa1,&local_4600,
                                &local_4604);
          if (iVar20 == 0) {
            if (local_4604 == 0) goto LAB_00330968;
            goto LAB_003305fc;
          }
          if ((puVar9 <= local_45d0) || (sVar44 != (short)*local_45d0)) {
            local_4604 = 0x9d;
            goto LAB_003305fc;
          }
          local_45f0 = local_45d0;
          goto LAB_00330920;
        }
LAB_00330054:
        uVar39 = 1;
        goto LAB_0032ff60;
      }
      if ((0xff < uVar33) || (((byte)local_4548[3][uVar33] >> 2 & 1) == 0)) goto LAB_00330380;
LAB_00330424:
      if (puVar9 <= local_45f0) goto LAB_00331c40;
      if ((short)*local_45f0 == 0x3f) {
        puVar25 = (ulong *)((long)local_45f0 + 2);
        local_45f0 = puVar25;
        if (puVar9 <= puVar25) goto LAB_00331c40;
        uVar33 = *(ushort *)((long)puVar46 + 2);
        if (uVar33 < 0x3a) {
          if (uVar33 < 0x30) {
            if (uVar33 == 0x27) {
LAB_00331ae4:
              iVar18 = FUN_001911fc(&local_45f0,puVar9,bVar10,uVar33,&local_45d0,&local_45e0,
                                    &local_4608,&local_4604,&local_4550);
              if (iVar18 == 0) goto LAB_0032fd74;
              puVar25 = (ulong *)((long)puVar26 + 4);
              uVar22 = local_4480._4_4_ + 1;
              local_4480 = CONCAT44(uVar22,(uint)local_4480);
              *(uint *)puVar26 = uVar22 | 0x80080000;
              uVar40 = uVar40 + 1 & 0xffff;
              if (local_44a0 < 10000) {
                if ((uint)uStack_449e < local_4608 + 2) {
                  uStack_449e = (ushort)(local_4608 + 2);
                }
                uVar14 = 0;
                puVar42 = local_4490;
                for (local_4600 = 0; (int)local_4600 < (int)(uint)local_44a0;
                    local_4600 = local_4600 + 1) {
                  if ((*(ushort *)((long)puVar42 + 0xc) == local_4608) &&
                     (iVar18 = FUN_003591f4(local_45e0,*puVar42,*(ushort *)((long)puVar42 + 0xc)),
                     iVar18 == 0)) {
                    if (*(int *)(puVar42 + 1) == local_4480._4_4_) break;
                    if ((uVar41 & 0x40) == 0) {
                      local_4604 = 0x8f;
                      goto LAB_0032fedc;
                    }
                    *(undefined2 *)((long)puVar42 + 0xe) = 1;
                    uVar14 = 1;
                    local_4428 = CONCAT44(1,(int)local_4428);
                  }
                  else if (*(int *)(puVar42 + 1) == local_4480._4_4_) {
                    local_4604 = 0xa5;
                    goto LAB_0032fedc;
                  }
                  puVar42 = puVar42 + 2;
                }
                if ((int)(uint)local_44a0 <= (int)local_4600) {
                  if (local_4488 <= local_44a0) {
                    uVar22 = local_4488 << 1;
                    puVar42 = (undefined8 *)(*(code *)*local_4550)((ulong)uVar22 << 4,local_4550[2])
                    ;
                    if (puVar42 == (undefined8 *)0x0) {
                      local_4604 = 0x79;
                      goto LAB_0032fedc;
                    }
                    memcpy(puVar42,local_4490,(ulong)local_4488 << 4);
                    if (0x14 < local_4488) {
                      (*(code *)local_4550[1])(local_4490,local_4550[2]);
                    }
                    local_4490 = puVar42;
                    local_4488 = uVar22;
                  }
                  uVar39 = (ulong)local_44a0;
                  local_4490[uVar39 * 2] = local_45e0;
                  *(short *)((long)local_4490 + uVar39 * 0x10 + 0xc) = (short)local_4608;
                  *(uint *)(local_4490 + uVar39 * 2 + 1) = local_4480._4_4_;
                  *(undefined2 *)((long)local_4490 + uVar39 * 0x10 + 0xe) = uVar14;
                  local_44a0 = local_44a0 + 1;
                }
                uVar22 = 0;
                goto LAB_00330a50;
              }
              local_4604 = 0x95;
              goto LAB_0032fedc;
            }
            if (uVar33 < 0x28) {
              if (uVar33 == 0x21) {
LAB_003321ac:
                uVar22 = 0x80240000;
LAB_0033175c:
                *(uint *)puVar26 = uVar22;
                puVar25 = (ulong *)((long)puVar26 + 4);
                local_45f0 = (ulong *)((long)local_45f0 + 2);
                goto LAB_00331770;
              }
              if (uVar33 == 0x26) {
LAB_00331c48:
                iVar18 = FUN_001911fc(&local_45f0,puVar9,bVar10,0x29,&local_45d0,&local_45e0,
                                      &local_4608,&local_4604,&local_4550);
                if (iVar18 != 0) {
                  uVar22 = 0x80210000;
                  goto LAB_00331b98;
                }
                goto LAB_0032fd74;
              }
            }
            else {
              if (uVar33 == 0x28) {
                local_45f0 = (ulong *)((long)puVar46 + 4);
                if (puVar9 <= local_45f0) goto LAB_00331c40;
                sVar44 = *(short *)((long)puVar46 + 4);
                uVar40 = uVar40 + 1 & 0xffff;
                bVar11 = sVar44 == 0x2a || sVar44 == 0x3f;
                if (sVar44 != 0x2a && sVar44 != 0x3f) {
                  iVar18 = FUN_0032a2d4(&local_45f0,puVar9,uVar19,0xffff,0xa1,&local_4600,
                                        &local_4604);
                  if (iVar18 == 0) {
                    if (local_4604 != 0) goto LAB_0032fd74;
                    if (((0x12 < (long)puVar9 - (long)local_45f0) &&
                        (iVar18 = FUN_0035922c(local_45f0,"VERSION",7), iVar18 == 0)) &&
                       (*(short *)((long)local_45f0 + 0xe) != 0x29)) {
                      local_45d0 = (ulong *)((ulong)local_45d0 & 0xffffffff00000000);
                      puVar25 = (ulong *)((long)local_45f0 + 0xe);
                      if (*(short *)((long)local_45f0 + 0xe) == 0x3e) {
                        puVar25 = local_45f0 + 2;
                      }
                      local_45f0 = puVar25;
                      puVar25 = local_45f0;
                      if ((short)*local_45f0 == 0x3d) {
                        puVar25 = (ulong *)((long)local_45f0 + 2);
                        if ((ushort)(*(short *)((long)local_45f0 + 2) - 0x30U) < 10) {
                          local_45f0 = (ulong *)((long)local_45f0 + 2);
                          iVar18 = FUN_0032a2d4(&local_45f0,puVar9,0xffffffff,1000,0xb3,&local_45d0,
                                                &local_4604);
                          if (iVar18 == 0) goto LAB_0032fd74;
                          puVar25 = local_45f0;
                          if (local_45f0 < puVar9) {
                            uVar22 = extraout_w14;
                            if ((short)*local_45f0 != 0x2e) {
LAB_00331fe4:
                              *(uint *)puVar26 = 0x80150000;
                              *(uint *)((long)puVar26 + 4) = extraout_w15;
                              *(uint *)(puVar26 + 1) = (uint)local_45d0;
                              *(uint *)((long)puVar26 + 0xc) = uVar22;
                              goto LAB_00331e8c;
                            }
                            puVar25 = (ulong *)((long)local_45f0 + 2);
                            if (puVar25 < puVar9) {
                              uVar22 = *(ushort *)((long)local_45f0 + 2) - 0x30;
                              if ((uVar22 & 0xffff) < 10) {
                                uVar22 = uVar22 * 10;
                                uVar21 = *(ushort *)((long)local_45f0 + 4) - 0x30;
                                puVar25 = (ulong *)((long)local_45f0 + 4);
                                if ((uVar21 & 0xffff) < 10) {
                                  uVar22 = uVar22 + uVar21;
                                  puVar25 = (ulong *)((long)local_45f0 + 6);
                                }
                                local_45f0 = puVar25;
                                puVar25 = local_45f0;
                                if ((local_45f0 < puVar9) && ((short)*local_45f0 == 0x29))
                                goto LAB_00331fe4;
                              }
                            }
                          }
                        }
                      }
                      local_45f0 = puVar25;
                      local_4604 = 0xb3;
                      goto LAB_0032fedc;
                    }
                    sVar44 = (short)*local_45f0;
                    bVar12 = false;
                    if (sVar44 == 0x52) {
                      if (((long)puVar9 - (long)local_45f0 < 3) ||
                         (*(short *)((long)local_45f0 + 2) != 0x26)) {
LAB_003320d0:
                        local_45f0 = (ulong *)((long)local_45f0 + -2);
                      }
                      else {
                        local_45f0 = (ulong *)((long)local_45f0 + 2);
                        bVar12 = true;
                      }
                      sVar44 = 0x29;
                    }
                    else if (sVar44 == 0x3c) {
                      sVar44 = 0x3e;
                    }
                    else if (sVar44 != 0x27) goto LAB_003320d0;
                    iVar18 = FUN_001911fc(&local_45f0,puVar9,bVar10,sVar44,&local_45d0,&local_45e0,
                                          &local_4608,&local_4604,&local_4550);
                    if (iVar18 == 0) goto LAB_0032fd74;
                    if (bVar12) {
                      uVar21 = 0x80130000;
LAB_00332078:
                      *(uint *)puVar26 = uVar21;
                      local_45f0 = (ulong *)((long)local_45f0 + -2);
                    }
                    else {
                      if (sVar44 == 0x29) {
                        if ((local_4608 == 6) &&
                           (iVar18 = FUN_0035922c(local_45e0,"DEFINE",6), iVar18 == 0)) {
                          uVar21 = 0x80100000;
                        }
                        else {
                          local_4600 = 1;
                          lVar47 = 1;
                          while (uVar22 = (uint)lVar47, (int)uVar22 < (int)local_4608) {
                            puVar36 = local_45e0 + lVar47;
                            lVar47 = lVar47 + 1;
                            if (9 < (ushort)(*puVar36 - 0x30)) {
                              if (bVar11) {
                                local_4600 = uVar22;
                              }
                              goto LAB_00332164;
                            }
                            bVar11 = true;
                          }
                          if (bVar11) {
                            local_4600 = uVar22;
                          }
LAB_00332164:
                          if (*local_45e0 == 0x52) {
                            uVar21 = 0x80110000;
                            if ((int)local_4608 <= (int)uVar22) {
                              uVar21 = 0x80140000;
                            }
                          }
                          else {
                            uVar21 = 0x80110000;
                          }
                        }
                        goto LAB_00332078;
                      }
                      *(uint *)puVar26 = 0x80110000;
                    }
                    puVar46 = (ulong *)((long)puVar26 + 4);
                    if ((uint)*puVar26 != 0x80100000) {
                      puVar46 = puVar26 + 1;
                      *(uint *)((long)puVar26 + 4) = local_4608;
                    }
                    puVar25 = puVar46 + 1;
                    *(uint *)puVar46 = (uint)((ulong)local_45d0 >> 0x20);
                    *(uint *)((long)puVar46 + 4) = (uint)local_45d0;
                  }
                  else {
                    if ((int)local_4600 < 1) {
                      local_4604 = 0x73;
                      goto LAB_0032fedc;
                    }
                    local_45d0 = (ulong *)(((long)local_45f0 - local_4518 >> 1) + -2);
                    *(uint *)puVar26 = 0x80120000;
                    *(uint *)((long)puVar26 + 4) = (uint)((ulong)local_45d0 >> 0x20);
                    *(uint *)(puVar26 + 1) = (uint)local_45d0;
                    *(uint *)((long)puVar26 + 0xc) = local_4600;
LAB_00331e8c:
                    puVar25 = puVar26 + 2;
                  }
                  if ((local_45f0 < puVar9) && ((short)*local_45f0 == 0x29)) {
                    local_45f0 = (ulong *)((long)local_45f0 + 2);
                    goto LAB_00330400;
                  }
                  local_4604 = 0x7c;
                  goto LAB_0032fedc;
                }
                *(uint *)puVar26 = 0x800f0000;
                uVar22 = 0;
                uVar39 = 0;
                puVar46 = (ulong *)((long)puVar26 + 4);
                uVar21 = 2;
                local_45f0 = puVar25;
                goto LAB_0032ff60;
              }
              if (uVar33 == 0x2b) {
                if ((2 < (long)puVar9 - (long)puVar25) &&
                   ((ushort)(*(short *)((long)puVar46 + 4) - 0x30U) < 10)) goto LAB_00331be4;
                local_4604 = 0x81;
                goto LAB_0032fedc;
              }
            }
LAB_00331668:
            if (((uVar33 != 0x2d) || ((long)puVar9 - (long)puVar25 < 3)) ||
               (9 < (ushort)(*(short *)((long)puVar46 + 4) - 0x30U))) {
              uVar22 = uVar40 + 1 & 0xffff;
              if (puVar29 == (ushort *)0x0) {
                puVar29 = local_4528;
              }
              else {
                puVar29 = puVar29 + 6;
                if (puVar27 <= puVar29) {
LAB_00331474:
                  local_4604 = 0xb8;
                  goto LAB_0032fedc;
                }
              }
              *puVar29 = (ushort)(uVar40 + 1);
              puVar29[3] = 0;
              *(uint *)(puVar29 + 4) = uVar41 & 0x10424e8;
              if (*(short *)((long)puVar46 + 2) == 0x7c) {
                puVar29[1] = local_4480._4_2_;
                puVar29[2] = local_4480._4_2_;
                puVar29[3] = 1;
                local_4480 = local_4480 | 0x200000;
                local_45f0 = (ulong *)((long)puVar46 + 4);
                *(uint *)puVar26 = 0x801a0000;
                uVar40 = uVar22;
                goto LAB_003316f8;
              }
              puVar29[1] = 0;
              puVar29[2] = 0;
              local_45fc = (undefined1  [4])0x0;
              local_45d0 = (ulong *)((ulong)local_45d0 & 0xffffffff00000000);
              bVar11 = *(short *)((long)puVar46 + 2) != 0x5e;
              uVar21 = uVar41;
              if (!bVar11) {
                local_45f0 = (ulong *)((long)puVar46 + 4);
                uVar21 = uVar41 & 0xfeffdb57;
              }
              ppuVar28 = (ulong **)local_45fc;
              bVar6 = false;
              bVar12 = false;
              puVar25 = local_45f0;
              uVar34 = (uint)local_4480;
              while (((puVar25 < puVar9 && (uVar33 = (ushort)*puVar25, uVar33 != 0x29)) &&
                     (uVar33 != 0x3a))) {
                puVar46 = (ulong *)((long)puVar25 + 2);
                if (uVar33 != 0x69) {
                  if (uVar33 < 0x6a) {
                    if (uVar33 == 0x4a) {
                      uVar34 = uVar34 | 0x400;
                      bVar6 = true;
                      *(uint *)ppuVar28 = *(uint *)ppuVar28 | 0x40;
                      goto LAB_003319ec;
                    }
                    if (uVar33 == 0x55) {
                      uVar30 = *(uint *)ppuVar28 | 0x40000;
                      goto LAB_00331a00;
                    }
                    if (uVar33 != 0x2d) goto LAB_00331988;
                    if (bVar11) {
                      bVar11 = false;
                      ppuVar28 = &local_45d0;
                      goto LAB_003319ec;
                    }
                    if (bVar6) {
                      local_4480 = CONCAT44(uVar19,uVar34);
                    }
                    local_4604 = 0xc2;
                  }
                  else {
                    if (uVar33 == 0x6e) {
                      uVar30 = *(uint *)ppuVar28 | 0x2000;
                      goto LAB_00331a00;
                    }
                    if (uVar33 < 0x6f) {
                      if (uVar33 == 0x6d) {
                        uVar30 = *(uint *)ppuVar28 | 0x400;
                        goto LAB_00331a00;
                      }
                    }
                    else {
                      if (uVar33 == 0x73) {
                        uVar30 = *(uint *)ppuVar28 | 0x20;
                        goto LAB_00331a00;
                      }
                      if (uVar33 == 0x78) {
                        uVar30 = *(uint *)ppuVar28;
                        *(uint *)ppuVar28 = uVar30 | 0x80;
                        if ((puVar46 < puVar9) && (*(short *)((long)puVar25 + 2) == 0x78)) {
                          *(uint *)ppuVar28 = uVar30 | 0x1000080;
                          puVar46 = (ulong *)((long)puVar25 + 4);
                        }
                        goto LAB_003319ec;
                      }
                    }
LAB_00331988:
                    if (bVar6) {
                      local_4480 = CONCAT44(uVar19,uVar34);
                    }
                    local_4604 = 0x6f;
                  }
                  local_45f0 = puVar25;
                  goto LAB_0032fd74;
                }
                uVar30 = *(uint *)ppuVar28 | 8;
LAB_00331a00:
                *(uint *)ppuVar28 = uVar30;
LAB_003319ec:
                bVar12 = true;
                puVar25 = puVar46;
              }
              if (bVar12) {
                local_45f0 = puVar25;
              }
              if (bVar6) {
                local_4480 = CONCAT44(uVar19,uVar34);
              }
              if ((((uint)local_45fc & 0x1000080) == 0x80) || (((uint)local_45d0 >> 7 & 1) != 0)) {
                local_45d0 = (ulong *)((ulong)local_45d0 | 0x1000000);
              }
              uVar21 = ((uint)local_45fc | uVar21) & ((uint)local_45d0 ^ 0xffffffff);
              if (puVar25 < puVar9) {
                local_45f0 = (ulong *)((long)puVar25 + 2);
                if ((short)*puVar25 == 0x29) {
                  if ((local_4528 < puVar29) && (puVar29[-6] == uVar40)) {
                    puVar29 = puVar29 + -6;
                  }
                  else {
                    *puVar29 = (ushort)uVar40;
                  }
                }
                else {
                  *(uint *)puVar26 = 0x801a0000;
                  puVar26 = (ulong *)((long)puVar26 + 4);
                  uVar40 = uVar22;
                }
                puVar25 = puVar26;
                if (uVar41 == uVar21) goto LAB_00330400;
                uVar22 = 0;
                puVar25 = puVar26 + 1;
                *(uint *)puVar26 = 0x801b0000;
                *(uint *)((long)puVar26 + 4) = uVar21;
                uVar41 = uVar21;
                goto LAB_00330a50;
              }
              goto LAB_00331c40;
            }
          }
LAB_00331be4:
          if ((ushort)(uVar33 - 0x30) < 10) {
            uVar19 = 0xffffffff;
          }
          iVar18 = FUN_0032a2d4(&local_45f0,puVar9,uVar19,0xffff,0xa1,&local_4600,&local_4604);
          if (iVar18 != 0) {
            if (-1 < (int)local_4600) {
              if ((local_45f0 < puVar9) && ((short)*local_45f0 == 0x29)) {
LAB_00330920:
                puVar46 = (ulong *)((long)puVar26 + 0xc);
                *(uint *)puVar26 = local_4600 | 0x80200000;
                lVar47 = (long)local_45f0 - local_4518;
                local_45f0 = (ulong *)((long)local_45f0 + 2);
                *(uint *)(puVar26 + 1) = (uint)(lVar47 >> 1);
                *(uint *)((long)puVar26 + 4) = (uint)(lVar47 >> 0x21);
                goto LAB_003304c0;
              }
              goto LAB_00331c40;
            }
            local_4604 = 0x73;
LAB_003305ac:
            local_45f0 = (ulong *)((long)local_45f0 + -2);
          }
          goto LAB_0032fd74;
        }
        if (uVar33 == 0x3e) {
LAB_00331368:
          *(uint *)puVar26 = 0x80020000;
          local_45f0 = (ulong *)((long)local_45f0 + 2);
          uVar40 = uVar40 + 1 & 0xffff;
LAB_003316f8:
          uVar22 = 0;
          puVar25 = (ulong *)((long)puVar26 + 4);
          goto LAB_00330a50;
        }
        if (uVar33 < 0x3f) {
          if (uVar33 != 0x3c) {
            if (uVar33 == 0x3d) {
LAB_00331758:
              uVar22 = 0x80230000;
              goto LAB_0033175c;
            }
            goto LAB_00331668;
          }
          if (((long)puVar9 - (long)puVar25 < 3) ||
             (sVar44 = *(short *)((long)puVar46 + 4), sVar44 != 0x3d && sVar44 != 0x21))
          goto LAB_00331ae0;
          uVar22 = 0x80260000;
          if (sVar44 == 0x3d) {
            uVar22 = 0x80250000;
          }
          *(uint *)puVar26 = uVar22;
LAB_003313c8:
          lVar47 = (long)local_45f0 - local_4518;
          local_45f0 = (ulong *)((long)local_45f0 + 4);
          local_45d0 = (ulong *)((lVar47 >> 1) + -2);
          puVar25 = (ulong *)((long)puVar26 + 0xc);
          *(uint *)((long)puVar26 + 4) = (uint)((ulong)local_45d0 >> 0x20);
          *(uint *)(puVar26 + 1) = (uint)local_45d0;
          bVar8 = true;
LAB_00331770:
          uVar22 = uVar40 + 1;
          uVar40 = uVar22 & 0xffff;
          if ((int)uVar21 < 1) goto LAB_00330400;
          if (puVar29 == (ushort *)0x0) {
            puVar29 = local_4528;
          }
          else {
            puVar29 = puVar29 + 6;
            if (puVar27 <= puVar29) goto LAB_00331474;
          }
          *puVar29 = (ushort)uVar22;
          puVar29[3] = 2;
          *(uint *)(puVar29 + 4) = uVar41 & 0x10424e8;
          goto LAB_00330400;
        }
        if (uVar33 != 0x50) {
          if (uVar33 == 0x52) {
            local_45f0 = (ulong *)((long)puVar46 + 4);
            local_4600 = 0;
            if ((local_45f0 < puVar9) && (*(short *)((long)puVar46 + 4) == 0x29)) goto LAB_00330920;
            local_4604 = 0x9e;
            goto LAB_0032fedc;
          }
          if (uVar33 != 0x43) goto LAB_00331668;
          local_45f0 = (ulong *)((long)puVar46 + 4);
          if (puVar9 <= local_45f0) goto LAB_00331c40;
          if ((((local_45e8 != (ulong *)0x0) && ((uVar41 >> 2 & 1) != 0)) &&
              (local_45e8 == puVar26 + -2)) && (*(uint *)((long)puVar26 + -4) == 0xff)) {
            puVar26 = local_45e8;
          }
          uVar33 = *(ushort *)((long)puVar46 + 4);
          local_45e8 = puVar26;
          bVar11 = 9 < (ushort)(uVar33 - 0x30);
          bVar12 = uVar33 != 0x29 && bVar11;
          if (uVar33 != 0x29 && bVar11) {
            lVar47 = 0;
            local_4600 = 0;
            bVar11 = false;
            while( true ) {
              puVar1 = &DAT_004482f4 + lVar47;
              uVar22 = (uint)lVar47;
              if (*puVar1 == 0) goto LAB_00331860;
              lVar47 = lVar47 + 1;
              if ((uint)uVar33 == *puVar1) break;
              bVar11 = bVar12;
            }
            if (bVar11) {
              local_4600 = uVar22;
            }
            uVar22 = *(uint *)(&DAT_004482d0 + (long)(int)uVar22 * 4);
            if (uVar22 == 0) {
LAB_00331860:
              local_4604 = 0xb6;
              goto LAB_0032fedc;
            }
            *(uint *)puVar26 = 0x80070000;
            puVar25 = local_45f0;
            do {
              puVar46 = puVar25;
              if (puVar9 <= (ulong *)((long)puVar46 + 2)) {
                local_4604 = 0xb5;
                goto LAB_0032fd74;
              }
              puVar25 = (ulong *)((long)puVar46 + 2);
            } while ((uVar22 != *(ushort *)((long)puVar46 + 2)) ||
                    ((puVar25 = (ulong *)((long)puVar46 + 4), puVar25 < puVar9 &&
                     (uVar22 == *(ushort *)((long)puVar46 + 4)))));
            uVar39 = (long)puVar25 - (long)local_45f0 >> 1;
            if (0xffffffff < uVar39) {
              local_4604 = 0xac;
              local_45f0 = puVar25;
              goto LAB_0032fedc;
            }
            *(uint *)((long)puVar26 + 0xc) = (uint)uVar39;
            local_45d0 = (ulong *)((long)local_45f0 - local_4518 >> 1);
            *(uint *)(puVar26 + 2) = (uint)((long)local_45f0 - local_4518 >> 0x21);
            *(uint *)((long)puVar26 + 0x14) = (uint)local_45d0;
            puVar46 = puVar26 + 3;
            local_45f0 = puVar25;
          }
          else {
            uVar22 = 0;
            *(uint *)puVar26 = 0x80060000;
            puVar25 = local_45f0;
            do {
              uVar39 = *puVar25;
              if (9 < ((ushort)uVar39 - 0x30 & 0xffff)) {
                if (!bVar12) goto LAB_00331d68;
                break;
              }
              puVar25 = (ulong *)((long)puVar25 + 2);
              uVar22 = ((uint)(ushort)uVar39 + uVar22 * 10) - 0x30;
              if (0xff < (int)uVar22) {
                local_4604 = 0x8a;
                local_45f0 = puVar25;
                goto LAB_0032fedc;
              }
              bVar12 = true;
            } while (puVar25 < puVar9);
            local_45f0 = puVar25;
LAB_00331d68:
            *(uint *)((long)puVar26 + 0xc) = uVar22;
            puVar46 = puVar26 + 2;
          }
          if ((puVar9 <= local_45f0) || ((short)*local_45f0 != 0x29)) {
            local_4604 = 0x8b;
            goto LAB_0032fedc;
          }
          local_45f0 = (ulong *)((long)local_45f0 + 2);
          uVar22 = 0;
          uVar39 = 0;
          iVar15 = 1;
          *(uint *)((long)puVar26 + 4) = (uint)((long)local_45f0 - local_4518 >> 1);
          *(uint *)(puVar26 + 1) = 0;
          uVar21 = uVar21 - 1;
          goto LAB_0032ff60;
        }
        local_45f0 = (ulong *)((long)puVar46 + 4);
        if (puVar9 <= local_45f0) goto LAB_00331c40;
        sVar44 = *(short *)((long)puVar46 + 4);
        if (sVar44 == 0x3c) {
LAB_00331ae0:
          uVar33 = 0x3e;
          goto LAB_00331ae4;
        }
        if (sVar44 == 0x3e) goto LAB_00331c48;
        if (sVar44 != 0x3d) {
          local_4604 = 0x8d;
          goto LAB_0032fedc;
        }
        iVar18 = FUN_001911fc(&local_45f0,puVar9,bVar10,0x29,&local_45d0,&local_45e0,&local_4608,
                              &local_4604,&local_4550);
        if (iVar18 == 0) goto LAB_0032fd74;
        uVar22 = 0x80040000;
LAB_00331b98:
        *(uint *)puVar26 = uVar22;
        *(uint *)((long)puVar26 + 4) = local_4608;
        *(uint *)(puVar26 + 1) = (uint)((ulong)local_45d0 >> 0x20);
        *(uint *)((long)puVar26 + 0xc) = (uint)local_45d0;
        puVar46 = puVar26 + 2;
LAB_003304c0:
        uVar22 = 0;
        uVar39 = 1;
      }
      else {
        if ((short)*local_45f0 == 0x2a) {
          if ((long)puVar9 - (long)local_45f0 < 3) {
LAB_00330400:
            uVar22 = 0;
            goto LAB_00330a50;
          }
          uVar33 = *(ushort *)((long)local_45f0 + 2);
          local_460c = (uint)uVar33;
          if (local_460c == 0x29) goto LAB_00330400;
          if ((0xff < uVar33) || (((byte)local_4548[3][uVar33] >> 2 & 1) == 0)) {
            iVar18 = FUN_001911fc(&local_45f0,puVar9,bVar10,0,&local_45d0,&local_45e0,&local_4608,
                                  &local_4604,&local_4550);
            if (iVar18 == 0) goto LAB_0032fd74;
            if ((puVar9 <= local_45f0) || ((short)*local_45f0 != 0x3a && (short)*local_45f0 != 0x29)
               ) goto LAB_003314c8;
            local_4600 = 0;
            pcVar38 = "";
            while (((int)local_4600 < 9 &&
                   ((*(uint *)(&DAT_00445018 + (long)(int)local_4600 * 0xc) != local_4608 ||
                    (iVar18 = FUN_0035922c(local_45e0,pcVar38,
                                           *(uint *)(&DAT_00445018 + (long)(int)local_4600 * 0xc)),
                    iVar18 != 0))))) {
              lVar47 = (long)(int)local_4600;
              local_4600 = local_4600 + 1;
              pcVar38 = pcVar38 + (*(int *)(&DAT_00445018 + lVar47 * 0xc) + 1);
            }
            if (8 < (int)local_4600) goto LAB_003314c8;
            if ((short)*local_45f0 == 0x3a) {
              if (((ulong *)((long)local_45f0 + 2) < puVar9) &&
                 (*(short *)((long)local_45f0 + 2) == 0x29)) {
                local_45f0 = (ulong *)((long)local_45f0 + 2);
              }
            }
            uVar39 = *local_45f0;
            if ((*(int *)(&DAT_00445020 + (long)(int)local_4600 * 0xc) < 1) ||
               ((short)uVar39 == 0x3a)) {
              local_45f0 = (ulong *)((long)local_45f0 + 2);
              puVar25 = (ulong *)((long)puVar26 + 4);
              uVar22 = *(uint *)(&DAT_0044501c + (long)(int)local_4600 * 0xc);
              if ((short)uVar39 != 0x3a) {
                *(uint *)puVar26 = uVar22;
                uVar22 = 0;
                goto LAB_00330a50;
              }
              if (*(int *)(&DAT_00445020 + (long)(int)local_4600 * 0xc) < 0) {
                *(uint *)puVar26 = 0x80270000;
                local_46a0 = uVar22;
              }
              else {
                *(uint *)puVar26 = uVar22 + (uint)(uVar22 != 0x80270000) * 0x10000;
              }
              puVar46 = puVar26 + 1;
              uVar22 = 0;
              uVar39 = 0;
              bVar7 = true;
              local_46d8 = local_45f0;
              local_46d0 = puVar25;
              goto LAB_003315fc;
            }
            local_4604 = 0xa6;
            goto LAB_0032fedc;
          }
          iVar18 = FUN_001911fc(&local_45f0,puVar9,bVar10,0,&local_45d0,&local_45e0,&local_4608,
                                &local_4604,&local_4550);
          if (iVar18 == 0) goto LAB_0032fd74;
          if ((local_45f0 < puVar9) && ((short)*local_45f0 == 0x3a)) {
            local_4600 = 0;
            puVar43 = &UNK_00444e7a;
            while (((int)local_4600 < 0xd &&
                   ((*(uint *)(&DAT_00444fb0 +
                              (-(ulong)(local_4600 >> 0x1f) & 0xfffffff800000000 |
                              (ulong)local_4600 << 3)) != local_4608 ||
                    (iVar18 = FUN_0035922c(local_45e0,puVar43,
                                           *(uint *)(&DAT_00444fb0 +
                                                    (-(ulong)(local_4600 >> 0x1f) &
                                                     0xfffffff800000000 | (ulong)local_4600 << 3))),
                    iVar18 != 0))))) {
              uVar39 = (ulong)local_4600;
              uVar22 = local_4600 >> 0x1f;
              local_4600 = local_4600 + 1;
              puVar43 = puVar43 + (*(int *)(&DAT_00444fb0 +
                                           (-(ulong)uVar22 & 0xfffffff800000000 | uVar39 << 3)) + 1)
              ;
            }
            if ((int)local_4600 < 0xd) {
              uVar22 = *(uint *)(&DAT_00444fb4 + (long)(int)local_4600 * 8);
              if ((0 < (int)uVar21) && (0x30000 < uVar22 + 0x7fdd0000)) goto LAB_0032ff88;
              if (uVar22 == 0x80240000) goto LAB_003321ac;
              if (0x80240000 < uVar22) {
                if (uVar22 != 0x80260000) {
                  if (uVar22 == 0x8fff0000) goto LAB_00331404;
                  if (uVar22 != 0x80250000) goto LAB_003313ac;
                }
                *(uint *)puVar26 = uVar22;
                local_45f0 = (ulong *)((long)local_45f0 + -2);
                goto LAB_003313c8;
              }
              if (uVar22 == 0x80220000) {
LAB_00331404:
                *(uint *)puVar26 = 0x80220000;
                uVar21 = uVar40 + 1;
                puVar25 = (ulong *)((long)puVar26 + 4);
                uVar40 = uVar21 & 0xffff;
                local_45f0 = (ulong *)((long)local_45f0 + 2);
                if (uVar22 != 0x8fff0000) {
                  uVar22 = 0;
                  goto LAB_00330a50;
                }
                *(uint *)((long)puVar26 + 4) = 0x80020000;
                puVar25 = puVar26 + 1;
                if (puVar29 == (ushort *)0x0) {
                  puVar29 = local_4528;
                }
                else {
                  puVar29 = puVar29 + 6;
                  if (puVar27 <= puVar29) goto LAB_00331474;
                }
                *puVar29 = (ushort)uVar21;
                puVar29[3] = 4;
                *(uint *)(puVar29 + 4) = uVar41 & 0x10424e8;
                goto LAB_00331214;
              }
              if (uVar22 == 0x80230000) goto LAB_00331758;
              if (uVar22 == 0x80020000) goto LAB_00331368;
LAB_003313ac:
              local_4604 = 0xbd;
              goto LAB_0032fedc;
            }
          }
          local_4604 = 0xc3;
          goto LAB_0032fedc;
        }
        puVar25 = (ulong *)((long)puVar26 + 4);
        uVar40 = uVar40 + 1 & 0xffff;
        uVar22 = uVar41 & 0x2000;
        if ((uVar41 >> 0xd & 1) == 0) {
          local_4480 = CONCAT44(uVar19 + 1,(uint)local_4480);
          *(uint *)puVar26 = uVar19 + 1 | 0x80080000;
        }
        else {
          *(uint *)puVar26 = 0x801a0000;
LAB_00331214:
          uVar22 = 0;
        }
LAB_00330a50:
        uVar39 = 0;
        puVar46 = puVar25;
      }
LAB_003315fc:
      uVar21 = 0;
      goto LAB_0032ff60;
    }
    ppuVar28 = &local_45e8;
    uVar37 = 0xd800;
    while (puVar25 = local_45f0, local_45f0 < puVar9) {
      if (puVar23 <= puVar46) {
        bVar8 = false;
        local_4604 = 0xa3;
        goto LAB_0032fd74;
      }
      local_460c = (uint)(ushort)*local_45f0;
      puVar26 = (ulong *)((long)local_45f0 + 2);
      if ((local_4640 != 0) && ((local_460c & 0xfc00) == (uint)uVar37)) {
        local_460c = (((ushort)*local_45f0 & 0x3ff) << 10 |
                     *(ushort *)((long)local_45f0 + 2) & 0x3ff) + 0x10000;
        puVar26 = (ulong *)((long)local_45f0 + 4);
      }
      local_45f0 = puVar26;
      puVar26 = puVar46;
      if ((int)uVar39 != 0) {
        puVar26 = (ulong *)FUN_0032bd8c(puVar25,ppuVar28,1,puVar46,&local_4518);
        uVar39 = extraout_x8;
        uVar37 = extraout_x9;
        ppuVar28 = extraout_x10;
      }
      puVar46 = (ulong *)((long)puVar26 + 4);
      *(uint *)puVar26 = local_460c;
    }
    uVar40 = 0;
    bVar8 = false;
LAB_0032fcf8:
    puVar25 = (ulong *)FUN_0032bd8c(local_45f0,&local_45e8,uVar31,puVar46,&local_4518);
    if ((uVar32 & 8) == 0) {
      if ((uVar32 >> 2 & 1) != 0) {
        uVar39 = 0x8018000580190000;
        goto LAB_0032fd20;
      }
    }
    else {
      uVar39 = 0x8016000080190000;
LAB_0032fd20:
      *puVar25 = uVar39;
      puVar25 = puVar25 + 1;
    }
    if (puVar25 < puVar23) {
      *(uint *)puVar25 = 0x80000000;
      if (uVar40 != 0) {
LAB_00331c40:
        local_4604 = 0x72;
        goto LAB_0032fedc;
      }
      uVar32 = 0;
    }
    else {
LAB_0032fec0:
      local_4604 = 0xa3;
LAB_0032fedc:
LAB_0032fd74:
      local_44a8 = (undefined *)((long)local_45f0 - local_4518 >> 1);
      uVar32 = local_4604;
    }
    local_4610 = uVar32;
    if (uVar32 == 0) {
      if ((0xff < local_4480._4_4_) &&
         (local_4460 = (undefined1 *)
                       (*(code *)*param_6)((ulong)(local_4480._4_4_ + 1) << 2,param_6[2]),
         local_4460 == (undefined1 *)0x0)) {
        local_4610 = 0x79;
        local_44a8 = (undefined *)0x0;
        goto LAB_0032fdc8;
      }
      memset(local_4460,0,(ulong)(local_4480._4_4_ + 1) << 2);
      if (bVar8) {
        local_44a8 = (undefined *)0xffffffffffffffff;
        local_45e0 = (ushort *)((ulong)local_45e0._4_4_ << 0x20);
        local_45d8 = (ulong *)((ulong)local_45d8 & 0xffffffff00000000);
        local_45d0 = local_4470;
        while( true ) {
          uVar31 = (uint)*local_45d0;
          if (uVar31 == 0x80000000) break;
          if (((int)uVar31 < 0) && (uVar41 = uVar31 & 0xffff0000, uVar41 != 0x801f0000)) {
            if (uVar41 < 0x801f0001) {
              if (uVar41 != 0x800f0000) {
                if (uVar41 < 0x800f0001) {
                  if (uVar41 == 0x80070000) {
                    local_45d0 = (ulong *)((long)local_45d0 + 0x14);
                  }
                  else if (uVar41 < 0x80070001) {
                    if (uVar41 != 0x80030000) {
                      if (0x80030000 < uVar41) {
                        if (uVar41 == 0x80050000) goto LAB_0033275c;
                        if (uVar41 != 0x80060000) {
                          uVar31 = 0x80040000;
                          goto LAB_0033263c;
                        }
                        goto LAB_00332644;
                      }
                      if (uVar41 != 0x80010000) {
                        uVar31 = 0x80020000;
                        goto LAB_00332608;
                      }
                    }
                  }
                  else if (uVar41 != 0x800b0000) {
                    if (uVar41 < 0x800b0001) {
                      if ((uVar41 != 0x80090000) && (uVar41 != 0x800a0000)) {
                        uVar31 = 0x80080000;
                        goto LAB_00332608;
                      }
                    }
                    else if ((uVar41 != 0x800d0000) && (uVar41 != 0x800e0000)) {
                      uVar31 = 0x800c0000;
LAB_00332608:
                      if (uVar41 != uVar31) goto LAB_00332730;
                    }
                  }
                }
                else if (uVar41 != 0x80170000) {
                  if (uVar41 < 0x80170001) {
                    if (uVar41 != 0x80130000) {
                      if (uVar41 < 0x80130001) {
                        if ((uVar41 != 0x80110000) && (uVar41 != 0x80120000)) {
                          uVar31 = 0x80100000;
                          goto LAB_0033263c;
                        }
                      }
                      else if (uVar41 != 0x80150000) {
                        if (uVar41 == 0x80160000) goto LAB_00332610;
                        uVar31 = 0x80140000;
LAB_0033263c:
                        if (uVar41 != uVar31) goto LAB_00332730;
                      }
                    }
LAB_00332644:
                    local_45d0 = (ulong *)((long)local_45d0 + 0xc);
                  }
                  else {
                    if (uVar41 != 0x801b0000) {
                      if (uVar41 < 0x801b0001) {
                        if ((uVar41 != 0x80190000) && (uVar41 != 0x801a0000)) {
                          if (uVar41 != 0x80180000) goto LAB_00332730;
                          if (uVar31 + 0x7fe7fff1 < 2) goto LAB_0033275c;
                        }
                        goto LAB_00332610;
                      }
                      if (uVar41 != 0x801d0000) {
                        if (uVar41 == 0x801e0000) goto LAB_00332610;
                        if (uVar41 != 0x801c0000) goto LAB_00332730;
                      }
                    }
LAB_0033275c:
                    local_45d0 = (ulong *)((long)local_45d0 + 4);
                  }
                }
              }
            }
            else if (uVar41 != 0x802e0000) {
              if (uVar41 < 0x802e0001) {
                if (uVar41 == 0x80260000) {
LAB_00332904:
                  iVar15 = FUN_0032b694(&local_45d0,&local_45e0,&local_45d8,0,&local_4550);
                  if (iVar15 == 0) {
                    uVar32 = (uint)local_45e0;
                    break;
                  }
                }
                else if (uVar41 < 0x80260001) {
                  if (uVar41 != 0x80220000) {
                    if (uVar41 < 0x80220001) {
                      if (uVar41 != 0x80200000) {
                        uVar31 = 0x80210000;
                        goto LAB_0033263c;
                      }
                      goto LAB_003328e0;
                    }
                    if (uVar41 != 0x80240000) {
                      if (uVar41 != 0x80250000) {
                        uVar31 = 0x80230000;
                        goto LAB_00332608;
                      }
                      goto LAB_00332904;
                    }
                  }
                }
                else if (uVar41 != 0x802a0000) {
                  if (uVar41 < 0x802a0001) {
                    if ((uVar41 != 0x80280000) && (uVar41 != 0x80290000)) {
                      uVar31 = 0x80270000;
                      goto LAB_003327f4;
                    }
                  }
                  else if (uVar41 != 0x802c0000) {
                    if (uVar41 == 0x802d0000) goto LAB_003327fc;
                    uVar31 = 0x802b0000;
LAB_003327f4:
                    if (uVar41 == uVar31) goto LAB_003327fc;
LAB_00332730:
                    uVar32 = 0xaa;
                    break;
                  }
                }
              }
              else if (uVar41 != 0x80360000) {
                if (uVar41 < 0x80360001) {
                  if (uVar41 != 0x80320000) {
                    if (uVar41 < 0x80320001) {
                      if (uVar41 != 0x80300000) {
                        if (uVar41 != 0x80310000) {
                          uVar31 = 0x802f0000;
                          goto LAB_003327f4;
                        }
LAB_003327fc:
                        local_45d0 = (ulong *)((long)local_45d0 +
                                              (ulong)(*(uint *)((long)local_45d0 + 4) + 1) * 4);
                      }
                    }
                    else if ((uVar41 != 0x80340000) && (uVar41 != 0x80350000)) {
                      uVar31 = 0x80330000;
                      goto LAB_00332608;
                    }
                  }
                }
                else if (uVar41 != 0x803a0000) {
                  if (uVar41 < 0x803a0001) {
                    if ((uVar41 != 0x80380000) && (uVar41 != 0x80390000)) {
                      uVar31 = 0x80370000;
                      goto LAB_00332608;
                    }
                  }
                  else {
                    if (((uVar41 != 0x803c0000) && (uVar41 != 0x803d0000)) && (uVar41 != 0x803b0000)
                       ) goto LAB_00332730;
LAB_003328e0:
                    local_45d0 = local_45d0 + 1;
                  }
                }
              }
            }
          }
LAB_00332610:
          local_45d0 = (ulong *)((long)local_45d0 + 4);
        }
        local_4610 = uVar32;
        if (uVar32 != 0) goto LAB_0032fdc8;
      }
      local_44a8 = local_4650;
      local_45d8 = local_4470;
      local_45e0 = local_2ee0;
      local_2ee0[0] = 0x84;
      FUN_0032bf9c(local_4484,&local_45e0,&local_45d8,&local_4610,0,local_45fc,&local_4604,
                   &local_45e8,&local_4600,0,&local_4550,&local_45f8);
      if (local_4610 != 0) goto LAB_0032fdc8;
      if (0x10000 < local_45f8) {
        local_4610 = 0x78;
        goto LAB_0032fdc8;
      }
      lVar47 = (local_45f8 + 0x44 + (ulong)local_44a0 * (ulong)uStack_449e) * 2;
      puVar42 = (undefined8 *)(*(code *)*param_6)(lVar47,param_6[2]);
      if (puVar42 == (undefined8 *)0x0) {
        local_4610 = 0x79;
      }
      else {
        puVar42[0x10] = 0;
        puVar43 = param_6[1];
        *puVar42 = *param_6;
        puVar42[1] = puVar43;
        puVar42[2] = param_6[2];
        puVar42[3] = local_4668;
        puVar42[5] = 0;
        puVar42[6] = 0;
        *(undefined4 *)(puVar42 + 10) = 0x50435245;
        puVar42[7] = 0;
        puVar42[8] = 0;
        *(uint *)((long)puVar42 + 0x54) = param_3;
        *(uint *)(puVar42 + 0xb) = local_4484;
        *(undefined4 *)((long)puVar42 + 0x5c) = *(undefined4 *)(param_6 + 8);
        puVar42[4] = 0;
        *(uint *)(puVar42 + 0xc) = (uint)local_4480 | 2 | local_4634;
        local_4508 = puVar42 + 0x11;
        *(uint *)((long)puVar42 + 100) = local_46b8;
        *(uint *)(puVar42 + 0xd) = local_4688;
        *(uint *)((long)puVar42 + 0x6c) = local_4638;
        *(undefined2 *)(puVar42 + 0xf) = (undefined2)local_4684;
        local_4670 = (undefined2)uVar17;
        puVar42[9] = lVar47;
        puVar42[0xe] = 0;
        *(undefined2 *)((long)puVar42 + 0x7a) = local_4670;
        *(undefined8 *)((long)puVar42 + 0x7c) = 0;
        *(ushort *)((long)puVar42 + 0x84) = uStack_449e;
        *(ushort *)((long)puVar42 + 0x86) = local_44a0;
        uStack_4494 = 0;
        local_4478 = 0;
        local_442c = 0;
        uStack_449c = 0;
        local_4498 = 0;
        puVar27 = (ushort *)
                  ((long)puVar42 + (long)(int)((uint)uStack_449e * (uint)local_44a0) * 2 + 0x88);
        uStack_4434 = 0;
        local_4430 = 0;
        local_4520 = puVar27;
        if (local_44a0 != 0) {
          puVar45 = local_4490;
          for (uVar17 = 0; uVar33 = uStack_449e, uVar17 < local_44a0; uVar17 = uVar17 + 1) {
            uVar5 = *(ushort *)((long)puVar45 + 0xc);
            uVar39 = (ulong)uStack_449e;
            __s1 = (void *)*puVar45;
            __n = (ulong)uVar5 << 1;
            uVar3 = *(undefined4 *)(puVar45 + 1);
            __src = local_4508;
            for (uVar32 = 0; uVar17 != uVar32; uVar32 = uVar32 + 1) {
              iVar15 = memcmp(__s1,(void *)((long)__src + 2),__n);
              __dest = (undefined8 *)((long)__src + uVar39 * 2);
              if (iVar15 == 0) {
                if (*(short *)((long)__src + (ulong)(uVar5 + 1) * 2) != 0) goto LAB_00332d58;
              }
              else if (iVar15 < 0) {
LAB_00332d58:
                memmove(__dest,__src,(ulong)((uVar17 - uVar32) * (uint)uVar33 * 2));
                break;
              }
              __src = __dest;
            }
            local_4634._0_2_ = (undefined2)uVar3;
            *(undefined2 *)__src = (undefined2)local_4634;
            puVar45 = puVar45 + 2;
            memcpy((void *)((long)__src + 2),__s1,__n);
            memset((void *)((long)__src + (ulong)uVar5 * 2 + 2),0,
                   (long)(int)((((uint)uStack_449e - (uint)uVar5) + -1) * 2));
          }
        }
        local_45d8 = local_4470;
        *puVar27 = 0x84;
        local_45e0 = puVar27;
        iVar15 = FUN_0032bf9c(*(undefined4 *)(puVar42 + 0xb),&local_45e0,&local_45d8,&local_4610,0,
                              local_45fc,&local_4604,&local_45e8,&local_4600,0,&local_4550,0);
        if (iVar15 < 0) {
          *(uint *)(puVar42 + 0xc) = *(uint *)(puVar42 + 0xc) | 0x2000;
        }
        *(short *)(puVar42 + 0x10) = (short)(local_4480 >> 0x20);
        *(short *)((long)puVar42 + 0x82) = (short)local_4458;
        *(short *)((long)puVar42 + 0x7c) = (short)local_4438;
        if (local_4430 != 0) {
          local_4600 = 0xffffffff;
          local_45e8 = (ulong *)((ulong)local_45e8 & 0xffffffff00000000);
        }
        puVar29 = local_45e0 + 1;
        *local_45e0 = 0;
        uVar39 = (long)puVar29 - (long)puVar27 >> 1;
        if (local_45f8 < uVar39) {
          local_4610 = 0x7b;
        }
        else {
          puVar42[9] = puVar42[9] + (local_45f8 - uVar39) * -2;
        }
        bVar13 = uVar16 != 0;
        local_45e0 = puVar29;
        if ((local_4610 == 0) && ((int)local_4428 != 0)) {
          lVar47 = FUN_0032aa88(puVar27,bVar13);
          uVar39 = 8;
          uVar17 = 0;
          for (; lVar47 != 0; lVar47 = FUN_0032aa88(lVar47 + 4,bVar13)) {
            uVar33 = *(ushort *)(lVar47 + 2);
            if (uVar33 == 0) {
              puVar29 = puVar27;
            }
            else {
              uVar24 = uVar39;
              puVar36 = puVar27;
              for (uVar32 = 0; uVar31 = (uint)uVar33, uVar32 != uVar17; uVar32 = uVar32 + 1) {
                uVar35 = -(uVar24 >> 0x1f) & 0xfffffff000000000 | uVar24 << 4;
                if (*(uint *)((long)local_45c8 + uVar35) == uVar31) {
                  puVar29 = *(ushort **)((long)local_45c8 + (uVar35 - 8));
                  if (puVar29 != (ushort *)0x0) goto LAB_00332e14;
                  break;
                }
                if ((int)*(uint *)((long)local_45c8 + uVar35) < (int)(uint)uVar33) {
                  puVar36 = *(ushort **)((long)local_45c8 + (uVar35 - 8));
                }
                uVar24 = (ulong)((int)uVar24 + 1U & 7);
              }
              puVar29 = (ushort *)FUN_00333568(puVar36,bVar13,uVar31);
              if (puVar29 == (ushort *)0x0) {
                local_4610 = 0x99;
                break;
              }
              uVar32 = (int)uVar39 - 1;
              if ((int)uVar32 < 0) {
                uVar32 = 7;
              }
              uVar39 = (ulong)uVar32;
              if (uVar17 < 8) {
                uVar17 = uVar17 + 1;
              }
              uVar24 = -(ulong)(uVar32 >> 0x1f) & 0xfffffff000000000 | uVar39 << 4;
              *(uint *)((long)local_45c8 + uVar24) = uVar31;
              *(ushort **)((long)local_45c8 + (uVar24 - 8)) = puVar29;
            }
LAB_00332e14:
            *(short *)(lVar47 + 2) = (short)((long)puVar29 - (long)puVar27 >> 1);
          }
        }
        if (local_4610 == 0) {
          if ((*(uint *)(puVar42 + 0xb) >> 0xe & 1) == 0) {
            iVar15 = FUN_0035bd00(puVar27,bVar13,&local_4550);
            if (iVar15 != 0) {
              local_4610 = 0xb4;
            }
            if (local_4610 != 0) goto LAB_00332968;
          }
          uVar17 = *(uint *)(puVar42 + 0xb);
          if ((-1 < (int)uVar17) && (iVar15 = FUN_0032a6d0(puVar27,0,&local_4550,0,0), iVar15 != 0))
          {
            *(uint *)(puVar42 + 0xb) = uVar17 | 0x80000000;
          }
          if ((*(uint *)(puVar42 + 0xb) >> 0x10 & 1) != 0) goto LAB_0032fba8;
          if ((int)local_4604 < 0) {
            local_45fc = (undefined1  [4])FUN_0032ab80(puVar27,&local_4604,0);
          }
          if ((int)local_4604 < 0) {
            if ((-1 < *(int *)(puVar42 + 0xb)) &&
               (iVar15 = FUN_0032a874(puVar27,0,&local_4550,0,0), iVar15 != 0)) {
              *(uint *)(puVar42 + 0xc) = *(uint *)(puVar42 + 0xc) | 0x200;
            }
          }
          else {
            uVar17 = *(uint *)(puVar42 + 0xc);
            *(uint *)(puVar42 + 0xc) = uVar17 | 0x10;
            *(undefined1 (*) [4])(puVar42 + 0xe) = local_45fc;
            if ((local_4604 & 1) != 0) {
              if (((uint)local_45fc < 0x80) || ((uVar16 == 0 && ((uint)local_45fc < 0xff)))) {
                uVar32 = (uint)(byte)local_4548[1][(uint)local_45fc];
              }
              else {
                if (0x10ffff < (uint)local_45fc) goto LAB_00332c5c;
                uVar32 = (int)local_45fc +
                         *(int *)(&DAT_0045d434 +
                                 (ulong)*(ushort *)
                                         (&DAT_00448430 +
                                         (long)(int)(((byte)local_45fc[0] & 0x7f) +
                                                    (uint)(ushort)(&DAT_00459030)
                                                                  [(int)local_45fc >> 7] * 0x80) * 2
                                         ) * 0xc);
              }
              if (local_45fc != (undefined1  [4])uVar32) {
                *(uint *)(puVar42 + 0xc) = uVar17 | 0x30;
              }
            }
          }
LAB_00332c5c:
          if ((-1 < (int)local_4600) &&
             ((-1 < *(int *)(puVar42 + 0xb) || ((local_4600 >> 1 & 1) != 0)))) {
            uVar17 = *(uint *)(puVar42 + 0xc);
            *(uint *)(puVar42 + 0xc) = uVar17 | 0x80;
            *(uint *)((long)puVar42 + 0x74) = (uint)local_45e8;
            if ((local_4600 & 1) != 0) {
              if (((uint)local_45e8 < 0x80) || ((uVar16 == 0 && ((uint)local_45e8 < 0xff)))) {
                uVar16 = (uint)(byte)local_4548[1][(ulong)local_45e8 & 0xffffffff];
              }
              else {
                if (0x10ffff < (uint)local_45e8) goto LAB_00332cb8;
                uVar16 = (uint)local_45e8 +
                         *(int *)(&DAT_0045d434 +
                                 (ulong)*(ushort *)
                                         (&DAT_00448430 +
                                         (long)(int)(((uint)local_45e8 & 0x7f) +
                                                    (uint)(ushort)(&DAT_00459030)
                                                                  [(int)(uint)local_45e8 >> 7] *
                                                    0x80) * 2) * 0xc);
              }
              if ((uint)local_45e8 != uVar16) {
                *(uint *)(puVar42 + 0xc) = uVar17 | 0x180;
              }
            }
          }
LAB_00332cb8:
          iVar15 = FUN_0035a10c(puVar42);
          if (iVar15 == 0) goto LAB_0032fba8;
          local_4610 = 0x83;
        }
      }
    }
    else {
LAB_0032fdc8:
      puVar42 = (undefined8 *)0x0;
    }
LAB_00332968:
    puVar25 = (ulong *)(param_1 + (long)local_44a8 * 2);
LAB_0032f9f0:
    *param_5 = (long)puVar25 - param_1 >> 1;
LAB_0032fa04:
    *param_4 = local_4610;
    FUN_0032ec18(puVar42);
  }
  else {
    puVar23 = (ulong *)(*(code *)*param_6)(lVar47,param_6[2]);
    if (puVar23 != (ulong *)0x0) {
      local_4470 = puVar23;
      goto LAB_0032fc70;
    }
    *param_4 = 0x79;
  }
  puVar42 = (undefined8 *)0x0;
LAB_0032fba8:
  if (local_4470 != auStack_3ee0) {
    (*(code *)param_6[1])(local_4470,param_6[2]);
  }
  if (0x14 < local_4488) {
    (*(code *)param_6[1])(local_4490,param_6[2]);
  }
  if (local_4460 != auStack_42e0) {
    (*(code *)param_6[1])(local_4460,param_6[2]);
  }
  return puVar42;
code_r0x0032ff6c:
  if (!bVar7) goto LAB_0032fcf8;
LAB_003314c8:
  local_4604 = 0xa0;
  goto LAB_0032fedc;
code_r0x0032ff54:
  bVar13 = false;
  local_45f0 = (ulong *)((long)local_45f0 + 2);
  goto LAB_0032ff60;
code_r0x00330dcc:
  local_45f0 = (ulong *)((long)local_45d8 + 4);
  if (((local_45f0 < (ulong *)((long)puVar9 + -2)) && (*(short *)((long)local_45d8 + 4) == 0x2d)) &&
     (*(short *)((long)local_45d8 + 6) != 0x5d)) {
LAB_00330cf4:
    local_4604 = 0x96;
    goto LAB_0032fedc;
  }
  uVar22 = (uint)bVar12;
  if ((uVar41 >> 0x11 & 1) == 0) {
LAB_00330e68:
    uVar21 = 0x801c0000;
    if (uVar22 != 0) {
      uVar21 = 0x801d0000;
    }
    *(uint *)puVar26 = uVar21;
    *(uint *)((long)puVar26 + 4) = (uint)lVar47;
LAB_00330e3c:
    puVar25 = puVar26 + 1;
  }
  else {
    iVar20 = (uint)lVar47 * 2;
    iVar18 = *(int *)(&DAT_00444f40 + (long)iVar20 * 4);
    uVar21 = *(uint *)(&DAT_00444f40 + (long)(iVar20 + 1) * 4);
    if (-1 < iVar18) {
      *(uint *)puVar26 = (uVar22 ^ 1) + 0x8018000f;
      *(uint *)((long)puVar26 + 4) = uVar21 | iVar18 << 0x10;
      goto LAB_00330e3c;
    }
    if (uVar21 == 0) goto LAB_00330e68;
    *(uint *)puVar26 = (uVar22 ^ 1) + 0x80180012;
LAB_00330e60:
    puVar25 = (ulong *)((long)puVar26 + 4);
  }
LAB_00330e40:
  uVar22 = 0;
  puVar26 = puVar25;
LAB_00330c84:
  if (puVar9 <= local_45f0) {
    local_4604 = 0x6a;
    goto LAB_0032fedc;
  }
  local_460c = (uint)(ushort)*local_45f0;
  puVar25 = (ulong *)((long)local_45f0 + 2);
  if ((local_4640 != 0) && ((local_460c & 0xfc00) == 0xd800)) {
    local_460c = (((ushort)*local_45f0 & 0x3ff) << 10 | *(ushort *)((long)local_45f0 + 2) & 0x3ff) +
                 0x10000;
    puVar25 = (ulong *)((long)local_45f0 + 4);
  }
  local_45f0 = puVar25;
  if ((local_460c != 0x5d) || (bVar11)) goto LAB_00330c50;
  if (uVar22 == 1) {
    *(uint *)((long)puVar26 + -4) = 0x2d;
  }
  *(uint *)puVar26 = 0x800d0000;
LAB_00330574:
  puVar46 = (ulong *)((long)puVar26 + 4);
  goto LAB_003304c0;
}

