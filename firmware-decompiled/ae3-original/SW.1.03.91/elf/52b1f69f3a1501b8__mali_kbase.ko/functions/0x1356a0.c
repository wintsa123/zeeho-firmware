// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: kbase_mmu_interrupt
// address: 0x1356a0
// body: available
// range: 0x1356a0-0x13573b inclusive
// range: 0x135740-0x13595b inclusive
// range: 0x135960-0x135973 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_mmu_interrupt(long param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  ulong *puVar14;
  ulong *puVar15;
  uint uVar16;
  ulong uVar17;
  
  lVar1 = param_1 + 0x2778;
  uVar16 = param_2 >> 0x10;
  _mcount();
  uVar7 = param_2 & 0xffff & (uVar16 ^ 0xffffffff);
  uVar9 = _raw_spin_lock_irqsave(lVar1);
  uVar5 = kbase_reg_read(param_1,0x2008);
  kbase_reg_write(param_1,0x2008,0);
  _raw_spin_unlock_irqrestore(lVar1,uVar9);
  uVar8 = uVar16 | param_2 & 0xffff;
  if (uVar8 != 0) {
    do {
      uVar4 = (uVar8 & 0xaaaaaaaa) >> 1 | (uVar8 & 0x55555555) << 1;
      uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
      uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
      iVar2 = 0;
      if (uVar8 != 0) {
        iVar2 = (int)LZCOUNT((uVar4 >> 8 | (uVar4 & 0xff00ff) << 8) << 0x10) + 1;
      }
      uVar8 = iVar2 - 1;
      uVar17 = (ulong)uVar8;
      lVar13 = (long)(int)uVar8 * 0x108;
      if ((1 << (ulong)(uVar8 & 0x1f) & uVar16) == 0) {
        puVar14 = (ulong *)(param_1 + lVar13 + 0x16c0);
        puVar15 = (ulong *)(param_1 + lVar13 + 0x16d8);
      }
      else {
        puVar14 = (ulong *)(param_1 + lVar13 + 0x16d8);
        puVar15 = puVar14;
      }
      iVar3 = uVar8 * 0x40;
      uVar9 = kbasep_js_runpool_lookup_ctx(param_1,uVar17);
      lVar10 = kbase_reg_read(param_1,iVar3 + 0x2424);
      *puVar14 = lVar10 << 0x20;
      uVar11 = kbase_reg_read(param_1,iVar3 + 0x2420);
      uVar11 = uVar11 & 0xffffffff | *puVar14;
      *puVar14 = uVar11;
      *(undefined1 *)((long)puVar14 + 0x14) = *(undefined1 *)(param_1 + 0x2f80);
      if ((((uVar11 != 0 & *(byte *)(param_1 + 0x2f80)) != 0) &&
          (((uint)*(undefined8 *)(param_1 + 0x29d0) >> 0x17 & 1) != 0)) &&
         ((((uint)*(undefined8 *)(param_1 + 0x29d0) >> 0x19 & 1) == 0 ||
          (uVar8 = kbase_reg_read(param_1,0x34), (uVar8 >> 8 & 1) == 0)))) {
        dev_err(*(undefined8 *)(param_1 + 0x20),"Fault address reported in protected mode\n");
      }
      uVar6 = kbase_reg_read(param_1,iVar3 + 0x241c);
      *(undefined4 *)(puVar14 + 2) = uVar6;
      if (((uint)*(undefined8 *)(param_1 + 0x29d0) >> 0x1a & 1) == 0) {
        if (puVar14 == puVar15) goto LAB_001358c8;
LAB_001357e4:
        uVar8 = ~(uint)(1L << (uVar17 & 0x3f));
        uVar7 = uVar7 & uVar8;
      }
      else {
        lVar10 = kbase_reg_read(param_1,iVar3 + 0x243c);
        puVar14[1] = lVar10 << 0x20;
        uVar11 = kbase_reg_read(param_1,iVar3 + 0x2438);
        puVar14[1] = puVar14[1] | uVar11 & 0xffffffff;
        if (puVar14 != puVar15) goto LAB_001357e4;
LAB_001358c8:
        uVar8 = (uint)(1L << (uVar17 & 0x3f));
        uVar16 = uVar16 & (uVar8 ^ 0xffffffff);
        uVar8 = (uVar8 | (uint)(1L << ((ulong)(iVar2 + 0xf) & 0x3f))) ^ 0xffffffff;
      }
      uVar5 = uVar5 & uVar8;
      uVar12 = _raw_spin_lock_irqsave(param_1 + 0x2fb0);
      kbase_mmu_interrupt_process(param_1,uVar9,param_1 + lVar13 + 0x1670,puVar14);
      _raw_spin_unlock_irqrestore(param_1 + 0x2fb0,uVar12);
      uVar8 = uVar16 | uVar7;
    } while (uVar8 != 0);
  }
  uVar9 = _raw_spin_lock_irqsave(lVar1);
  uVar7 = kbase_reg_read(param_1,0x2008);
  kbase_reg_write(param_1,0x2008,uVar7 | uVar5);
  _raw_spin_unlock_irqrestore(lVar1,uVar9);
  return;
}

