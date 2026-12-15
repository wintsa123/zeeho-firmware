// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_0013a3a0
// address: 0x13a3a0
// body: available
// range: 0x13a3a0-0x13a6a3 inclusive
// range: 0x13a6a8-0x13a70f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013a3a0(undefined8 param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  char *__src;
  long lVar12;
  undefined1 *puVar13;
  ulong uVar14;
  size_t sVar15;
  long lVar16;
  ulong uVar17;
  undefined4 local_44;
  char *local_40;
  undefined1 local_38;
  undefined8 local_37;
  undefined8 uStack_2f;
  undefined8 local_27;
  undefined8 uStack_1f;
  undefined8 local_17;
  undefined8 uStack_f;
  undefined1 local_7;
  
  _mcount();
  printk(&DAT_002bbea0,atbm_log);
  local_7 = 0;
  local_44 = 0;
  local_37 = 0;
  uStack_2f = 0;
  local_38 = 0;
  local_40 = (char *)0x0;
  local_27 = 0;
  uStack_1f = 0;
  local_17 = 0;
  uStack_f = 0;
  __src = (char *)atbm_mem_alloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (__src == (char *)0x0) {
    printk(&DAT_002b9568,atbm_log);
    iVar11 = -0x16;
  }
  else {
    uVar14 = *param_3;
    uVar17 = (ulong)(ushort)param_3[1];
    lVar12 = sp_el0;
    bVar9 = CARRY8(uVar14,uVar17);
    uVar1 = uVar14 + uVar17;
    uVar2 = 0;
    if (!bVar9 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar12 + 8);
    }
    if (bVar9) {
      uVar1 = 0xffffffffffffffff;
    }
    sVar15 = uVar17;
    if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar9) || uVar1 == uVar2 + !bVar9) {
      sVar15 = __arch_copy_from_user(__src,uVar14,uVar17);
    }
    if ((sVar15 == 0) || (memset(__src + (uVar17 - sVar15),0,sVar15), (int)sVar15 == 0)) {
      __src[(ushort)param_3[1]] = '\0';
      if ((ushort)param_3[1] == 0) {
        iVar11 = 0;
      }
      else if (*__src == ',') {
        sVar15 = 0;
        iVar11 = 0;
LAB_0013a6d0:
        memcpy(&local_38,__src,sVar15);
      }
      else {
        sVar15 = 1;
        while( true ) {
          iVar11 = (int)sVar15;
          if ((int)(uint)(ushort)param_3[1] <= iVar11) break;
          if (__src[sVar15] == ',') goto LAB_0013a6d0;
          sVar15 = sVar15 + 1;
        }
        iVar11 = 0;
      }
      printk(&DAT_002b9b70,atbm_log,&local_38);
      local_40 = __src + iVar11;
      printk(&DAT_002b9b70,atbm_log,__src + iVar11);
      iVar10 = memcmp(&local_38,"setble_pub_mac",0xe);
      iVar11 = 0;
      if (iVar10 == 0) {
        atbm_CmdLine_GetHex(&local_40,&local_44);
        uVar3 = (undefined1)local_44;
        atbm_CmdLine_GetHex(&local_40,&local_44);
        uVar4 = (undefined1)local_44;
        atbm_CmdLine_GetHex(&local_40,&local_44);
        uVar5 = (undefined1)local_44;
        atbm_CmdLine_GetHex(&local_40,&local_44);
        uVar7 = local_44;
        atbm_CmdLine_GetHex(&local_40,&local_44);
        uVar8 = local_44;
        atbm_CmdLine_GetHex(&local_40,&local_44);
        uVar6 = (undefined1)local_44;
        printk(&DAT_002bbed0,atbm_log,uVar3,uVar4,uVar5,(char)uVar7);
        lVar12 = __alloc_skb(0x11,0x24000c0,0,0xffffffff);
        if (lVar12 == 0) {
          printk(&DAT_002bbf60);
          iVar11 = -0xc;
        }
        else {
          *(long *)(lVar12 + 200) = *(long *)(lVar12 + 200) + 8;
          *(int *)(lVar12 + 0xb8) = *(int *)(lVar12 + 0xb8) + 8;
          *(undefined1 *)(lVar12 + 0x28) = 1;
          puVar13 = (undefined1 *)skb_put(lVar12,9);
          puVar13[3] = uVar6;
          puVar13[5] = (char)uVar7;
          lVar16 = 0;
          *puVar13 = 8;
          puVar13[4] = (char)uVar8;
          puVar13[1] = 0xff;
          puVar13[6] = uVar5;
          puVar13[7] = uVar4;
          puVar13[2] = 6;
          puVar13[8] = uVar3;
          do {
            puVar13 = (undefined1 *)(*(long *)(lVar12 + 200) + lVar16);
            lVar16 = lVar16 + 1;
            printk(&DAT_002bbf08,atbm_log,*puVar13);
          } while (lVar16 != 9);
          *(undefined4 *)(lVar12 + 0x78) = 9;
          iVar11 = ieee80211_ble_bluez_send_frame(f_hdev,lVar12);
          if (iVar11 < 0) {
            printk(&DAT_002bbf18,iVar11);
            kfree_skb(lVar12);
          }
          else {
            printk(&DAT_002bbf40);
          }
        }
      }
    }
    else {
      atbm_mem_free(__src);
      iVar11 = -0x16;
    }
  }
  return iVar11;
}

