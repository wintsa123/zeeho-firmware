// 功能：功能未能确认；可见对 _mcount、sg_next 的调用。
// rea decompile_all
// name: FUN_001038a0
// address: 0x1038a0
// body: available
// range: 0x1038a0-0x1039eb inclusive
// range: 0x1039f0-0x103a2b inclusive
// range: 0x103a30-0x103ac7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001038a0(undefined8 *param_1,uint param_2,long param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  undefined *puVar10;
  
  _mcount();
  if (*(int *)(param_3 + 0x40) == 1) {
    return 0;
  }
  uVar4 = *(uint *)(param_3 + 0x14);
  iVar1 = *(int *)(param_3 + 0x30);
  uVar9 = *(undefined8 *)(param_3 + 0x38);
  lVar8 = *(long *)*param_1;
  if ((lVar8 == 0) || (puVar10 = *(undefined **)(lVar8 + 0x218), puVar10 == (undefined *)0x0)) {
    puVar10 = &dummy_dma_ops;
  }
  iVar7 = 0;
  uVar5 = uVar9;
  if (0 < iVar1) {
    do {
      iVar7 = iVar7 + 1;
      uVar5 = sg_next(uVar5);
    } while (iVar1 != iVar7);
  }
  uVar4 = (**(code **)(puVar10 + 0x30))(lVar8,uVar9,iVar1,((uVar4 & 0x100) == 0) + '\x01',0);
  if ((int)uVar4 < 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x103a84);
    (*pcVar3)();
  }
  if (uVar4 == 0) {
    dev_err(*(undefined8 *)*param_1,"dma_map_sg failed\n");
    uVar9 = 0xfffffff4;
  }
  else if (uVar4 == *(uint *)(param_3 + 0x30)) {
    puVar6 = (undefined8 *)*param_1;
    if (*(ushort *)(puVar6 + 0x65) < uVar4) {
      dev_err(*puVar6,"*******dma_len > host->mmc->max_segs*******\n");
      uVar9 = 0xffffffff;
    }
    else {
      lVar8 = *(long *)(param_3 + 0x38);
      if (uVar4 != 0) {
        if ((*(ulong *)(lVar8 + 8) & 0x300000003) != 0) {
LAB_001039fc:
          dev_err(*puVar6,"unaligned scatterlist: os %x length %d\n",*(undefined4 *)(lVar8 + 8),
                  *(undefined4 *)(lVar8 + 0xc));
          return 0xffffffea;
        }
        uVar2 = 1 << (ulong)(param_2 & 0x1f);
        if (uVar4 <= uVar2) {
          uVar4 = 0;
          do {
            lVar8 = sg_next();
            uVar4 = uVar4 + 1;
            if (*(uint *)(param_3 + 0x30) <= uVar4) goto LAB_001039c8;
            if ((*(ulong *)(lVar8 + 8) & 0x300000003) != 0) {
              puVar6 = (undefined8 *)*param_1;
              goto LAB_001039fc;
            }
          } while (*(uint *)(param_3 + 0x30) <= uVar2);
          puVar6 = (undefined8 *)*param_1;
        }
        dev_err(*puVar6,"******sg len is over one dma des transfer len******\n");
        return 0xffffffff;
      }
LAB_001039c8:
      uVar9 = 0;
      *(undefined4 *)(param_3 + 0x40) = param_4;
    }
  }
  else {
    dev_err(*(undefined8 *)*param_1,"*******dma_len != data->sg_len*******\n");
    uVar9 = 0xffffffff;
  }
  return uVar9;
}

