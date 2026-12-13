// 功能：功能未能确认；可见对 _setjmp 的调用。
// rea decompile_all
// name: FUN_0031831c
// address: 0x31831c
// body: available
// range: 0x31831c-0x318687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0031831c(long *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  int *piVar8;
  byte *pbVar9;
  long lVar10;
  int *piVar11;
  undefined4 local_3c;
  undefined8 local_38;
  undefined8 local_30;
  int local_28;
  int iStack_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar2 = _setjmp((__jmp_buf_tag *)(param_1 + 0x11f));
  if (iVar2 == 0) {
    if (param_1 == (long *)0xffffffffffffff88) {
LAB_0031835c:
      local_3c = 0xffffffff;
    }
    else {
      iVar2 = 0;
      for (lVar10 = 0; local_3c = 0, (int)lVar10 < (int)param_1[0xf]; lVar10 = lVar10 + 1) {
        iVar1 = *(int *)(param_1[0x12] + lVar10 * 4);
        if (iVar1 < 0) goto LAB_0031835c;
        lVar3 = (long)iVar2;
        lVar5 = param_1[0x10];
        lVar6 = (long)iVar1 * 8;
        piVar7 = (int *)(lVar5 + lVar3 * 8);
        piVar8 = (int *)(lVar5 + lVar6);
        local_38 = *(undefined8 *)(lVar5 + lVar3 * 8);
        iVar2 = *(int *)(lVar5 + lVar6);
        lVar5 = param_1[0x11];
        piVar11 = piVar8 + 1;
        pbVar9 = (byte *)(lVar5 + lVar3);
        local_30 = local_38;
        if ((*(byte *)(lVar5 + lVar3) & 3) == 2) goto LAB_0031835c;
        if ((*(byte *)(lVar5 + lVar3) & 3) == 0) {
          if ((*(byte *)(lVar5 + iVar1) & 3) == 1) {
            piVar8 = piVar8 + -2;
            local_30 = CONCAT44(*piVar11,iVar2);
          }
          else {
            local_30 = CONCAT44(((int)((ulong)local_38 >> 0x20) + *piVar11) / 2,
                                ((int)local_38 + iVar2) / 2);
          }
          piVar7 = piVar7 + -2;
          pbVar9 = pbVar9 + -1;
        }
        if (*(int *)((long)param_1 + 0x4c) == 0) {
          FUN_0031787c(param_1);
        }
        lVar5 = (long)(int)local_30;
        lVar6 = (long)local_30._4_4_;
        lVar3 = (lVar5 << 2) >> 8;
        if (param_1[3] < lVar3) {
          lVar3 = param_1[3];
        }
        lVar4 = param_1[2];
        if (lVar3 < lVar4) {
          lVar3 = lVar4 + -1;
        }
        *param_1 = lVar3 - lVar4;
        param_1[8] = 0;
        param_1[1] = ((lVar6 << 2) >> 8) - param_1[4];
        *(undefined4 *)(param_1 + 9) = 0;
        *(undefined4 *)((long)param_1 + 0x4c) = 0;
        FUN_00317930(param_1);
        param_1[0xd] = lVar5 << 2;
        param_1[0xe] = lVar6 << 2;
        while (piVar7 < piVar8) {
          if ((pbVar9[1] & 3) == 0) {
            local_38 = *(undefined8 *)(piVar7 + 2);
            pbVar9 = pbVar9 + 1;
            piVar11 = piVar7 + 2;
            while( true ) {
              if (piVar8 <= piVar11) {
                FUN_00317f10(param_1,&local_38,&local_30);
                goto LAB_003184a4;
              }
              piVar7 = piVar11 + 2;
              local_28 = *piVar7;
              pbVar9 = pbVar9 + 1;
              iStack_24 = piVar11[3];
              if ((*pbVar9 & 3) == 1) break;
              if ((*pbVar9 & 3) != 0) goto LAB_0031835c;
              local_20 = (local_28 + (int)local_38) / 2;
              local_1c = (iStack_24 + local_38._4_4_) / 2;
              FUN_00317f10(param_1,&local_38,&local_20);
              local_38 = CONCAT44(iStack_24,local_28);
              piVar11 = piVar7;
            }
            FUN_00317f10(param_1,&local_38,&local_28);
          }
          else if ((pbVar9[1] & 3) == 1) {
            FUN_00317bcc(param_1,(long)piVar7[2] << 2,(long)piVar7[3] << 2);
            pbVar9 = pbVar9 + 1;
            piVar7 = piVar7 + 2;
          }
          else {
            if ((piVar8 < piVar7 + 4) || ((pbVar9[2] & 3) != 2)) goto LAB_0031835c;
            local_18 = piVar7[2];
            local_14 = piVar7[3];
            local_10 = piVar7[4];
            local_c = piVar7[5];
            if (piVar8 < piVar7 + 6) {
              FUN_00318090(param_1,&local_18,&local_10,&local_30);
              goto LAB_003184a4;
            }
            local_8 = piVar7[6];
            local_4 = piVar7[7];
            pbVar9 = pbVar9 + 3;
            FUN_00318090(param_1,&local_18,&local_10,&local_8);
            piVar7 = piVar7 + 6;
          }
        }
        FUN_00317bcc(param_1,(long)(int)local_30 << 2,(long)local_30._4_4_ << 2);
LAB_003184a4:
        iVar2 = iVar1 + 1;
      }
    }
    if (*(int *)((long)param_1 + 0x4c) == 0) {
      FUN_0031787c(param_1);
    }
  }
  else {
    local_3c = 0xfffffffc;
  }
  return local_3c;
}

