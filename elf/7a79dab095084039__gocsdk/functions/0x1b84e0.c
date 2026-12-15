// 功能：功能未能确认；可见对 __assert_fail、memcpy 的调用。
// rea decompile_all
// name: FUN_001b84e0
// address: 0x1b84e0
// body: available
// range: 0x1b84e0-0x1b8d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b8544 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b8574 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b84e0(long param_1,undefined8 *param_2,ulong param_3,long *param_4)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  int iVar10;
  undefined8 *puVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  float fVar16;
  float local_12a0 [130];
  float local_1098 [256];
  float local_c98 [130];
  float local_a90 [130];
  float local_888 [130];
  float local_680 [256];
  float local_280 [160];
  
  if (*(int *)(param_1 + 0xc38) != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("self->initFlag == 1",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/ns/ns_core.c"
                  ,0x4b9,"WebRtcNs_ProcessCore");
  }
  uVar7 = param_3 - 1;
  if (2 < uVar7) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(num_bands - 1) <= 2",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/ns/ns_core.c"
                  ,0x4ba,"WebRtcNs_ProcessCore");
  }
  if (param_3 < 2) {
    uVar7 = 0;
    plVar6 = (long *)0x0;
    puVar11 = (undefined8 *)0x0;
    iVar10 = 1;
    bVar2 = false;
  }
  else {
    puVar11 = param_2 + 1;
    plVar6 = param_4 + 1;
    iVar3 = (int)*(undefined8 *)(param_1 + 0x20);
    iVar10 = iVar3 + 3;
    if (-1 < iVar3) {
      iVar10 = iVar3;
    }
    iVar10 = iVar10 >> 2;
    bVar2 = true;
  }
  FUN_001b73e8(*param_2,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x18),param_1 + 0x438
              );
  if (bVar2) {
    for (uVar8 = 0; uVar8 < uVar7; uVar8 = uVar8 + 1) {
      FUN_001b73e8(puVar11[uVar8],*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x18),
                   param_1 + uVar8 * 0x400 + 0x6430);
    }
  }
  FUN_001b7240(*(undefined8 *)(param_1 + 0x30),param_1 + 0x438,*(undefined8 *)(param_1 + 0x18),
               local_680);
  uVar9 = *(undefined8 *)(param_1 + 0x18);
  fVar12 = (float)FUN_001b7218(local_680,uVar9);
  if (fVar12 == 0.0) {
    uVar4 = *(ulong *)(param_1 + 0x10);
    for (uVar8 = uVar4; uVar8 < uVar4 + *(long *)(param_1 + 8); uVar8 = uVar8 + 1) {
      local_280[uVar8 - uVar4] = *(float *)(param_1 + uVar8 * 4 + 0x838);
    }
    FUN_001b73e8(0,*(long *)(param_1 + 8),uVar9,param_1 + 0x838);
    for (uVar8 = 0; uVar8 < *(ulong *)(param_1 + 8); uVar8 = uVar8 + 1) {
      fVar12 = local_280[uVar8];
      if (32767.0 < fVar12) {
        fVar12 = 32767.0;
      }
      else if (fVar12 < -32768.0) {
        fVar12 = -32768.0;
      }
      *(float *)(*param_4 + uVar8 * 4) = fVar12;
    }
    if (bVar2) {
      for (uVar8 = 0; uVar8 < uVar7; uVar8 = uVar8 + 1) {
        for (uVar4 = 0; uVar4 < *(ulong *)(param_1 + 8); uVar4 = uVar4 + 1) {
          fVar12 = *(float *)(param_1 + (uVar4 + uVar8 * 0x100 + 0x190c) * 4);
          if (32767.0 < fVar12) {
            fVar12 = 32767.0;
          }
          else if (fVar12 < -32768.0) {
            fVar12 = -32768.0;
          }
          *(float *)(plVar6[uVar8] + uVar4 * 4) = fVar12;
        }
      }
    }
  }
  else {
    FUN_001b7480(param_1,local_680,uVar9,*(undefined8 *)(param_1 + 0x20),local_1098,local_12a0,
                 local_888);
    if (*(int *)(param_1 + 0x2278) < 0x32) {
      for (uVar8 = 0; uVar8 < *(ulong *)(param_1 + 0x20); uVar8 = uVar8 + 1) {
        lVar1 = param_1 + (uVar8 + 3000) * 4;
        *(float *)(lVar1 + 0xc) = *(float *)(lVar1 + 0xc) + local_888[uVar8];
      }
    }
    FUN_001b7268(param_1,local_888,local_a90);
    for (uVar8 = 0; uVar4 = *(ulong *)(param_1 + 0x20), uVar8 < uVar4; uVar8 = uVar8 + 1) {
      fVar13 = *(float *)(param_1 + 0x1c70);
      if (local_a90[uVar8] < fVar13) {
        local_a90[uVar8] = fVar13;
      }
      if (1.0 < local_a90[uVar8]) {
        local_a90[uVar8] = 1.0;
      }
      iVar3 = *(int *)(param_1 + 0x2278);
      if (iVar3 < 0x32) {
        lVar1 = param_1 + uVar8 * 4;
        fVar14 = *(float *)(lVar1 + 0x2eec);
        fVar14 = (fVar14 - *(float *)(param_1 + 0x1c6c) * *(float *)(lVar1 + 0x30f8)) /
                 (fVar14 + 0.0001);
        local_c98[uVar8] = fVar14;
        if (fVar14 < fVar13) {
          local_c98[uVar8] = fVar13;
        }
        if (1.0 < local_c98[uVar8]) {
          local_c98[uVar8] = 1.0;
        }
        local_a90[uVar8] =
             ((float)iVar3 * local_a90[uVar8] + (float)(0x32 - iVar3) * local_c98[uVar8]) / 50.0;
      }
      fVar13 = local_a90[uVar8];
      *(float *)(param_1 + uVar8 * 4 + 0x1a68) = fVar13;
      local_1098[uVar8] = fVar13 * local_1098[uVar8];
      local_12a0[uVar8] = fVar13 * local_12a0[uVar8];
    }
    memcpy((void *)(param_1 + 0x28b4),local_888,uVar4 << 2);
    memcpy((void *)(param_1 + 0x24ac),(void *)(param_1 + 0x22a8),uVar4 << 2);
    FUN_001b7308(param_1,local_1098,local_12a0,uVar4,*(undefined8 *)(param_1 + 0x18),local_680);
    if (*(int *)(param_1 + 0x1c74) == 1) {
      if (*(int *)(param_1 + 0x2278) < 0xc9) {
        fVar12 = 1.0;
      }
      else {
        fVar13 = (float)FUN_001b7218(local_680,*(undefined8 *)(param_1 + 0x18));
        fVar13 = fVar13 / (fVar12 + 1.0);
        fVar12 = SQRT(fVar13);
        if (NAN(fVar12)) {
          fVar12 = sqrtf(fVar13);
        }
        if (fVar12 <= 0.5) {
          fVar13 = 1.0;
        }
        else {
          fVar13 = (fVar12 - 0.5) * 1.3 + 1.0;
          if (1.0 < fVar12 * fVar13) {
            fVar13 = 1.0 / fVar12;
          }
        }
        if (0.5 <= fVar12) {
          fVar12 = 1.0;
        }
        else {
          fVar14 = *(float *)(param_1 + 0x1c70);
          if (*(float *)(param_1 + 0x1c70) < fVar12) {
            fVar14 = fVar12;
          }
          fVar12 = 1.0 - (0.5 - fVar14) * 0.3;
        }
        fVar12 = *(float *)(param_1 + 0x2cbc) * fVar13 +
                 (1.0 - *(float *)(param_1 + 0x2cbc)) * fVar12;
      }
    }
    else {
      fVar12 = 1.0;
    }
    FUN_001b7240(*(undefined8 *)(param_1 + 0x30),local_680,*(undefined8 *)(param_1 + 0x18),local_680
                );
    for (uVar8 = 0; uVar4 = *(ulong *)(param_1 + 0x18), uVar8 < uVar4; uVar8 = uVar8 + 1) {
      lVar1 = param_1 + (uVar8 + 0x20c) * 4;
      *(float *)(lVar1 + 8) = *(float *)(lVar1 + 8) + local_680[uVar8] * fVar12;
    }
    uVar5 = *(ulong *)(param_1 + 0x10);
    for (uVar8 = uVar5; uVar8 < uVar5 + *(long *)(param_1 + 8); uVar8 = uVar8 + 1) {
      local_280[uVar8 - uVar5] = *(float *)(param_1 + uVar8 * 4 + 0x838);
    }
    FUN_001b73e8(0,*(long *)(param_1 + 8),uVar4,param_1 + 0x838);
    for (uVar8 = 0; uVar8 < *(ulong *)(param_1 + 8); uVar8 = uVar8 + 1) {
      fVar12 = local_280[uVar8];
      if (32767.0 < fVar12) {
        fVar12 = 32767.0;
      }
      else if (fVar12 < -32768.0) {
        fVar12 = -32768.0;
      }
      *(float *)(*param_4 + uVar8 * 4) = fVar12;
    }
    if (bVar2) {
      uVar5 = *(ulong *)(param_1 + 0x20);
      fVar12 = 0.0;
      uVar4 = (uVar5 - (long)iVar10) - 1;
      for (uVar8 = uVar4; uVar8 < uVar5 - 1; uVar8 = uVar8 + 1) {
        fVar12 = fVar12 + *(float *)(param_1 + (uVar8 + 0x1000) * 4 + 0x222c);
      }
      fVar13 = 0.0;
      fVar14 = 0.0;
      for (uVar8 = 0; uVar8 < uVar5; uVar8 = uVar8 + 1) {
        fVar14 = fVar14 + *(float *)(param_1 + (uVar8 + 0x9ac) * 4);
        fVar13 = fVar13 + *(float *)(param_1 + uVar8 * 4 + 0x28b4);
      }
      fVar13 = (fVar13 / fVar14) * (fVar12 / (float)iVar10);
      fVar12 = 0.0;
      for (; uVar4 < uVar5 - 1; uVar4 = uVar4 + 1) {
        fVar12 = fVar12 + *(float *)(param_1 + uVar4 * 4 + 0x1a68);
      }
      fVar12 = fVar12 / (float)iVar10;
      dVar15 = tanh((double)((fVar13 + fVar13) - 1.0));
      fVar14 = ((float)dVar15 + 1.0) * 0.5;
      fVar16 = fVar14 * 0.5 + fVar12 * 0.5;
      if (0.5 <= fVar13) {
        fVar16 = fVar14 * 0.25 + fVar12 * 0.75;
      }
      fVar12 = *(float *)(param_1 + 0x1c70);
      if (*(float *)(param_1 + 0x1c70) <= fVar16) {
        fVar12 = fVar16;
      }
      if (1.0 < fVar12) {
        fVar12 = 1.0;
      }
      for (uVar8 = 0; uVar8 < uVar7; uVar8 = uVar8 + 1) {
        for (uVar4 = 0; uVar4 < *(ulong *)(param_1 + 8); uVar4 = uVar4 + 1) {
          fVar13 = *(float *)(param_1 + (uVar4 + uVar8 * 0x100 + 0x190c) * 4) * fVar12;
          if (32767.0 < fVar13) {
            fVar13 = 32767.0;
          }
          else if (fVar13 < -32768.0) {
            fVar13 = -32768.0;
          }
          *(float *)(plVar6[uVar8] + uVar4 * 4) = fVar13;
        }
      }
    }
  }
  return;
}

