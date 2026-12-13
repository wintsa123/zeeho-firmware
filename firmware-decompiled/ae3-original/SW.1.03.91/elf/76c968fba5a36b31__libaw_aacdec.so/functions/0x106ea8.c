// 功能：功能未能确认；可见对 SetBitstreamPointer、GetBits 的调用。
// rea decompile_all
// name: aw_ecodeNextElement
// address: 0x106ea8
// body: available
// range: 0x106ea8-0x106fbb inclusive
// range: 0x106fc0-0x10706b inclusive
// range: 0x107070-0x107193 inclusive
// range: 0x107198-0x107203 inclusive
// range: 0x107208-0x107223 inclusive
// range: 0x107228-0x107257 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int aw_ecodeNextElement(long *param_1,long *param_2,uint *param_3,int *param_4)

{
  uint uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  long lVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  undefined1 auStack_18 [24];
  
  if (param_1 == (long *)0x0) {
    return -2;
  }
  lVar10 = *param_1;
  if (lVar10 == 0) {
    iVar5 = -2;
  }
  else {
    SetBitstreamPointer(auStack_18,*param_4 + 7 >> 3,*param_2);
    GetBits(auStack_18,*param_3);
    *(undefined4 *)(param_1 + 0xd) = *(undefined4 *)((long)param_1 + 0x6c);
    uVar3 = GetBits(auStack_18,3);
    *(undefined4 *)((long)param_1 + 0x6c) = uVar3;
    *(undefined4 *)(lVar10 + 0x8f0) = 0;
    switch(uVar3) {
    case 0:
    case 3:
      if (*param_1 == 0) {
        return -8;
      }
      uVar3 = GetBits(auStack_18,4);
      *(undefined4 *)(param_1 + 0xe) = uVar3;
      break;
    case 1:
      lVar10 = *param_1;
      if (lVar10 == 0) {
        return -8;
      }
      uVar3 = GetBits(auStack_18,4);
      *(undefined4 *)(param_1 + 0xe) = uVar3;
      iVar5 = GetBits(auStack_18,1);
      *(int *)(lVar10 + 0x8f0) = iVar5;
      if (iVar5 != 0) {
        iVar5 = DecICSInfo(auStack_18,lVar10 + 0x87c,*(undefined4 *)(lVar10 + 0x878));
        if (iVar5 != 0) {
          return -8;
        }
        iVar5 = GetBits(auStack_18,2);
        *(int *)(lVar10 + 0xbc4) = iVar5;
        if (iVar5 == 1) {
          *(undefined1 *)(lVar10 + 0xbc8) = 0;
          iVar5 = 0;
          pbVar12 = (byte *)(lVar10 + 0xbc8);
          uVar7 = 0;
          if (*(char *)(lVar10 + 0x8ad) != '\0') {
            do {
              iVar4 = 0;
              if (*(char *)(lVar10 + 0x87f) != '\0') {
                do {
                  while( true ) {
                    uVar6 = GetBits(auStack_18,1);
                    uVar1 = uVar7 & 0x1f;
                    uVar7 = uVar7 + 1;
                    *pbVar12 = (byte)((uVar6 & 0xff) << (ulong)uVar1) | *pbVar12;
                    if (uVar7 != 8) break;
                    pbVar12[1] = 0;
                    iVar4 = iVar4 + 1;
                    pbVar12 = pbVar12 + 1;
                    uVar7 = 0;
                    if ((int)(uint)*(byte *)(lVar10 + 0x87f) <= iVar4) goto LAB_001071f0;
                  }
                  iVar4 = iVar4 + 1;
                } while (iVar4 < (int)(uint)*(byte *)(lVar10 + 0x87f));
              }
LAB_001071f0:
              iVar5 = iVar5 + 1;
            } while (iVar5 < (int)(uint)*(byte *)(lVar10 + 0x8ad));
          }
        }
      }
      break;
    case 4:
      lVar10 = *param_1;
      if (lVar10 == 0) {
        return -8;
      }
      uVar3 = GetBits(auStack_18,4);
      *(undefined4 *)(param_1 + 0xe) = uVar3;
      iVar4 = GetBits(auStack_18,1);
      iVar5 = GetBits(auStack_18,8);
      if (iVar5 == 0xff) {
        iVar5 = GetBits(auStack_18,8);
        iVar5 = iVar5 + 0xff;
      }
      if (iVar4 != 0) {
        ByteAlignBitstream(auStack_18);
      }
      *(int *)(lVar10 + 0x558) = iVar5;
      if (iVar5 != 0) {
        puVar8 = (undefined1 *)(lVar10 + 0x55c);
        do {
          uVar2 = GetBits(auStack_18,8);
          puVar9 = puVar8 + 1;
          *puVar8 = uVar2;
          puVar8 = puVar9;
        } while ((undefined1 *)(lVar10 + 0x55c) + (ulong)(iVar5 - 1) + 1 != puVar9);
      }
      break;
    case 5:
      iVar5 = dec_program_config_element(lVar10 + 0x38,auStack_18);
      if (iVar5 != 0) {
        return -8;
      }
      break;
    case 6:
      lVar10 = *param_1;
      if (lVar10 == 0) {
        return -8;
      }
      iVar5 = GetBits(auStack_18,4);
      if (iVar5 == 0xf) {
        iVar5 = GetBits(auStack_18,8);
        iVar5 = iVar5 + 0xe;
      }
      *(int *)(lVar10 + 0x75c) = iVar5;
      puVar8 = (undefined1 *)(lVar10 + 0x760);
      if (iVar5 != 0) {
        puVar9 = puVar8;
        do {
          uVar2 = GetBits(auStack_18,8);
          puVar11 = puVar9 + 1;
          *puVar9 = uVar2;
          puVar9 = puVar11;
        } while (puVar11 != puVar8 + (ulong)(iVar5 - 1) + 1);
      }
      *(undefined4 *)((long)param_1 + 100) = 0;
      *(undefined4 *)(param_1 + 0xe) = 0xffffffff;
      if ((int)param_1[0x16] == 0) {
        iVar5 = *(int *)(lVar10 + 0x75c);
      }
      else {
        iVar5 = *(int *)(lVar10 + 0x75c);
        if ((0 < iVar5) &&
           (uVar7 = (uint)(*(byte *)(lVar10 + 0x760) >> 4), *(uint *)((long)param_1 + 100) = uVar7,
           uVar7 - 0xd < 2)) {
          *(undefined4 *)((long)param_1 + 0x94) = 1;
        }
      }
      param_1[0xb] = (long)puVar8;
      *(int *)(param_1 + 0xc) = iVar5;
    }
    iVar4 = CalcBitsUsed(auStack_18,*param_2,*param_3);
    uVar7 = *param_3;
    *param_2 = *param_2 + (long)((int)(iVar4 + uVar7) >> 3);
    *param_3 = iVar4 + uVar7 & 7;
    iVar5 = *param_4;
    *param_4 = iVar5 - iVar4;
    iVar5 = iVar5 - iVar4 >> 0x1f;
  }
  return iVar5;
}

