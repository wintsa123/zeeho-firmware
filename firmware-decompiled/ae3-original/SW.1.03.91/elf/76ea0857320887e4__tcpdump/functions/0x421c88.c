// 功能：功能未能确认；根据 sVar3 分派处理分支。
// rea decompile_all
// name: FUN_00421c88
// address: 0x421c88
// body: available
// range: 0x421c88-0x4222a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00421c88(long param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  undefined *puVar2;
  short sVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  byte *pbVar7;
  char *pcVar8;
  uint uVar9;
  code *pcVar10;
  byte *pbVar11;
  ulong uVar12;
  uint uVar13;
  
  if (param_4 < 4) {
                    /* WARNING: Could not recover jumptable at 0x00421ca8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,&UNK_0047afd0);
    return;
  }
  if ((*(ulong *)(param_1 + 0x80) < 4) || ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < param_2)
     ) {
LAB_004221e0:
                    /* WARNING: Could not recover jumptable at 0x00422218. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,&UNK_0047afd0);
    return;
  }
  (**(code **)(param_1 + 0x98))(param_1,"CDPv%u, ttl: %us",*param_2,param_2[1]);
  if (*(int *)(param_1 + 0x28) != 0) {
    (**(code **)(param_1 + 0x98))
              (param_1,", checksum: 0x%04x (unverified), length %u",CONCAT11(param_2[2],param_2[3]),
               param_3);
  }
  pbVar11 = param_2 + 4;
  do {
    if (param_2 + param_3 <= pbVar11) {
LAB_00421df8:
      if (*(int *)(param_1 + 0x28) < 1) {
                    /* WARNING: Could not recover jumptable at 0x00421e34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0x98))(param_1,", length %u",param_4);
        return;
      }
      return;
    }
    uVar5 = *(ulong *)(param_1 + 0x80);
    if ((uVar5 < 4) || ((byte *)(uVar5 - 4) < pbVar11)) goto LAB_004221e0;
    sVar3 = CONCAT11(*pbVar11,pbVar11[1]);
    uVar9 = (uint)CONCAT11(pbVar11[2],pbVar11[3]);
    if (uVar9 < 4) {
      pcVar10 = *(code **)(param_1 + 0x98);
      if (*(int *)(param_1 + 0x28) == 0) {
        uVar6 = FUN_0046c6ac(&DAT_0047afd8,"unknown field type",sVar3);
        (*pcVar10)(param_1,", %s TLV length %u too short",uVar6,uVar9);
      }
      else {
        uVar6 = FUN_0046c6ac(&DAT_0047afd8,"unknown field type",sVar3);
        puVar2 = &DAT_004a83e6;
        if (uVar9 != 1) {
          puVar2 = &DAT_00494095;
        }
        (*pcVar10)(param_1,"\n\t%s (0x%02x), TLV length: %u byte%s (too short)",uVar6,sVar3,uVar9,
                   puVar2);
      }
      goto LAB_00421df8;
    }
    uVar13 = uVar9 - 4;
    pbVar1 = pbVar11 + 4;
    uVar12 = (ulong)(int)uVar13;
    if ((uVar5 < uVar12) || ((byte *)(uVar5 - uVar12) < pbVar1)) goto LAB_004221e0;
    if (*(int *)(param_1 + 0x28) == 0) {
      if (sVar3 == 1) {
code_r0x00421f50:
        (**(code **)(param_1 + 0x98))(param_1,", Device-ID ");
        goto switchD_00421f44_caseD_3;
      }
      goto switchD_00421f44_caseD_8;
    }
    pcVar10 = *(code **)(param_1 + 0x98);
    uVar6 = FUN_0046c6ac(&DAT_0047afd8,"unknown field type",sVar3);
    puVar2 = &DAT_004a83e6;
    if (uVar13 != 1) {
      puVar2 = &DAT_00494095;
    }
    (*pcVar10)(param_1,"\n\t%s (0x%02x), value length: %u byte%s: ",uVar6,sVar3,uVar13,puVar2);
    switch(sVar3) {
    case 1:
      if (*(int *)(param_1 + 0x28) == 0) goto code_r0x00421f50;
    case 3:
    case 6:
    case 9:
    case 0x14:
switchD_00421f44_caseD_3:
      (**(code **)(param_1 + 0x98))(param_1,"\'");
      FUN_0046c14c(param_1,pbVar1,uVar13,0);
      (**(code **)(param_1 + 0x98))(param_1,"\'");
      break;
    case 2:
    case 0x16:
      iVar4 = FUN_004219a0(param_1,pbVar1,uVar13);
      if (iVar4 < 0) goto LAB_004221e0;
      break;
    case 4:
      if ((int)uVar13 < 4) goto LAB_004221e0;
      pcVar10 = *(code **)(param_1 + 0x98);
      uVar9 = (*(uint *)(pbVar11 + 4) & 0xff00ff00) >> 8 | (*(uint *)(pbVar11 + 4) & 0xff00ff) << 8;
      uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
      uVar6 = FUN_0046c6e4(&DAT_0047b138,"none",uVar9);
      (*pcVar10)(param_1,"(0x%08x): %s",uVar9,uVar6);
      break;
    case 5:
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00479423);
      for (pbVar11 = pbVar1; pbVar11 != pbVar1 + uVar13; pbVar11 = pbVar11 + 1) {
        if (*pbVar11 == 10) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_00479423);
        }
        else {
          FUN_0046bf3c(param_1);
        }
      }
      break;
    case 7:
      if (uVar13 != (uVar13 / 5) * 5) goto LAB_004221e0;
      (**(code **)(param_1 + 0x98))(param_1," IPv4 Prefixes (%d):");
      pbVar11 = pbVar1;
      for (; 0 < (int)uVar13; uVar13 = uVar13 - 5) {
        (**(code **)(param_1 + 0x98))
                  (param_1," %u.%u.%u.%u/%u",*pbVar11,pbVar11[1],pbVar11[2],pbVar11[3],pbVar11[4]);
        pbVar11 = pbVar11 + 5;
      }
      break;
    case 8:
      break;
    case 10:
      if (1 < (int)uVar13) {
        pcVar8 = "%d";
        pcVar10 = *(code **)(param_1 + 0x98);
        uVar9 = (uint)CONCAT11(pbVar11[4],pbVar11[5]);
        goto LAB_004220c8;
      }
      goto LAB_004221e0;
    case 0xb:
      if (uVar13 == 0) goto LAB_004221e0;
      pcVar8 = "half";
      if (pbVar11[4] != 0) {
        pcVar8 = "full";
      }
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,pcVar8);
      break;
    default:
      FUN_0046c5d8(param_1,pbVar1,&DAT_00479423,uVar13);
      break;
    case 0xe:
      if ((int)uVar13 < 3) goto LAB_004221e0;
      (**(code **)(param_1 + 0x98))
                (param_1,"app %d, vlan %d",pbVar11[4],CONCAT11(pbVar11[5],pbVar11[6]));
      break;
    case 0x10:
      uVar5 = 0;
      for (pbVar7 = pbVar1; pbVar11 + (ulong)uVar13 + 4 != pbVar7; pbVar7 = pbVar7 + 1) {
        uVar5 = (ulong)*pbVar7 + uVar5 * 0x100;
      }
      (**(code **)(param_1 + 0x98))((double)uVar5 / 1000.0,param_1,"%1.2fW");
      break;
    case 0x11:
      if (3 < (int)uVar13) {
        pcVar8 = "%u bytes";
        uVar9 = (*(uint *)(pbVar11 + 4) & 0xff00ff00) >> 8 |
                (*(uint *)(pbVar11 + 4) & 0xff00ff) << 8;
        uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
        pcVar10 = *(code **)(param_1 + 0x98);
        goto LAB_004220c8;
      }
      goto LAB_004221e0;
    case 0x12:
    case 0x13:
      if (uVar13 == 0) goto LAB_004221e0;
      pcVar8 = "0x%02x";
      uVar9 = (uint)pbVar11[4];
      pcVar10 = *(code **)(param_1 + 0x98);
LAB_004220c8:
      (*pcVar10)(param_1,pcVar8,uVar9);
      break;
    case 0x17:
      if (uVar13 == 0) goto LAB_004221e0;
      (**(code **)(param_1 + 0x98))(param_1,"0x%02x",pbVar11[4]);
      if (uVar13 != 1) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_00495737);
        FUN_0046c14c(param_1,pbVar11 + 5,uVar9 - 5,0);
      }
    }
switchD_00421f44_caseD_8:
    pbVar11 = pbVar1 + uVar12;
  } while( true );
}

