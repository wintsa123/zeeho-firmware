// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00150a50
// address: 0x150a50
// body: available
// range: 0x150a50-0x150c9b inclusive
// range: 0x150ca0-0x150e1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00150a50(long param_1,long *param_2,undefined8 param_3,ushort param_4,ulong param_5,int param_6)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  long lVar5;
  ushort uVar6;
  undefined2 uVar7;
  bool bVar8;
  uint uVar9;
  undefined *puVar10;
  byte *pbVar12;
  byte *pbVar11;
  long lVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  ulong uVar16;
  long local_40;
  undefined1 auStack_28 [40];
  
  _mcount();
  puVar4 = (undefined2 *)*param_2;
  lVar5 = param_2[1];
  if (((*(long *)(param_1 + 0x770) == 0) || (*(int *)(param_1 + 0x778) == 1)) ||
     (*(int *)(param_1 + 0x624) == 0)) {
    printk(&DAT_002bfe70,atbm_log,*(long *)(param_1 + 0x770),*(int *)(param_1 + 0x778),
           *(undefined4 *)(param_1 + 0x624));
    FUN_001509f0(param_2,param_2 + 1);
    atbm_hif_status_set(1);
    uVar15 = 0xfffffffd;
  }
  else {
    uVar7 = (undefined2)(lVar5 - (long)puVar4);
    uVar6 = (ushort)(param_6 << 6);
    *puVar4 = uVar7;
    if (param_6 == -1) {
      uVar6 = 0;
    }
    uVar9 = 0;
    pbVar12 = (byte *)*param_2;
    do {
      pbVar11 = pbVar12 + 1;
      uVar2 = uVar9 + *pbVar12;
      uVar9 = uVar2 & 0xffff;
      pbVar12 = pbVar11;
    } while (pbVar11 != (byte *)*param_2 + 7);
    lVar1 = param_1 + 0x8f8;
    puVar4[0xe] = uVar7;
    iVar3 = (uVar2 & 0xff) + (uVar9 >> 8);
    puVar4[2] = 0;
    puVar4[0xf] = uVar6 | param_4;
    *(char *)((long)puVar4 + 7) = ~((char)iVar3 + (char)((uint)iVar3 >> 8));
    _raw_spin_lock_bh(lVar1);
    if (*(long *)(param_1 + 0x908) == 0) {
      *(undefined4 *)(param_1 + 0x8fc) = 0;
      lVar13 = *param_2;
      *(uint *)(param_1 + 0x928) = (uint)(param_5 != 0xffffffffffffffff);
      *(long *)(param_1 + 0x908) = lVar13;
      if (param_5 == 0xffffffffffffffff) {
        param_5 = 15000;
      }
      *(ushort *)(param_1 + 0x924) = param_4;
      *(int *)(param_1 + 0x910) = (int)(lVar5 - (long)puVar4);
      *(undefined8 *)(param_1 + 0x918) = param_3;
      _raw_spin_unlock_bh(lVar1);
      (**(code **)(*(long *)(param_1 + 0x5c0) + 0x60))(*(undefined8 *)(param_1 + 0x5c8),0);
      FUN_001500f0(param_1);
      lVar5 = _jiffies;
      if (((*(int *)(param_1 + 0x778) == 0) && (*(long *)(param_1 + 0x770) != 0)) &&
         (*(int *)(param_1 + 0x624) != 0)) {
        if (param_5 == 0x109a) {
          param_5 = 0x4269;
          local_40 = 0x109a;
        }
        else if (param_5 == 0xea6) {
          param_5 = 0x3a99;
          local_40 = 0xea6;
        }
        else {
          param_5 = 0x9c41;
          local_40 = 10000;
        }
        lVar13 = param_1 + 0x630;
        do {
          atbm_pm_stay_awake_lock(lVar13);
          if (*(int *)(param_1 + 0x8fc) != 0) {
            atbm_pm_stay_awake_unlock(lVar13);
            uVar16 = param_5;
LAB_00150c28:
            if ((int)uVar16 != 0) {
              _raw_spin_lock_bh(lVar1);
              if (*(int *)(param_1 + 0x8fc) != 0) {
                uVar15 = *(undefined4 *)(param_1 + 0x920);
                _raw_spin_unlock_bh(lVar1);
                goto LAB_00150c48;
              }
              uVar14 = 0xae9;
              puVar10 = &DAT_002bfe38;
              goto LAB_00150df0;
            }
            break;
          }
          init_wait_entry(auStack_28,0);
          uVar16 = param_5;
          while( true ) {
            prepare_to_wait_event(param_1 + 0x930,auStack_28,2);
            bVar8 = *(int *)(param_1 + 0x8fc) != 0;
            if (bVar8 && uVar16 == 0) break;
            if (bVar8 || uVar16 == 0) {
              bVar8 = (int)uVar16 == 0;
              uVar16 = uVar16 & 0xffffffff;
              goto LAB_00150ce8;
            }
            uVar16 = schedule_timeout(uVar16);
          }
          bVar8 = false;
          uVar16 = 1;
LAB_00150ce8:
          finish_wait(param_1 + 0x930,auStack_28);
          atbm_pm_stay_awake_unlock(lVar13);
          if (!(bool)(bVar8 & _jiffies - lVar5 < local_40)) goto LAB_00150c28;
          if (*(int *)(param_1 + 0x75c) != 0) {
            FUN_001500f0(param_1);
          }
        } while (*(int *)(param_1 + 0x75c) != 0);
      }
      _raw_spin_lock_bh(lVar1);
      if (*(long *)(param_1 + 0x908) != 0) {
        printk(&DAT_002bfdc0,atbm_log);
      }
      uVar15 = 0xffffff92;
      printk(&DAT_002bfde8,atbm_log,*(undefined4 *)(param_1 + 0x7d8));
      *(undefined8 *)(param_1 + 0x908) = 0;
      *(undefined8 *)(param_1 + 0x918) = 0;
      *(undefined2 *)(param_1 + 0x924) = 0xffff;
      *(undefined4 *)(param_1 + 0x8fc) = 1;
      *(undefined4 *)(param_1 + 0x920) = 0xffffffff;
      _raw_spin_unlock_bh(lVar1);
      printk(&DAT_002bfe08,atbm_log,param_4,param_5);
      atbm_bh_halt(param_1);
LAB_00150c48:
      FUN_001509f0(param_2,param_2 + 1);
      (**(code **)(*(long *)(param_1 + 0x5c0) + 0x60))(*(undefined8 *)(param_1 + 0x5c8),1);
      return uVar15;
    }
    uVar14 = 0xa97;
    puVar10 = &DAT_002bfd88;
LAB_00150df0:
    printk(puVar10,atbm_log,"wsm_cmd_send",uVar14);
    _raw_spin_unlock_bh(lVar1);
    uVar15 = 0xffffffff;
  }
  return uVar15;
}

