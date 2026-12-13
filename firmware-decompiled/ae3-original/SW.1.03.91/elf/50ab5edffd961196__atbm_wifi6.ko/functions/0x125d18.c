// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: ieee80211_sta_rx_queued_mgmt_special
// address: 0x125d18
// body: available
// range: 0x125d18-0x125e03 inclusive
// range: 0x125e08-0x12603b inclusive
// range: 0x126040-0x126077 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_sta_rx_queued_mgmt_special(long param_1,long param_2)

{
  int iVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  ushort *puVar7;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined1 local_1f0;
  undefined1 local_1ef;
  undefined1 local_1ee;
  undefined1 local_1ed;
  void *local_1d8;
  undefined1 *local_1c0;
  byte local_38;
  char local_35;
  
  _mcount();
  local_210 = 0;
  uStack_208 = 0;
  uVar5 = *(uint *)(param_2 + 0x78);
  local_200 = 0;
  uStack_1f8 = 0;
  puVar7 = *(ushort **)(param_2 + 200);
  if (uVar5 < 0x18) {
    printk(&DAT_002b89a8,atbm_log);
  }
  else {
    uVar2 = *puVar7 & 0xfc;
    if (uVar2 == 0x50) {
      iVar4 = uVar5 - 0x24;
      puVar6 = puVar7 + 0x12;
      if (1 < iVar4) {
        uVar5 = (uint)*(byte *)((long)puVar7 + 0x25);
        do {
          iVar4 = iVar4 - (uVar5 + 2);
          puVar6 = (ushort *)((long)puVar6 + (ulong)(byte)uVar5 + 2);
          if (iVar4 < 2) {
            return;
          }
          cVar3 = (char)*puVar6;
          while (cVar3 != -0x23) {
            iVar4 = iVar4 - (*(byte *)((long)puVar6 + 1) + 2);
            puVar6 = (ushort *)((long)puVar6 + (ulong)*(byte *)((long)puVar6 + 1) + 2);
            if (iVar4 < 2) {
              return;
            }
            cVar3 = (char)*puVar6;
          }
          uVar5 = (uint)*(byte *)((long)puVar6 + 1);
        } while ((((*(byte *)((long)puVar6 + 1) < 4) || ((char)puVar6[1] != 'A')) ||
                 (*(char *)((long)puVar6 + 3) != 'T')) || ((char)puVar6[2] != 'B'));
        if (((int)(uVar5 + 2) <= iVar4) && (puVar6 != (ushort *)0x0)) {
LAB_00125fdc:
          iVar4 = memcmp(puVar7 + 2,(void *)(param_1 + 0xda0),6);
          if (iVar4 != 0) {
            *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(param_1 + 0xda0);
            *(undefined4 *)(puVar7 + 3) = *(undefined4 *)(param_1 + 0xda2);
          }
          atbm_internal_recv_6441_vendor_ie(puVar6);
          ieee80211_send_L2_2_hight_layer(param_1,param_2,*(undefined8 *)(param_1 + 0x158));
          return;
        }
      }
    }
    else if (uVar2 == 0x80) {
      if (0x23 < uVar5) {
        puVar6 = puVar7 + 0x12;
        ieee802_11_parse_elems_crc(puVar6,uVar5 - 0x24,0,&local_1f0,0,0,0,0);
        if ((local_1c0 != (undefined1 *)0x0) && (local_35 == '\x01')) {
          ieee80211_channel_to_frequency(*local_1c0,*(undefined1 *)(param_2 + 0x30));
        }
        if ((local_1d8 != (void *)0x0) && (local_38 != 0)) {
          if (0x20 < local_38) {
            local_38 = 0x20;
          }
          memcpy(&local_210,local_1d8,(ulong)local_38);
        }
        iVar4 = *(int *)(param_2 + 0x78) + -0x24;
        if (iVar4 < 3) {
LAB_00125e34:
          if (iVar4 != 2) {
            return;
          }
        }
        else {
          cVar3 = (char)puVar7[0x12];
          while (cVar3 != -0x17) {
            iVar4 = iVar4 - (*(byte *)((long)puVar6 + 1) + 2);
            puVar6 = (ushort *)((long)puVar6 + (ulong)*(byte *)((long)puVar6 + 1) + 2);
            if (iVar4 < 3) goto LAB_00125e34;
            cVar3 = (char)*puVar6;
          }
        }
        iVar1 = *(byte *)((long)puVar6 + 1) + 2;
        if (puVar6 != (ushort *)0x0 && iVar1 <= iVar4) {
          *(char *)((long)puVar6 + (long)iVar1) = '\0';
        }
      }
    }
    else if (uVar2 == 0x40) {
      iVar4 = uVar5 - 0x18;
      puVar6 = puVar7 + 0xc;
      if (iVar4 < 3) {
LAB_00125ea4:
        if (iVar4 != 2) {
          return;
        }
      }
      else {
        cVar3 = (char)puVar7[0xc];
        while (cVar3 != -0x23) {
          iVar4 = iVar4 - (*(byte *)((long)puVar6 + 1) + 2);
          puVar6 = (ushort *)((long)puVar6 + (ulong)*(byte *)((long)puVar6 + 1) + 2);
          if (iVar4 < 3) goto LAB_00125ea4;
          cVar3 = (char)*puVar6;
        }
      }
      if ((int)(*(byte *)((long)puVar6 + 1) + 2) <= iVar4 && puVar6 != (ushort *)0x0) {
        local_1ef = 0x54;
        local_1f0 = 0x41;
        local_1ee = 0x42;
        local_1ed = 0x4d;
        iVar4 = memcmp(puVar6 + 1,&local_1f0,4);
        if (iVar4 == 0) {
          printk(&DAT_002b89e8,atbm_log,param_1 + 0x180,puVar6 + 4,puVar6 + 0x14,puVar7 + 5,
                 puVar7 + 2,param_1 + 0xda0);
          goto LAB_00125fdc;
        }
      }
    }
  }
  return;
}

