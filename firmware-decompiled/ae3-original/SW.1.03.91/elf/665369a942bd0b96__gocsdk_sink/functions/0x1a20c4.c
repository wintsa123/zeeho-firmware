// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001a20c4
// address: 0x1a20c4
// body: available
// range: 0x1a20c4-0x1a2853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a20c4(long param_1)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined1 *puVar9;
  long lVar10;
  void *__src;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int local_1e8;
  int local_1e4;
  int local_1e0;
  int local_1dc;
  undefined8 *local_1d8;
  undefined **local_1d0;
  int local_1c8;
  int local_1c4;
  long local_1c0;
  long local_1b8;
  long *local_1a8 [3];
  undefined1 auStack_190 [24];
  undefined1 auStack_178 [24];
  undefined1 auStack_160 [352];
  
  uVar12 = 0;
  do {
    if (0x80 < uVar12) {
      return;
    }
    lVar2 = param_1 + uVar12 * 0x18 + 0xe000;
    plVar1 = (long *)(lVar2 + 0xc68);
    FUN_001a73ec(plVar1);
    for (uVar11 = 0; uVar11 < (ulong)(*(long *)(param_1 + 0xa90) - *(long *)(param_1 + 0xa88) >> 2);
        uVar11 = uVar11 + 1) {
      puVar4 = operator_new(0x70);
      uVar14 = *(undefined4 *)(param_1 + 0x420);
      *puVar4 = &PTR_FUN_00259530;
      *(undefined4 *)(puVar4 + 1) = uVar14;
      *(undefined4 *)((long)puVar4 + 0xc) = uVar14;
      FUN_001a4b6c(puVar4 + 2);
      FUN_001a4994(puVar4 + 5);
      FUN_001a4b6c(puVar4 + 8);
      FUN_001a4994(puVar4 + 0xb);
      FUN_001a43f4(puVar4);
      FUN_001a3ecc(puVar4 + 8,(long)(*(int *)(puVar4 + 1) * *(int *)((long)puVar4 + 0xc)));
      FUN_001a4160(puVar4 + 0xb,(long)*(int *)(puVar4 + 1));
      *puVar4 = &PTR_FUN_00259550;
      puVar7 = *(undefined8 **)(lVar2 + 0xc78);
      lVar10 = *plVar1;
      puVar5 = *(undefined8 **)(lVar2 + 0xc70);
      local_1d8 = puVar4;
      if (puVar5 == puVar7) {
        FUN_001a2e64(plVar1,&local_1d8);
      }
      else {
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = puVar4;
        }
        *(long *)(lVar2 + 0xc70) = *(long *)(lVar2 + 0xc70) + 8;
      }
      uVar8 = *(long *)(lVar2 + 0xc78) - *plVar1 >> 3;
      if ((ulong)((long)puVar7 - lVar10 >> 3) < uVar8) {
        lVar10 = tpidr_el0;
        if (*(char *)(lVar10 + 0x40) == '\0') {
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 1;
          FUN_001a37e4(plVar1,*(long *)(lVar2 + 0xc70) - *plVar1 >> 3,uVar8);
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 0;
        }
        lVar10 = tpidr_el0;
        if (*(char *)(lVar10 + 0x40) == '\0') {
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 1;
          FUN_001a390c(plVar1,*(long *)(lVar2 + 0xc70) - *plVar1 >> 3,uVar8);
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 0;
        }
      }
      local_1c8 = *(int *)(param_1 + 0x420);
      local_1d0 = &PTR_FUN_00259530;
      local_1c4 = local_1c8;
      FUN_001a4b6c(&local_1c0);
      FUN_001a4994(local_1a8);
      FUN_001a4b6c(auStack_190);
      FUN_001a4994(auStack_178);
      FUN_001a43f4(&local_1d0);
      FUN_001a3ecc(auStack_190,(long)(local_1c8 * local_1c4));
      FUN_001a4160(auStack_178,(long)local_1c8);
      local_1d0 = &PTR_FUN_00259550;
      lVar10 = tpidr_el0;
      if (*(char *)(lVar10 + 0x40) == '\0') {
        lVar10 = tpidr_el0;
        *(undefined1 *)(lVar10 + 0x40) = 1;
        FUN_001a38ac(param_1 + 0xa88);
        lVar10 = tpidr_el0;
        *(undefined1 *)(lVar10 + 0x40) = 0;
      }
      FUN_001d4e64(0x43ab8000,*(undefined4 *)(*(long *)(param_1 + 0xa88) + uVar11 * 4),uVar12,0x100,
                   0x81,*(undefined4 *)(param_1 + 0x424),param_1 + 0x428,&local_1d0);
      lVar10 = tpidr_el0;
      if (*(char *)(lVar10 + 0x40) == '\0') {
        lVar10 = tpidr_el0;
        *(undefined1 *)(lVar10 + 0x40) = 1;
        FUN_001a38ac(local_1a8);
        lVar10 = tpidr_el0;
        *(undefined1 *)(lVar10 + 0x40) = 0;
      }
      uVar16 = 0;
      uVar14 = FUN_002025ec(0x3f800000,0,*(undefined4 *)*local_1a8[0],
                            ((undefined4 *)*local_1a8[0])[1]);
      for (uVar8 = 0; uVar8 < (ulong)(local_1b8 - local_1c0 >> 3); uVar8 = uVar8 + 1) {
        lVar10 = tpidr_el0;
        if (*(char *)(lVar10 + 0x40) == '\0') {
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 1;
          FUN_001a38ac(&local_1c0);
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 0;
        }
        lVar6 = local_1c0;
        lVar13 = uVar8 * 8;
        lVar10 = local_1c0 + lVar13;
        uVar17 = uVar16;
        uVar15 = FUN_00202320(uVar14,uVar16,*(undefined4 *)(local_1c0 + lVar13),
                              *(undefined4 *)(lVar10 + 4));
        *(undefined4 *)(lVar6 + lVar13) = uVar15;
        *(undefined4 *)(lVar10 + 4) = uVar17;
      }
      FUN_001a3be0(&local_1d0,"33s?low_mean_start_bin_ > 0U");
      lVar10 = tpidr_el0;
      if (*(char *)(lVar10 + 0x40) == '\0') {
        lVar10 = tpidr_el0;
        *(undefined1 *)(lVar10 + 0x40) = 1;
        FUN_001a38ac(plVar1);
        lVar10 = tpidr_el0;
        *(undefined1 *)(lVar10 + 0x40) = 0;
      }
      puVar9 = *(undefined1 **)(*plVar1 + uVar11 * 8);
      lVar10 = param_1 + uVar12 * 0x70 + 0xb3f0;
      lVar6 = tpidr_el0;
      if (*(char *)(lVar6 + 0x40) == '\0') {
        lVar6 = tpidr_el0;
        *(undefined1 *)(lVar6 + 0x40) = 1;
        FUN_001a38ac(lVar10 + 0x18);
        lVar6 = tpidr_el0;
        *(undefined1 *)(lVar6 + 0x40) = 0;
      }
      __src = *(void **)(lVar10 + 0x18);
      iVar3 = *(int *)(lVar10 + 0x14);
      if ((*(int *)(lVar10 + 0x10) != *(int *)(puVar9 + 8)) || (iVar3 != *(int *)(puVar9 + 0xc))) {
        *(int *)(puVar9 + 8) = *(int *)(lVar10 + 0x10);
        *(int *)(puVar9 + 0xc) = iVar3;
        FUN_001a43f4(puVar9);
      }
      lVar10 = tpidr_el0;
      if (*(char *)(lVar10 + 0x40) == '\0') {
        lVar10 = tpidr_el0;
        *(undefined1 *)(lVar10 + 0x40) = 1;
        FUN_001a38ac(puVar9 + 0x10);
        lVar10 = tpidr_el0;
        *(undefined1 *)(lVar10 + 0x40) = 0;
      }
      memcpy(*(void **)(puVar9 + 0x10),__src,
             -(ulong)((uint)(*(int *)(puVar9 + 8) * *(int *)(puVar9 + 0xc)) >> 0x1f) &
             0xfffffff800000000 | (ulong)(uint)(*(int *)(puVar9 + 8) * *(int *)(puVar9 + 0xc)) << 3)
      ;
      local_1e4 = *(int *)(puVar9 + 8);
      local_1e8 = local_1c8;
      if (local_1e4 == local_1c8) {
        lVar10 = 0;
      }
      else {
        lVar10 = FUN_001ebc24(&local_1e4,&local_1e8,"num_rows_ == operand.num_rows_");
      }
      lVar6 = 0;
      if (lVar10 != 0) {
        puVar9 = auStack_160;
        FUN_001eb258(puVar9,
                     "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../modules/audio_processing/beamformer/matrix.h"
                     ,0xa3,lVar10);
        lVar6 = FUN_001eb1e0(puVar9);
      }
      local_1dc = *(int *)(puVar9 + 0xc);
      local_1e0 = local_1c4;
      if (local_1dc != local_1c4) {
        lVar6 = FUN_001ebc24(&local_1dc,&local_1e0,"num_columns_ == operand.num_columns_");
      }
      if (lVar6 == 0) {
        __src = (void *)0x0;
        goto LAB_001a27e0;
      }
      puVar9 = auStack_160;
      FUN_001eb258(puVar9,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../modules/audio_processing/beamformer/matrix.h"
                   ,0xa4,lVar6);
      FUN_001eb1e0(puVar9);
      do {
        lVar10 = tpidr_el0;
        if (*(char *)(lVar10 + 0x40) == '\0') {
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 1;
          FUN_001a38ac(puVar9 + 0x10);
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 0;
        }
        lVar13 = *(long *)(puVar9 + 0x10);
        lVar6 = (long)__src * 8;
        lVar10 = tpidr_el0;
        if (*(char *)(lVar10 + 0x40) == '\0') {
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 1;
          FUN_001a38ac(&local_1c0);
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 0;
        }
        *(float *)(lVar13 + lVar6) =
             *(float *)(local_1c0 + (long)__src * 8) + *(float *)(lVar13 + lVar6);
        *(float *)(lVar13 + lVar6 + 4) =
             *(float *)(local_1c0 + (long)__src * 8 + 4) + *(float *)(lVar13 + lVar6 + 4);
        __src = (void *)((long)__src + 1);
LAB_001a27e0:
      } while (__src < (void *)(*(long *)(puVar9 + 0x18) - *(long *)(puVar9 + 0x10) >> 3));
      local_1d0 = &PTR_FUN_00259550;
      FUN_001a6360(&local_1d0);
    }
    uVar12 = uVar12 + 1;
  } while( true );
}

