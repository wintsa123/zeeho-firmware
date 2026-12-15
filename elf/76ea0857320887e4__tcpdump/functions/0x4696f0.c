// 功能：功能未能确认；根据 bVar5 分派处理分支。
// rea decompile_all
// name: FUN_004696f0
// address: 0x4696f0
// body: available
// range: 0x4696f0-0x469cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004696f0(long param_1,undefined1 *param_2,uint param_3)

{
  undefined1 *puVar1;
  byte *pbVar2;
  char cVar3;
  undefined1 uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  short sVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 uVar13;
  char *pcVar14;
  char *pcVar15;
  uint uVar16;
  byte *pbVar17;
  int iVar18;
  code *UNRECOVERED_JUMPTABLE_00;
  
  if (((0x23 < param_3) && (0x23 < *(ulong *)(param_1 + 0x80))) &&
     (param_2 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 0x24))) {
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    cVar3 = param_2[1];
    uVar4 = *param_2;
    uVar11 = FUN_0046c6ac(&DAT_004a9918,"Unknown message type",cVar3);
    (*UNRECOVERED_JUMPTABLE_00)
              (param_1,"VTPv%u, Message %s (0x%02x), length %u",uVar4,uVar11,cVar3,param_3);
    if (*(int *)(param_1 + 0x28) < 1) {
      return;
    }
    (**(code **)(param_1 + 0x98))(param_1,"\n\tDomain name: ");
    uVar16 = (uint)(byte)param_2[3];
    if (0x1f < (byte)param_2[3] - 1) {
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      pcVar15 = " [invalid MgmtD Len %d]";
LAB_004697bc:
                    /* WARNING: Could not recover jumptable at 0x004697d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar15,uVar16);
      return;
    }
    FUN_0046c214(param_1,param_2 + 4,uVar16,0);
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    uVar11 = FUN_0046c6ac(&DAT_004a9968,"Unknown",cVar3);
    (*UNRECOVERED_JUMPTABLE_00)(param_1,", %s: %u",uVar11,param_2[2]);
    puVar1 = param_2 + 0x24;
    if (cVar3 == '\x02') {
      if ((3 < *(ulong *)(param_1 + 0x80)) &&
         (puVar1 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 4))) {
        pbVar17 = param_2 + 0x28;
        uVar16 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                 (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))(param_1,", Config Rev %x",uVar16 >> 0x10 | uVar16 << 0x10);
        while( true ) {
          if (param_2 + param_3 <= pbVar17) {
            return;
          }
          uVar12 = *(ulong *)(param_1 + 0x80);
          if ((uVar12 == 0) || ((byte *)(uVar12 - 1) < pbVar17)) break;
          bVar5 = *pbVar17;
          if (bVar5 == 0) {
            return;
          }
          UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
          if ((((uVar12 < bVar5) || ((byte *)(uVar12 - bVar5) < pbVar17)) || (bVar5 < 0xc)) ||
             ((uVar12 < 0xc || ((byte *)(uVar12 - 0xc) < pbVar17)))) break;
          iVar18 = bVar5 - 0xc;
          uVar11 = FUN_0046c6ac(&DAT_004a99b8,"Unknown",pbVar17[1]);
          uVar13 = FUN_0046c6ac(&DAT_004a99e8,"Unknown",pbVar17[2]);
          uVar16 = (*(uint *)(pbVar17 + 8) & 0xff00ff00) >> 8 |
                   (*(uint *)(pbVar17 + 8) & 0xff00ff) << 8;
          (*UNRECOVERED_JUMPTABLE_00)
                    (param_1,
                     "\n\tVLAN info status %s, type %s, VLAN-id %u, MTU %u, SAID 0x%08x, Name ",
                     uVar11,uVar13,CONCAT11(pbVar17[4],pbVar17[5]),CONCAT11(pbVar17[6],pbVar17[7]),
                     uVar16 >> 0x10 | uVar16 << 0x10);
          pbVar2 = pbVar17 + 0xc;
          uVar12 = (ulong)pbVar17[3];
          if ((iVar18 < (int)(pbVar17[3] + 3 & 0x1fc)) ||
             ((*(ulong *)(param_1 + 0x80) < uVar12 ||
              ((byte *)(*(ulong *)(param_1 + 0x80) - uVar12) < pbVar2)))) break;
          FUN_0046c214(param_1,pbVar2,uVar12,0);
          uVar16 = pbVar17[3] + 3 & 0x1fc;
          pbVar17 = pbVar2 + (int)uVar16;
          for (iVar18 = iVar18 - uVar16; 0 < iVar18; iVar18 = iVar18 + -4) {
            UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
            if (((iVar18 == 1) || (*(ulong *)(param_1 + 0x80) < 2)) ||
               ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < pbVar17)) goto LAB_00469cb8;
            bVar5 = *pbVar17;
            uVar16 = (uint)pbVar17[1];
            uVar11 = FUN_0046c6ac(&DAT_004a9a48,"Unknown",bVar5);
            (*UNRECOVERED_JUMPTABLE_00)(param_1,"\n\t\t%s (0x%04x) TLV",uVar11,bVar5);
            iVar6 = (uVar16 + 1) * 2;
            if (iVar18 < iVar6) {
              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
              pcVar15 = " (TLV goes past the end of the packet)";
              goto LAB_00469b20;
            }
            if ((*(ulong *)(param_1 + 0x80) < (ulong)(long)iVar6) ||
               ((byte *)(*(ulong *)(param_1 + 0x80) - (long)iVar6) < pbVar17)) goto LAB_00469cb8;
            if (uVar16 != 1) {
              pcVar15 = " (invalid TLV length %u != 1)";
              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
              goto LAB_004697bc;
            }
            sVar10 = CONCAT11(pbVar17[2],pbVar17[3]);
            switch(bVar5) {
            case 3:
              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
              pcVar15 = (char *)FUN_0046c6ac(&DAT_004a9af8,"Unknown",sVar10);
              goto LAB_00469c2c;
            default:
              FUN_0046c5d8(param_1,pbVar17,"\n\t\t  ",4);
              goto LAB_00469bc0;
            case 6:
              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
              pcVar14 = "Enabled";
              pcVar15 = "Disabled";
              break;
            case 7:
              pcVar14 = "SRB";
              pcVar15 = "SRT";
              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
              break;
            case 9:
              (**(code **)(param_1 + 0x98))(param_1,", %u",sVar10);
              goto LAB_00469bc0;
            case 10:
              pcVar14 = "Backup";
              pcVar15 = "Not backup";
              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
            }
            if (sVar10 == 1) {
              pcVar15 = pcVar14;
            }
LAB_00469c2c:
            (*UNRECOVERED_JUMPTABLE_00)(param_1,", %s (%u)",pcVar15,sVar10);
LAB_00469bc0:
            pbVar17 = pbVar17 + 4;
          }
        }
      }
    }
    else if (cVar3 == '\x03') {
      if ((3 < *(ulong *)(param_1 + 0x80)) &&
         (puVar1 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 4))) {
        pcVar15 = "\n\tStart value: %u";
        uVar16 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                 (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
        uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
        goto LAB_004697bc;
      }
    }
    else {
      if (cVar3 != '\x01') {
        return;
      }
      if ((7 < *(ulong *)(param_1 + 0x80)) &&
         (puVar1 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 8))) {
        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
        uVar16 = *(uint *)(param_2 + 0x24);
        uVar11 = FUN_00410814(param_1,param_2 + 0x28);
        uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_1,"\n\t  Config Rev %x, Updater %s",uVar16 >> 0x10 | uVar16 << 0x10,uVar11)
        ;
        if ((0xb < *(ulong *)(param_1 + 0x80)) &&
           (param_2 + 0x2c <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 0xc))) {
          uVar16 = (*(uint *)(param_2 + 0x30) & 0xff00ff00) >> 8 |
                   (*(uint *)(param_2 + 0x30) & 0xff00ff) << 8;
          uVar7 = (*(uint *)(param_2 + 0x2c) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x2c) & 0xff00ff) << 8;
          uVar8 = (*(uint *)(param_2 + 0x34) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x34) & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))
                    (param_1,", Timestamp 0x%08x 0x%08x 0x%08x",uVar7 >> 0x10 | uVar7 << 0x10,
                     uVar16 >> 0x10 | uVar16 << 0x10,uVar8 >> 0x10 | uVar8 << 0x10);
          if ((0xf < *(ulong *)(param_1 + 0x80)) &&
             (param_2 + 0x38 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 0x10))) {
            uVar16 = (*(uint *)(param_2 + 0x44) & 0xff00ff00) >> 8 |
                     (*(uint *)(param_2 + 0x44) & 0xff00ff) << 8;
            uVar7 = (*(uint *)(param_2 + 0x40) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_2 + 0x40) & 0xff00ff) << 8;
            uVar8 = (*(uint *)(param_2 + 0x3c) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_2 + 0x3c) & 0xff00ff) << 8;
            uVar9 = (*(uint *)(param_2 + 0x38) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_2 + 0x38) & 0xff00ff) << 8;
                    /* WARNING: Could not recover jumptable at 0x00469924. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(param_1 + 0x98))
                      (param_1,", MD5 digest: %08x%08x%08x%08x",uVar9 >> 0x10 | uVar9 << 0x10,
                       uVar8 >> 0x10 | uVar8 << 0x10,uVar7 >> 0x10 | uVar7 << 0x10,
                       uVar16 >> 0x10 | uVar16 << 0x10);
            return;
          }
        }
      }
    }
  }
LAB_00469cb8:
  pcVar15 = "[|vtp]";
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
LAB_00469b20:
                    /* WARNING: Could not recover jumptable at 0x00469b3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar15);
  return;
}

