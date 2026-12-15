// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: atbm_dev_get_ap_list
// address: 0x176080
// body: available
// range: 0x176080-0x17612b inclusive
// range: 0x176130-0x1762d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 atbm_dev_get_ap_list(long param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined4 uVar9;
  long lVar10;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  long local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  _mcount();
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  if ((*(ulong *)(param_1 + 0x9f0) & 1) == 0) {
    return 0xffffff9c;
  }
  if (*(int *)(param_1 + 0x14f0) != 2) {
    return 0xffffffa1;
  }
  lVar6 = atbm_mem_zalloc(0x18000,0x24000c0);
  if (lVar6 == 0) {
    if (local_18 == 0) {
      return 0xfffffff4;
    }
    atbm_mem_free();
    return 0xfffffff4;
  }
  iVar3 = *(int *)(param_2 + 4);
  printk(&DAT_002c5550,atbm_log,iVar3);
  if (iVar3 - 1U < 0xe) {
    uVar9 = 0xfffffff4;
    lVar7 = atbm_mem_zalloc((long)iVar3,0x24000c0);
    if (lVar7 != 0) {
      lVar10 = 0;
      printk(&DAT_002c5570,atbm_log);
      do {
        cVar5 = *(char *)(param_2 + lVar10 + 0x6c);
        if ((byte)(cVar5 - 1U) < 0xe) {
          *(char *)(lVar7 + lVar10) = cVar5;
          printk(&DAT_002c5588,atbm_log);
        }
        lVar10 = lVar10 + 1;
      } while ((int)lVar10 < iVar3);
      printk(&DAT_002c5598,atbm_log);
      local_40 = CONCAT71(local_40._1_7_,(char)iVar3);
      local_48 = lVar7;
      goto LAB_001761d8;
    }
  }
  else {
    lVar7 = 0;
LAB_001761d8:
    cVar5 = atbm_internal_cmd_scan_triger(param_1 + 0x880,&local_58);
    if (cVar5 == '\0') {
      uVar9 = 0xffffffa1;
    }
    else {
      uVar8 = *(ulong *)(param_2 + 8);
      ieee80211_scan_internal_req_results(*(undefined8 *)(param_1 + 0x9e0));
      lVar10 = sp_el0;
      bVar4 = 0xfffffffffffe7fff < uVar8;
      uVar1 = uVar8 + 0x18000;
      uVar2 = 0;
      if (!bVar4 || uVar1 == 0) {
        uVar2 = *(ulong *)(lVar10 + 8);
      }
      if (bVar4) {
        uVar1 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar4)) && uVar1 != uVar2 + !bVar4)
      {
        uVar9 = 0xffffffea;
        if (local_18 != 0) {
          atbm_mem_free();
        }
        goto LAB_001761a4;
      }
      lVar10 = __arch_copy_to_user(uVar8,lVar6,0x18000);
      uVar9 = 0xffffffea;
      if (lVar10 == 0) {
        uVar9 = 0;
      }
    }
  }
  if (local_18 != 0) {
    atbm_mem_free();
  }
LAB_001761a4:
  atbm_mem_free(lVar6);
  if (lVar7 == 0) {
    return uVar9;
  }
  atbm_mem_free(lVar7);
  return uVar9;
}

