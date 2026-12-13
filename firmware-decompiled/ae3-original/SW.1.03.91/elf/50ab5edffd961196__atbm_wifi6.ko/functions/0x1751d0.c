// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_001751d0
// address: 0x1751d0
// body: available
// range: 0x1751d0-0x175243 inclusive
// range: 0x175248-0x17525b inclusive
// range: 0x175260-0x1752d3 inclusive
// range: 0x1752d8-0x17535b inclusive
// range: 0x175360-0x1753d3 inclusive
// range: 0x1753d8-0x1754ab inclusive
// range: 0x1754b0-0x1754d3 inclusive
// range: 0x1754d8-0x1754f3 inclusive
// range: 0x1754f8-0x175553 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001751d0(long param_1,long param_2)

{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  void *__src;
  uint *puVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  size_t __n;
  uint uVar11;
  undefined8 local_8;
  
  param_1 = param_1 + 0x880;
  _mcount();
  local_8 = 0;
  switch(*(undefined4 *)(param_2 + 4)) {
  case 1:
    cVar3 = *(byte *)(param_2 + 8) % 10 + (*(byte *)(param_2 + 8) / 10) * '\x10';
    local_8 = CONCAT71(0x1000000,cVar3);
    printk(&DAT_002c52e0,atbm_log,"atbm_dev_set_special_filter",cVar3);
    break;
  case 2:
    uVar2 = *(undefined1 *)(param_2 + 8);
    local_8 = CONCAT71(0x4000000,uVar2);
    if ((*(uint *)(param_2 + 8) & 0xffffff00) == 0) {
      uVar10 = 0;
      uVar9 = 0;
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined1 *)(param_2 + 9);
      uVar9 = *(undefined1 *)(param_2 + 10);
      uVar10 = *(undefined1 *)(param_2 + 0xb);
      local_8 = CONCAT44(6,CONCAT13(uVar10,CONCAT12(uVar9,CONCAT11(uVar8,uVar2))));
    }
    printk(&DAT_002c52f8,atbm_log,"atbm_dev_set_special_filter",uVar2,uVar8,uVar9,uVar10);
    break;
  case 3:
    uVar4 = ieee80211_special_filter_clear(param_1);
    return -(uVar4 & 0xff ^ 1);
  case 4:
    __src = (void *)atbm_mem_zalloc(0xff,0x24000c0);
    if (__src == (void *)0x0) {
      printk(&DAT_002c5318,atbm_log);
      return -1;
    }
    puVar7 = (uint *)atbm_mem_zalloc(0x84,0x24000c0);
    if (puVar7 == (uint *)0x0) {
      printk(&DAT_002c5340,atbm_log);
      atbm_mem_free(__src);
      return -1;
    }
    uVar4 = ieee80211_special_filter_request(param_1,puVar7);
    iVar5 = scnprintf(__src,0xff,"filter table --->\n");
    if (*puVar7 != 0) {
      __n = (size_t)iVar5;
      uVar11 = 0;
      do {
        uVar1 = puVar7[(long)(int)uVar11 * 2 + 2] & 7;
        if (uVar1 == 1) {
          iVar6 = scnprintf((long)__src + __n,(long)(0xff - iVar5),"filter[%d]: frame [%x]\n",uVar11
                            ,(char)puVar7[(long)(int)uVar11 * 2 + 1]);
        }
        else if (uVar1 == 4) {
          iVar6 = scnprintf((long)__src + __n,(long)(0xff - iVar5),"filter[%d]: ie[%d]\n",uVar11,
                            (char)puVar7[(long)(int)uVar11 * 2 + 1]);
        }
        else if (uVar1 == 6) {
          iVar6 = scnprintf((long)__src + __n,(long)(0xff - iVar5),
                            "filter[%d]: ie[%d] oui[%d:%d:%d]\n",uVar11,
                            (char)puVar7[(long)(int)uVar11 * 2 + 1],
                            *(undefined1 *)((long)puVar7 + (long)(int)uVar11 * 8 + 5),
                            *(undefined1 *)((long)puVar7 + (long)(int)uVar11 * 8 + 6),
                            *(undefined1 *)((long)puVar7 + (long)(int)uVar11 * 8 + 7));
        }
        else {
          iVar6 = scnprintf((long)__src + __n,(long)(0xff - iVar5),"filter[%d]: unkown\n",uVar11);
        }
        uVar11 = uVar11 + 1;
        if (0 < iVar6) {
          iVar5 = iVar5 + iVar6;
          __n = (size_t)iVar5;
          memcpy((void *)(param_2 + 8),__src,__n);
        }
      } while (uVar11 < *puVar7);
    }
    atbm_mem_free(__src);
    atbm_mem_free(puVar7);
    return -(uVar4 & 0xff ^ 1);
  default:
    printk(&DAT_002c53f0,atbm_log);
    return -1;
  }
  uVar4 = ieee80211_special_filter_register(param_1,&local_8);
  return -(uVar4 & 0xff ^ 1);
}

