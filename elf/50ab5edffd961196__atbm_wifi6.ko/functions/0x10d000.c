// 功能：功能未能确认；可见对 _mcount、ktime_get_with_offset 的调用。
// rea decompile_all
// name: FUN_0010d000
// address: 0x10d000
// body: available
// range: 0x10d000-0x10d3b3 inclusive
// range: 0x10d3b8-0x10d403 inclusive
// range: 0x10d408-0x10d413 inclusive
// range: 0x10d418-0x10d493 inclusive
// range: 0x10d498-0x10d4d3 inclusive
// range: 0x10d504-0x10d523 inclusive
// range: 0x10d554-0x10d59f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010d000(long param_1,long param_2,ulong param_3,undefined8 *param_4)

{
  long lVar1;
  int iVar2;
  undefined2 uVar3;
  code *pcVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  byte bVar11;
  undefined8 uVar12;
  undefined1 uVar13;
  long lVar14;
  uint uVar15;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined1 auStack_1f0 [16];
  long local_1e0;
  long local_1b0;
  undefined1 *local_180;
  long local_168;
  undefined8 local_160;
  long local_140;
  long local_138;
  undefined8 local_118;
  uint *local_110;
  undefined8 local_88;
  long local_80;
  byte *local_78;
  undefined8 local_58;
  undefined8 local_50;
  char local_2e;
  char local_2b;
  undefined1 local_2a;
  char local_22;
  byte local_16;
  
  _mcount();
  if (((0x23 < param_3) && (*(int *)(param_1 + 0x4f0) == 0xc)) && (*(long *)(param_1 + 0x560) != 0))
  {
    if ((*(int *)(param_2 + 0x10) == *(int *)(param_1 + 0x578) &&
         *(short *)(param_1 + 0x57c) == *(short *)(param_2 + 0x14)) ||
       ((*(char *)(param_1 + 0x584) != '\0' &&
        (*(int *)(param_2 + 0x10) == *(int *)(param_1 + 0x57e) &&
         *(short *)(param_1 + 0x582) == *(short *)(param_2 + 0x14))))) {
      lVar14 = *(long *)(param_1 + 0x160);
      *(undefined4 *)(param_1 + 0x6a8) = *(undefined4 *)(param_4 + 2);
      if ((*(uint *)(param_1 + 0x58c) >> 9 & 1) == 0) {
        iVar7 = *(int *)(param_1 + 0x6ac) * 0xd + *(int *)(param_4 + 2) * 0x30;
        iVar2 = iVar7 + 0xf;
        if (-1 < iVar7) {
          iVar2 = iVar7;
        }
        *(int *)(param_1 + 0x6b0) = *(int *)(param_1 + 0x6b0) + 1;
        *(int *)(param_1 + 0x6ac) = iVar2 >> 4;
      }
      else {
        *(uint *)(param_1 + 0x58c) = *(uint *)(param_1 + 0x58c) & 0xfffffdff;
        iVar7 = *(int *)(param_4 + 2);
        *(undefined4 *)(param_1 + 0x6b0) = 1;
        *(undefined4 *)(param_1 + 0x6b4) = 0;
        *(undefined4 *)(param_1 + 0x6c0) = 0;
        *(int *)(param_1 + 0x6ac) = iVar7 << 4;
      }
      lVar1 = *(long *)(param_1 + 0x560) + 0x38;
      *(undefined8 *)(param_1 + 0xca0) = *(undefined8 *)(param_2 + 0x18);
      lVar10 = ktime_get_with_offset(0);
      *(long *)(param_1 + 0xca8) = lVar10 / 1000;
      uVar6 = crc32_be(0,param_2 + 0x20,4);
      iVar7 = ieee802_11_parse_elems_crc
                        (param_2 + 0x24,param_3 - 0x24,0,auStack_1f0,0x2000242100000088,uVar6,
                         param_2 + 0x10,lVar1);
      if (((local_168 == 0) || (local_2b == '\0')) ||
         (((*(uint *)(param_1 + 0x58c) >> 0xe & 1) != 0 ||
          (cVar5 = FUN_0010b6d0(lVar14,param_1,local_168,local_2b,local_118), cVar5 == '\0')))) {
        uVar15 = 0;
      }
      else {
        uVar15 = 0x2000;
      }
      if ((iVar7 != *(int *)(param_1 + 0x594)) || (*(char *)(param_1 + 0x590) == '\0')) {
        FUN_0010cdf0(param_1,param_2,param_3,param_4,auStack_1f0,1);
        FUN_0010c048(lVar14,param_1,local_160,local_2a);
      }
      if ((local_1b0 != 0) && (*(char *)(param_1 + 0xc94) != *(char *)(local_1b0 + 1))) {
        uVar15 = uVar15 | 0x400000;
        printk(&DAT_002b6b78,atbm_log,param_1 + 0x180);
        *(undefined1 *)(param_1 + 0x590) = 0;
        *(undefined1 *)(param_1 + 0xc94) = *(undefined1 *)(local_1b0 + 1);
      }
      if ((*(char *)(param_1 + 0xc86) != '\0') && (local_110 != (uint *)0x0)) {
        uVar8 = *local_110 >> 4 & 0x3ff;
        if (uVar8 != *(ushort *)(param_1 + 0xc84)) {
          uVar15 = uVar15 | 1;
          printk(&DAT_002b6ba0,atbm_log,*(ushort *)(param_1 + 0xc84),uVar8);
          *(short *)(param_1 + 0xc84) = (short)uVar8;
        }
      }
      if ((iVar7 == *(int *)(param_1 + 0x594)) && (*(char *)(param_1 + 0x590) != '\0')) {
        if (uVar15 == 0) {
          return;
        }
      }
      else {
        *(int *)(param_1 + 0x594) = iVar7;
        *(undefined1 *)(param_1 + 0x590) = 1;
        if ((local_180 == (undefined1 *)0x0) || (local_2e == '\0')) {
          uVar13 = 0;
          uVar12 = 0;
        }
        else {
          uVar13 = *local_180;
          uVar12 = 1;
        }
        local_208 = local_88;
        local_200 = local_58;
        local_1f8 = local_50;
        ieee80211_sta_process_chanswitch
                  (param_1,&local_208,*(long *)(param_1 + 0x560) + 0x40,*param_4);
        uVar8 = FUN_0010abd8(param_1,*(undefined2 *)(param_2 + 0x22),uVar12,uVar13);
        __rcu_read_lock();
        lVar10 = sta_info_get(param_1,lVar1);
        if (lVar10 == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0x10d4d4);
          (*pcVar4)();
        }
        bVar11 = 0;
        if ((9 < local_16) && ((*(byte *)(local_1e0 + 9) >> 6 & 1) != 0)) {
          bVar11 = *(byte *)(lVar10 + 0x1039) >> 2 & 1;
        }
        if (*(byte *)(param_1 + 0xc88) == bVar11) {
          uVar9 = 0;
        }
        else {
          *(byte *)(param_1 + 0xc88) = bVar11;
          uVar9 = 0x8000000;
        }
        uVar15 = uVar15 | uVar8 | uVar9;
        __rcu_read_unlock();
        if ((((*(uint *)(param_1 + 0x58c) >> 0x10 & 1) == 0) && (*(char *)(param_1 + 0xc86) != '\0')
            ) && (local_110 != (uint *)0x0)) {
          uVar8 = *local_110;
          uVar9 = uVar8 >> 0x18 & 0x3f;
          if (((*(byte *)(param_1 + 0xd95) != uVar9) ||
              ((uint)*(byte *)(param_1 + 0xd97) != (uVar8 >> 0x1e & 1))) ||
             ((uint)*(byte *)(param_1 + 0xd96) != (uVar8 >> 0x1f ^ 1))) {
            *(char *)(param_1 + 0xd95) = (char)uVar9;
            uVar15 = uVar15 | 0x20000000;
            *(byte *)(param_1 + 0xd97) = (byte)(*local_110 >> 0x1e) & 1;
            *(byte *)(param_1 + 0xd96) = (byte)(*local_110 >> 0x1f) ^ 1;
            ieee80211_he_op_ie_to_bss_conf(param_1 + 0xc70,local_110);
          }
        }
        if (((local_140 != 0) && (local_138 != 0)) &&
           ((local_168 != 0 && ((*(uint *)(param_1 + 0x58c) >> 4 & 1) == 0)))) {
          __rcu_read_lock();
          lVar10 = sta_info_get(param_1,lVar1);
          if (lVar10 == 0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(0x800,0x10d524);
            (*pcVar4)();
          }
          ieee80211_ht_cap_ie_to_sta_ht_cap
                    (*(undefined8 *)
                      (*(long *)(lVar14 + 0x20) + (ulong)**(uint **)(lVar14 + 0x13c0) * 8 + 0xf8),
                     local_140,lVar10 + 0x1010);
          uVar3 = *(undefined2 *)(lVar10 + 0x1010);
          __rcu_read_unlock();
          uVar8 = FUN_0010b1e8(param_1,local_138,lVar1,uVar3,1);
          uVar15 = uVar15 | uVar8;
        }
        if (((local_80 != 0) && (local_78 != (byte *)0x0)) &&
           ((*(ushort *)(param_2 + 0x22) & 0x100) != 0 && local_22 == '\x01')) {
          lVar14 = *(long *)(param_1 + 0x160);
          bVar11 = *local_78;
          if (((int)(uint)bVar11 <= *(int *)(*(long *)(lVar14 + 0x13c0) + 0x10)) &&
             ((uint)bVar11 != *(uint *)(lVar14 + 0x144c))) {
            *(uint *)(lVar14 + 0x144c) = (uint)bVar11;
            ieee80211_hw_config(*(undefined8 *)(param_1 + 0x160),0);
          }
        }
      }
      ieee80211_bss_info_change_notify(param_1,uVar15);
    }
  }
  return;
}

