// 功能：功能未能确认；检查 uVar17 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00442488
// address: 0x442488
// body: available
// range: 0x442488-0x442b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00442488(long param_1,byte *param_2,uint param_3,uint param_4,undefined8 *param_5,
                 undefined8 *param_6)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  char *pcVar13;
  uint uVar14;
  code *pcVar15;
  uint uVar16;
  ulong uVar17;
  uint uVar18;
  
  if (param_4 < 3) {
LAB_004424bc:
    (**(code **)(param_1 + 0x98))(param_1,"[|llc]");
    (**(code **)(param_1 + 0x90))(param_1,param_2,param_4);
    uVar18 = param_4;
  }
  else {
    if (param_3 < 3) {
LAB_00442510:
      (**(code **)(param_1 + 0x98))(param_1,"[|llc]");
      (**(code **)(param_1 + 0x90))(param_1,param_2,param_4);
      return param_3;
    }
    bVar4 = param_2[2];
    uVar17 = (ulong)bVar4;
    if ((bVar4 & 3) == 3) {
      bVar6 = true;
      uVar18 = 3;
    }
    else {
      if (param_4 == 3) goto LAB_004424bc;
      if (param_3 == 3) goto LAB_00442510;
      uVar18 = 4;
      bVar6 = false;
      uVar17 = (ulong)CONCAT11(param_2[3],bVar4);
    }
    uVar7 = (uint)param_2[1];
    uVar14 = (uint)*param_2;
    if (uVar7 == 0xff && uVar14 == 0xff) {
      if (*(int *)(param_1 + 4) != 0) {
        (**(code **)(param_1 + 0x98))(param_1,"IPX 802.3: ");
      }
      uVar18 = 0;
      FUN_00436070(param_1,param_2,param_3);
    }
    else {
      uVar2 = uVar14 & 0xfe;
      uVar3 = uVar7 & 0xfe;
      if (*(int *)(param_1 + 4) != 0) {
        pcVar15 = *(code **)(param_1 + 0x98);
        uVar9 = FUN_0046c6ac(&DAT_0048e5b8,"Unknown",uVar2);
        uVar10 = FUN_0046c6ac(&DAT_0048e6b8,"Unknown",uVar14 & 1);
        uVar11 = FUN_0046c6ac(&DAT_0048e5b8,"Unknown",uVar3);
        uVar12 = FUN_0046c6ac(&DAT_0048e6e8,"Unknown",uVar7 & 1);
        (*pcVar15)(param_1,"LLC, dsap %s (0x%02x) %s, ssap %s (0x%02x) %s",uVar9,uVar2,uVar10,uVar11
                   ,uVar3,uVar12);
        if (bVar6) {
          pcVar13 = ", ctrl 0x%02x: ";
        }
        else {
          pcVar13 = ", ctrl 0x%04x: ";
        }
        (**(code **)(param_1 + 0x98))(param_1,pcVar13,uVar17);
      }
      pbVar1 = param_2 + (int)uVar18;
      uVar14 = param_3 - uVar18;
      param_4 = param_4 - uVar18;
      uVar16 = (uint)uVar17;
      if ((uVar3 == 0xaa && uVar2 == 0xaa) && (uVar16 == 3)) {
        iVar8 = FUN_0044201c(param_1,pbVar1,uVar14,param_4,param_5,param_6,2);
        iVar5 = -uVar18;
        uVar18 = uVar18 + 5;
        if (iVar8 == 0) {
          uVar18 = iVar5 - 5;
        }
      }
      else if ((uVar3 == 0x42 && uVar2 == 0x42) && (uVar16 == 3)) {
        FUN_00463684(param_1,pbVar1,uVar14);
      }
      else if ((uVar3 == 6 && uVar2 == 6) && (uVar16 == 3)) {
        FUN_00434280(param_1,pbVar1,uVar14);
      }
      else if ((uVar3 == 0xe0 && uVar2 == 0xe0) && (uVar16 == 3)) {
        if (*(int *)(param_1 + 4) != 0) {
          (**(code **)(param_1 + 0x98))(param_1,"IPX 802.2: ");
        }
        FUN_00436070(param_1,pbVar1,uVar14);
      }
      else if ((uVar3 == 0xfe && uVar2 == 0xfe) && (uVar16 == 3)) {
        FUN_0043b86c(param_1,pbVar1,uVar14);
      }
      else {
        if (*(int *)(param_1 + 4) == 0) {
          pcVar15 = *(code **)(param_1 + 0x98);
          if (uVar2 == uVar3) {
            if (param_5 != (undefined8 *)0x0 && param_6 != (undefined8 *)0x0) {
              uVar9 = (*(code *)*param_5)(param_1,param_5[1]);
              uVar10 = (*(code *)*param_6)(param_1,param_6[1]);
              uVar11 = FUN_0046c6ac(&DAT_0048e5b8,"Unknown DSAP 0x%02x",uVar2);
              (*pcVar15)(param_1,"%s > %s %s ",uVar9,uVar10,uVar11);
            }
            else {
              uVar9 = FUN_0046c6ac(&DAT_0048e5b8,"Unknown DSAP 0x%02x",uVar2);
              (*pcVar15)(param_1,&DAT_00490479,uVar9);
            }
          }
          else if (param_5 != (undefined8 *)0x0 && param_6 != (undefined8 *)0x0) {
            uVar9 = (*(code *)*param_5)(param_1,param_5[1]);
            uVar10 = FUN_0046c6ac(&DAT_0048e5b8,"Unknown SSAP 0x%02x",uVar3);
            uVar11 = (*(code *)*param_6)(param_1,param_6[1]);
            uVar12 = FUN_0046c6ac(&DAT_0048e5b8,"Unknown DSAP 0x%02x",uVar2);
            (*pcVar15)(param_1,"%s %s > %s %s ",uVar9,uVar10,uVar11,uVar12);
          }
          else {
            uVar9 = FUN_0046c6ac(&DAT_0048e5b8,"Unknown SSAP 0x%02x",uVar3);
            uVar10 = FUN_0046c6ac(&DAT_0048e5b8,"Unknown DSAP 0x%02x",uVar2);
            (*pcVar15)(param_1,"%s > %s ",uVar9,uVar10);
          }
        }
        pcVar15 = *(code **)(param_1 + 0x98);
        if (bVar6) {
          uVar9 = FUN_0046c6ac(&DAT_0048e758,&DAT_0048d033,uVar16 & 0xef);
          uVar10 = FUN_0046c6ac(&DAT_0048e6e8,&DAT_0047d704,uVar16 & 0x10 | uVar7 & 1);
          (*pcVar15)(param_1,"Unnumbered, %s, Flags [%s], length %u",uVar9,uVar10,param_3);
          if ((uVar16 & 0xffffffef) == 0xaf) {
            if (uVar14 == 0) {
              return uVar18;
            }
            if (param_4 == 0) {
              (**(code **)(param_1 + 0x98))(param_1,"[|llc]");
              return uVar18;
            }
            if (param_2[(int)uVar18] == 0x81) {
              if (param_4 < 3 || uVar14 < 3) {
                (**(code **)(param_1 + 0x98))(param_1,"[|llc]");
                (**(code **)(param_1 + 0x90))(param_1,pbVar1,param_4);
                return uVar18;
              }
              (**(code **)(param_1 + 0x98))(param_1,": %02x %02x",pbVar1[1],pbVar1[2]);
              return uVar18;
            }
          }
        }
        else {
          uVar7 = uVar16 & 0x100 | uVar7 & 1;
          if ((uVar17 & 1) != 0) {
            uVar9 = FUN_0046c6ac(&DAT_0048e7e8,&DAT_0047d704,uVar17 >> 2 & 3);
            uVar10 = FUN_0046c6ac(&DAT_0048e6e8,&DAT_0047d704,uVar7);
            (*pcVar15)(param_1,"Supervisory, %s, rcv seq %u, Flags [%s], length %u",uVar9,
                       uVar16 >> 9,uVar10,param_3);
            return uVar18;
          }
          uVar9 = FUN_0046c6ac(&DAT_0048e6e8,&DAT_0047d704,uVar7);
          (*pcVar15)(param_1,"Information, send seq %u, rcv seq %u, Flags [%s], length %u",
                     uVar17 >> 1 & 0x7f,uVar16 >> 9,uVar9,param_3);
        }
        uVar18 = -uVar18;
      }
    }
  }
  return uVar18;
}

