// 功能：功能未能确认；可见对 _mcount、__rcu_read_lock 的调用。
// rea decompile_all
// name: FUN_00107d10
// address: 0x107d10
// body: available
// range: 0x107d10-0x107fbb inclusive
// range: 0x107fc0-0x10813f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00107d10(long param_1,long param_2)

{
  ushort *__s2;
  ushort uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  long *plVar9;
  code *pcVar10;
  undefined8 uVar11;
  undefined1 uVar12;
  ushort *puVar13;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  void *local_200;
  undefined8 local_1f8;
  undefined1 auStack_1f0 [24];
  void *local_1d8;
  undefined1 *local_1c0;
  long local_198;
  long local_190;
  uint local_188 [80];
  void *local_48;
  byte local_38;
  char local_35;
  char local_30;
  char local_2f;
  byte local_19;
  
  _mcount();
  __rcu_read_lock();
  lVar8 = *(long *)(param_1 + 0x160);
  uVar2 = *(uint *)(param_2 + 0x78);
  local_238 = 0;
  uStack_230 = 0;
  pcVar10 = *(code **)(lVar8 + 0x1170);
  uVar11 = *(undefined8 *)(lVar8 + 0x1178);
  local_228 = 0;
  uStack_220 = 0;
  local_218 = 0;
  local_210 = 0;
  local_208 = 0;
  local_200 = (void *)0x0;
  local_1f8 = 0;
  if (uVar2 < 2) {
    uVar12 = 1;
    goto LAB_00107dd0;
  }
  puVar13 = *(ushort **)(param_2 + 200);
  uVar12 = 0;
  if ((*puVar13 & 0xc) == 4 || uVar2 < 0x18) goto LAB_00107dd0;
  uVar1 = *puVar13 & 0xfc;
  if (uVar1 == 0x50) {
    iVar6 = memcmp(puVar13 + 2,(void *)(param_1 + 0xda0),6);
    if (iVar6 == 0) {
      bVar3 = false;
      bVar4 = true;
      goto LAB_00107dc4;
    }
  }
  else {
    uVar12 = 0;
    if (uVar1 != 0x80) goto LAB_00107dd0;
    bVar3 = true;
    bVar4 = false;
LAB_00107dc4:
    if (0x23 < uVar2) {
      __s2 = puVar13 + 8;
      if (*(char *)(lVar8 + 0x11b8) == '\0') {
LAB_00107e54:
        ieee802_11_parse_elems(puVar13 + 0x12,(ulong)uVar2 - 0x24,0,auStack_1f0,__s2,0);
        if ((local_1c0 == (undefined1 *)0x0) || (local_35 != '\x01')) {
          uVar7 = *(undefined4 *)(param_2 + 0x34);
        }
        else {
          uVar7 = ieee80211_channel_to_frequency(*local_1c0,*(undefined1 *)(param_2 + 0x30));
        }
        local_208._0_5_ = CONCAT14(bVar3,(undefined4)local_208);
        if ((local_190 == 0) || (local_2f == '\0')) {
          if ((local_198 == 0) || (local_30 == '\0')) {
            if (((bVar4) && ((puVar13[0x11] >> 4 & 1) != 0)) ||
               ((bVar3 && ((puVar13[0x11] >> 4 & 1) != 0)))) {
              local_188[0] = local_188[0] | 6;
              local_210 = CONCAT44(4,(undefined4)local_210);
            }
            else {
              local_210 = local_210 & 0xffffffff;
              local_188[0] = local_188[0] | 1;
            }
          }
          else {
            local_210 = CONCAT44(1,(undefined4)local_210);
            get_ap_encryption_algorithm(local_198,local_30,local_188);
          }
        }
        else if ((local_198 == 0) || (local_30 == '\0')) {
          local_210 = CONCAT44(2,(undefined4)local_210);
          get_ap_encryption_algorithm(local_190,local_2f,local_188);
        }
        else {
          local_210 = CONCAT44(3,(undefined4)local_210);
          get_ap_encryption_algorithm(local_190,local_2f,local_188,2);
          get_ap_encryption_algorithm(local_198,local_30,local_188,1);
        }
        local_208 = CONCAT44(local_208._4_4_,local_188[0]);
        local_218._0_7_ = CONCAT16(local_38,(undefined6)local_218);
        local_238._0_6_ = CONCAT42(*(undefined4 *)(puVar13 + 9),(short)*(undefined4 *)(puVar13 + 8))
        ;
        if (local_38 < 0x21) {
          if (local_38 != 0) goto LAB_00107ef4;
        }
        else {
          local_218._0_7_ = CONCAT16(0x20,(undefined6)local_218);
LAB_00107ef4:
          if (0x20 < local_38) {
            local_38 = 0x20;
          }
          memcpy((void *)((long)&local_238 + 6),local_1d8,(ulong)local_38);
        }
        lVar8 = __ieee80211_get_channel(*(undefined8 *)(*(long *)(param_1 + 0x160) + 0x20),uVar7);
        if (lVar8 == 0) {
          uVar12 = 2;
          printk(&DAT_002b6598,atbm_log,"ieee80211_scan_rx_internal_sta_info",0x61a,uVar7);
          goto LAB_00107dd0;
        }
        lVar8 = __ieee80211_get_channel(*(undefined8 *)(*(long *)(param_1 + 0x160) + 0x20),uVar7);
        local_218 = CONCAT17((char)*(undefined2 *)(lVar8 + 6),(undefined7)local_218);
        local_210 = CONCAT71(local_210._1_7_,(char)*(undefined4 *)(param_2 + 0x38));
        if ((local_19 != 0) && (local_48 != (void *)0x0)) {
          local_200 = (void *)atbm_mem_zalloc(local_19,0x2080020);
          if (local_200 == (void *)0x0) goto LAB_00107dcc;
          memcpy(local_200,local_48,(ulong)local_19);
          local_208._0_7_ = CONCAT16(local_19,(undefined6)local_208);
        }
        lVar8 = *(long *)(param_1 + 0x160);
        if ((*(uint *)(lVar8 + 0xf68) & 1) == 0) {
LAB_00107f8c:
          if (pcVar10 == (code *)0x0) {
            if ((*(uint *)(lVar8 + 0xf68) >> 2 & 1) == 0) {
              if (local_200 != (void *)0x0) {
                atbm_mem_free();
              }
            }
            else {
              FUN_00105ab0(*(undefined8 *)(*(long *)(lVar8 + 0x13b0) + 0x160),&local_238);
            }
          }
          else {
            cVar5 = (*pcVar10)(*(undefined8 *)(lVar8 + 0x13b0),uVar11,&local_238,0);
            if (cVar5 == '\0') goto LAB_00108090;
          }
          uVar12 = 3;
          consume_skb(param_2);
          goto LAB_00107dd0;
        }
        lVar8 = __ieee80211_get_channel(*(undefined8 *)(lVar8 + 0x20),uVar7);
        if ((lVar8 != 0) && ((*(ushort *)(lVar8 + 6) >> 0xe & 1) != 0)) {
          lVar8 = *(long *)(param_1 + 0x160);
          local_208._0_6_ = CONCAT15(1,(undefined5)local_208);
          goto LAB_00107f8c;
        }
LAB_00108090:
        if (local_200 != (void *)0x0) {
          uVar12 = 2;
          atbm_mem_free();
          goto LAB_00107dd0;
        }
      }
      else {
        iVar6 = full_name_hash(0,__s2,6);
        for (plVar9 = *(long **)(lVar8 + (ulong)((uint)(iVar6 * 0x61c88647) >> 0x1c) * 8 + 0x11c8);
            plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
          iVar6 = memcmp(plVar9 + -1,__s2,6);
          if (iVar6 == 0) goto LAB_00107e54;
        }
      }
    }
  }
LAB_00107dcc:
  uVar12 = 2;
LAB_00107dd0:
  __rcu_read_unlock();
  return uVar12;
}

