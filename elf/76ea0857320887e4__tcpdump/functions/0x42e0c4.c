// 功能：功能未能确认；根据 bVar9 分派处理分支。
// rea decompile_all
// name: FUN_0042e0c4
// address: 0x42e0c4
// body: available
// range: 0x42e0c4-0x42e547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042e0c4(long param_1,byte *param_2,uint param_3,undefined8 *param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  byte bVar9;
  undefined8 uVar10;
  undefined **ppuVar11;
  ulong uVar12;
  int iVar13;
  char *pcVar14;
  ulong uVar15;
  code *UNRECOVERED_JUMPTABLE;
  byte *pbVar16;
  char *pcVar17;
  
  (**(code **)(param_1 + 0x98))(param_1,"GeoNet ");
  if (param_4 != (undefined8 *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
    uVar10 = (*(code *)*param_4)(param_1,param_4[1]);
    (*UNRECOVERED_JUMPTABLE)(param_1,"src:%s",uVar10);
  }
  (**(code **)(param_1 + 0x98))(param_1,"; ");
  if (param_3 < 0x24) goto LAB_0042e318;
  if ((*(ulong *)(param_1 + 0x80) < 8) || ((byte *)(*(ulong *)(param_1 + 0x80) - 8) < param_2))
  goto LAB_0042e51c;
  bVar4 = param_2[1];
  bVar5 = param_2[4];
  bVar6 = param_2[5];
  uVar2 = *param_2 & 0xf;
  bVar9 = bVar4 >> 4;
  bVar7 = param_2[7];
  uVar3 = bVar4 & 0xf;
  if (uVar2 < 4) {
    pcVar17 = (&PTR_DAT_00481920)[uVar2];
  }
  else {
    pcVar17 = "Unknown";
  }
  switch(bVar9) {
  case 0:
    pcVar14 = "Any";
    break;
  case 1:
    pcVar14 = "Beacon";
    break;
  case 2:
    pcVar14 = "GeoUnicast";
    break;
  case 3:
    if (2 < uVar3) goto switchD_0042e1b8_default;
    ppuVar11 = &PTR_s_GeoAnycastCircle_00481940;
LAB_0042e368:
    pcVar14 = ppuVar11[uVar3];
    break;
  case 4:
    if (uVar3 < 3) {
      ppuVar11 = &PTR_s_GeoBroadcastCircle_00481958;
      goto LAB_0042e368;
    }
  default:
switchD_0042e1b8_default:
    pcVar14 = "Unknown";
    break;
  case 5:
    if ((bVar4 & 0xf) == 0) {
      pcVar14 = "TopoScopeBcast-SH";
    }
    else {
      pcVar14 = "TopoScopeBcast-MH";
LAB_0042e3a4:
      if (uVar3 != 1) {
        pcVar14 = "Unknown";
      }
    }
    break;
  case 6:
    if ((bVar4 & 0xf) != 0) {
      pcVar14 = "LocService-Reply";
      goto LAB_0042e3a4;
    }
    pcVar14 = "LocService-Request";
  }
  (**(code **)(param_1 + 0x98))(param_1,"v:%d ",*param_2 >> 4);
  (**(code **)(param_1 + 0x98))(param_1,"NH:%d-%s ",(ulong)uVar2,pcVar17);
  (**(code **)(param_1 + 0x98))(param_1,"HT:%d-%d-%s ",bVar9,(ulong)uVar3,pcVar14);
  (**(code **)(param_1 + 0x98))(param_1,"HopLim:%d ",bVar7);
  (**(code **)(param_1 + 0x98))(param_1,"Payload:%d ",CONCAT11(bVar5,bVar6));
  if ((7 < *(ulong *)(param_1 + 0x80)) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98),
     param_2 + 8 <= (byte *)(*(ulong *)(param_1 + 0x80) - 8))) {
    uVar10 = FUN_00410378(param_1,param_2 + 8,0,8);
    (*UNRECOVERED_JUMPTABLE)(param_1,"GN_ADDR:%s ",uVar10);
    if ((7 < *(ulong *)(param_1 + 0x80)) &&
       (param_2 + 0x14 <= (byte *)(*(ulong *)(param_1 + 0x80) - 8))) {
      uVar8 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x14) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1,"lat:%d ",uVar8 >> 0x10 | uVar8 << 0x10);
      param_3 = param_3 - 0x24;
      pbVar16 = param_2 + 0x24;
      uVar8 = (*(uint *)(param_2 + 0x18) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x18) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1,"lon:%d",uVar8 >> 0x10 | uVar8 << 0x10);
      if (1 < bVar9) {
        if (bVar9 != 5) goto LAB_0042e4e0;
        if ((bVar4 & 0xf) == 0) goto LAB_0042e3f8;
        if (uVar3 != 1) goto LAB_0042e4e0;
        iVar13 = 0x20;
        if (0x1f < param_3) goto LAB_0042e3fc;
LAB_0042e318:
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        pcVar17 = " Malformed (small) ";
        goto LAB_0042e324;
      }
LAB_0042e3f8:
      iVar13 = 0;
LAB_0042e3fc:
      uVar12 = *(ulong *)(param_1 + 0x80);
      uVar15 = (ulong)iVar13;
      if ((uVar15 <= uVar12) && (pbVar16 <= (byte *)(uVar12 - uVar15))) {
        param_3 = param_3 - iVar13;
        pbVar1 = pbVar16 + uVar15;
        if (1 < uVar2 - 1) {
          pbVar16 = pbVar1;
          goto LAB_0042e4e0;
        }
        if (param_3 < 4) goto LAB_0042e318;
        if ((3 < uVar12) && (pbVar1 <= (byte *)(uVar12 - 4))) {
          param_3 = param_3 - 4;
          pbVar16 = pbVar1 + 4;
          (**(code **)(param_1 + 0x98))
                    (param_1,"; BTP Dst:%u Src:%u",CONCAT11(*pbVar1,pbVar1[1]),
                     CONCAT11(pbVar1[2],pbVar1[3]));
          if (param_3 < 2) {
LAB_0042e4e0:
            if (*(int *)(param_1 + 0x28) == 0) {
              return;
            }
                    /* WARNING: Could not recover jumptable at 0x0042e510. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(param_1 + 0x90))(param_1,pbVar16,param_3);
            return;
          }
          if ((1 < *(ulong *)(param_1 + 0x80)) &&
             (pbVar16 <= (byte *)(*(ulong *)(param_1 + 0x80) - 2))) {
            bVar4 = pbVar1[4];
            bVar5 = pbVar1[5];
            uVar10 = FUN_0046c6ac(&DAT_00481970,"unknown (%u)",bVar5);
            (**(code **)(param_1 + 0x98))(param_1,"; ItsPduHeader v:%d t:%d-%s",bVar4,bVar5,uVar10);
            goto LAB_0042e4e0;
          }
        }
      }
    }
  }
LAB_0042e51c:
  pcVar17 = "[|geonet]";
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
LAB_0042e324:
                    /* WARNING: Could not recover jumptable at 0x0042e340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,pcVar17);
  return;
}

