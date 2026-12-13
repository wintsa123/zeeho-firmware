// 功能：功能未能确认；可见对 _mcount、dev_err 的调用。
// rea decompile_all
// name: kbase_hw_set_issues_mask
// address: 0x1188d0
// body: available
// range: 0x1188d0-0x11899b inclusive
// range: 0x1189a0-0x118a0b inclusive
// range: 0x118a10-0x118a73 inclusive
// range: 0x118a78-0x118b5b inclusive
// range: 0x118b60-0x118ba3 inclusive
// range: 0x118ba8-0x118d3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 kbase_hw_set_issues_mask(long param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  int *piVar7;
  uint *puVar8;
  undefined8 *puVar9;
  long lVar10;
  int *piVar11;
  ulong uVar12;
  
  _mcount();
  uVar1 = *(uint *)(param_1 + 0x2884);
  if (*(char *)(param_1 + 0x27f0) == '\x03') {
    uVar4 = uVar1 & 0xf00f0000;
    if (uVar4 == 0x90010000) {
      uVar4 = uVar1 >> 0xc & 0xf;
      uVar5 = uVar1 >> 4 & 0xff;
      piVar11 = (int *)&UNK_0013c2e0;
    }
    else if (uVar4 < 0x90010001) {
      if (uVar4 == 0x70010000) {
        uVar4 = uVar1 >> 0xc & 0xf;
        uVar5 = uVar1 >> 4 & 0xff;
        piVar11 = (int *)&UNK_0013c298;
      }
      else if (uVar4 < 0x70010001) {
        if (uVar4 == 0x60010000) {
          uVar4 = uVar1 >> 0xc & 0xf;
          uVar5 = uVar1 >> 4 & 0xff;
          piVar11 = (int *)&UNK_0013c248;
        }
        else if (uVar4 == 0x70000000) {
          uVar4 = uVar1 >> 0xc & 0xf;
          uVar5 = uVar1 >> 4 & 0xff;
          piVar11 = (int *)&UNK_0013c268;
        }
        else {
          if (uVar4 != 0x60000000) goto LAB_00118940;
          uVar4 = uVar1 >> 0xc & 0xf;
          uVar5 = uVar1 >> 4 & 0xff;
          piVar11 = (int *)&UNK_0013c218;
        }
      }
      else if (uVar4 == 0x70030000) {
        uVar4 = uVar1 >> 0xc & 0xf;
        uVar5 = uVar1 >> 4 & 0xff;
        piVar11 = (int *)&UNK_0013c280;
      }
      else if (uVar4 == 0x90000000) {
        uVar4 = uVar1 >> 0xc & 0xf;
        uVar5 = uVar1 >> 4 & 0xff;
        piVar11 = (int *)&UNK_0013c2c8;
      }
      else {
        if (uVar4 != 0x70020000) goto LAB_00118940;
        uVar4 = uVar1 >> 0xc & 0xf;
        uVar5 = uVar1 >> 4 & 0xff;
        piVar11 = (int *)&UNK_0013c2b0;
      }
    }
    else if (uVar4 == 0xa0010000) {
      uVar4 = uVar1 >> 0xc & 0xf;
      uVar5 = uVar1 >> 4 & 0xff;
      piVar11 = (int *)&UNK_0013c328;
    }
    else if (uVar4 < 0xa0010001) {
      if (uVar4 != 0x90040000) {
        if (uVar4 == 0xa0000000) {
          uVar4 = uVar1 >> 0xc & 0xf;
          uVar5 = uVar1 >> 4 & 0xff;
          piVar11 = (int *)&UNK_0013c310;
          goto LAB_00118aec;
        }
        if (uVar4 != 0x90020000) goto LAB_00118940;
      }
      uVar4 = uVar1 >> 0xc & 0xf;
      uVar5 = uVar1 >> 4 & 0xff;
      piVar11 = (int *)&UNK_0013c2f8;
    }
    else if (uVar4 == 0xa0030000) {
      uVar4 = uVar1 >> 0xc & 0xf;
      uVar5 = uVar1 >> 4 & 0xff;
      piVar11 = (int *)&UNK_0013c358;
    }
    else {
      if (uVar4 < 0xa0030001) {
        if (uVar4 != 0xa0020000) goto LAB_00118940;
      }
      else {
        if (uVar4 == 0xa0040000) {
          uVar4 = uVar1 >> 0xc & 0xf;
          uVar5 = uVar1 >> 4 & 0xff;
          piVar11 = (int *)&UNK_0013c370;
          goto LAB_00118aec;
        }
        if (uVar4 != 0xa0050000) goto LAB_00118940;
      }
      uVar4 = uVar1 >> 0xc & 0xf;
      uVar5 = uVar1 >> 4 & 0xff;
      piVar11 = (int *)&UNK_0013c340;
    }
  }
  else {
    lVar6 = 0;
    uVar4 = 0x60000000;
    puVar8 = &DAT_0013c400;
    while ((uVar1 & 0xf00f0000) != uVar4) {
      lVar6 = lVar6 + 1;
      if (lVar6 == 0x10) goto LAB_00118940;
      uVar4 = *puVar8;
      puVar8 = puVar8 + 0x1e;
    }
    uVar4 = uVar1 & 0xffff;
    uVar5 = *(uint *)(&UNK_0013c390 + lVar6 * 0x78);
    if (uVar5 == 0xffffffff) {
LAB_00118940:
      dev_err(*(undefined8 *)(param_1 + 0x20),"Unknown GPU ID %x",uVar1);
      return 0xffffffea;
    }
    if (uVar4 == uVar5) {
      bVar3 = false;
      piVar11 = (int *)0x0;
      uVar12 = 0;
      lVar10 = 0;
    }
    else {
      piVar11 = (int *)0x0;
      puVar9 = (undefined8 *)(&UNK_0013c398 + lVar6 * 0x78);
      uVar12 = 0;
      lVar10 = 0;
      do {
        lVar10 = lVar10 + 1;
        if (((uint)uVar12 <= uVar5 && uVar5 < uVar4) && ((uVar5 ^ uVar4) >> 4 == 0)) {
          piVar11 = (int *)*puVar9;
          uVar12 = (ulong)uVar5;
        }
        uVar5 = *(uint *)(puVar9 + 1);
        puVar9 = puVar9 + 2;
        if (uVar5 == 0xffffffff) {
          piVar7 = (int *)0x0;
          if (piVar11 == (int *)0x0) goto LAB_001189f4;
          goto LAB_00118aa4;
        }
      } while (uVar4 != uVar5);
      bVar3 = piVar11 != (int *)0x0;
    }
    piVar7 = *(int **)(&UNK_0013c398 + lVar6 * 0x78 + lVar10 * 0x10);
    if ((bool)(piVar7 == (int *)0x0 & bVar3)) {
LAB_00118aa4:
      uVar4 = uVar1 >> 0xc & 0xf;
      uVar5 = uVar1 >> 4 & 0xff;
      dev_warn(*(undefined8 *)(param_1 + 0x20),
               "GPU hardware issue table may need updating:\nr%dp%d status %d is unknown; treating as r%dp%d status %d"
               ,uVar4,uVar5,uVar1 & 0xf,uVar12 >> 0xc & 0xf,uVar12 >> 4 & 0xff,(uint)uVar12 & 0xf);
      *(uint *)(param_1 + 0x2884) = uVar1 & 0xffff0000 | (uint)uVar12;
      kbase_gpuprops_update_core_props_gpu_id(param_1 + 0x2790);
    }
    else {
LAB_001189f4:
      if (piVar7 == (int *)0x0) goto LAB_00118940;
      uVar4 = uVar1 >> 0xc & 0xf;
      uVar5 = uVar1 >> 4 & 0xff;
      piVar11 = piVar7;
    }
  }
LAB_00118aec:
  _dev_info(*(undefined8 *)(param_1 + 0x20),"GPU identified as 0x%x arch %d.%d.%d r%dp%d status %d",
            uVar1 >> 0x10 & 0xf,uVar1 >> 0x1c,uVar1 >> 0x18 & 0xf,uVar1 >> 0x14 & 0xf,uVar4,uVar5,
            uVar1 & 0xf);
  iVar2 = *piVar11;
  while (iVar2 != 0x67) {
    set_bit(iVar2,param_1 + 0x29c0);
    piVar11 = piVar11 + 1;
    iVar2 = *piVar11;
  }
  return 0;
}

