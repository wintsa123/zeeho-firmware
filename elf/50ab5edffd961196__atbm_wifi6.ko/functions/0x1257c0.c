// 功能：功能未能确认；可见对 _mcount、__netdev_alloc_skb 的调用。
// rea decompile_all
// name: ieee80211_sta_triger_positive_scan
// address: 0x1257c0
// body: available
// range: 0x1257c0-0x1258c3 inclusive
// range: 0x1258c8-0x125a6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
ieee80211_sta_triger_positive_scan
          (long param_1,byte *param_2,ulong param_3,void *param_4,ulong param_5,void *param_6,
          ushort param_7,undefined4 *param_8)

{
  undefined4 *puVar1;
  ulong uVar2;
  ulong uVar3;
  byte bVar4;
  code *pcVar5;
  long lVar6;
  ulong __n;
  uint uVar7;
  int iVar8;
  undefined4 *__dest;
  byte *pbVar9;
  
  _mcount();
  if ((((*(ulong *)(param_1 + 0x170) & 1) != 0) && (*(int *)(param_1 + 0xc70) == 2)) &&
     (param_3 < 0x100 && (param_2 != (byte *)0x0) == (param_3 != 0))) {
    if (param_3 == 0) {
LAB_001258d0:
      if ((param_5 < 0x21 && (param_4 != (void *)0x0) == (param_5 != 0)) &&
         (param_7 < 0x102 && (param_6 != (void *)0x0) == (param_7 != 0))) {
        __n = (ulong)param_7;
        uVar2 = param_3 + __n + 6;
        if (param_8 == (undefined4 *)0x0) {
          uVar2 = param_3 + __n;
        }
        uVar3 = uVar2 + 0x21;
        if (param_4 == (void *)0x0 || param_5 == 0) {
          uVar3 = uVar2;
        }
        lVar6 = __netdev_alloc_skb(0,uVar3 & 0xffffffff,0x2080020);
        if (lVar6 != 0) {
          *(byte *)(lVar6 + 0x88) = *(byte *)(lVar6 + 0x88) & 0xf8 | 5;
          *(undefined8 *)(lVar6 + 0x28) = 0;
          *(undefined8 *)(lVar6 + 0x30) = 0;
          *(undefined8 *)(lVar6 + 0x38) = 0;
          *(undefined8 *)(lVar6 + 0x40) = 0;
          *(undefined8 *)(lVar6 + 0x48) = 0;
          *(undefined8 *)(lVar6 + 0x50) = 0;
          *(long *)(lVar6 + 0x28) = param_1;
          __dest = *(undefined4 **)(lVar6 + 200);
          puVar1 = (undefined4 *)((long)__dest + uVar3);
          if (param_4 != (void *)0x0) {
            *(undefined4 **)(lVar6 + 0x48) = __dest;
            if (__dest == (undefined4 *)0x0) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(0x800,0x125a6c);
              (*pcVar5)();
            }
            *(char *)(__dest + 8) = (char)param_5;
            memcpy(*(void **)(lVar6 + 0x48),param_4,param_5);
            __dest = (undefined4 *)(*(long *)(lVar6 + 0x48) + 0x21);
          }
          if (param_2 != (byte *)0x0) {
            *(undefined4 **)(lVar6 + 0x30) = __dest;
            *(char *)(lVar6 + 0x50) = (char)param_3;
            memcpy(__dest,param_2,param_3);
            __dest = (undefined4 *)(*(long *)(lVar6 + 0x30) + param_3);
          }
          if (param_6 != (void *)0x0) {
            *(undefined4 **)(lVar6 + 0x38) = __dest;
            *(ushort *)(lVar6 + 0x52) = param_7;
            memcpy(__dest,param_6,__n);
            __dest = (undefined4 *)(*(long *)(lVar6 + 0x38) + __n);
          }
          if (param_8 != (undefined4 *)0x0) {
            *(undefined4 **)(lVar6 + 0x40) = __dest;
            *__dest = *param_8;
            *(undefined4 *)((long)__dest + 2) = *(undefined4 *)((long)param_8 + 2);
          }
          if (__dest != puVar1) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0x125a70);
            (*pcVar5)();
          }
          skb_queue_tail(*(long *)(param_1 + 0x160) + 0x1510,lVar6);
          queue_work_on(4,_system_wq,*(long *)(param_1 + 0x160) + 0x14f0);
          return 1;
        }
      }
    }
    else {
      bVar4 = *param_2;
      lVar6 = *(long *)(param_1 + 0x160);
      if (bVar4 != 0) {
        pbVar9 = param_2;
        do {
          uVar7 = (uint)bVar4;
          pbVar9 = pbVar9 + 1;
          if (bVar4 < 0xe) {
            iVar8 = (uVar7 - 1) * 5 + 0x96c;
          }
          else if (uVar7 == 0xe) {
            iVar8 = 0x9b4;
          }
          else {
            iVar8 = uVar7 * 5 + 5000;
          }
          lVar6 = __ieee80211_get_channel(*(undefined8 *)(lVar6 + 0x20),iVar8);
          if (lVar6 == 0) {
            return 0;
          }
          if (pbVar9 == param_2 + param_3) goto LAB_001258d0;
          bVar4 = *pbVar9;
          lVar6 = *(long *)(param_1 + 0x160);
        } while (bVar4 != 0);
      }
    }
  }
  return 0;
}

