// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_hw_scan
// address: 0x15e5d0
// body: available
// range: 0x15e5d0-0x15e89b inclusive
// range: 0x15e8a0-0x15e943 inclusive
// range: 0x15e948-0x15e963 inclusive
// range: 0x15e968-0x15ea4b inclusive
// range: 0x15ea50-0x15eaa7 inclusive
// range: 0x15eab0-0x15ecf3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int atbm_hw_scan(long param_1,long param_2,long *param_3)

{
  int *piVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 uVar6;
  bool bVar7;
  undefined7 uVar8;
  ulong uVar9;
  ulong uVar10;
  code *pcVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  long *plVar16;
  long lVar17;
  undefined1 *puVar18;
  char *pcVar19;
  char cVar20;
  long lVar21;
  int *piVar23;
  int *piVar22;
  undefined8 *puVar24;
  int iVar25;
  uint uVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  long local_8;
  
  piVar1 = (int *)(param_2 + 0x170);
  _mcount();
  lVar28 = *(long *)(param_1 + 0x50);
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  if (param_2 == 0) {
    piVar1 = (int *)0x0;
  }
  if (((*(long *)(lVar28 + 0x770) == 0) || (*(int *)(lVar28 + 0x778) == 1)) ||
     (*(int *)(lVar28 + 0x624) == 0)) {
    return -0x5f;
  }
  if (*piVar1 == 0) {
    printk(&DAT_002c1330,atbm_log,"atbm_hw_scan");
    return -0x5f;
  }
  if (piVar1[0x90] == 5) {
    return -0x5f;
  }
  plVar16 = (long *)*param_3;
  iVar12 = (int)plVar16[1];
  if ((iVar12 == 1) && (*(char *)(*plVar16 + 0x20) == '\0')) {
    *(undefined4 *)(plVar16 + 1) = 0;
    plVar16 = (long *)*param_3;
    iVar12 = (int)plVar16[1];
  }
  if (((int)(uint)*(byte *)(*(long *)(param_1 + 0x20) + 0x50) < iVar12) ||
     ((uint)*(ushort *)(param_1 + 0x72) < *(uint *)((long)plVar16 + 0xc))) {
    return -0x16;
  }
  plVar5 = param_3 + 1;
  if ((*(uint *)(param_3 + 2) & 0x40) == 0) {
    plVar5 = (long *)0x0;
  }
  lVar17 = ieee80211_probereq_get(param_1,param_2,0,0,plVar16[3],plVar16[4],plVar5);
  if (lVar17 == 0) {
    return -0xc;
  }
  lVar2 = lVar28 + 0x598;
  atbm_pm_stay_awake_lock(lVar28 + 0x630);
  down(lVar28 + 0x9b0);
  mutex_lock(lVar2);
  if (*(long *)(lVar28 + 0xa28) != 0) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(0x800,0x15ea4c);
    (*pcVar11)();
  }
  *(undefined4 *)(lVar28 + 0xa78) = 0;
  *(undefined4 *)(lVar28 + 0xa7c) = 0;
  *(char *)(lVar28 + 0xa84) = (char)piVar1[2];
  *(long *)(lVar28 + 0xa28) = *param_3;
  *(byte *)(lVar28 + 0xa8c) = (byte)param_3[2] & 1;
  wsm_lock_tx_async(lVar28);
  wsm_flush_tx(lVar28);
  iVar12 = piVar1[2];
  puVar18 = (undefined1 *)skb_push(lVar17,4);
  *puVar18 = 0;
  puVar18[1] = 0;
  *(short *)(puVar18 + 2) = (short)*(undefined4 *)(lVar17 + 0x78) + -4;
  iVar12 = wsm_write_mib(lVar28,0x1002,puVar18,*(undefined4 *)(lVar17 + 0x78),iVar12);
  skb_pull(lVar17,4);
  if (iVar12 == 0) {
    *(undefined1 *)((long)piVar1 + 0xdd) = 1;
    plVar16 = (long *)*param_3;
    pcVar19 = (char *)plVar16[0x11];
    uVar8 = (undefined7)(local_20 >> 8);
    if (piVar1[2] == 0) {
      cVar20 = *pcVar19;
      local_20 = CONCAT71(uVar8,cVar20) & 0xffffffffffefffff;
      if (*(char *)(*(long *)(lVar28 + 0xa28) + 0x81) != '\0') goto LAB_0015e790;
LAB_0015e8bc:
      local_20._0_4_ = (uint)(uint3)local_20;
    }
    else {
      cVar20 = *pcVar19;
      local_20 = CONCAT71(uVar8,cVar20) | 0x100000;
      if (*(char *)(*(long *)(lVar28 + 0xa28) + 0x81) == '\0') goto LAB_0015e8bc;
LAB_0015e790:
      local_20._0_4_ = CONCAT13(6,(uint3)local_20);
    }
    uVar9 = local_20;
    if ((piVar1[2] != 0) && (*(char *)(*(long *)(piVar1 + 0x1ca) + 0x136) != '\0')) {
      local_20._0_4_ = CONCAT13(6,(uint3)local_20);
      uVar9 = local_20;
    }
    local_20 = uVar9;
    if (cVar20 == '\x01') {
      local_20._4_4_ = (undefined4)(uVar9 >> 0x20);
      local_20._0_3_ = (uint3)uVar9;
      local_20._0_4_ = CONCAT13(6,(uint3)local_20);
    }
    uVar9 = local_20;
    uVar13 = 3;
    if ((*(ushort *)(pcVar19 + 6) & 0x2000) != 0) {
      uVar13 = 0;
    }
    local_18 = CONCAT44(local_18._4_4_,uVar13);
    uVar26 = *(uint *)(param_3 + 2);
    if ((uVar26 & 1) != 0) {
      local_18 = (ulong)local_18._4_4_ << 0x20;
    }
    if (0 < (int)plVar16[1]) {
      puVar24 = (undefined8 *)*plVar16;
      iVar14 = *(int *)(lVar28 + 0xa78);
      if (*(byte *)(puVar24 + 4) < 0x21) {
        lVar21 = 0;
        iVar25 = 0;
        do {
          iVar25 = iVar25 + 1;
          uVar6 = puVar24[1];
          puVar4 = (undefined8 *)(lVar28 + (long)iVar14 * 0x24 + 0xa30);
          *puVar4 = *puVar24;
          puVar4[1] = uVar6;
          uVar6 = puVar24[3];
          puVar4[2] = puVar24[2];
          puVar4[3] = uVar6;
          *(uint *)(lVar28 + (long)iVar14 * 0x24 + 0xa50) =
               (uint)*(byte *)(*(long *)*param_3 + lVar21 + 0x20);
          iVar14 = *(int *)(lVar28 + 0xa78) + 1;
          *(int *)(lVar28 + 0xa78) = iVar14;
          plVar16 = (long *)*param_3;
          if ((int)plVar16[1] <= iVar25) {
            uVar26 = *(uint *)(param_3 + 2);
            goto LAB_0015e970;
          }
          lVar21 = (long)iVar25 * 0x21;
          puVar24 = (undefined8 *)(*plVar16 + lVar21);
        } while (*(byte *)(puVar24 + 4) < 0x21);
      }
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(0x800,0x15e878);
      (*pcVar11)();
    }
LAB_0015e970:
    if ((uVar26 >> 3 & 1) != 0) {
      local_18 = local_18 & 0xffffffff00000000;
    }
    uVar10 = local_18;
    local_10 = lVar28 + 0xa30;
    local_18._7_1_ = SUB81(uVar10,7);
    local_18._0_7_ = CONCAT16(10,(uint6)(byte)plVar16[1] << 0x28);
    local_18._0_4_ = (int)uVar10;
    local_18._0_5_ = CONCAT14(*(char *)((long)plVar16 + 0xc),(int)local_18);
    iVar14 = 10;
    if (*(char *)((long)plVar16 + 0xc) != '\x03') {
      iVar14 = 0x14;
    }
    if (piVar1[0x90] == 4) {
      local_20._3_5_ = SUB85(uVar9,3);
      local_20._0_3_ = CONCAT12(1,CONCAT11(1,(undefined1)local_20));
    }
    if ((uVar26 & 1) != 0) {
      local_20 = local_20 | 0x400000;
    }
    local_8 = atbm_mem_zalloc(0xe0,0x24000c0);
    if (local_8 != 0) {
      if (local_18._4_1_ == '\0') {
        lVar21 = *(long *)(piVar1 + 0x1cc);
        lVar28 = 0x8ca;
      }
      else {
        iVar25 = 0;
        uVar26 = iVar14 + (int)local_18 * 10 * (uint)local_18._5_1_;
        if (uVar26 < 0x23) {
          uVar26 = 0x23;
        }
        do {
          lVar27 = (long)iVar25;
          lVar29 = lVar27 * 0x10;
          lVar21 = (lVar27 + 0x10) * 8;
          *(ushort *)(local_8 + lVar29) = *(ushort *)(*(long *)(*param_3 + lVar21 + 8) + 6) & 0x1fff
          ;
          printk(&DAT_002c1348,atbm_log,"atbm_hw_scan",iVar25,*(undefined2 *)(local_8 + lVar29));
          if ((*(ushort *)(*(long *)(*param_3 + lVar21 + 8) + 6) >> 0xd & 1) == 0) {
            if (*(char *)(*(long *)(lVar28 + 0xa28) + 0x81) == '\0') {
              *(undefined4 *)(local_8 + lVar29 + 4) = 0xf;
            }
            else {
              *(undefined4 *)(local_8 + lVar29 + 4) = 0x23;
            }
            *(uint *)(local_8 + lVar29 + 8) = uVar26;
          }
          else {
            *(undefined4 *)(local_8 + lVar29 + 4) = 0x78;
            *(undefined4 *)(local_8 + lVar29 + 8) = 0x96;
          }
          if (((*(uint *)(param_3 + 2) & 1) != 0) &&
             (*(undefined4 *)(local_8 + lVar29 + 8) = 500, (*(uint *)(param_3 + 2) >> 0xe & 1) != 0)
             ) {
            if ((*(uint *)(*(long *)(*param_3 + lVar27 * 8 + 0x88) + 8) >> 3 & 1) != 0) {
              *(ushort *)(local_8 + lVar29 + 2) = *(ushort *)(local_8 + lVar29 + 2) | 1;
            }
            *(undefined4 *)(local_8 + lVar29 + 8) = 1000;
          }
          uVar15 = (uint)local_18._4_1_;
          iVar25 = iVar25 + 1;
        } while (iVar25 < (int)(uint)local_18._4_1_);
        if ((local_18._4_1_ == 1) && (*(char *)(lVar28 + 0x1447) != '\0')) {
          *(undefined4 *)(local_8 + 4) = 0x23;
          *(uint *)(local_8 + 8) = (uint)*(byte *)(lVar28 + 0x1447);
          if (*(uint *)(local_8 + 8) < 0x33) {
            local_18 = CONCAT44(local_18._4_4_,1);
          }
          uVar15 = (uint)local_18._4_1_;
        }
        lVar28 = 0x8ca;
        lVar21 = *(long *)(piVar1 + 0x1cc);
        if (uVar15 != 0) {
          iVar14 = 9000;
          piVar22 = (int *)(local_8 + 8);
          do {
            piVar23 = piVar22 + 4;
            iVar14 = iVar14 + 10 + *piVar22;
            piVar22 = piVar23;
          } while ((int *)(local_8 + (ulong)(uVar15 - 1) * 0x10 + 0x18) != piVar23);
          lVar28 = (long)((iVar14 * 0xfa) / 1000);
        }
      }
      *(undefined4 *)(lVar21 + 0xa80) = 1;
      *(undefined4 *)(lVar21 + 0x800) = 1;
      atbm_pm_stay_awake(lVar21 + 0x630,lVar28);
      if (*(long *)(lVar21 + 0x560) != 0) {
        queue_delayed_work_on(4,*(long *)(lVar21 + 0x560),lVar21 + 0x9c8,lVar28);
      }
      *(undefined4 *)(lVar21 + 0xa88) = 1;
      iVar14 = wsm_scan(lVar21,&local_20,piVar1[2]);
      if (iVar14 != 0) {
        puVar3 = (undefined4 *)(lVar21 + 0x800);
        *(undefined4 *)(lVar21 + 0xa80) = 0;
        *(undefined4 *)(lVar21 + 0xa88) = 0;
        Hint_Prefetch(puVar3,2,0,1);
        do {
          uVar13 = *puVar3;
          cVar20 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(puVar3,0x10);
          if (bVar7) {
            *puVar3 = 0;
            cVar20 = ExclusiveMonitorsStatus();
          }
        } while (cVar20 != '\0');
        DataMemoryBarrier(2,3);
        cancel_delayed_work(lVar21 + 0x9c8,uVar13);
        atbm_mem_free(local_8);
                    /* WARNING: Does not return */
        pcVar11 = (code *)SoftwareBreakpoint(0x800,0x15eaa8);
        (*pcVar11)();
      }
      atbm_mem_free(local_8);
      mutex_unlock(lVar2);
      goto LAB_0015e900;
    }
    iVar12 = -0xc;
  }
  *(undefined1 *)(lVar28 + 0xa8c) = 0;
  *(undefined1 *)(lVar28 + 0xa84) = 0xff;
  *(undefined8 *)(lVar28 + 0xa28) = 0;
  *(undefined4 *)(lVar28 + 0xa78) = 0;
  *(undefined4 *)(lVar28 + 0xa7c) = 0;
  wsm_unlock_tx(lVar28);
  mutex_unlock(lVar2);
  up(lVar28 + 0x9b0);
  atbm_pm_stay_awake_unlock(lVar28 + 0x630);
LAB_0015e900:
  consume_skb(lVar17);
  return iVar12;
}

