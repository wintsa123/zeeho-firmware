// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_bh 的调用。
// rea decompile_all
// name: ieee80211_assign_sta_hdr
// address: 0x104448
// body: available
// range: 0x104448-0x104503 inclusive
// range: 0x104508-0x104593 inclusive
// range: 0x104598-0x1045b3 inclusive
// range: 0x1045b8-0x1045cb inclusive
// range: 0x1045d0-0x10467b inclusive
// range: 0x104680-0x104713 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_assign_sta_hdr(long param_1)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  undefined *puVar5;
  undefined2 uVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  _mcount();
  lVar9 = *(long *)(param_1 + 0x20);
  local_48 = 0;
  local_40 = 0;
  _raw_spin_lock_bh(param_1 + 0x80);
  plVar8 = (long *)0x0;
  if (((uint)*(undefined8 *)(param_1 + 0xb0) >> 3 & 1) == 0) goto LAB_001044d0;
  iVar2 = *(int *)(lVar9 + 0xc70);
  if (iVar2 == 3) {
LAB_00104510:
    local_50 = 0x208000000041018;
    local_40._0_2_ = (undefined2)*(undefined4 *)(lVar9 + 0xda0);
    local_40._0_6_ = CONCAT42(*(undefined4 *)(lVar9 + 0xda2),(undefined2)local_40);
    local_40 = (ulong)(uint6)local_40;
  }
  else if (iVar2 == 4) {
    if (*(char *)(lVar9 + 0x80) == '\0') goto LAB_00104510;
    local_48._0_4_ = *(int *)(param_1 + 0x1008) << 0x10;
    local_48 = CONCAT44(*(undefined4 *)(param_1 + 0x100a),(int)local_48);
    local_50 = 0x30800000010181e;
    local_40._0_2_ = (undefined2)*(undefined4 *)(lVar9 + 0xda0);
    local_40._0_6_ = CONCAT42(*(undefined4 *)(lVar9 + 0xda2),(undefined2)local_40);
    local_40 = (ulong)(uint6)local_40;
  }
  else {
    if (iVar2 != 2) goto LAB_001044d0;
    local_48._0_4_ = *(int *)(lVar9 + 0x578) << 0x10;
    local_50 = 0x108000000100a18;
    local_48 = CONCAT44(*(undefined4 *)(lVar9 + 0x57a),(int)local_48);
  }
  if (*(char *)(param_1 + 0x1075) != '\0') {
    uVar6 = local_50._6_2_;
    local_50 = CONCAT71(local_50._1_7_,(char)local_50 + '\x02');
    local_50 = CONCAT26(uVar6,(undefined6)local_50) | 0x80000000000000;
  }
  local_58 = *(long *)(param_1 + 0x58);
  if ((local_58 != 0) || (local_58 = *(long *)(lVar9 + 0x368), local_58 != 0)) {
    switch(*(undefined4 *)(local_58 + 0x1e8)) {
    case 0xfac01:
    case 0xfac02:
    case 0xfac04:
    case 0xfac05:
      cVar1 = (char)local_50 + *(char *)(local_58 + 0x1ed);
      uVar3 = local_50 >> 8;
      uVar4 = local_50 >> 0x30;
      local_50._0_6_ = CONCAT15(*(undefined1 *)(local_58 + 0x1ec),(int5)CONCAT71((int7)uVar3,cVar1))
      ;
      local_50 = CONCAT26((short)uVar4,(undefined6)local_50) | 0x4000000000000000;
      break;
    default:
      printk(&DAT_002b6128,atbm_log);
      plVar8 = (long *)0x0;
      goto LAB_001044d0;
    }
  }
  plVar7 = (long *)atbm_mem_zalloc(0x58,0x2080020);
  plVar8 = (long *)0x0;
  if (plVar7 != (long *)0x0) {
    *plVar7 = local_58;
    plVar7[1] = local_50;
    plVar7[2] = local_48;
    plVar7[3] = local_40;
    plVar7[6] = 0;
    plVar7[7] = 0;
    plVar7[4] = 0;
    plVar7[5] = 0;
    plVar7[10] = 0;
    puVar5 = atbm_log;
    plVar7[8] = 0;
    plVar7[9] = 0;
    printk(&DAT_002b6140,puVar5,param_1 + 0x1008);
    plVar8 = plVar7;
  }
LAB_001044d0:
  lVar9 = *(long *)(param_1 + 0xfd0);
  *(long **)(param_1 + 0xfd0) = plVar8;
  if (lVar9 != 0) {
    call_rcu(lVar9 + 0x48,FUN_00102b00);
  }
  _raw_spin_unlock_bh(param_1 + 0x80);
  return;
}

