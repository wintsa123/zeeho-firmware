// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_mem_man_dump_stats
// address: 0x100000
// body: available
// range: 0x100000-0x1002a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d1e12df506e9210acd706b2dda9755963f4135c1310074502531293dbdb116b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_mem_man_dump_stats(void)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  int local_20 [8];
  
  _mcount();
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  local_20[4] = 0;
  local_20[5] = 0;
  local_20[6] = 0;
  local_20[7] = 0;
  printk(&DAT_00101570);
  printk(&DAT_001015a8,DAT_00101ec0);
  printk(&DAT_001015d8,"disabled");
  printk(&DAT_001015f0);
  printk(&DAT_00101640,"alloc_new(pool miss)",DAT_00102280);
  printk(&DAT_00101640,"alloc_hit(pool reuse)",DAT_00102284);
  printk(&DAT_00101640,"alloc_small(<threshold)",DAT_00102288);
  printk(&DAT_00101640,"alloc_fail(kmalloc err)",DAT_0010228c);
  printk(&DAT_00101640,"free_pool(to cache)",DAT_00102290);
  printk(&DAT_00101640,"free_small(kfree direct)",DAT_00102294);
  printk(&DAT_00101640,"free_fallback(kfree)",DAT_00102298);
  uVar2 = _raw_spin_lock_irqsave(&DAT_001022a0);
  if ((undefined **)PTR_LOOP_00101ec8 == &PTR_LOOP_00101ec8) {
    iVar7 = 0;
    uVar10 = 0;
    iVar9 = 0;
    uVar8 = 0;
  }
  else {
    iVar9 = 0;
    uVar8 = 0;
    ppuVar5 = (undefined **)PTR_LOOP_00101ec8;
    do {
      uVar1 = *(uint *)((long)ppuVar5 + 0x2c);
      if (uVar1 != 0) {
        iVar9 = iVar9 + uVar1;
        lVar3 = 0;
        puVar4 = (undefined *)0x400;
        uVar8 = uVar8 + (ulong)uVar1 * (long)ppuVar5[4];
        while ((puVar4 < ppuVar5[4] && (lVar3 = lVar3 + 1, lVar3 != 7))) {
          puVar4 = *(undefined **)(&DAT_00101358 + lVar3 * 8);
        }
        local_20[(int)lVar3] = local_20[(int)lVar3] + uVar1;
      }
      ppuVar5 = (undefined **)*ppuVar5;
    } while (ppuVar5 != &PTR_LOOP_00101ec8);
    uVar10 = uVar8 >> 10;
    iVar7 = local_20[0];
  }
  lVar3 = 0;
  printk(&DAT_001016e8);
  printk(&DAT_00101730,"cached_blocks",iVar9);
  printk(&DAT_00101758,"cached_bytes",uVar8,uVar10);
  printk(&DAT_00101780);
  printk(&DAT_001017c8,"range","blocks");
  while( true ) {
    if (iVar7 != 0) {
      printk(&DAT_001017d8,(&PTR_DAT_00101398)[lVar3],iVar7);
    }
    lVar3 = lVar3 + 1;
    if (lVar3 == 8) break;
    iVar7 = local_20[lVar3];
  }
  printk(&DAT_001017e8);
  printk(&DAT_00101860,"size(bytes)","total","cached",&DAT_00101838,&DAT_00101830,"hit_rate");
  ppuVar5 = (undefined **)PTR_LOOP_00101ec8;
  if ((undefined **)PTR_LOOP_00101ec8 != &PTR_LOOP_00101ec8) {
    do {
      iVar9 = *(int *)(ppuVar5 + 6);
      uVar6 = 0;
      uVar1 = iVar9 + *(int *)((long)ppuVar5 + 0x34);
      if ((uVar1 != 0) && (uVar6 = 0, uVar1 != 0)) {
        uVar6 = (uint)(iVar9 * 100) / uVar1;
      }
      printk(&DAT_001018b8,ppuVar5[4],*(undefined4 *)(ppuVar5 + 5),
             *(undefined4 *)((long)ppuVar5 + 0x2c),iVar9,*(int *)((long)ppuVar5 + 0x34),uVar6);
      ppuVar5 = (undefined **)*ppuVar5;
    } while (ppuVar5 != &PTR_LOOP_00101ec8);
  }
  _raw_spin_unlock_irqrestore(&DAT_001022a0,uVar2);
  printk(&DAT_00101880);
  return;
}

