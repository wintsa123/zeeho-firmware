// 功能：功能未能确认；根据 *param_2 分派处理分支。
// rea decompile_all
// name: FUN_0045ce80
// address: 0x45ce80
// body: available
// range: 0x45ce80-0x45d41f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x45cf54 to 0x46c5d8 FUN_0046c5d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045ce80(long param_1,undefined1 *param_2,uint param_3)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined1 *puVar8;
  char cVar9;
  code *pcVar10;
  undefined1 *puVar11;
  uint uVar12;
  long lVar13;
  
  if (param_2 <= *(undefined1 **)(param_1 + 0x80)) {
    uVar12 = (int)*(undefined1 **)(param_1 + 0x80) - (int)param_2;
    if (param_3 < uVar12) {
      uVar12 = param_3;
    }
    if (3 < uVar12) {
      puVar11 = &DAT_004a83e6;
      if (0 < *(int *)(param_1 + 0x28)) {
        puVar11 = &LAB_00489964_3;
      }
      (**(code **)(param_1 + 0x98))(param_1,"%sRIPv%u",puVar11,param_2[1]);
      if (param_2[1] == '\0') {
LAB_0045cf34:
        FUN_0046c5d8(param_1,param_2,&LAB_00489964_3,param_3);
        return;
      }
      pcVar10 = *(code **)(param_1 + 0x98);
      uVar5 = FUN_0046c6ac(&DAT_0049eaa0,"unknown command (%u)",*param_2);
      (*pcVar10)(param_1,", %s, length: %u",uVar5,param_3);
      if (0 < *(int *)(param_1 + 0x28)) {
        switch(*param_2) {
        case 1:
        case 2:
          pcVar7 = "";
          if (param_2[1] == '\x02') {
            pcVar7 = " or less";
          }
          uVar12 = uVar12 - 4;
          puVar11 = param_2 + 8;
          (**(code **)(param_1 + 0x98))(param_1,", routes: %u%s",param_3 / 0x14,pcVar7);
          while (0x13 < uVar12) {
            if (param_2[1] == '\x01') {
              if ((CONCAT11(puVar11[-4],puVar11[-3]) & 0xfffd) == 0) {
                if (((CONCAT11(puVar11[-2],puVar11[-1]) != 0) || (*(int *)(puVar11 + 4) != 0)) ||
                   (*(int *)(puVar11 + 8) != 0)) goto LAB_0045d0a4;
                pcVar10 = *(code **)(param_1 + 0x98);
                if (CONCAT11(puVar11[-4],puVar11[-3]) == 0) {
                  uVar5 = FUN_00410814(param_1,puVar11);
                  pcVar7 = "\n\t  AFI 0, %s, metric: %u";
                  uVar2 = (*(uint *)(puVar11 + 0xc) & 0xff00ff00) >> 8 |
                          (*(uint *)(puVar11 + 0xc) & 0xff00ff) << 8;
                  uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
                }
                else {
                  uVar5 = FUN_00410814(param_1,puVar11);
                  pcVar7 = "\n\t  %s, metric: %u";
                  uVar2 = (*(uint *)(puVar11 + 0xc) & 0xff00ff00) >> 8 |
                          (*(uint *)(puVar11 + 0xc) & 0xff00ff) << 8;
                  uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
                }
                (*pcVar10)(param_1,pcVar7,uVar5,uVar2);
              }
              else {
                pcVar10 = *(code **)(param_1 + 0x98);
                uVar5 = FUN_0046c6ac(&DAT_0046fd90,"Unknown (%u)");
                (*pcVar10)(param_1,"\n\t AFI %s, ",uVar5);
LAB_0045d0a4:
                FUN_0046c5d8(param_1,puVar11 + -4,&DAT_00479423,0x14);
              }
              uVar12 = uVar12 - 0x14;
            }
            else {
              pcVar10 = *(code **)(param_1 + 0x98);
              if (param_2[1] != '\x02') goto LAB_0045d020;
              if (CONCAT11(puVar11[-4],puVar11[-3]) == 0xffff) {
                sVar1 = CONCAT11(puVar11[-2],puVar11[-1]);
                if (sVar1 == 2) {
                  (*pcVar10)(param_1,"\n\t  Simple Text Authentication data: ");
                  lVar13 = 0;
                  do {
                    cVar9 = puVar11[lVar13];
                    lVar13 = lVar13 + 1;
                    if (0x5e < (byte)(cVar9 - 0x20U)) {
                      cVar9 = '.';
                    }
                    (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2de1,cVar9);
                  } while (lVar13 != 0x10);
                  goto LAB_0045d1d0;
                }
                if (sVar1 == 3) {
                  (*pcVar10)(param_1,"\n\t  Auth header:");
                  (**(code **)(param_1 + 0x98))
                            (param_1," Packet Len %u,",CONCAT11(*puVar11,puVar11[1]));
                  (**(code **)(param_1 + 0x98))(param_1," Key-ID %u,",puVar11[2]);
                  (**(code **)(param_1 + 0x98))(param_1," Auth Data Len %u,",puVar11[3]);
                  uVar2 = (*(uint *)(puVar11 + 4) & 0xff00ff00) >> 8 |
                          (*(uint *)(puVar11 + 4) & 0xff00ff) << 8;
                  (**(code **)(param_1 + 0x98))(param_1," SeqNo %u,",uVar2 >> 0x10 | uVar2 << 0x10);
                  uVar2 = (*(uint *)(puVar11 + 8) & 0xff00ff00) >> 8 |
                          (*(uint *)(puVar11 + 8) & 0xff00ff) << 8;
                  (**(code **)(param_1 + 0x98))(param_1," MBZ %u,",uVar2 >> 0x10 | uVar2 << 0x10);
                  uVar2 = (*(uint *)(puVar11 + 0xc) & 0xff00ff00) >> 8 |
                          (*(uint *)(puVar11 + 0xc) & 0xff00ff) << 8;
                  (**(code **)(param_1 + 0x98))(param_1," MBZ %u",uVar2 >> 0x10 | uVar2 << 0x10);
                  goto LAB_0045d1d0;
                }
                if (sVar1 != 1) {
                  (*pcVar10)(param_1,"\n\t  Unknown (%u) Authentication data:");
                  puVar8 = puVar11;
                  uVar2 = uVar12;
                  goto LAB_0045d2f0;
                }
                (*pcVar10)(param_1,"\n\t  Auth trailer:");
                FUN_0046c5d8(param_1,puVar11,&DAT_00479423,uVar12);
                uVar2 = uVar12;
              }
              else {
                if ((CONCAT11(puVar11[-4],puVar11[-3]) & 0xfffd) == 0) {
                  uVar5 = FUN_0046c6ac(&DAT_0046fd90,"%u");
                  uVar6 = FUN_00410814(param_1,puVar11);
                  uVar2 = (*(uint *)(puVar11 + 4) & 0xff00ff00) >> 8 |
                          (*(uint *)(puVar11 + 4) & 0xff00ff) << 8;
                  uVar3 = FUN_0046c748(uVar2 >> 0x10 | uVar2 << 0x10);
                  uVar2 = (*(uint *)(puVar11 + 0xc) & 0xff00ff00) >> 8 |
                          (*(uint *)(puVar11 + 0xc) & 0xff00ff) << 8;
                  (*pcVar10)(param_1,"\n\t  AFI %s, %15s/%-2d, tag 0x%04x, metric: %u, next-hop: ",
                             uVar5,uVar6,uVar3,CONCAT11(puVar11[-2],puVar11[-1]),
                             uVar2 >> 0x10 | uVar2 << 0x10);
                  pcVar10 = *(code **)(param_1 + 0x98);
                  if (*(int *)(puVar11 + 8) == 0) {
                    (*pcVar10)(param_1,"self");
                  }
                  else {
                    uVar5 = FUN_00410814(param_1,puVar11 + 8);
                    (*pcVar10)(param_1,&DAT_00494094,uVar5);
                  }
                }
                else {
                  uVar5 = FUN_0046c6ac(&DAT_0046fd90,"Unknown (%u)");
                  (*pcVar10)(param_1,"\n\t  AFI %s",uVar5);
                  uVar2 = 0x12;
                  puVar8 = puVar11 + -2;
LAB_0045d2f0:
                  FUN_0046c5d8(param_1,puVar8,&DAT_00479423,uVar2);
                }
LAB_0045d1d0:
                uVar2 = 0x14;
              }
              uVar12 = uVar12 - uVar2;
            }
            puVar11 = puVar11 + 0x14;
          }
          if (uVar12 != 0) {
LAB_0045d020:
            (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,"[|rip]");
          }
          break;
        default:
          if ((*(int *)(param_1 + 0x28) == 1) &&
             (iVar4 = FUN_0046c5d8(param_1,param_2,&LAB_00489964_3,param_3), iVar4 == 0)) {
            return;
          }
          break;
        case 4:
        case 5:
        case 6:
          break;
        }
        if (1 < *(int *)(param_1 + 0x28)) goto LAB_0045cf34;
      }
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0045ced4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00475c00,"[|rip]");
  return;
}

