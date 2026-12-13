// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00438e54
// address: 0x438e54
// body: available
// range: 0x438e54-0x43965f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00438e54(long *param_1,undefined4 *param_2,int param_3,long *param_4,undefined4 param_5,
            char *param_6,long param_7,int param_8)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  char *pcVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  void *pvVar13;
  long lVar14;
  size_t __n;
  code *pcVar15;
  undefined4 *__s1;
  char *pcVar16;
  long *plVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  ulong local_f68;
  long local_f60 [2];
  undefined1 auStack_f50 [16];
  long local_f40;
  long local_ed8;
  undefined8 local_ed0;
  undefined4 *local_eb8;
  undefined4 *local_e70;
  char acStack_e5f [71];
  long local_e18 [10];
  undefined8 local_dc8 [20];
  byte *local_d28;
  long local_d20;
  long local_ce0;
  long local_cd8;
  uint local_c88 [2];
  undefined8 local_c80 [400];
  
  memset(auStack_f50,0,0x2c8);
  iVar2 = FUN_00440670(param_6,param_7,auStack_f50);
  if (iVar2 == 0) {
    __s1 = local_e70;
    if ((local_e70 != (undefined4 *)0x0) || (__s1 = local_eb8, local_eb8 != (undefined4 *)0x0)) {
      pvVar13 = (void *)((long)param_1 + 0x404);
      iVar2 = FUN_00437244(pvVar13);
      if ((iVar2 == 0) && (iVar2 = memcmp(__s1,pvVar13,6), iVar2 != 0)) {
        FUN_004384a0(param_1,
                     "Do not add peer filter for %02x:%02x:%02x:%02x:%02x:%02x due to peer filter",
                     *(undefined1 *)__s1,*(undefined1 *)((long)__s1 + 1),
                     *(undefined1 *)((long)__s1 + 2),*(undefined1 *)((long)__s1 + 3),
                     *(undefined1 *)(__s1 + 1),*(undefined1 *)((long)__s1 + 5));
        FUN_0044063c(auStack_f50);
        return 0;
      }
      lVar5 = FUN_00438b60(param_1,__s1);
      if (lVar5 == 0) goto LAB_00438ec8;
      if (param_4 == (long *)0x0) {
        param_4 = local_f60;
        FUN_0041af0c(local_f60);
      }
      lVar14 = *(long *)(lVar5 + 0x10);
      if (0 < lVar14) {
        lVar10 = *param_4;
        if ((lVar10 < lVar14) || ((lVar14 == lVar10 && (param_4[1] < *(long *)(lVar5 + 0x18))))) {
          if ((*(uint *)(lVar5 + 0x444) >> 0x16 & 1) != 0) {
            lVar14 = lVar14 - lVar10;
            lVar10 = *(long *)(lVar5 + 0x18) - param_4[1];
            if (lVar10 < 0) {
              lVar14 = lVar14 + -1;
              lVar10 = lVar10 + 1000000;
            }
            if ((lVar14 < 2) && ((lVar14 != 1 || (lVar10 < 1)))) goto LAB_00439014;
          }
          FUN_004384a0(param_1,
                       "Do not update peer entry based on old frame (rx_time=%u.%06u last_seen=%u.%06u flags=0x%x)"
                      );
          goto LAB_00438ec8;
        }
      }
LAB_00439014:
      lVar14 = param_4[1];
      *(long *)(lVar5 + 0x10) = *param_4;
      *(long *)(lVar5 + 0x18) = lVar14;
      *(uint *)(lVar5 + 0x444) = *(uint *)(lVar5 + 0x444) & 0xffbfeffe;
      iVar2 = memcmp(param_2,__s1,6);
      if (iVar2 != 0) {
        *(undefined4 *)(lVar5 + 0x200) = *param_2;
        *(undefined4 *)(lVar5 + 0x202) = *(undefined4 *)((long)param_2 + 2);
      }
      if (local_d20 != 0) {
        bVar1 = *(byte *)(local_d20 + 1);
        __n = (size_t)bVar1;
        if (bVar1 < 0x21) {
          if (bVar1 == 7) {
            iVar2 = memcmp((void *)(local_d20 + 2),"DIRECT-",7);
            __n = 7;
            if (iVar2 == 0) goto LAB_004390b4;
          }
          memcpy((void *)(lVar5 + 0x414),(void *)(local_d20 + 2),__n);
          *(ulong *)(lVar5 + 0x438) = (ulong)*(byte *)(local_d20 + 1);
        }
      }
LAB_004390b4:
      FUN_0041711c(*(undefined8 *)(lVar5 + 0x1f8));
      *(undefined8 *)(lVar5 + 0x1f8) = 0;
      if ((local_ce0 != 0) && (local_cd8 != 0)) {
        uVar6 = FUN_00417254();
        *(undefined8 *)(lVar5 + 0x1f8) = uVar6;
      }
      if ((param_3 - 0x96cU < 0x49) && (local_d28 != (byte *)0x0)) {
        bVar1 = *local_d28;
        if ((bVar1 - 1 & 0xff) < 0xe) {
          iVar2 = (uint)bVar1 + (uint)bVar1 * 4 + 0x967;
          if (bVar1 == 0xe) {
            iVar2 = 0x9b4;
          }
          if (iVar2 != param_3) {
            FUN_004384a0(param_1,
                         "Update Listen frequency based on DS Parameter Set IE: %d -> %d MHz",
                         param_3,iVar2);
            param_3 = iVar2;
          }
        }
      }
      iVar2 = *(int *)(lVar5 + 0x20);
      if ((iVar2 == 0) || (iVar2 == param_3)) {
        if (param_8 != 0) goto LAB_00439194;
      }
      else if (param_8 != 0) {
        if (local_d28 == (byte *)0x0) {
          uVar8 = 0xffffffff;
        }
        else {
          uVar8 = (uint)*local_d28;
        }
        FUN_004384a0(param_1,
                     "Update Listen frequency based on scan results (%02x:%02x:%02x:%02x:%02x:%02x %d -> %d MHz (DS param %d)"
                     ,*(undefined1 *)(lVar5 + 0x30),*(undefined1 *)(lVar5 + 0x31),
                     *(undefined1 *)(lVar5 + 0x32),*(undefined1 *)(lVar5 + 0x33),
                     *(undefined1 *)(lVar5 + 0x34),*(undefined1 *)(lVar5 + 0x35),iVar2,param_3,uVar8
                    );
LAB_00439194:
        *(int *)(lVar5 + 0x20) = param_3;
        if (local_ed8 != 0) {
          *(int *)(lVar5 + 0x410) = param_3;
        }
      }
      *(undefined4 *)(lVar5 + 0x104) = param_5;
      iVar2 = strncmp((char *)(lVar5 + 0x3e),acStack_e5f,0x20);
      FUN_00438c60(param_1,lVar5,0,auStack_f50);
      puVar18 = (undefined8 *)(lVar5 + 0x198);
      do {
        FUN_0041711c(*puVar18);
        puVar19 = puVar18 + 1;
        *puVar18 = 0;
        puVar18 = puVar19;
      } while (puVar19 != (undefined8 *)(lVar5 + 0x1e8));
      lVar14 = 0;
      while (*(long *)((long)local_e18 + lVar14) != 0) {
        lVar10 = FUN_00417254(*(long *)((long)local_e18 + lVar14),
                              *(undefined8 *)((long)local_dc8 + lVar14));
        *(long *)(lVar5 + lVar14 + 0x198) = lVar10;
        if ((lVar10 == 0) || (lVar14 = lVar14 + 8, lVar14 == 0x50)) break;
      }
      lVar14 = *(long *)(lVar5 + 0x1e8);
      if (lVar14 == 0) {
        if (local_f40 == 0) {
          iVar3 = 0;
          goto LAB_00439290;
        }
LAB_00439370:
        iVar3 = 1;
      }
      else {
        if ((local_f40 == 0) || (*(size_t *)(lVar14 + 8) != *(size_t *)(local_f40 + 8)))
        goto LAB_00439370;
        iVar3 = memcmp(*(void **)(lVar14 + 0x10),*(void **)(local_f40 + 0x10),
                       *(size_t *)(lVar14 + 8));
        if (iVar3 == 0) goto LAB_00439290;
      }
      FUN_0041711c(lVar14);
      if (local_f40 == 0) {
        *(undefined8 *)(lVar5 + 0x1e8) = 0;
      }
      else {
        uVar6 = FUN_004171fc();
        *(undefined8 *)(lVar5 + 0x1e8) = uVar6;
      }
LAB_00439290:
      if (((param_8 != 0) && (local_ed8 != 0)) &&
         (iVar4 = FUN_004408d8(local_ed8,local_ed0,local_c88), -1 < iVar4)) {
        for (plVar17 = (long *)param_1[3]; plVar17 != param_1 + 3; plVar17 = (long *)*plVar17) {
          iVar4 = memcmp((void *)((long)plVar17 + 0x20c),param_2,6);
          if (iVar4 == 0) {
            *(undefined4 *)((long)plVar17 + 0x20c) = 0;
            *(undefined2 *)(plVar17 + 0x42) = 0;
            *(undefined4 *)((long)plVar17 + 0x206) = 0;
            *(undefined2 *)((long)plVar17 + 0x20a) = 0;
          }
        }
        puVar18 = local_c80;
        for (local_f68 = 0; local_f68 < local_c88[0]; local_f68 = local_f68 + 1) {
          pvVar13 = (void *)*puVar18;
          iVar4 = memcmp(pvVar13,(void *)(*param_1 + 0x428),6);
          if (iVar4 != 0) {
            lVar14 = FUN_004374e0(param_1,pvVar13);
            if (lVar14 == 0) {
              lVar14 = FUN_00438b60(param_1,pvVar13);
              if (lVar14 != 0) {
                *(uint *)(lVar14 + 0x444) = *(uint *)(lVar14 + 0x444) | 0x1000;
                FUN_00437280(lVar14,puVar18);
                pcVar15 = *(code **)(*param_1 + 0x4f0);
                uVar6 = *(undefined8 *)(*param_1 + 0x4a8);
                *(int *)(lVar14 + 0x410) = param_3;
                (*pcVar15)(uVar6,lVar14 + 0x30,lVar14 + 0x30,1);
                uVar8 = *(uint *)(lVar14 + 0x444) | 0x8002;
                goto LAB_00439434;
              }
            }
            else {
              if ((*(uint *)(lVar14 + 0x444) & 0x1001) == 0) {
                *(byte *)(lVar14 + 0x10a) =
                     *(byte *)(lVar14 + 0x10a) & 0xfd | *(byte *)(puVar18 + 2) & 2;
              }
              else {
                FUN_00437280(lVar14,puVar18);
              }
              if ((*(uint *)(lVar14 + 0x444) & 1) != 0) {
                uVar8 = *(uint *)(lVar14 + 0x444) & 0xfffffffe;
LAB_00439434:
                *(uint *)(lVar14 + 0x444) = uVar8;
              }
              puVar7 = (undefined4 *)puVar18[1];
              *(undefined4 *)(lVar14 + 0x200) = *puVar7;
              *(undefined4 *)(lVar14 + 0x202) = *(undefined4 *)((long)puVar7 + 2);
              lVar10 = param_4[1];
              *(long *)(lVar14 + 0x10) = *param_4;
              *(long *)(lVar14 + 0x18) = lVar10;
              *(undefined4 *)(lVar14 + 0x206) = *__s1;
              *(undefined4 *)(lVar14 + 0x208) = *(undefined4 *)((long)__s1 + 2);
              *(undefined4 *)(lVar14 + 0x20c) = *param_2;
              *(undefined4 *)(lVar14 + 0x20e) = *(undefined4 *)((long)param_2 + 2);
              *(uint *)(lVar14 + 0x444) = *(uint *)(lVar14 + 0x444) | 0x400000;
            }
          }
          puVar18 = puVar18 + 8;
        }
      }
      FUN_0044063c(auStack_f50);
      FUN_0041711c(*(undefined8 *)(lVar5 + 0x1f0));
      *(undefined8 *)(lVar5 + 0x1f0) = 0;
      pcVar9 = param_6;
      while (1 < (long)(param_6 + (param_7 - (long)pcVar9))) {
        bVar1 = pcVar9[1];
        uVar11 = (ulong)bVar1;
        pcVar16 = pcVar9 + 2;
        if ((long)(param_6 + (param_7 - (long)pcVar16)) < (long)uVar11) break;
        if (((*pcVar9 == -0x23 && 1 < bVar1) && (*pcVar9 != -0x23 || bVar1 != 2)) &&
           ((uVar12 = uVar11, bVar1 == 3 ||
            ((iVar4 = FUN_00437238(pcVar16), 1 < iVar4 - 0x50f201U && iVar4 != 0x50f204 &&
             (1 < iVar4 + 0xaf9065f7U)))))) {
          lVar14 = (long)((int)uVar12 + 2);
          iVar4 = FUN_00417000(lVar5 + 0x1f0,lVar14);
          if (iVar4 < 0) break;
          FUN_00437358(*(undefined8 *)(lVar5 + 0x1f0),pcVar9,lVar14);
        }
        pcVar9 = pcVar16 + uVar11;
      }
      if (((*(uint *)(lVar5 + 0x444) >> 1 & 1) != 0) && (iVar2 == 0 && iVar3 == 0)) {
        if (local_ce0 == 0) {
          return 0;
        }
        if ((*(uint *)(lVar5 + 0x444) >> 0x14 & 1) != 0) {
          return 0;
        }
      }
      FUN_004384a0(param_1,"Peer found with Listen frequency %d MHz (rx_time=%u.%06u)",param_3,
                   (int)*param_4,(int)param_4[1]);
      if ((*(uint *)(lVar5 + 0x444) >> 7 & 1) != 0) {
        FUN_004384a0(param_1,"Do not report rejected device");
        return 0;
      }
      if (((*(short *)(lVar5 + 0x108) == 0) && (param_3 - 0x96cU < 0x33)) &&
         ((0x4000002000001U >> ((ulong)(param_3 - 0x96cU) & 0x3f) & 1) != 0)) {
        FUN_004384a0(param_1,
                     "Do not report peer %02x:%02x:%02x:%02x:%02x:%02x with unknown config methods",
                     *(undefined1 *)param_2,*(undefined1 *)((long)param_2 + 1),
                     *(undefined1 *)((long)param_2 + 2),*(undefined1 *)((long)param_2 + 3),
                     *(undefined1 *)(param_2 + 1),*(undefined1 *)((long)param_2 + 5));
        return 0;
      }
      (**(code **)(*param_1 + 0x4f0))
                (*(undefined8 *)(*param_1 + 0x4a8),param_2,lVar5 + 0x30,
                 (*(uint *)(lVar5 + 0x444) ^ 0x8000) >> 0xf & 1);
      uVar8 = *(uint *)(lVar5 + 0x444);
      *(uint *)(lVar5 + 0x444) = uVar8 | 0x8002;
      if (local_ce0 == 0) {
        return 0;
      }
      *(uint *)(lVar5 + 0x444) = uVar8 | 0x108002;
      return 0;
    }
    pcVar9 = "Ignore scan data without P2P Device Info or P2P Device Id";
  }
  else {
    pcVar9 = "Failed to parse P2P IE for a device entry";
  }
  FUN_004384a0(param_1,pcVar9);
LAB_00438ec8:
  FUN_0044063c(auStack_f50);
  return 0xffffffff;
}

