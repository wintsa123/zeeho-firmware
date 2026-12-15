// 功能：功能未能确认；可见复制指定字节数的内存、复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_0045e73c
// address: 0x45e73c
// body: available
// range: 0x45e73c-0x45f1e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0045e73c(long *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  char *pcVar10;
  long lVar11;
  ulong uVar12;
  char *pcVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  long *plVar17;
  undefined1 auStack_178 [16];
  undefined8 local_168;
  undefined8 local_160;
  undefined4 local_154;
  undefined4 local_118;
  int local_114;
  int iStack_110;
  undefined4 local_108;
  undefined4 local_100;
  int local_8c;
  int local_88;
  
  if ((*(long *)(param_2 + 0x18) == 0) || (*(long *)(param_2 + 0x20) == 0)) {
    pcVar13 = "No SSID configured for AP mode";
    uVar6 = 5;
LAB_0045e778:
    FUN_004161dc(uVar6,pcVar13);
    return 0xffffffff;
  }
  FUN_0045e66c();
  uVar6 = FUN_004151ec(*(undefined8 *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0x20));
  FUN_004161dc(2,"Setting up AP (SSID=\'%s\')",uVar6);
  memset(auStack_178,0,0x178);
  local_168 = *(undefined8 *)(param_2 + 0x18);
  local_160 = *(undefined8 *)(param_2 + 0x20);
  if (2 < *(int *)(param_2 + 0x338) - 2U) {
    return 0xffffffff;
  }
  local_100 = 2;
  if (*(int *)(param_2 + 0x350) == 0) {
    *(undefined4 *)(param_2 + 0x350) = 0x99e;
  }
  local_154 = *(undefined4 *)(param_2 + 0x350);
  local_118 = *(undefined4 *)(param_2 + 200);
  local_108 = 2;
  if ((*(uint *)(param_2 + 0xc0) & 2) == 0) {
    local_108 = 4;
  }
  *(undefined4 *)(param_1 + 0x2a) = local_108;
  local_114 = FUN_00427484(*(undefined4 *)(param_2 + 0xb4),1);
  *(int *)(param_1 + 0x29) = local_114;
  if (local_114 < 0) {
    pcVar13 = "WPA: Failed to select pairwise cipher.";
    uVar6 = 4;
    goto LAB_0045e778;
  }
  if (*(int *)(param_2 + 0x338) - 3U < 2) {
    local_8c = 1;
  }
  if (*(int *)(param_1[5] + 0x490) == 0) {
    if ((local_8c == 0) || (((uint)param_1[0x76] >> 0x16 & 1) == 0)) {
      local_88 = -1;
    }
    else {
      local_88 = 1;
    }
  }
  else {
    local_88 = *(int *)(param_1[5] + 0x494);
  }
  iStack_110 = local_114;
  iVar4 = FUN_00493580(local_154,param_1[0x1cc],(short)param_1[0x1cd]);
  if (iVar4 != 0) {
    local_154 = 0;
  }
  if (local_8c == 0) {
    uVar6 = 2;
  }
  else {
    uVar6 = 3;
  }
  FUN_0045e0dc(param_1,uVar6);
  if ((*(code **)(param_1[0x48] + 0x50) == (code *)0x0) ||
     (iVar4 = (**(code **)(param_1[0x48] + 0x50))(param_1[0x2c],auStack_178), iVar4 < 0)) {
    FUN_0041654c(param_1,3,"Failed to start AP functionality");
    return 0xffffffff;
  }
  lVar7 = FUN_004614a0();
  param_1[0x165] = lVar7;
  if (lVar7 == 0) {
    return 0xffffffff;
  }
  *(long *)(lVar7 + 0x858) = param_1[0x76];
  *(undefined4 *)(lVar7 + 0x860) = *(undefined4 *)((long)param_1 + 0x3bc);
  *(undefined4 *)(lVar7 + 0x864) = *(undefined4 *)((long)param_1 + 0x3c4);
  *(long *)(lVar7 + 0x868) = param_1[0x79];
  *(long *)(lVar7 + 0x870) = param_1[0x7a];
  lVar16 = param_1[0x7b];
  *(long **)(lVar7 + 8) = param_1;
  *(int *)(lVar7 + 0x878) = (int)lVar16;
  plVar8 = (long *)FUN_0046490c();
  *(long **)(param_1[0x165] + 0x18) = plVar8;
  if (plVar8 == (long *)0x0) goto LAB_0045e968;
  memcpy((void *)((long)plVar8 + 0xd4),(void *)(param_1[0x1c] + 0x27c),0x50);
  lVar16 = *(long *)*plVar8;
  if (0 < local_88) {
    *(undefined8 *)(lVar16 + 0x364) = 0x100000001;
  }
  plVar8[0xc] = param_1[0x48];
  FUN_0041b444(lVar16,(long)param_1 + 0x54,0x11);
  iVar4 = FUN_0045e2c0(param_1,param_2,plVar8);
  if (iVar4 == 0) {
    if (1 < *(int *)(param_2 + 0x33c)) {
      FUN_004161dc(5,"Invalid pbss value(%d) for AP mode");
      goto LAB_0045e9f0;
    }
    uVar5 = *(undefined4 *)(param_2 + 0x350);
    lVar14 = param_1[0x1cc];
    *(int *)(lVar16 + 0x690) = *(int *)(param_2 + 0x33c);
    iVar4 = FUN_00493580(uVar5,lVar14,(short)param_1[0x1cd]);
    if (iVar4 != 0) {
      lVar14 = param_1[0x1c];
      cVar3 = *(char *)(lVar14 + 0xfc);
      if (cVar3 != '\0') {
        *(char *)(plVar8 + 0x10) = cVar3;
        *(undefined8 *)((long)plVar8 + 0x84) = 0x100000001;
        *(undefined1 *)((long)plVar8 + 0x81) = *(undefined1 *)(lVar14 + 0xfd);
        *(undefined1 *)((long)plVar8 + 0x82) = 0x20;
      }
    }
    if ((*(int *)((long)plVar8 + 0x3c) == 1) && (*(int *)(param_2 + 0x338) - 3U < 2)) {
      puVar9 = malloc(0x10);
      if (puVar9 != (undefined8 *)0x0) {
        *puVar9 = 0x780000003c;
        puVar9[1] = 0xffffffff000000f0;
      }
      plVar8[10] = (long)puVar9;
      puVar9 = malloc(0x24);
      if (puVar9 != (undefined8 *)0x0) {
        *puVar9 = 0x5a0000003c;
        puVar9[1] = 0xb400000078;
        puVar9[2] = 0x168000000f0;
        puVar9[3] = 0x21c000001e0;
        *(undefined4 *)(puVar9 + 4) = 0xffffffff;
      }
      plVar8[9] = (long)puVar9;
    }
    *(uint *)(lVar16 + 0x248) = (uint)(*(int *)(param_1[0x1c] + 0x154) == 0);
    *(uint *)(lVar16 + 0x414) = *(byte *)(*param_1 + 0x13c) & 1;
    if (*(int *)(param_2 + 0x3d0) != 0) {
      *(undefined4 *)(lVar16 + 0x4dc) = *(undefined4 *)(*(long *)(param_1[5] + 0xe0) + 0x318);
      *(undefined4 *)(lVar16 + 0x4e0) = *(undefined4 *)(*(long *)(param_1[5] + 0xe0) + 0x31c);
      *(undefined4 *)(lVar16 + 0x4e4) = *(undefined4 *)(*(long *)(param_1[5] + 0xe0) + 800);
      *(undefined4 *)(lVar16 + 0x4e8) = *(undefined4 *)(*(long *)(param_1[5] + 0xe0) + 0x324);
    }
    if (*(size_t *)(param_2 + 0x20) == 0) {
      FUN_004161dc(5,"No SSID configured for AP mode");
      goto LAB_0045e9f0;
    }
    memcpy((void *)(lVar16 + 0x108),*(void **)(param_2 + 0x18),*(size_t *)(param_2 + 0x20));
    *(undefined8 *)(lVar16 + 0x128) = *(undefined8 *)(param_2 + 0x20);
    *(byte *)(lVar16 + 0x130) = *(byte *)(lVar16 + 0x130) | 1;
    *(undefined4 *)(lVar16 + 0x35c) = *(undefined4 *)(param_2 + 0x3a0);
    if (*(int *)(param_2 + 0xcc) != 0) {
      *(int *)(lVar16 + 0x250) = *(int *)(param_2 + 0xcc);
    }
    uVar2 = *(uint *)(param_2 + 0xc0);
    if ((uVar2 & 0xd42) != 0) {
      *(undefined4 *)(lVar16 + 0x254) = *(undefined4 *)(param_2 + 200);
    }
    uVar1 = 2;
    if (uVar2 != 3) {
      uVar1 = uVar2;
    }
    *(uint *)(lVar16 + 600) = uVar1;
    *(undefined4 *)(lVar16 + 0x260) = *(undefined4 *)(param_2 + 0xb4);
    if (*(int *)(param_2 + 0x88) == 0) {
      if (*(char **)(param_2 + 0x90) == (char *)0x0) {
        if ((((*(long *)(param_2 + 0x300) != 0) || (*(long *)(param_2 + 0x308) != 0)) ||
            (*(long *)(param_2 + 0x310) != 0)) || (*(long *)(param_2 + 0x318) != 0)) {
          lVar14 = 0;
          do {
            if (*(long *)(param_2 + lVar14 + 0x300) != 0) {
              lVar11 = FUN_0041b4cc(param_2 + 0x2c0 + lVar14 * 2);
              *(long *)(lVar16 + lVar14 + 0x168) = lVar11;
              if (lVar11 == 0) goto LAB_0045e9f0;
              *(undefined8 *)(lVar16 + lVar14 + 0x188) = *(undefined8 *)(param_2 + lVar14 + 0x300);
            }
            lVar14 = lVar14 + 8;
          } while (lVar14 != 0x20);
          *(char *)(lVar16 + 0x160) = (char)*(undefined4 *)(param_2 + 800);
          *(undefined4 *)(lVar16 + 0x1a8) = 1;
        }
      }
      else {
        pcVar13 = strdup(*(char **)(param_2 + 0x90));
        *(char **)(lVar16 + 0x150) = pcVar13;
      }
    }
    else {
      FUN_00415934(*(undefined8 *)(lVar16 + 0x148),0x38);
      lVar14 = FUN_0041b438(0x38);
      *(long *)(lVar16 + 0x148) = lVar14;
      if (lVar14 == 0) goto LAB_0045e9f0;
      uVar6 = *(undefined8 *)(param_2 + 0x6e);
      *(undefined8 *)(lVar14 + 0xc) = *(undefined8 *)(param_2 + 0x66);
      *(undefined8 *)(lVar14 + 0x14) = uVar6;
      uVar6 = *(undefined8 *)(param_2 + 0x7e);
      *(undefined8 *)(lVar14 + 0x1c) = *(undefined8 *)(param_2 + 0x76);
      *(undefined8 *)(lVar14 + 0x24) = uVar6;
      *(undefined4 *)(*(long *)(lVar16 + 0x148) + 8) = 1;
      *(byte *)(lVar16 + 0x130) = *(byte *)(lVar16 + 0x130) | 8;
    }
    if (*(int *)(param_1[0x1c] + 0x224) != 0) {
      FUN_004161dc(2,"P2P: Enable Interworking with access_network_type: %d",
                   *(undefined4 *)(param_1[0x1c] + 0x228));
      lVar14 = param_1[0x1c];
      iVar4 = *(int *)(lVar14 + 0x230);
      *(undefined4 *)(lVar16 + 0x51c) = *(undefined4 *)(lVar14 + 0x224);
      *(undefined4 *)(lVar16 + 0x520) = *(undefined4 *)(lVar14 + 0x228);
      *(undefined4 *)(lVar16 + 0x524) = *(undefined4 *)(lVar14 + 0x22c);
      if (iVar4 != 0) {
        FUN_004161dc(2,"P2P: Venue group: %d  Venue type: %d",iVar4,*(undefined4 *)(lVar14 + 0x234))
        ;
        lVar14 = param_1[0x1c];
        *(char *)(lVar16 + 0x538) = (char)*(undefined4 *)(lVar14 + 0x230);
        *(char *)(lVar16 + 0x539) = (char)*(undefined4 *)(lVar14 + 0x234);
        *(undefined4 *)(lVar16 + 0x534) = 1;
      }
    }
    if (*(int *)(param_2 + 0x3e0) != 0) {
      *(int *)(lVar16 + 0x358) = *(int *)(param_2 + 0x3e0);
    }
    iVar4 = *(int *)(param_2 + 0x3e4);
    if ((iVar4 != 0) || (iVar4 = *(int *)(param_1[0x1c] + 0x2f8), iVar4 != 0)) {
      *(int *)(lVar16 + 0x58) = iVar4;
    }
    iVar4 = *(int *)(param_2 + 1000);
    if ((iVar4 != 0) || (iVar4 = *(int *)(param_1[0x1c] + 0x2fc), iVar4 != 0)) {
      *(short *)(plVar8 + 3) = (short)iVar4;
    }
    if (*(int *)(param_2 + 0x338) - 3U < 2) {
      if ((int)(uint)*(ushort *)(plVar8 + 3) < *(int *)(param_1[0x1c] + 0x2d8)) {
        FUN_004161dc(3,"CTWindow (%d) is bigger than beacon interval (%d) - avoid configuring it");
        *(undefined1 *)((long)plVar8 + 0x151) = 0;
      }
      else {
        *(char *)((long)plVar8 + 0x151) = (char)*(int *)(param_1[0x1c] + 0x2d8);
      }
    }
    if (((*(uint *)(lVar16 + 0x254) >> 1 & 1) != 0) && (*(int *)(lVar16 + 0x28c) == 0)) {
      *(undefined4 *)(lVar16 + 0x28c) = *(undefined4 *)(lVar16 + 0x260);
    }
    uVar5 = FUN_00427a4c(*(uint *)(lVar16 + 0x254),*(undefined4 *)(lVar16 + 0x260),
                         *(undefined4 *)(lVar16 + 0x28c));
    *(undefined4 *)(lVar16 + 0x268) = uVar5;
    uVar2 = *(uint *)(lVar16 + 0x254);
    if (uVar2 == 0) {
      if (*(int *)(lVar16 + 100) == 0) {
        if (*(int *)(lVar16 + 0x1a8) == 0) {
          *(undefined4 *)(lVar16 + 0x144) = 0;
          goto LAB_0045f0b4;
        }
        uVar5 = 4;
        if (*(ulong *)(lVar16 + 0x188) < 0xd) {
          uVar5 = 2;
        }
        *(undefined4 *)(lVar16 + 0x144) = 1;
      }
      else {
        uVar12 = *(ulong *)(lVar16 + 0x1e0);
        *(undefined4 *)(lVar16 + 0x144) = 2;
        *(ulong *)(lVar16 + 0x1b0) = uVar12;
        if (uVar12 == 0) {
LAB_0045f0b4:
          uVar5 = 1;
        }
        else {
          uVar5 = 2;
          if (0xc < uVar12) {
            uVar5 = 4;
          }
        }
      }
      *(undefined4 *)(lVar16 + 0x260) = uVar5;
      *(undefined4 *)(lVar16 + 0x268) = uVar5;
      *(undefined4 *)(lVar16 + 0x28c) = uVar5;
    }
    else {
      uVar5 = 4;
      if (*(int *)(lVar16 + 100) == 0) {
        uVar5 = 3;
      }
      *(undefined4 *)(lVar16 + 0x144) = uVar5;
    }
    if (((*(int *)(lVar16 + 0x26c) < 0x15180) && ((uVar2 >> 1 & 1) != 0)) &&
       ((iVar4 = *(int *)(lVar16 + 0x268), iVar4 == 0x40 || iVar4 == 0x10 ||
        ((iVar4 == 0x200 || (iVar4 == 0x100)))))) {
      *(undefined4 *)(lVar16 + 0x26c) = 0x15180;
    }
    iVar4 = *(int *)(lVar16 + 0x144);
    if ((iVar4 == 0 || iVar4 == 3) &&
       (((iVar4 != 3 || (((*(uint *)(lVar16 + 0x28c) & 0x50) != 0 && ((uVar2 >> 1 & 1) != 0)))) &&
        (*(int *)(param_2 + 0x418) == 0)))) {
      iVar4 = *(int *)(param_2 + 0x3a0);
      *(undefined4 *)(lVar16 + 0x6c) = 1;
      if (iVar4 == 0) {
        *(undefined4 *)(lVar16 + 0x388) = 2;
      }
      lVar14 = param_1[0x1c];
      *(undefined4 *)(lVar16 + 0x390) = 2;
      pcVar13 = *(char **)(lVar14 + 0xf0);
      if (pcVar13 != (char *)0x0) {
        pcVar13 = strdup(pcVar13);
        *(char **)(lVar16 + 0x3e0) = pcVar13;
      }
      *(undefined8 *)(lVar16 + 0x3d8) = *(undefined8 *)(lVar14 + 0xe8);
      lVar14 = param_1[0x1c];
      pcVar13 = *(char **)(lVar14 + 0xc0);
      if (pcVar13 != (char *)0x0) {
        pcVar10 = strdup(pcVar13);
        *(char **)(lVar16 + 0x3b0) = pcVar10;
        pcVar13 = strdup(pcVar13);
        *(char **)(lVar16 + 0x430) = pcVar13;
      }
      if (*(char **)(lVar14 + 200) != (char *)0x0) {
        pcVar13 = strdup(*(char **)(lVar14 + 200));
        *(char **)(lVar16 + 0x3b8) = pcVar13;
      }
      if (*(char **)(lVar14 + 0xd0) != (char *)0x0) {
        pcVar13 = strdup(*(char **)(lVar14 + 0xd0));
        *(char **)(lVar16 + 0x3c0) = pcVar13;
      }
      if (*(char **)(lVar14 + 0xd8) != (char *)0x0) {
        pcVar13 = strdup(*(char **)(lVar14 + 0xd8));
        *(char **)(lVar16 + 0x3c8) = pcVar13;
      }
      if (*(char **)(lVar14 + 0xe0) != (char *)0x0) {
        pcVar13 = strdup(*(char **)(lVar14 + 0xe0));
        *(char **)(lVar16 + 0x3d0) = pcVar13;
      }
      iVar4 = FUN_0044e804(lVar14 + 0xa8);
      if (iVar4 == 0) {
        uVar6 = *(undefined8 *)(param_1[0x1c] + 0xa8);
        uVar15 = *(undefined8 *)(param_1[0x1c] + 0xb0);
      }
      else {
        uVar6 = *(undefined8 *)(param_1[0x82] + 0x18);
        uVar15 = *(undefined8 *)(param_1[0x82] + 0x20);
      }
      *(undefined8 *)(lVar16 + 0x394) = uVar6;
      *(undefined8 *)(lVar16 + 0x39c) = uVar15;
      *(undefined4 *)(lVar16 + 1000) = *(undefined4 *)(param_1[0x1c] + 0xf8);
      *(undefined4 *)(lVar16 + 0x4c8) = *(undefined4 *)(param_1[0x1c] + 0x244);
      if (*(int *)(param_2 + 0x290) != 0x576) {
        *(int *)(lVar16 + 0x334) = *(int *)(param_2 + 0x290);
      }
    }
    uVar2 = *(uint *)((long)param_1 + 0x3fc);
    lVar14 = param_1[0x1c];
    if ((uVar2 == 0) || (*(uint *)(lVar14 + 0x200) <= uVar2)) {
      *(uint *)(lVar16 + 0x54) = *(uint *)(lVar14 + 0x200);
    }
    else {
      *(uint *)(lVar16 + 0x54) = uVar2;
    }
    if (*(int *)(lVar16 + 0x248) == 0) {
      *(undefined4 *)(lVar16 + 0x248) = *(undefined4 *)(lVar14 + 0x204);
    }
    lVar11 = *(long *)(lVar14 + 0x300);
    *(undefined4 *)(lVar16 + 0x4ec) = *(undefined4 *)(lVar14 + 0x218);
    if (lVar11 != 0) {
      uVar6 = FUN_004171fc();
      *(undefined8 *)(lVar16 + 0x630) = uVar6;
    }
    uVar5 = *(undefined4 *)(param_1[0x1c] + 0x398);
    *(undefined4 *)(lVar16 + 0x694) = *(undefined4 *)(param_1[0x1c] + 0x394);
    *(undefined4 *)(lVar16 + 0x698) = uVar5;
    if (*(int *)(param_2 + 0x338) == 3) {
      *(undefined4 *)(*(long *)*plVar8 + 0x4d8) = 3;
    }
    else if (*(int *)(param_2 + 0x338) == 4) {
      *(undefined4 *)(*(long *)*plVar8 + 0x4d8) = 7;
    }
    uVar12 = plVar8[2];
    *(ulong *)(lVar7 + 0x38) = uVar12;
    if (uVar12 >> 0x3d != 0) {
      *(undefined8 *)(lVar7 + 0x40) = 0;
      goto LAB_0045e968;
    }
    lVar16 = FUN_0041b438(uVar12 << 3);
    *(long *)(lVar7 + 0x40) = lVar16;
    if (lVar16 == 0) goto LAB_0045e968;
    for (uVar12 = 0; plVar17 = *(long **)(lVar7 + 0x40), uVar12 < (ulong)plVar8[2];
        uVar12 = uVar12 + 1) {
      lVar14 = uVar12 * 8;
      lVar16 = FUN_00461384(lVar7,plVar8,*(undefined8 *)(*plVar8 + lVar14));
      plVar17[uVar12] = lVar16;
      lVar16 = *(long *)(lVar7 + 0x40);
      if (*(long *)(lVar16 + lVar14) == 0) goto LAB_0045e968;
      lVar11 = param_1[5];
      *(long **)(*(long *)(lVar16 + lVar14) + 0x948) = param_1;
      *(long *)(*(long *)(lVar16 + lVar14) + 0x950) = lVar11;
      lVar11 = *(long *)(lVar16 + lVar14);
      *(long **)(lVar11 + 0xa70) = param_1;
      *(undefined1 **)(lVar11 + 0xa68) = &LAB_0045e1f4;
      lVar11 = *(long *)(lVar16 + lVar14);
      *(long **)(lVar11 + 0xa90) = param_1;
      *(undefined1 **)(lVar11 + 0xa88) = &LAB_0045e144;
      FUN_004646b8(*(undefined8 *)(lVar16 + lVar14),&LAB_0045e128,param_1);
      lVar16 = *(long *)(lVar7 + 0x40);
      lVar11 = *(long *)(lVar16 + lVar14);
      *(long **)(lVar11 + 0xaa0) = param_1;
      *(undefined1 **)(lVar11 + 0xa98) = &LAB_0045e120;
      lVar11 = *(long *)(lVar16 + lVar14);
      *(long **)(lVar11 + 0xab0) = param_1;
      *(undefined1 **)(lVar11 + 0xaa8) = &LAB_0045e188;
      lVar11 = *(long *)(lVar16 + lVar14);
      *(long **)(lVar11 + 0xac0) = param_1;
      *(undefined1 **)(lVar11 + 0xab8) = &LAB_0045e11c;
      lVar11 = *(long *)(lVar16 + lVar14);
      *(long **)(lVar11 + 0xae0) = param_1;
      *(undefined1 **)(lVar11 + 0xad8) = &LAB_0045e104;
      lVar16 = *(long *)(lVar16 + lVar14);
      *(undefined8 *)(lVar16 + 0xb28) = *(undefined8 *)(*param_1 + 0xb8);
      uVar6 = FUN_0042f6cc(param_1,param_2);
      *(undefined8 *)(lVar16 + 0xb30) = uVar6;
      lVar16 = *(long *)(*(long *)(lVar7 + 0x40) + lVar14);
      *(code **)(lVar16 + 0xac8) = FUN_0045f1e8;
      *(long **)(lVar16 + 0xad0) = param_1;
    }
    lVar16 = *plVar17;
    *(int *)(lVar16 + 0x1d) = (int)param_1[9];
    *(undefined4 *)(lVar16 + 0x1f) = *(undefined4 *)((long)param_1 + 0x4a);
    lVar7 = **(long **)(lVar7 + 0x40);
    *(long *)(lVar7 + 0x930) = param_1[0x48];
    *(long *)(lVar7 + 0x938) = param_1[0x2c];
    param_1[0x23] = param_2;
    FUN_0045a114(param_1[0x4b],0,0);
    *(int *)(param_1 + 0x20) = (int)param_1[9];
    *(undefined4 *)((long)param_1 + 0x102) = *(undefined4 *)((long)param_1 + 0x4a);
    *(undefined4 *)((long)param_1 + 0x134) = *(undefined4 *)(param_2 + 0x350);
    uVar6 = FUN_004621fc(param_1[0x165]);
    if ((int)uVar6 == 0) {
      return uVar6;
    }
    pcVar13 = "Failed to initialize AP interface";
  }
  else {
LAB_0045e9f0:
    pcVar13 = "Failed to create AP configuration";
  }
  FUN_004161dc(5,pcVar13);
LAB_0045e968:
  FUN_0045e66c(param_1);
  return 0xffffffff;
}

