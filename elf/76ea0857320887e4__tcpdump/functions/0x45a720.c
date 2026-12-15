// 功能：功能未能确认；检查条件 param_3 < 6。
// rea decompile_all
// name: FUN_0045a720
// address: 0x45a720
// body: available
// range: 0x45a720-0x45aa87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0045a720(long param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  short sVar7;
  int iVar8;
  undefined8 uVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  code *pcVar14;
  byte *pbVar15;
  byte local_50 [80];
  
  if (param_3 < 6) {
    (**(code **)(param_1 + 0x98))(param_1,"truncated-pppoe %u");
  }
  else if ((*(ulong *)(param_1 + 0x80) < 6) || ((byte *)(*(ulong *)(param_1 + 0x80) - 6) < param_2))
  {
LAB_0045aa6c:
    param_3 = 6;
    (**(code **)(param_1 + 0x98))(param_1,"[|pppoe]");
  }
  else {
    bVar4 = param_2[3];
    pbVar15 = param_2 + 6;
    bVar5 = param_2[2];
    bVar6 = param_2[1];
    bVar3 = *param_2 & 0xf;
    uVar13 = (uint)CONCAT11(param_2[4],param_2[5]);
    if (*param_2 >> 4 != 1) {
      (**(code **)(param_1 + 0x98))(param_1," [ver %d]");
    }
    if (bVar3 != 1) {
      (**(code **)(param_1 + 0x98))(param_1," [type %d]",bVar3);
    }
    pcVar14 = *(code **)(param_1 + 0x98);
    uVar9 = FUN_0046c6ac(&DAT_0049c528,"PAD-%x",bVar6);
    (*pcVar14)(param_1,"PPPoE %s",uVar9);
    if (0x5c6 < uVar13 && bVar6 == 9) {
      (**(code **)(param_1 + 0x98))(param_1," [len %u!]",uVar13);
    }
    param_3 = param_3 - 6;
    if (param_3 < uVar13) {
      (**(code **)(param_1 + 0x98))(param_1," [len %u > %u!]",uVar13,param_3);
      uVar13 = param_3;
    }
    if (CONCAT11(bVar5,bVar4) != 0) {
      (**(code **)(param_1 + 0x98))(param_1," [ses 0x%x]",CONCAT11(bVar5,bVar4));
    }
    if (bVar6 == 0) {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
      iVar8 = FUN_0045a3c4(param_1,pbVar15,uVar13);
      param_3 = iVar8 + 6;
    }
    else {
      pbVar1 = pbVar15 + uVar13;
      do {
        if (pbVar1 <= pbVar15) break;
        uVar10 = *(ulong *)(param_1 + 0x80);
        pcVar14 = *(code **)(param_1 + 0x98);
        if ((uVar10 < 4) || ((byte *)(uVar10 - 4) < pbVar15)) goto LAB_0045aa6c;
        pbVar2 = pbVar15 + 4;
        sVar7 = CONCAT11(*pbVar15,pbVar15[1]);
        uVar12 = (ulong)(uint)CONCAT11(pbVar15[2],pbVar15[3]);
        if (CONCAT11(pbVar15[2],pbVar15[3]) == 0) {
          uVar9 = FUN_0046c6ac(&DAT_0049c598,"TAG-0x%x",sVar7);
          (*pcVar14)(param_1," [%s]",uVar9);
        }
        else {
          if ((uVar10 < uVar12) || ((byte *)(uVar10 - uVar12) < pbVar2)) goto LAB_0045aa6c;
          uVar11 = 0;
          uVar13 = 0;
          pbVar15 = pbVar2;
          for (uVar10 = 0; (pbVar15 < pbVar2 + uVar12 && (uVar10 != 0x4f)); uVar10 = uVar10 + 1) {
            if ((byte)(*pbVar15 - 0x20) < 0x5f) {
              uVar13 = uVar13 + 1;
              local_50[uVar10] = *pbVar15;
            }
            else {
              local_50[uVar10] = 0x2e;
              uVar11 = uVar11 + 1;
            }
            pbVar15 = pbVar15 + 1;
          }
          local_50[uVar10 & 0xffffffff] = 0;
          if (uVar11 < uVar13) {
            uVar9 = FUN_0046c6ac(&DAT_0049c598,"TAG-0x%x",sVar7);
            (*pcVar14)(param_1," [%s \"%*.*s\"]",uVar9,uVar10 & 0xffffffff,uVar10 & 0xffffffff,
                       local_50);
          }
          else {
            uVar9 = FUN_0046c6ac(&DAT_0049c598,"TAG-0x%x",sVar7);
            (*pcVar14)(param_1," [%s 0x",uVar9);
            for (pbVar15 = pbVar2; pbVar15 < pbVar2 + uVar12; pbVar15 = pbVar15 + 1) {
              (**(code **)(param_1 + 0x98))(param_1,&DAT_0047776f,*pbVar15);
            }
            (**(code **)(param_1 + 0x98))(param_1,&DAT_00480717);
          }
        }
        pbVar15 = pbVar2 + uVar12;
      } while (sVar7 != 0);
      param_3 = 0;
    }
  }
  return param_3;
}

