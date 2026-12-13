// 功能：功能未能确认；可见对 _mcount、seq_printf 的调用。
// rea decompile_all
// name: FUN_00100500
// address: 0x100500
// body: available
// range: 0x100500-0x10066b inclusive
// range: 0x100670-0x10083f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d1e12df506e9210acd706b2dda9755963f4135c1310074502531293dbdb116b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00100500(undefined8 param_1)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  _mcount();
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  seq_printf(param_1,"========== atbm_mem_man statistics ==========\n");
  seq_printf(param_1,"pool_threshold : %u bytes\n",DAT_00101ec0);
  seq_printf(param_1,"debug_log      : %s\n","disabled");
  seq_puts(param_1,&DAT_001019d8);
  seq_puts(param_1,"---------- operation counters ----------------\n");
  seq_printf(param_1,"  %-20s : %d\n","alloc_new(pool miss)",DAT_00102280);
  seq_printf(param_1,"  %-20s : %d\n","alloc_hit(pool reuse)",DAT_00102284);
  seq_printf(param_1,"  %-20s : %d\n","alloc_small(<threshold)",DAT_00102288);
  seq_printf(param_1,"  %-20s : %d\n","alloc_fail(kmalloc err)",DAT_0010228c);
  seq_printf(param_1,"  %-20s : %d\n","free_pool(to cache)",DAT_00102290);
  seq_printf(param_1,"  %-20s : %d\n","free_small(kfree direct)",DAT_00102294);
  seq_printf(param_1,"  %-20s : %d\n","free_fallback(kfree)",DAT_00102298);
  seq_puts(param_1,&DAT_001019d8);
  uVar2 = _raw_spin_lock_irqsave(&DAT_001022a0);
  if ((undefined **)PTR_LOOP_00101ec8 == &PTR_LOOP_00101ec8) {
    iVar8 = 0;
    uVar10 = 0;
    iVar9 = 0;
    uVar7 = 0;
  }
  else {
    iVar9 = 0;
    uVar7 = 0;
    ppuVar5 = (undefined **)PTR_LOOP_00101ec8;
    do {
      uVar1 = *(uint *)((long)ppuVar5 + 0x2c);
      if (uVar1 != 0) {
        iVar9 = iVar9 + uVar1;
        lVar3 = 0;
        puVar4 = (undefined *)0x400;
        uVar7 = uVar7 + (ulong)uVar1 * (long)ppuVar5[4];
        while ((puVar4 < ppuVar5[4] && (lVar3 = lVar3 + 1, lVar3 != 7))) {
          puVar4 = *(undefined **)(&DAT_00101358 + lVar3 * 8);
        }
        lVar3 = (long)(int)lVar3 * 4;
        *(uint *)((long)&local_20 + lVar3) = *(int *)((long)&local_20 + lVar3) + uVar1;
      }
      ppuVar5 = (undefined **)*ppuVar5;
    } while (ppuVar5 != &PTR_LOOP_00101ec8);
    uVar10 = uVar7 >> 10;
    iVar8 = (int)local_20;
  }
  seq_puts(param_1,"---------- pool cache snapshot ---------------\n");
  seq_printf(param_1,"  %-20s : %u blocks\n","cached_blocks",iVar9);
  lVar3 = 0;
  seq_printf(param_1,"  %-20s : %llu bytes (%llu KB)\n","cached_bytes",uVar7,uVar10);
  seq_puts(param_1,&DAT_001019d8);
  seq_puts(param_1,"---------- cached block size distribution ----\n");
  seq_printf(param_1,"  %-10s %8s\n","range","blocks");
  while( true ) {
    if (iVar8 != 0) {
      seq_printf(param_1,"  %-10s %8u\n",(&PTR_DAT_00101398)[lVar3],iVar8);
    }
    if (lVar3 == 7) break;
    lVar3 = lVar3 + 1;
    iVar8 = *(int *)((long)&local_20 + lVar3 * 4);
  }
  seq_puts(param_1,&DAT_001019d8);
  seq_puts(param_1,"---------- per-bucket detail -----------------\n");
  seq_printf(param_1,"  %-12s %8s %8s %8s %8s %8s\n","size(bytes)","total","cached",&DAT_00101838,
             &DAT_00101830,"hit_rate");
  ppuVar5 = (undefined **)PTR_LOOP_00101ec8;
  if ((undefined **)PTR_LOOP_00101ec8 != &PTR_LOOP_00101ec8) {
    do {
      iVar9 = *(int *)(ppuVar5 + 6);
      uVar6 = 0;
      uVar1 = iVar9 + *(int *)((long)ppuVar5 + 0x34);
      if ((uVar1 != 0) && (uVar6 = 0, uVar1 != 0)) {
        uVar6 = (uint)(iVar9 * 100) / uVar1;
      }
      seq_printf(param_1,"  %-12zu %8u %8u %8u %8u %7u%%\n",ppuVar5[4],*(undefined4 *)(ppuVar5 + 5),
                 *(undefined4 *)((long)ppuVar5 + 0x2c),iVar9,*(int *)((long)ppuVar5 + 0x34),uVar6);
      ppuVar5 = (undefined **)*ppuVar5;
    } while (ppuVar5 != &PTR_LOOP_00101ec8);
  }
  _raw_spin_unlock_irqrestore(&DAT_001022a0,uVar2);
  seq_puts(param_1,"==============================================\n");
  return 0;
}

