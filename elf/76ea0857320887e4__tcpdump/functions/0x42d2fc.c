// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0042d2fc
// address: 0x42d2fc
// body: available
// range: 0x42d2fc-0x42d74b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0042d2fc(long param_1,ulong param_2,uint param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined8 uVar7;
  char *pcVar8;
  ulong uVar9;
  code *pcVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  undefined1 auStack_10 [8];
  int local_8;
  uint local_4;
  
  iVar6 = FUN_0042ccb0(param_1 + 0x80,param_2,&local_8,&local_4,auStack_10,param_3);
  if (iVar6 != -1) {
    if (iVar6 == 0) {
      pcVar10 = *(code **)(param_1 + 0x98);
      pcVar8 = "Q.922, invalid address";
      goto LAB_0042d354;
    }
    uVar9 = *(ulong *)(param_1 + 0x80);
    if (uVar9 != 0) {
      uVar11 = (ulong)local_4;
      uVar13 = param_2 + uVar11;
      if ((uVar13 <= uVar9 - 1) && (local_4 + 1 <= param_3)) {
        cVar1 = *(char *)(param_2 + uVar11);
        if ((cVar1 != '\x03') && (local_8 != 0)) {
          if (((uVar9 < 2) || (uVar9 - 2 < uVar13)) || (param_3 < local_4 + 2)) {
            pcVar10 = *(code **)(param_1 + 0x98);
          }
          else {
            uVar5 = CONCAT11(cVar1,*(undefined1 *)(uVar13 + 1));
            if (*(int *)(param_1 + 4) != 0) {
              FUN_00403198(param_1,param_3,uVar11,local_8,auStack_10,uVar5);
            }
            iVar6 = FUN_0042a08c(param_1,uVar5,param_2 + (ulong)local_4 + 2,param_3 + (-2 - local_4)
                                 ,(-2 - local_4) +
                                  ((int)*(undefined8 *)(param_1 + 0x80) - (int)param_2),0,0);
            if (iVar6 != 0) {
              return local_4 + 2;
            }
            pcVar10 = *(code **)(param_1 + 0x98);
            cVar1 = *(char *)(param_2 + local_4);
          }
          (*pcVar10)(param_1,"UI %02x! ",cVar1);
        }
        if (((*(long *)(param_1 + 0x80) != 0) &&
            (param_2 + (local_4 + 1) <= *(long *)(param_1 + 0x80) - 1U)) && (local_4 + 2 <= param_3)
           ) {
          if (*(char *)(param_2 + (local_4 + 1)) == '\0') {
            if (local_4 != 3) {
              (**(code **)(param_1 + 0x98))(param_1,"Pad! ");
            }
            uVar12 = local_4 + 3;
          }
          else {
            if (local_4 == 3) {
              (**(code **)(param_1 + 0x98))(param_1,"No pad! ");
            }
            uVar12 = local_4 + 2;
          }
          if (((*(long *)(param_1 + 0x80) != 0) &&
              (param_2 + (uVar12 - 1) <= *(long *)(param_1 + 0x80) - 1U)) && (uVar12 <= param_3)) {
            bVar2 = *(byte *)(param_2 + (uVar12 - 1));
            if (*(int *)(param_1 + 4) != 0) {
              FUN_00403198(param_1,param_3,local_4,local_8,auStack_10,bVar2);
            }
            uVar13 = (ulong)uVar12;
            uVar4 = param_3 - uVar12;
            uVar9 = param_2 + uVar13;
            if (bVar2 < 0x84) {
              if (0x80 < bVar2) {
                FUN_0043b86c(param_1,uVar9 - 1,uVar4 + 1);
                return uVar12;
              }
              if (bVar2 == 8) {
                FUN_0042ce28(param_1,uVar9,uVar4);
                return uVar12;
              }
              if (bVar2 == 0x80) {
                iVar6 = FUN_0044201c(param_1,uVar9,uVar4,
                                     (int)*(undefined8 *)(param_1 + 0x80) - (int)uVar9,0,0,0);
                if (iVar6 != 0) {
                  return uVar12;
                }
                if (*(int *)(param_1 + 4) == 0) {
                  FUN_00403198(param_1,param_3,uVar12,local_8,auStack_10,0x80);
                }
                if (*(int *)(param_1 + 0x40) != 0) {
                  return uVar12;
                }
                pcVar10 = *(code **)(param_1 + 0x90);
                goto LAB_0042d678;
              }
            }
            else {
              if (bVar2 == 0xb1) {
                pcVar10 = *(code **)(param_1 + 0x98);
                if (((uVar4 < 2) || (*(ulong *)(param_1 + 0x80) < 2)) ||
                   (*(ulong *)(param_1 + 0x80) - 2 < uVar9)) {
                  (*pcVar10)(param_1,"[|frf.15]");
                  return uVar12;
                }
                bVar3 = *(byte *)(param_2 + uVar13);
                bVar2 = *(byte *)(uVar9 + 1);
                uVar7 = FUN_0046c6e4(&DAT_004810b0,"none",bVar3 & 0xe0);
                pcVar8 = "End-to-End";
                if ((*(byte *)(param_2 + uVar13) & 1) != 0) {
                  pcVar8 = "Interface";
                }
                (*pcVar10)(param_1,"FRF.15, seq 0x%03x, Flags [%s],%s Fragmentation, length %u",
                           (uint)bVar2 | (bVar3 & 0x1e) << 7,uVar7,pcVar8,uVar4);
                return uVar12;
              }
              if (bVar2 < 0xb2) {
                if (bVar2 == 0x8e) {
                  FUN_00435310(param_1,uVar9,uVar4);
                  return uVar12;
                }
              }
              else {
                if (bVar2 == 0xcc) {
                  FUN_00434280(param_1,uVar9,uVar4);
                  return uVar12;
                }
                if (bVar2 == 0xcf) {
                  FUN_0045a3c4(param_1,uVar9,uVar4);
                  return uVar12;
                }
              }
            }
            if (*(int *)(param_1 + 4) == 0) {
              FUN_00403198(param_1,param_3,local_4,local_8,auStack_10,bVar2);
            }
            if (*(int *)(param_1 + 0x2c) != 0) {
              return uVar12;
            }
            pcVar10 = *(code **)(param_1 + 0x90);
            param_2 = uVar9;
            param_3 = uVar4;
LAB_0042d678:
            (*pcVar10)(param_1,param_2,param_3);
            return uVar12;
          }
        }
      }
    }
  }
  pcVar8 = "[|fr]";
  pcVar10 = *(code **)(param_1 + 0x98);
LAB_0042d354:
  (*pcVar10)(param_1,pcVar8);
  return 0;
}

