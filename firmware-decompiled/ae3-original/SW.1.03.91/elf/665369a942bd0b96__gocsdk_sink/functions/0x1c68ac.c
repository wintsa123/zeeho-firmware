// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001c68ac
// address: 0x1c68ac
// body: available
// range: 0x1c68ac-0x1c6c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001c68ac(int *param_1,void *param_2,void *param_3,void *param_4,ulong param_5,short param_6)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  short sVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  void *pvVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 uVar12;
  double dVar13;
  undefined1 *local_a8;
  undefined1 auStack_a0 [160];
  
  if (param_1 == (int *)0x0) {
    uVar12 = 0xffffffff;
  }
  else if (param_2 == (void *)0x0) {
    uVar12 = 0x2ee3;
  }
  else if (param_4 == (void *)0x0) {
    uVar12 = 0x2ee3;
  }
  else if ((short)param_1[0x54] == 0x2a) {
    if (param_5 == 0x50 || param_5 == 0xa0) {
      if (param_6 < 0) {
        uVar12 = 0x2f44;
        param_6 = 0;
      }
      else if (param_6 < 0x1f5) {
        uVar12 = 0;
      }
      else {
        uVar12 = 0x2f44;
        param_6 = 500;
      }
      *(short *)((long)param_1 + 0x15a) = param_6 + 10;
      uVar11 = 0;
      if ((long)*(short *)(*(long *)(param_1 + 0x60) + 0x238) != 0) {
        uVar11 = (param_5 / 0x50) / (ulong)(long)*(short *)(*(long *)(param_1 + 0x60) + 0x238);
      }
      if (param_1[0x59] == 0) {
        for (uVar11 = 0; uVar11 < param_5 / 0x50; uVar11 = uVar11 + 1) {
          local_a8 = (undefined1 *)0x0;
          sVar5 = FUN_001fa590(*(undefined8 *)(param_1 + 0x5e));
          if (sVar5 < 0x50) {
            memcpy(auStack_a0,param_1 + uVar11 * 0x28 + 4,0xa0);
            local_a8 = auStack_a0;
          }
          else {
            FUN_001fa814(*(undefined8 *)(param_1 + 0x5e),&local_a8,auStack_a0,0x50);
            memcpy(param_1 + uVar11 * 0x28 + 4,local_a8,0xa0);
          }
          if (((uVar11 == 0) && (*param_1 == 8000)) || ((uVar11 == 1 && (*param_1 == 16000)))) {
            FUN_001c663c(param_1,*(undefined2 *)((long)param_1 + 0x15a));
          }
          lVar4 = uVar11 * 0xa0;
          if (param_3 == (void *)0x0) {
            pvVar9 = (void *)0x0;
          }
          else {
            pvVar9 = (void *)((long)param_3 + lVar4);
          }
          uVar10 = FUN_001e1a34(*(undefined8 *)(param_1 + 0x60),local_a8,
                                (void *)((long)param_2 + lVar4),pvVar9,
                                (void *)((long)param_4 + lVar4));
          if ((int)uVar10 == -1) {
            return uVar10;
          }
        }
      }
      else {
        if (param_3 == (void *)0x0) {
          if (param_4 != param_2) {
            memcpy(param_4,param_2,param_5 << 1);
          }
        }
        else if (param_4 != param_3) {
          memcpy(param_4,param_3,param_5 << 1);
        }
        sVar5 = FUN_001fa590(*(undefined8 *)(param_1 + 0x5e));
        if (param_1[0x5a] != 0) {
          *(short *)(param_1 + 0x56) = (short)param_1[0x56] + 1;
          if (*(short *)((long)param_1 + 0x152) == 0) {
            *(undefined2 *)((long)param_1 + 0x156) = *(undefined2 *)((long)param_1 + 0x15a);
            *(undefined2 *)(param_1 + 0x55) = 0;
          }
          sVar1 = *(short *)((long)param_1 + 0x15a);
          uVar2 = (int)*(short *)((long)param_1 + 0x156) - (int)sVar1;
          uVar3 = (int)uVar2 >> 0x1f;
          dVar13 = (double)(int)sVar1 * 0.2;
          if (dVar13 <= 8.0) {
            dVar13 = 8.0;
          }
          if (dVar13 <= (double)(int)((uVar2 ^ uVar3) - uVar3)) {
            *(undefined2 *)((long)param_1 + 0x152) = 0;
          }
          else {
            *(short *)(param_1 + 0x55) = sVar1 + (short)param_1[0x55];
            *(short *)((long)param_1 + 0x152) = *(short *)((long)param_1 + 0x152) + 1;
          }
          sVar1 = *(short *)((long)param_1 + 0x152);
          if (5 < (long)sVar1 * uVar11) {
            iVar6 = sVar1 * 0x20 + sVar1 * 8;
            iVar8 = 0;
            if (iVar6 != 0) {
              iVar8 = ((short)param_1[0x55] * 3 * (int)*(short *)(*(long *)(param_1 + 0x60) + 0x238)
                      ) / iVar6;
            }
            if (0x32 < iVar8) {
              iVar8 = 0x32;
            }
            *(short *)(param_1 + 2) = (short)iVar8;
            param_1[0x5a] = 0;
          }
          if (0x32 < (long)(short)param_1[0x56] * uVar11) {
            iVar6 = *(short *)((long)param_1 + 0x15a) * 3 *
                    (int)*(short *)(*(long *)(param_1 + 0x60) + 0x238);
            if (iVar6 < 2000) {
              uVar7 = (undefined2)(iVar6 / 0x28);
            }
            else {
              uVar7 = 0x32;
            }
            *(undefined2 *)(param_1 + 2) = uVar7;
            param_1[0x5a] = 0;
          }
        }
        if (param_1[0x5a] == 0) {
          if ((short)param_1[2] == sVar5 / 0x50) {
            param_1[0x59] = 0;
          }
          else if ((short)param_1[2] < sVar5 / 0x50) {
            uVar10 = *(undefined8 *)(param_1 + 0x5e);
            iVar6 = FUN_001fa590(uVar10);
            FUN_001fa77c(uVar10,(short)param_1[2] * -0x50 + iVar6);
            param_1[0x59] = 0;
          }
        }
      }
    }
    else {
      uVar12 = 0x2ee4;
    }
  }
  else {
    uVar12 = 0x2ee2;
  }
  return uVar12;
}

