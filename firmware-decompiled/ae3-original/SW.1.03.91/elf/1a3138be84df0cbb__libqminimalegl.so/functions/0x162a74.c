// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_00162a74
// address: 0x162a74
// body: available
// range: 0x162a74-0x162e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00162a74(long param_1,ulong *param_2)

{
  ulong *puVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  code *pcVar9;
  byte *pbVar10;
  uint uVar11;
  byte *__s1;
  byte *pbVar12;
  int iVar13;
  ulong uVar14;
  undefined8 *puVar15;
  int local_4;
  
  pbVar12 = (byte *)param_2[2];
  puVar15 = *(undefined8 **)(param_1 + 0x310);
  (*(code *)param_2[7])(param_2);
  __s1 = (byte *)*param_2;
  if (__s1 < pbVar12) {
    bVar2 = *__s1;
    if ((bVar2 != 0x5b && 8 < (byte)(bVar2 - 0x30)) && (bVar2 == 0x5b || (byte)(bVar2 - 0x30) != 9))
    {
      if ((__s1 + 0x11 < pbVar12) &&
         (iVar4 = strncmp((char *)__s1,"StandardEncoding",0x10), iVar4 == 0)) {
        uVar7 = 2;
LAB_00162de4:
        *(undefined4 *)(param_1 + 0x220) = uVar7;
        return;
      }
      if ((__s1 + 0xf < pbVar12) && (iVar4 = strncmp((char *)__s1,"ExpertEncoding",0xe), iVar4 == 0)
         ) {
        uVar7 = 4;
        goto LAB_00162de4;
      }
      if ((__s1 + 0x12 < pbVar12) &&
         (iVar4 = strncmp((char *)__s1,"ISOLatin1Encoding",0x11), iVar4 == 0)) {
        uVar7 = 3;
        goto LAB_00162de4;
      }
      local_4 = 0xa2;
      goto LAB_00162abc;
    }
    uVar14 = param_2[4];
    if (bVar2 == 0x5b) {
      bVar3 = true;
      iVar4 = 0x100;
      *param_2 = (ulong)(__s1 + 1);
    }
    else {
      iVar4 = (*(code *)param_2[9])(param_2);
      if (0x100 < iVar4) goto LAB_00162ab8;
      bVar3 = false;
    }
    (*(code *)param_2[7])(param_2);
    if (pbVar12 <= (byte *)*param_2) {
      return;
    }
    puVar1 = param_2 + 0x17;
    if (*(long *)(param_1 + 0x238) != 0) {
      FUN_00126124(uVar14);
      *(undefined8 *)(param_1 + 0x238) = 0;
      FUN_00126124(uVar14,*(undefined8 *)(param_1 + 0x240));
      pcVar9 = (code *)param_2[0x22];
      *(undefined8 *)(param_1 + 0x240) = 0;
      if (pcVar9 != (code *)0x0) {
        (*pcVar9)(puVar1);
      }
    }
    *(int *)(param_1 + 0x228) = iVar4;
    *(int *)(param_2 + 0x16) = iVar4;
    uVar8 = FUN_001278a4(uVar14,2,0,(long)iVar4,0,&local_4);
    *(undefined8 *)(param_1 + 0x238) = uVar8;
    if (local_4 == 0) {
      uVar8 = FUN_001278a4(uVar14,8,0,(long)iVar4,0,&local_4);
      *(undefined8 *)(param_1 + 0x240) = uVar8;
      if ((local_4 == 0) && (local_4 = (**(code **)*puVar15)(puVar1,iVar4,uVar14), local_4 == 0)) {
        local_4 = 0;
        for (iVar13 = 0; iVar13 < iVar4; iVar13 = iVar13 + 1) {
          (*(code *)param_2[0x21])(puVar1,iVar13,".notdef",8);
        }
        iVar13 = 0;
        (*(code *)param_2[7])(param_2);
        do {
          pbVar10 = (byte *)*param_2;
          if (pbVar12 <= pbVar10) {
LAB_00162c78:
            *(undefined4 *)(param_1 + 0x220) = 1;
            *param_2 = (ulong)__s1;
            return;
          }
          bVar2 = *pbVar10;
          uVar11 = (uint)bVar2;
          if (bVar2 == 100) {
            __s1 = pbVar10 + 3;
            if (((__s1 < pbVar12) && (pbVar10[1] == 0x65)) && (pbVar10[2] == 0x66)) {
              uVar11 = (uint)bVar2;
              iVar5 = FUN_001625a0(pbVar10[3]);
              if (iVar5 != 0) goto LAB_00162c78;
            }
          }
          else if (bVar2 == 0x5d) {
            __s1 = pbVar10 + 1;
            goto LAB_00162c78;
          }
          if (uVar11 - 0x30 < 10) {
            if (bVar3) goto LAB_00162cb8;
            iVar5 = (*(code *)param_2[9])(param_2);
            (*(code *)param_2[7])(param_2);
            if ((byte *)*param_2 != pbVar10) goto LAB_00162cbc;
LAB_00162d7c:
            local_4 = 2;
            break;
          }
          if (bVar3) {
LAB_00162cb8:
            iVar5 = iVar13;
LAB_00162cbc:
            pbVar10 = (byte *)*param_2;
            if (((pbVar10 + 2 < pbVar12) && (*pbVar10 == 0x2f)) && (iVar13 < iVar4)) {
              pbVar10 = pbVar10 + 1;
              *param_2 = (ulong)pbVar10;
              (*(code *)param_2[8])(param_2);
              if (pbVar12 <= (byte *)*param_2) {
                return;
              }
              if ((int)param_2[3] != 0) {
                return;
              }
              uVar11 = (int)(byte *)*param_2 - (int)pbVar10;
              iVar6 = (*(code *)param_2[0x21])(puVar1,iVar5,pbVar10,uVar11 + 1);
              *(int *)(param_2 + 3) = iVar6;
              if (iVar6 != 0) {
                return;
              }
              iVar13 = iVar13 + 1;
              *(undefined1 *)(*(long *)(param_2[0x1c] + (long)iVar5 * 8) + (ulong)uVar11) = 0;
            }
            else if (bVar3) goto LAB_00162d7c;
          }
          else {
            (*(code *)param_2[8])(param_2);
            if ((int)param_2[3] != 0) {
              return;
            }
          }
          (*(code *)param_2[7])(param_2);
          __s1 = pbVar10;
        } while( true );
      }
    }
  }
  else {
LAB_00162ab8:
    local_4 = 3;
  }
LAB_00162abc:
  *(int *)(param_2 + 3) = local_4;
  return;
}

