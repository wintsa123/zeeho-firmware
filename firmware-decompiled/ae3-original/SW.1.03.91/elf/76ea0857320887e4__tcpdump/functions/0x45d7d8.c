// 功能：功能未能确认；可见将 0 写入 DAT_00607f78 的操作。
// rea decompile_all
// name: FUN_0045d7d8
// address: 0x45d7d8
// body: available
// range: 0x45d7d8-0x45dcd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_0045d7d8(long param_1,char *param_2,uint param_3,char param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined1 *puVar11;
  char *pcVar12;
  long extraout_x8;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  code *pcVar16;
  
  uVar10 = *(ulong *)(param_1 + 0x80);
  uVar13 = (ulong)param_3;
  if ((uVar10 == 0) || ((char *)(uVar10 - 1) < param_2)) goto LAB_0045d808;
  pcVar16 = *(code **)(param_1 + 0x98);
  if (*param_2 != '\0') {
    puVar11 = &DAT_00607f78;
    DAT_00607f78 = 0;
    FUN_0045d768(8);
    (*pcVar16)(param_1,"%sRPKI-RTRv%u (unknown)",puVar11,*param_2);
    return uVar13;
  }
  if (param_3 < 8) {
    (*pcVar16)(param_1,"(%u bytes is too few to decode)");
  }
  else {
    if ((uVar10 < 8) || ((char *)(uVar10 - 8) < param_2)) goto LAB_0045d808;
    cVar3 = param_2[1];
    uVar1 = *(uint *)(param_2 + 4);
    DAT_00607f78 = 0;
    FUN_0045d768(8);
    uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    uVar10 = (ulong)uVar1;
    cVar4 = *param_2;
    uVar8 = FUN_0046c6ac(&DAT_0049ed38,"Unknown",cVar3);
    (*pcVar16)(param_1,"%sRPKI-RTRv%u, %s PDU (%u), length: %u",&DAT_00607f78,cVar4,uVar8,cVar3,
               uVar10);
    pcVar12 = "er-Name";
    if (7 < uVar1 && uVar1 <= param_3) {
      switch(cVar3) {
      case '\0':
      case '\x01':
      case '\a':
        if (uVar1 == 0xc) {
          if ((*(ulong *)(param_1 + 0x80) < 0xc) ||
             ((char *)(*(ulong *)(param_1 + 0x80) - 0xc) < param_2)) goto LAB_0045d808;
          pcVar16 = *(code **)(param_1 + 0x98);
          uVar8 = FUN_004052cc("TLV: %d bytes!\n",param_5 + 2);
          uVar2 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
          (*pcVar16)(param_1,"%sSession ID: 0x%04x, Serial: %u",uVar8,
                     CONCAT11(param_2[2],param_2[3]),uVar2 >> 0x10 | uVar2 << 0x10);
LAB_0045d9d8:
          bVar6 = false;
LAB_0045d9dc:
          if (*(int *)(param_1 + 0x28) < 2) {
            if (*(int *)(param_1 + 0x28) == 0) {
              return uVar10;
            }
            if (!bVar6) {
              return uVar10;
            }
          }
          FUN_0046c5d8(param_1,param_2,&DAT_00479423,uVar1);
          return uVar10;
        }
        break;
      case '\x02':
      case '\b':
        if (uVar1 == 8) goto LAB_0045d9d8;
        break;
      case '\x03':
        if (uVar1 == 8) {
          pcVar16 = *(code **)(param_1 + 0x98);
          uVar8 = FUN_004052cc("TLV: %d bytes!\n",param_5 + 2);
          (*pcVar16)(param_1,"%sSession ID: 0x%04x",uVar8,CONCAT11(param_2[2],param_2[3]));
          goto LAB_0045d9d8;
        }
        break;
      case '\x04':
        if (uVar1 == 0x14) {
          if ((*(ulong *)(param_1 + 0x80) < 0x14) ||
             ((char *)(*(ulong *)(param_1 + 0x80) - 0x14) < param_2)) goto LAB_0045d808;
          pcVar16 = *(code **)(param_1 + 0x98);
          uVar8 = FUN_004052cc("TLV: %d bytes!\n",param_5 + 2);
          uVar9 = FUN_00410814(param_1,param_2 + 0xc);
          pcVar12 = "%sIPv4 Prefix %s/%u-%u, origin-as %u, flags 0x%02x";
          cVar3 = param_2[8];
          cVar4 = param_2[10];
          uVar2 = (*(uint *)(param_2 + 0x10) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x10) & 0xff00ff) << 8;
          uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
          cVar5 = param_2[9];
LAB_0045dacc:
          (*pcVar16)(param_1,pcVar12,uVar8,uVar9,cVar5,cVar4,uVar2,cVar3);
          goto LAB_0045d9d8;
        }
        break;
      default:
        if ((*(ulong *)(param_1 + 0x80) < (ulong)uVar1) ||
           ((char *)(*(ulong *)(param_1 + 0x80) - (ulong)uVar1) < param_2)) goto LAB_0045d808;
        bVar6 = true;
        goto LAB_0045d9dc;
      case '\x06':
        if (uVar1 == 0x20) {
          if ((*(ulong *)(param_1 + 0x80) < 0x20) ||
             ((char *)(*(ulong *)(param_1 + 0x80) - 0x20) < param_2)) goto LAB_0045d808;
          pcVar16 = *(code **)(param_1 + 0x98);
          uVar8 = FUN_004052cc("TLV: %d bytes!\n",param_5 + 2);
          uVar9 = FUN_00411038(param_1,param_2 + 0xc);
          pcVar12 = "%sIPv6 Prefix %s/%u-%u, origin-as %u, flags 0x%02x";
          cVar3 = param_2[8];
          cVar4 = param_2[10];
          uVar2 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
          uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
          cVar5 = param_2[9];
          goto LAB_0045dacc;
        }
        break;
      case '\n':
        if (0xb < uVar1) {
          if ((*(ulong *)(param_1 + 0x80) < 0xc) ||
             ((char *)(*(ulong *)(param_1 + 0x80) - 0xc) < param_2)) goto LAB_0045d808;
          cVar3 = param_2[3];
          iVar7 = param_5 + 2;
          cVar4 = param_2[2];
          uVar2 = *(uint *)(param_2 + 8);
          pcVar16 = *(code **)(param_1 + 0x98);
          uVar8 = FUN_004052cc("TLV: %d bytes!\n",iVar7);
          uVar9 = FUN_0046c6ac(pcVar12 + 0xdd8,extraout_x8 + 0x829,CONCAT11(cVar4,cVar3));
          uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
          uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
          (*pcVar16)(param_1,"%sError code: %s (%u), Encapsulated PDU length: %u",uVar8,uVar9,
                     CONCAT11(cVar4,cVar3),uVar2);
          if (uVar2 == 0) {
            uVar15 = 0xc;
          }
          else {
            uVar15 = uVar2 + 0xc;
            if (uVar1 < uVar15) break;
            if (param_4 == '\0') {
              if ((*(ulong *)(param_1 + 0x80) < (ulong)uVar15) ||
                 ((char *)(*(ulong *)(param_1 + 0x80) - (ulong)uVar15) < param_2))
              goto LAB_0045d808;
            }
            else {
              pcVar16 = *(code **)(param_1 + 0x98);
              uVar8 = FUN_004052cc(param_5 + 4);
              (*pcVar16)(param_1,"%s-----encapsulated PDU-----",uVar8);
              FUN_0045d7d8(param_1,param_2 + 0xc,uVar2,0,iVar7);
            }
          }
          uVar2 = uVar15 + 4;
          if (uVar2 <= uVar1) {
            uVar14 = (ulong)uVar2;
            if ((*(ulong *)(param_1 + 0x80) < uVar14) ||
               ((char *)(*(ulong *)(param_1 + 0x80) - uVar14) < param_2)) goto LAB_0045d808;
            uVar15 = (*(uint *)(param_2 + uVar15) & 0xff00ff00) >> 8 |
                     (*(uint *)(param_2 + uVar15) & 0xff00ff) << 8;
            uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
            if (uVar15 != 0) {
              pcVar16 = *(code **)(param_1 + 0x98);
              if (uVar1 < uVar2 + uVar15) break;
              uVar8 = FUN_004052cc(iVar7);
              (*pcVar16)(param_1,"%sError text: ",uVar8);
              iVar7 = FUN_0046c14c(param_1,param_2 + uVar14,uVar15,*(undefined8 *)(param_1 + 0x80));
              if (iVar7 != 0) goto LAB_0045d808;
            }
            goto LAB_0045d9d8;
          }
        }
      }
    }
  }
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," (invalid)");
  if ((uVar13 <= *(ulong *)(param_1 + 0x80)) &&
     (param_2 <= (char *)(*(ulong *)(param_1 + 0x80) - uVar13))) {
    return uVar13;
  }
LAB_0045d808:
  (**(code **)(param_1 + 0x98))(param_1,"\n\t%s","[|RPKI-RTR]");
  return uVar13;
}

