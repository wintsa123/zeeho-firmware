// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: __atbm_tx
// address: 0x14dd60
// body: available
// range: 0x14dd60-0x14df5b inclusive
// range: 0x14df60-0x14dff3 inclusive
// range: 0x14dff8-0x14e02b inclusive
// range: 0x14e030-0x14e033 inclusive
// range: 0x14e038-0x14e0b3 inclusive
// range: 0x14e0b8-0x14e0d3 inclusive
// range: 0x14e0d8-0x14e12b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __atbm_tx(long param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  undefined1 uVar5;
  ulong uVar6;
  uint5 uVar7;
  uint6 uVar8;
  int iVar9;
  long lVar10;
  code *pcVar11;
  long lVar12;
  ushort *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong local_20;
  undefined8 local_8;
  
  _mcount();
  uVar3 = *(ushort *)(param_2 + 0x84);
  lVar14 = *(long *)(param_2 + 0x48);
  local_20 = (ulong)(uint)uVar3;
  local_8._0_5_ = (uint5)CONCAT13(0xff,(uint3)((byte)*(undefined4 *)(param_2 + 0x90) & 7) << 0x10);
  uVar7 = (uint5)local_8;
  local_8._0_6_ = CONCAT15(0xff,(uint5)local_8);
  local_8 = (ulong)(uint6)local_8;
  lVar15 = *(long *)(param_1 + 0x50);
  if (lVar14 == 0) {
    printk(&DAT_002bfc18,atbm_log);
    goto LAB_0014dfc8;
  }
  if (*(int *)(lVar14 + 0x170) == 0) {
    printk(&DAT_002bfbd0,atbm_log);
    goto LAB_0014dfc8;
  }
  lVar10 = *(long *)(param_2 + 0x50);
  local_8._0_6_ = CONCAT15((char)*(int *)(lVar14 + 0x178),uVar7);
  uVar8 = (uint6)local_8;
  local_8 = (ulong)(uint6)local_8;
  if (3 < uVar3) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(0x800,0x14e034);
    (*pcVar11)();
  }
  uVar1 = *(uint *)(param_2 + 0x28);
  if (((uVar1 >> 0x19 & 1) == 0) &&
     (*(int *)(lVar14 + 0x178) != *(int *)(*(long *)(lVar14 + 0x8a0) + 0xc68))) {
    if (*(int *)(lVar14 + 0x3b0) == 1 || *(int *)(lVar14 + 0x3b0) == 6) goto joined_r0x0014e058;
LAB_0014de18:
    if (lVar10 != 0) {
      if (*(int *)(lVar10 + 0xb8) == 0) {
        if (*(int *)(lVar14 + 0x26c) == 3) goto LAB_0014e044;
      }
      else {
        uVar5 = (undefined1)*(int *)(lVar10 + 0xb8);
        local_8._0_2_ = CONCAT11(uVar5,uVar5);
      }
      goto LAB_0014de30;
    }
    if (*(int *)(lVar14 + 0x26c) != 3) goto LAB_0014de48;
LAB_0014e044:
    if ((uVar1 >> 0xb & 1) == 0) {
      if (*(char *)(lVar14 + 0x270) != '\0') {
        local_8 = CONCAT71(local_8._1_7_,0x11);
      }
      goto joined_r0x0014e058;
    }
    if ((uVar1 >> 10 & 1) != 0) {
LAB_0014e118:
      printk(&DAT_002bfbf0,atbm_log);
LAB_0014dfc8:
      local_8._0_6_ = CONCAT15(0xff,(uint5)local_8);
      atbm_skb_dtor(lVar15,param_2,&local_8);
      return;
    }
    puVar13 = *(ushort **)(param_2 + 200);
    uVar4 = *puVar13;
    if ((uVar4 & 0xc) != 0) goto LAB_0014e118;
    if (lVar10 != 0) {
      if ((*(byte *)(lVar10 + 0x76) >> ((ulong)uVar3 & 0x3f) & 1) != 0) goto LAB_0014de40;
      goto LAB_0014de50;
    }
LAB_0014de54:
    if ((uVar4 & 0xfc) == 0xb0) {
      atbm_pm_stay_awake(lVar15 + 0x630,0x4e2);
    }
    if ((**(ushort **)(param_2 + 200) & 0xfc) == 0xb0) {
      uVar6 = local_8 >> 8;
      _raw_spin_lock_bh(lVar14 + 0x7e4);
      uVar1 = ~(uint)(1L << (uVar6 & 0x3f));
      *(uint *)(lVar14 + 0x7d8) = *(uint *)(lVar14 + 0x7d8) & uVar1;
      *(uint *)(lVar14 + 0x7dc) = *(uint *)(lVar14 + 0x7dc) & uVar1;
      _raw_spin_unlock_bh(lVar14 + 0x7e4);
    }
  }
  else {
    local_8._0_7_ = CONCAT16(2,uVar8);
    local_8 = (ulong)(uint7)local_8;
    if (*(int *)(lVar14 + 0x3b0) != 1 && *(int *)(lVar14 + 0x3b0) != 6) goto LAB_0014de18;
joined_r0x0014e058:
    if (lVar10 != 0) {
LAB_0014de30:
      if ((*(byte *)(lVar10 + 0x76) >> ((ulong)uVar3 & 0x3f) & 1) != 0) {
LAB_0014de40:
        local_8 = CONCAT71(local_8._1_7_,0x12);
      }
    }
LAB_0014de48:
    if ((uVar1 & 0x400) == 0) {
      puVar13 = *(ushort **)(param_2 + 200);
LAB_0014de50:
      uVar4 = *puVar13;
      goto LAB_0014de54;
    }
  }
  lVar10 = lVar14 + 0x7e4;
  lVar16 = *(long *)(param_2 + 0x50);
  _raw_spin_lock_bh(lVar10);
  if (((((char)local_8 == '\x11') && (*(char *)(lVar14 + 0x7e8) == '\0')) &&
      (*(undefined1 *)(lVar14 + 0x7e8) = 1, *(int *)(lVar14 + 0x7d8) != 0)) &&
     (lVar12 = *(long *)(*(long *)(lVar14 + 0x8a0) + 0x560), lVar12 != 0)) {
    queue_work_on(4,lVar12,lVar14 + 0x810);
  }
  if ((local_8._1_1_ != 0) && (local_8._2_1_ < 8)) {
    uVar1 = local_8._1_1_ - 1;
    lVar12 = lVar14 + 0x170 + (-(ulong)(uVar1 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar1 << 6) +
             (long)(int)(uint)local_8._2_1_;
    cVar2 = *(char *)(lVar12 + 0x27e);
    *(char *)(lVar12 + 0x27e) = cVar2 + '\x01';
    if ((*(uint *)(lVar14 + 0x7d8) >> ((ulong)local_8._1_1_ & 0x3f) & 1) != 0) {
      iVar9 = atbm_queue_put(lVar15 + local_20 * 0x130 + 8,param_2,&local_8);
      if (iVar9 != 0) goto LAB_0014e0b0;
      _raw_spin_unlock_bh(lVar10);
      if (cVar2 == '\0' && lVar16 != 0) {
        ieee80211_sta_set_buffered(lVar16,local_8._2_1_,1);
      }
      goto LAB_0014df90;
    }
  }
  iVar9 = atbm_queue_put(lVar15 + local_20 * 0x130 + 8,param_2,&local_8);
  if (iVar9 != 0) {
LAB_0014e0b0:
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(0x800,0x14e0b4);
    (*pcVar11)();
  }
  _raw_spin_unlock_bh(lVar10);
LAB_0014df90:
  pcVar11 = *(code **)(*(long *)(lVar15 + 0x5c0) + 0xb8);
  if (pcVar11 == (code *)0x0) {
    atbm_bh_wakeup(lVar15);
  }
  else {
    (*pcVar11)(*(undefined8 *)(lVar15 + 0x5c8));
  }
  return;
}

