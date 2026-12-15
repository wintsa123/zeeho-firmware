// 功能：功能未能确认；可见对 xmp3_AwSetBitstreamPointer、xmp3_AwGetBits 的调用。
// rea decompile_all
// name: UnpackSideInfo
// address: 0x1039e0
// body: available
// range: 0x1039e0-0x103c33 inclusive
// range: 0x103c38-0x103cd3 inclusive
// range: 0x103cd8-0x103d4b inclusive
// range: 0x103d50-0x103d73 inclusive
// range: 0x103d78-0x103d9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 UnpackSideInfo(long *param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  long lVar7;
  long lVar8;
  undefined4 *puVar9;
  long lVar10;
  int iVar11;
  undefined4 local_24;
  undefined1 auStack_18 [24];
  
  if (param_1 == (long *)0x0) {
    return 0xffffffff;
  }
  lVar10 = *param_1;
  if ((lVar10 == 0) || (puVar9 = (undefined4 *)param_1[1], puVar9 == (undefined4 *)0x0)) {
    local_24 = 0xffffffff;
  }
  else {
    if (*(int *)(lVar10 + 4) == 0) {
      local_24 = 0x20;
      if (*(int *)(lVar10 + 0x20) == 3) {
        local_24 = 0x11;
      }
      xmp3_AwSetBitstreamPointer(auStack_18,local_24,param_2);
      uVar2 = xmp3_AwGetBits(auStack_18,9);
      iVar3 = *(int *)(lVar10 + 0x20);
      *puVar9 = uVar2;
      uVar2 = 3;
      if (iVar3 == 3) {
        uVar2 = 5;
      }
      uVar2 = xmp3_AwGetBits(auStack_18,uVar2);
      lVar8 = param_1[0xfb];
      puVar9[1] = uVar2;
      if (0 < (int)lVar8) {
        iVar3 = 0;
        puVar5 = puVar9;
        do {
          puVar1 = puVar5 + 4;
          puVar6 = puVar5;
          do {
            puVar5 = puVar6 + 1;
            uVar2 = xmp3_AwGetBits(auStack_18,1);
            puVar6[2] = uVar2;
            puVar6 = puVar5;
          } while (puVar5 != puVar1);
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)param_1[0xfb]);
      }
    }
    else {
      local_24 = 0x11;
      if (*(int *)(lVar10 + 0x20) == 3) {
        local_24 = 9;
      }
      xmp3_AwSetBitstreamPointer(auStack_18,local_24,param_2);
      uVar2 = xmp3_AwGetBits(auStack_18,8);
      iVar3 = *(int *)(lVar10 + 0x20);
      *puVar9 = uVar2;
      uVar2 = xmp3_AwGetBits(auStack_18,(iVar3 != 3) + '\x01');
      puVar9[1] = uVar2;
    }
    iVar3 = (int)param_1[0xfc];
    if (0 < iVar3) {
      iVar4 = (int)param_1[0xfb];
      iVar11 = 0;
      do {
        if (0 < iVar4) {
          lVar8 = (long)iVar11;
          iVar3 = 0;
          do {
            lVar7 = (long)iVar3;
            uVar2 = xmp3_AwGetBits(auStack_18,0xc);
            puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 10] = uVar2;
            uVar2 = xmp3_AwGetBits(auStack_18,9);
            puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0xb] = uVar2;
            uVar2 = xmp3_AwGetBits(auStack_18,8);
            iVar4 = *(int *)(lVar10 + 4);
            puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0xc] = uVar2;
            uVar2 = 9;
            if (iVar4 == 0) {
              uVar2 = 4;
            }
            uVar2 = xmp3_AwGetBits(auStack_18,uVar2);
            puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0xd] = uVar2;
            iVar4 = xmp3_AwGetBits(auStack_18,1);
            puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0xe] = iVar4;
            if (iVar4 == 0) {
              puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0xf] = 0;
              puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0x10] = 0;
              uVar2 = xmp3_AwGetBits(auStack_18,5);
              puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0x11] = uVar2;
              uVar2 = xmp3_AwGetBits(auStack_18,5);
              puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0x12] = uVar2;
              uVar2 = xmp3_AwGetBits(auStack_18,5);
              puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0x13] = uVar2;
              uVar2 = xmp3_AwGetBits(auStack_18,4);
              puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0x17] = uVar2;
              uVar2 = xmp3_AwGetBits(auStack_18,3);
              puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0x18] = uVar2;
              iVar4 = *(int *)(lVar10 + 4);
            }
            else {
              uVar2 = xmp3_AwGetBits(auStack_18,2);
              puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0xf] = uVar2;
              uVar2 = xmp3_AwGetBits(auStack_18,1);
              puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0x10] = uVar2;
              uVar2 = xmp3_AwGetBits(auStack_18,5);
              puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0x11] = uVar2;
              uVar2 = xmp3_AwGetBits(auStack_18,5);
              puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0x12] = uVar2;
              puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0x13] = 0;
              uVar2 = xmp3_AwGetBits(auStack_18,3);
              puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0x14] = uVar2;
              uVar2 = xmp3_AwGetBits(auStack_18,3);
              puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0x15] = uVar2;
              uVar2 = xmp3_AwGetBits(auStack_18,3);
              puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0x16] = uVar2;
              if (puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0xf] == 0) {
                iVar4 = puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0x17];
                puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 10] = 0;
                puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0xb] = 0;
                iVar4 = 0x14 - iVar4;
                puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0xd] = 0;
              }
              else if ((puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0xf] == 2) &&
                      (puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0x10] == 0)) {
                iVar4 = 0xc;
                puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0x17] = 8;
              }
              else {
                iVar4 = 0xd;
                puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0x17] = 7;
              }
              puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0x18] = iVar4;
              iVar4 = *(int *)(lVar10 + 4);
            }
            uVar2 = 0;
            if (iVar4 == 0) {
              uVar2 = xmp3_AwGetBits(auStack_18,1);
            }
            iVar3 = iVar3 + 1;
            puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0x19] = uVar2;
            uVar2 = xmp3_AwGetBits(auStack_18);
            puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0x1a] = uVar2;
            uVar2 = xmp3_AwGetBits(auStack_18,1);
            puVar9[lVar7 * 0x12 + lVar8 * 0x24 + 0x1b] = uVar2;
            iVar4 = (int)param_1[0xfb];
          } while (iVar3 < iVar4);
          iVar3 = (int)param_1[0xfc];
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar3);
    }
    *(undefined4 *)((long)param_1 + 0x7f4) = *puVar9;
  }
  return local_24;
}

