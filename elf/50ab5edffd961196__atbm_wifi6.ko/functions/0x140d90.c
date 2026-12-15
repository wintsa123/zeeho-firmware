// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: ieee80211_twt_sta_requesting
// address: 0x140d90
// body: available
// range: 0x140d90-0x140fcb inclusive
// range: 0x140fd0-0x141007 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ieee80211_twt_sta_requesting(long param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  byte bVar4;
  ushort uVar5;
  long lVar6;
  undefined2 *__s;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  size_t __n;
  
  _mcount();
  if ((char)param_2[1] == '\0') {
    if (*(uint *)(param_1 + 0xfdc) < 5) {
      lVar9 = *(long *)(param_1 + 0x20);
      lVar8 = *(long *)(lVar9 + 0x160);
      FUN_001407b8(param_1 + 0xfd8,*param_2);
      if ((*(uint *)(param_1 + 0xfdc) & 0xfffffffb) == 0) {
        printk(&DAT_002be760,atbm_log,*(uint *)(param_1 + 0xfdc),*param_2);
        uVar7 = 0;
      }
      else {
        lVar6 = __netdev_alloc_skb(0,*(int *)(lVar8 + 0x5c) + 0x6f,0x2080020);
        if (lVar6 == 0) {
          return 0;
        }
        iVar1 = *(int *)(lVar8 + 0x5c);
        *(int *)(lVar6 + 0xb8) = *(int *)(lVar6 + 0xb8) + iVar1;
        *(long *)(lVar6 + 200) = *(long *)(lVar6 + 200) + (long)iVar1;
        if (*(int *)(param_1 + 0xfdc) == 1) {
          __n = 0x24;
          uVar7 = 0x24;
        }
        else {
          __n = 0x2c;
          uVar7 = 0x2c;
        }
        __s = (undefined2 *)skb_put(lVar6,uVar7);
        memset(__s,0,__n);
        *__s = 0xd0;
        *(undefined4 *)(__s + 2) = *(undefined4 *)(param_1 + 0x1008);
        *(undefined4 *)(__s + 3) = *(undefined4 *)(param_1 + 0x100a);
        *(undefined4 *)(__s + 5) = *(undefined4 *)(lVar9 + 0xda0);
        *(undefined4 *)(__s + 6) = *(undefined4 *)(lVar9 + 0xda2);
        *(undefined4 *)(__s + 8) = *(undefined4 *)(param_1 + 0x1008);
        uVar2 = *(undefined4 *)(param_1 + 0x100a);
        *(undefined1 *)(__s + 0xc) = 0x16;
        *(undefined1 *)((long)__s + 0x19) = 6;
        *(undefined4 *)(__s + 9) = uVar2;
        uVar3 = *(undefined1 *)((long)param_2 + 7);
        __s[0xf] = 1;
        *(undefined1 *)((long)__s + 0x1b) = 0xd8;
        *(undefined1 *)((long)__s + 0x1d) = 0;
        *(undefined1 *)(__s + 0xd) = uVar3;
        uVar5 = (ushort)((*param_2 & 0x7fff) << 1) | 1;
        __s[0xf] = uVar5;
        uVar5 = (short)param_2[2] << 10 | uVar5;
        __s[0xf] = uVar5;
        uVar5 = (ushort)*(byte *)((long)param_2 + 6) << 7 | uVar5;
        __s[0xf] = uVar5;
        bVar4 = *(byte *)((long)param_2 + 5);
        if ((bVar4 >> 1 & 1) != 0) {
          __s[0xf] = uVar5 | 0x20;
          bVar4 = *(byte *)((long)param_2 + 5);
        }
        if ((bVar4 >> 2 & 1) != 0) {
          __s[0xf] = __s[0xf] | 0x40;
          bVar4 = *(byte *)((long)param_2 + 5);
        }
        if ((bVar4 & 1) != 0) {
          __s[0xf] = __s[0xf] | 0x10;
        }
        if (*(int *)(param_1 + 0xfdc) == 1) {
          *(undefined1 *)(__s + 0xe) = 7;
          *(char *)(__s + 0x10) = (char)*(undefined2 *)((long)param_2 + 10);
          *(short *)((long)__s + 0x21) = (short)param_2[6];
        }
        else {
          *(undefined1 *)(__s + 0xe) = 0xf;
          *(undefined8 *)(__s + 0x10) = *(undefined8 *)(param_2 + 4);
          *(char *)(__s + 0x14) = (char)*(undefined2 *)((long)param_2 + 10);
          *(short *)((long)__s + 0x29) = (short)param_2[6];
        }
        *(uint *)(lVar6 + 0x28) = *(uint *)(lVar6 + 0x28) | 0x10001;
        ieee80211_tx_skb(lVar9,lVar6);
        uVar7 = 1;
      }
      return uVar7;
    }
    printk(&DAT_002be748,atbm_log);
  }
  return 0;
}

