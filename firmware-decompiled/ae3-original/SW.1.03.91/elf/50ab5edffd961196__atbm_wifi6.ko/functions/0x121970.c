// 功能：功能未能确认；可见对 _mcount、__rcu_read_lock 的调用。
// rea decompile_all
// name: ieee80211_probereq_get
// address: 0x121970
// body: available
// range: 0x121970-0x121b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long ieee80211_probereq_get
               (undefined8 param_1,int *param_2,void *param_3,size_t param_4,void *param_5,
               ulong param_6,undefined4 *param_7)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  void *pvVar5;
  long lVar6;
  undefined8 *puVar7;
  int iVar8;
  size_t __n;
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  _mcount();
  local_8 = 0xffff;
  uStack_6 = 0xffff;
  uStack_4 = 0xffff;
  __rcu_read_lock();
  lVar6 = *(long *)(param_2 + -0x2c4);
  if (((*(ulong *)(param_2 + -0x2c0) & 1) == 0) || (*param_2 != 2)) {
    iVar8 = 0;
    puVar7 = (undefined8 *)0x0;
    __n = 0;
  }
  else {
    puVar7 = *(undefined8 **)(param_2 + -0x1c2);
    if (puVar7 == (undefined8 *)0x0) {
      iVar8 = 0;
      __n = 0;
    }
    else {
      __n = puVar7[1];
      iVar8 = (int)__n;
    }
  }
  lVar2 = __netdev_alloc_skb(0,*(int *)(lVar6 + 0x5c) + 0x18 + (int)param_6 + (int)(param_4 + 2) +
                               iVar8,0x2080020);
  if (lVar2 != 0) {
    iVar1 = *(int *)(lVar6 + 0x5c);
    *(long *)(lVar2 + 200) = *(long *)(lVar2 + 200) + (long)iVar1;
    *(int *)(lVar2 + 0xb8) = *(int *)(lVar2 + 0xb8) + iVar1;
    if (param_7 != (undefined4 *)0x0) {
      local_8 = (undefined2)*param_7;
      uStack_6 = (undefined2)*(undefined4 *)((long)param_7 + 2);
      uStack_4 = (undefined2)((uint)*(undefined4 *)((long)param_7 + 2) >> 0x10);
    }
    puVar3 = (undefined8 *)skb_put(lVar2,0x18);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *(undefined2 *)puVar3 = 0x40;
    *(uint *)((long)puVar3 + 4) = CONCAT22(uStack_6,local_8);
    *(uint *)((long)puVar3 + 6) = CONCAT22(uStack_4,uStack_6);
    *(int *)((long)puVar3 + 10) = param_2[0x4c];
    *(undefined4 *)((long)puVar3 + 0xc) = *(undefined4 *)((long)param_2 + 0x132);
    *(uint *)(puVar3 + 2) = CONCAT22(uStack_6,local_8);
    *(uint *)((long)puVar3 + 0x12) = CONCAT22(uStack_4,uStack_6);
    puVar4 = (undefined1 *)skb_put(lVar2,param_4 + 2 & 0xffffffff);
    *puVar4 = 0;
    puVar4[1] = (char)param_4;
    if (param_3 != (void *)0x0) {
      memcpy(puVar4 + 2,param_3,param_4);
    }
    if (param_5 != (void *)0x0) {
      pvVar5 = (void *)skb_put(lVar2,param_6 & 0xffffffff);
      memcpy(pvVar5,param_5,param_6);
    }
    if (puVar7 != (undefined8 *)0x0) {
      pvVar5 = (void *)skb_put(lVar2,iVar8);
      memcpy(pvVar5,(void *)*puVar7,__n);
    }
  }
  __rcu_read_unlock();
  return lVar2;
}

