// 功能：功能未能确认；可见对 SetBitstreamPointer、GetBits 的调用。
// rea decompile_all
// name: aw_npackADIFHeader
// address: 0x108390
// body: available
// range: 0x108390-0x10861b inclusive
// range: 0x108620-0x108787 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int aw_npackADIFHeader(long *param_1,long *param_2,uint *param_3,int *param_4)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  long lVar19;
  undefined1 auStack_18 [24];
  
  if ((param_1 == (long *)0x0) || (*param_1 == 0)) {
    return -2;
  }
  SetBitstreamPointer(auStack_18,*param_4 + 7 >> 3,*param_2);
  GetBits(auStack_18,*param_3);
  lVar19 = *param_1;
  iVar7 = GetBits(auStack_18,8);
  if ((((iVar7 == 0x41) && (iVar7 = GetBits(auStack_18,8), iVar7 == 0x44)) &&
      (iVar7 = GetBits(auStack_18,8), iVar7 == 0x49)) &&
     (iVar7 = GetBits(auStack_18,8), iVar7 == 0x46)) {
    cVar5 = GetBits(auStack_18,1);
    *(char *)(lVar19 + 0x1c) = cVar5;
    if (cVar5 != '\0') {
      puVar17 = (undefined1 *)(lVar19 + 0x2c);
      do {
        uVar6 = GetBits(auStack_18,8);
        puVar18 = puVar17 + 1;
        *puVar17 = uVar6;
        puVar17 = puVar18;
      } while (puVar18 != (undefined1 *)(lVar19 + 0x35));
    }
    uVar6 = GetBits(auStack_18,1);
    *(undefined1 *)(lVar19 + 0x1d) = uVar6;
    uVar6 = GetBits(auStack_18,1);
    *(undefined1 *)(lVar19 + 0x1e) = uVar6;
    uVar6 = GetBits(auStack_18,1);
    *(undefined1 *)(lVar19 + 0x1f) = uVar6;
    uVar8 = GetBits(auStack_18,0x17);
    *(undefined4 *)(lVar19 + 0x20) = uVar8;
    cVar5 = GetBits(auStack_18,4);
    cVar5 = cVar5 + '\x01';
    *(char *)(lVar19 + 0x24) = cVar5;
    if (*(char *)(lVar19 + 0x1f) == '\0') {
      uVar8 = GetBits(auStack_18,0x14);
      *(undefined4 *)(lVar19 + 0x28) = uVar8;
      cVar5 = *(char *)(lVar19 + 0x24);
    }
    lVar13 = lVar19 + 0x38;
    iVar7 = 0;
    lVar16 = lVar13;
    if (cVar5 != '\0') {
      do {
        iVar7 = iVar7 + 1;
        dec_program_config_element(lVar16,auStack_18);
        lVar16 = lVar16 + 0x52;
      } while (iVar7 < (int)(uint)*(byte *)(lVar19 + 0x24));
    }
    ByteAlignBitstream(auStack_18);
    bVar2 = *(byte *)(lVar19 + 0x24);
    uVar14 = bVar2 - 1;
    if (0xf < uVar14) {
      *(undefined4 *)(lVar19 + 0x870) = 0xffffffff;
      *(undefined4 *)(lVar19 + 0x878) = 0xffffffff;
      return -4;
    }
    if (bVar2 == 0) {
      *(undefined4 *)(lVar19 + 0x870) = 0;
      iVar7 = 0;
      uVar14 = (uint)*(byte *)(lVar19 + 0x3a);
      *(uint *)(lVar19 + 0x878) = (uint)*(byte *)(lVar19 + 0x3a);
LAB_00108644:
      if (uVar14 < 0xc) {
        uVar8 = *(undefined4 *)(lVar19 + 0x20);
        *(undefined4 *)((long)param_1 + 0x94) = 0;
        *(undefined4 *)(param_1 + 0x10) = uVar8;
        *(int *)((long)param_1 + 0x84) = iVar7;
        *(undefined4 *)(param_1 + 0xd) = 0xffffffff;
        *(undefined4 *)((long)param_1 + 0x6c) = 0xffffffff;
        *(undefined4 *)(param_1 + 0xe) = 0xffffffff;
        lVar13 = *param_2;
        *(undefined4 *)(param_1 + 0x11) = (&aw_ampRateTab)[(int)uVar14];
        *(uint *)((long)param_1 + 0x8c) = (uint)*(byte *)(lVar19 + 0x39);
        iVar10 = CalcBitsUsed(auStack_18,lVar13,*param_3);
        uVar14 = *param_3;
        *param_2 = *param_2 + (long)((int)(iVar10 + uVar14) >> 3);
        *param_3 = iVar10 + uVar14 & 7;
        iVar7 = *param_4;
        *param_4 = iVar7 - iVar10;
        return iVar7 - iVar10 >> 0x1f;
      }
    }
    else {
      uVar15 = (uint)bVar2;
      if (*(char *)(lVar19 + 0x40) == '\0') {
        iVar7 = 0;
        lVar16 = lVar13;
        do {
          bVar2 = *(byte *)(lVar16 + 3);
          bVar3 = *(byte *)(lVar16 + 5);
          bVar4 = *(byte *)(lVar16 + 4);
          iVar7 = (uint)*(byte *)(lVar16 + 6) + (uint)bVar2 + iVar7 + (uint)bVar3 + (uint)bVar4;
          if (bVar2 != 0) {
            pbVar12 = (byte *)(lVar16 + 0xc);
            do {
              pbVar11 = pbVar12 + 1;
              iVar7 = iVar7 + (*pbVar12 >> 4 & 1);
              pbVar12 = pbVar11;
            } while ((byte *)(lVar16 + (ulong)(bVar2 - 1) + 0xd) != pbVar11);
          }
          if (bVar3 != 0) {
            pbVar12 = (byte *)(lVar16 + 0x2a);
            do {
              pbVar11 = pbVar12 + 1;
              iVar7 = iVar7 + (*pbVar12 >> 4 & 1);
              pbVar12 = pbVar11;
            } while ((byte *)(lVar16 + (ulong)(bVar3 - 1) + 0x2b) != pbVar11);
          }
          if (bVar4 != 0) {
            pbVar12 = (byte *)(lVar16 + 0x1b);
            do {
              pbVar11 = pbVar12 + 1;
              iVar7 = iVar7 + (*pbVar12 >> 4 & 1);
              pbVar12 = pbVar11;
            } while (pbVar11 != (byte *)(lVar16 + (ulong)(bVar4 - 1) + 0x1c));
          }
          if (lVar13 + (ulong)uVar14 * 0x52 == lVar16) {
            *(int *)(lVar19 + 0x870) = iVar7;
            bVar2 = *(byte *)(lVar19 + 0x3a);
            uVar14 = (uint)bVar2;
            uVar9 = (uint)bVar2;
            if (uVar15 != 1) goto LAB_00108604;
            *(uint *)(lVar19 + 0x878) = (uint)bVar2;
            goto LAB_00108644;
          }
          pcVar1 = (char *)(lVar16 + 0x5a);
          lVar16 = lVar16 + 0x52;
        } while (*pcVar1 == '\0');
      }
      iVar7 = -1;
      *(undefined4 *)(lVar19 + 0x870) = 0xffffffff;
      uVar9 = (uint)*(byte *)(lVar19 + 0x3a);
      if (uVar15 == 1) {
        *(uint *)(lVar19 + 0x878) = uVar9;
      }
      else {
LAB_00108604:
        bVar2 = *(byte *)(lVar19 + 0x8c);
        uVar14 = (uint)bVar2;
        if (bVar2 == uVar9) {
          iVar10 = 1;
          pbVar12 = (byte *)(lVar19 + 0xde);
          do {
            iVar10 = iVar10 + 1;
            if ((int)uVar15 <= iVar10) {
              *(uint *)(lVar19 + 0x878) = (uint)bVar2;
              if (iVar7 == -1) {
                return -4;
              }
              goto LAB_00108644;
            }
            bVar3 = *pbVar12;
            pbVar12 = pbVar12 + 0x52;
          } while ((uint)bVar2 == (uint)bVar3);
        }
        *(undefined4 *)(lVar19 + 0x878) = 0xffffffff;
      }
    }
  }
  return -4;
}

