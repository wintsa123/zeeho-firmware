// 功能：功能未能确认；可见对 _mcount、hrtimer_init 的调用。
// rea decompile_all
// name: FUN_00106690
// address: 0x106690
// body: available
// range: 0x106690-0x1069a3 inclusive
// range: 0x1069a8-0x106a53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00106690(long *param_1)

{
  long *plVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined4 *puVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long local_8;
  
  plVar1 = param_1 + 0x45;
  _mcount();
  *(undefined2 *)((long)param_1 + 0x2fc) = 0;
  *(undefined2 *)((long)param_1 + 0x2fe) = 0;
  *(byte *)((long)param_1 + 0x4dc) = *(byte *)((long)param_1 + 0x4dc) | 0x80;
  hrtimer_init(param_1 + 0x52,1,0);
  param_1[0x57] = (long)FUN_00101408;
  *(undefined4 *)(param_1 + 0x45) = 99;
  uVar3 = *(uint *)(param_1[0x5c] + 8);
  DataSynchronizationBarrier(3,1,0);
  *(undefined4 *)(param_1 + 0x6a) = 0x400;
  *(undefined4 *)((long)param_1 + 0x3c4) = 100;
  param_1[100] = (long)(param_1 + 100);
  param_1[0x65] = (long)(param_1 + 100);
  param_1[0x66] = (long)(param_1 + 0x66);
  param_1[0x67] = (long)(param_1 + 0x66);
  param_1[0x71] = (long)(param_1 + 0x71);
  param_1[0x72] = (long)(param_1 + 0x71);
  param_1[0x73] = (long)(param_1 + 0x73);
  param_1[0x74] = (long)(param_1 + 0x73);
  param_1[0x6d] = (long)(param_1 + 0x6d);
  param_1[0x6e] = (long)(param_1 + 0x6d);
  param_1[0x79] = (long)(param_1 + 0x79);
  param_1[0x7a] = (long)(param_1 + 0x79);
  param_1[0x7c] = (long)(param_1 + 0x7c);
  param_1[0x7d] = (long)(param_1 + 0x7c);
  param_1[0xae] = (long)(param_1 + 0xae);
  param_1[0xaf] = (long)(param_1 + 0xae);
  if ((uVar3 >> 1 & 1) != 0) {
    *(undefined4 *)(param_1 + 0x6a) = 0x200;
  }
  lVar5 = dma_pool_create("ehci_qtd",*param_1,0x60,0x20,0x1000);
  param_1[0x95] = lVar5;
  if (lVar5 != 0) {
    lVar5 = dma_pool_create("ehci_qh",*param_1,0x60,0x20,0x1000);
    param_1[0x94] = lVar5;
    if (lVar5 != 0) {
      lVar5 = FUN_00105d48(plVar1,0x24000c0);
      param_1[0x62] = lVar5;
      if (lVar5 != 0) {
        lVar5 = dma_pool_create("ehci_itd",*param_1,0xc0,0x20,0x1000);
        param_1[0x96] = lVar5;
        if (lVar5 != 0) {
          lVar5 = dma_pool_create("ehci_sitd",*param_1,0x60,0x20,0x1000);
          param_1[0x97] = lVar5;
          if (lVar5 != 0) {
            uVar7 = *(uint *)(param_1 + 0x6a);
            lVar5 = *param_1;
            if ((lVar5 == 0) ||
               (puVar9 = *(undefined8 **)(lVar5 + 0x218), puVar9 == (undefined8 *)0x0)) {
              puVar9 = (undefined8 *)&dummy_dma_ops;
            }
            iVar4 = dma_alloc_from_coherent(lVar5,(ulong)uVar7 << 2,param_1 + 0x6c,&local_8);
            if (iVar4 == 0) {
              if ((code *)*puVar9 == (code *)0x0) {
                param_1[0x6b] = 0;
                goto LAB_00106a44;
              }
              local_8 = (*(code *)*puVar9)(lVar5,(ulong)uVar7 << 2,param_1 + 0x6c,0x24000c0,0);
            }
            param_1[0x6b] = local_8;
            if (local_8 != 0) {
              if ((*(byte *)((long)param_1 + 0x4dd) >> 1 & 1) == 0) {
                uVar8 = (ulong)*(uint *)(param_1 + 0x6a);
                if (*(uint *)(param_1 + 0x6a) != 0) {
                  uVar7 = 0;
                  while( true ) {
                    *(undefined4 *)(local_8 + (long)(int)uVar7 * 4) = 1;
                    uVar7 = uVar7 + 1;
                    uVar8 = (ulong)*(uint *)(param_1 + 0x6a);
                    if (*(uint *)(param_1 + 0x6a) <= uVar7) break;
                    local_8 = param_1[0x6b];
                  }
                }
              }
              else {
                puVar9 = (undefined8 *)FUN_00105d48(plVar1,0x24000c0);
                param_1[99] = (long)puVar9;
                if (puVar9 == (undefined8 *)0x0) goto LAB_00106a44;
                puVar6 = (undefined4 *)*puVar9;
                *puVar6 = 1;
                puVar6[4] = 1;
                puVar6[5] = 1;
                *(undefined4 **)param_1[99] = puVar6;
                uVar8 = (ulong)*(uint *)(param_1 + 0x6a);
                if (*(uint *)(param_1 + 0x6a) != 0) {
                  uVar7 = 0;
                  do {
                    *(int *)(param_1[0x6b] + (long)(int)uVar7 * 4) =
                         (int)*(undefined8 *)(param_1[99] + 8);
                    uVar7 = uVar7 + 1;
                    uVar8 = (ulong)*(uint *)(param_1 + 0x6a);
                  } while (uVar7 < *(uint *)(param_1 + 0x6a));
                }
              }
              lVar5 = __kmalloc(uVar8 << 3,0x24080c0);
              param_1[0x70] = lVar5;
              if (lVar5 != 0) {
                if ((uVar3 >> 7 & 1) == 0) {
                  *(uint *)(param_1 + 0x6f) = (uVar3 >> 4 & 7) + 2;
                }
                else {
                  *(undefined4 *)(param_1 + 0x6f) = 0;
                }
                *(undefined8 *)(param_1[0x62] + 0x10) = 0;
                puVar2 = *(uint **)param_1[0x62];
                lVar5 = ((long *)param_1[0x62])[1];
                puVar2[4] = 1;
                puVar2[6] = 0x40;
                *puVar2 = (uint)lVar5 & 0xffffffe0 | 2;
                puVar2[1] = 0x8000;
                uVar7 = DAT_0010cd84;
                *(undefined1 *)(param_1[0x62] + 0x84) = 1;
                puVar2[5] = (uint)*(undefined8 *)(*(long *)(param_1[0x62] + 0x38) + 0x38);
                if (uVar7 < 7) {
                  uVar7 = 1 << (ulong)(uVar7 + 0x10 & 0x1f);
                }
                else {
                  uVar7 = 0x10000;
                  DAT_0010cd84 = 0;
                }
                if ((uVar3 >> 0x12 & 1) != 0) {
                  uVar7 = uVar7 | 0x8000;
                  *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 4;
                }
                if (((uVar3 >> 2 & 1) != 0) && (DAT_0010cd88 != 0)) {
                  if (3 < DAT_0010cd88) {
                    DAT_0010cd88 = 3;
                  }
                  uVar7 = uVar7 | DAT_0010cd88 << 8 | 0x800;
                }
                if ((uVar3 & 2) != 0) {
                  uVar7 = uVar7 & 0xfffffff3 | 4;
                }
                *(uint *)(param_1 + 0x9b) = uVar7;
                if ((*(uint *)(param_1[0x21] + 0x20) >> 1 & 1) == 0) {
                  *(undefined4 *)((long)param_1 + 0x1c) = 0xffffffff;
                }
                *(undefined4 *)(param_1 + 0x69) = 0xffffffff;
                return 0;
              }
            }
          }
        }
      }
    }
  }
LAB_00106a44:
  FUN_00104cb8(plVar1);
  return 0xfffffff4;
}

