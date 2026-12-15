// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: FUN_00175d58
// address: 0x175d58
// body: available
// range: 0x175d58-0x175ebb inclusive
// range: 0x175ec0-0x175f03 inclusive
// range: 0x175f08-0x175f83 inclusive
// range: 0x175f88-0x17600b inclusive
// range: 0x176010-0x176067 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00175d58(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  char cVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  void *__dest;
  long lVar8;
  void *__s;
  undefined4 *puVar9;
  undefined4 uVar10;
  void *__src;
  ulong uVar11;
  char local_88;
  char local_87;
  char local_86;
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 local_7e;
  undefined1 local_7d;
  undefined1 local_7c;
  undefined1 local_7b;
  code *local_78;
  undefined1 local_70;
  undefined8 local_68;
  void *pvStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  char *local_48;
  ulong local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  long local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  _mcount();
  local_80 = 0;
  local_7f = 0;
  local_7e = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_7d = 0;
  local_7c = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  local_7b = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  if ((*(ulong *)(param_1 + 0x9f0) & 1) == 0) {
    return 0xffffff9c;
  }
  if (*(int *)(param_1 + 0x14f0) != 2) {
    return 0xffffffa1;
  }
  __dest = (void *)atbm_mem_zalloc(0x1340,0x24000c0);
  if (__dest == (void *)0x0) {
    if (local_18 == 0) {
      return 0xfffffff4;
    }
    atbm_mem_free();
    return 0xfffffff4;
  }
  cVar4 = *(char *)(param_2 + 8);
  iVar7 = memcmp((undefined4 *)(param_2 + 10),&local_80,6);
  if (iVar7 != 0) {
    local_18 = atbm_mem_zalloc(0x180,0x24000c0);
    if (local_18 == 0) {
      uVar10 = 0xfffffff4;
      goto LAB_00175e98;
    }
    lVar8 = 0;
    puVar9 = (undefined4 *)(param_2 + 10);
    while( true ) {
      lVar2 = local_18 + lVar8;
      *(undefined4 *)(local_18 + lVar8) = *puVar9;
      lVar8 = lVar8 + 0x18;
      *(undefined4 *)(lVar2 + 2) = *(undefined4 *)((long)puVar9 + 2);
      if (lVar8 == 0x180) break;
      puVar9 = (undefined4 *)((long)puVar9 + 6);
    }
    local_10 = CONCAT71(local_10._1_7_,0x10);
  }
  if (cVar4 == '\0') {
    local_40 = local_40 & 0xffffffffffffff00;
    local_48 = (char *)0x0;
  }
  else {
    local_48 = &local_88;
    uVar11 = local_40 >> 8;
    local_40 = CONCAT71((int7)uVar11,3);
    local_88 = cVar4;
    local_87 = cVar4;
    local_86 = cVar4;
  }
  cVar6 = atbm_internal_cmd_scan_triger(param_1 + 0x880,&local_58);
  if (cVar6 == '\0') {
    uVar10 = 0xffffffa1;
  }
  else {
    uVar11 = *(ulong *)(param_2 + 0x6a);
    local_78 = FUN_00172e90;
    local_70 = 1;
    local_68 = 0;
    pvStack_60 = __dest;
    ieee80211_scan_internal_req_results(*(undefined8 *)(param_1 + 0x9e0));
    if ((char)local_40 == '\x01') {
      __s = (void *)atbm_mem_alloc(0x1340,0x24000c0);
      if (__s == (void *)0x0) {
        printk(&DAT_002c5520,atbm_log);
      }
      else {
        iVar7 = 0;
        memset(__s,0,0x1340);
        __src = __dest;
        do {
          if (cVar4 == *(char *)((long)__src + 0x20)) {
            lVar8 = (long)iVar7;
            iVar7 = iVar7 + 1;
            memcpy((void *)((long)__s + lVar8 * 0x134),__src,0x134);
          }
          __src = (void *)((long)__src + 0x134);
        } while ((void *)((long)__dest + 0x1340) != __src);
        memcpy(__dest,__s,0x1340);
        atbm_mem_free(__s);
      }
    }
    lVar8 = sp_el0;
    bVar5 = 0xffffffffffffecbf < uVar11;
    uVar1 = uVar11 + 0x1340;
    uVar3 = 0;
    if (!bVar5 || uVar1 == 0) {
      uVar3 = *(ulong *)(lVar8 + 8);
    }
    if (bVar5) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar5)) && uVar1 != uVar3 + !bVar5) {
      uVar10 = 0xffffffea;
    }
    else {
      lVar8 = __arch_copy_to_user(uVar11,__dest);
      uVar10 = 0xffffffea;
      if (lVar8 == 0) {
        uVar10 = 0;
      }
    }
  }
  if (local_18 != 0) {
    atbm_mem_free();
  }
LAB_00175e98:
  atbm_mem_free(__dest);
  return uVar10;
}

