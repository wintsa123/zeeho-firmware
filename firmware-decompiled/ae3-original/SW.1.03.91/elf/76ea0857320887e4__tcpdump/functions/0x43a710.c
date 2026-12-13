// 功能：功能未能确认；根据 cVar4 分派处理分支。
// rea decompile_all
// name: FUN_0043a710
// address: 0x43a710
// body: available
// range: 0x43a710-0x43b02b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043a710(long param_1,undefined1 *param_2,uint param_3)

{
  byte *pbVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  char *pcVar14;
  uint uVar15;
  ulong uVar16;
  uint uVar17;
  uint uVar18;
  code *pcVar19;
  char *pcVar20;
  ulong uVar21;
  
  if ((8 < *(ulong *)(param_1 + 0x80)) &&
     (param_2 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 9))) {
    bVar5 = param_2[1];
    if (*(int *)(param_1 + 4) == 0) {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00472732);
    }
    pcVar19 = *(code **)(param_1 + 0x98);
    if (param_2[2] != '\x01') {
      (*pcVar19)(param_1,"version %d packet not supported");
      return 0;
    }
    if (param_3 < bVar5) {
      (*pcVar19)(param_1," length indicator(%u) > PDU size (%u)!",bVar5,param_3);
      return 0;
    }
    uVar17 = (uint)bVar5;
    if (uVar17 < 9) {
      (*pcVar19)(param_1," length indicator %u < min PDU size:",bVar5);
      for (; param_2 < *(undefined1 **)(param_1 + 0x80); param_2 = param_2 + 1) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_0047776f,*param_2);
      }
      return 0;
    }
    if (uVar17 == 9) {
LAB_0043a828:
      (*pcVar19)(param_1,"li < size of fixed part of CLNP header and addresses");
      return 0;
    }
    uVar10 = *(ulong *)(param_1 + 0x80);
    if ((uVar10 != 0) && (param_2 + 9 <= (undefined1 *)(uVar10 - 1))) {
      bVar5 = param_2[9];
      uVar21 = (ulong)bVar5;
      puVar2 = param_2 + 10;
      if (uVar17 - 10 < (uint)bVar5) goto LAB_0043a828;
      if ((uVar21 <= uVar10) && (puVar2 <= (undefined1 *)(uVar10 - uVar21))) {
        uVar18 = (uint)bVar5;
        iVar8 = (uVar17 - 10) - uVar18;
        if (iVar8 == 0) goto LAB_0043a828;
        if (puVar2 + uVar21 <= (undefined1 *)(uVar10 - 1)) {
          bVar5 = puVar2[uVar21];
          uVar16 = (ulong)bVar5;
          uVar17 = iVar8 - 1;
          puVar3 = puVar2 + uVar21 + 1;
          if (uVar17 < bVar5) goto LAB_0043a828;
          if ((uVar16 <= uVar10) && (puVar3 <= (undefined1 *)(uVar10 - uVar16))) {
            bVar6 = param_2[4];
            pcVar20 = puVar3 + uVar16;
            uVar15 = (uint)bVar5;
            uVar17 = uVar17 - uVar15;
            bVar5 = bVar6 & 0x1f;
            if (*(int *)(param_1 + 0x28) < 1) {
              pcVar20 = ", ";
              if (*(int *)(param_1 + 4) != 0) {
                pcVar20 = "";
              }
              uVar11 = FUN_0041057c(param_1,puVar3,uVar15);
              uVar12 = FUN_0041057c(param_1,puVar2,uVar18);
              uVar13 = FUN_0046c6ac(&DAT_00488798,"unknown (%u)",bVar5);
              (*pcVar19)(param_1,"%s%s > %s, %s, length %u",pcVar20,uVar11,uVar12,uVar13,param_3);
              return 1;
            }
            pcVar14 = ", ";
            if (*(int *)(param_1 + 4) != 0) {
              pcVar14 = "";
            }
            (*pcVar19)(param_1,"%slength %u",pcVar14,param_3);
            pcVar19 = *(code **)(param_1 + 0x98);
            uVar11 = FUN_0046c6ac(&DAT_00488798,"unknown (%u)",bVar5);
            (*pcVar19)(param_1,
                       "\n\t%s PDU, hlen: %u, v: %u, lifetime: %u.%us, Segment PDU length: %u, checksum: 0x%04x"
                       ,uVar11,param_2[1],param_2[2],(byte)param_2[3] >> 1,(param_2[3] & 1) * '\x05'
                       ,CONCAT11(param_2[5],param_2[6]),CONCAT11(param_2[7],param_2[8]));
            FUN_004035a4(param_1,param_2,CONCAT11(param_2[7],param_2[8]),7,param_2[1]);
            pcVar19 = *(code **)(param_1 + 0x98);
            uVar11 = FUN_0046c6e4(&DAT_004887f8,"none",bVar6 & 0xe0);
            (*pcVar19)(param_1,"\n\tFlags [%s]",uVar11);
            pcVar19 = *(code **)(param_1 + 0x98);
            uVar11 = FUN_0041057c(param_1,puVar3,uVar15);
            uVar12 = FUN_0041057c(param_1,puVar2,uVar18);
            (*pcVar19)(param_1,
                       "\n\tsource address (length %u): %s\n\tdest   address (length %u): %s",uVar15
                       ,uVar11,uVar18,uVar12);
            pcVar14 = pcVar20;
            if ((char)bVar6 < '\0') {
              if (uVar17 < 6) {
                (**(code **)(param_1 + 0x98))
                          (param_1,
                           "li < size of fixed part of CLNP header, addresses, and segment part");
                return 0;
              }
              if ((*(ulong *)(param_1 + 0x80) < 6) ||
                 ((char *)(*(ulong *)(param_1 + 0x80) - 6) < pcVar20)) goto LAB_0043b014;
              uVar17 = uVar17 - 6;
              pcVar14 = pcVar20 + 6;
              (**(code **)(param_1 + 0x98))
                        (param_1,
                         "\n\tData Unit ID: 0x%04x, Segment Offset: %u, Total PDU Length: %u",
                         CONCAT11(puVar3[uVar16],pcVar20[1]),CONCAT11(pcVar20[2],pcVar20[3]),
                         CONCAT11(pcVar20[4],pcVar20[5]));
            }
            while (1 < uVar17) {
              uVar10 = *(ulong *)(param_1 + 0x80);
              pcVar19 = *(code **)(param_1 + 0x98);
              if ((uVar10 < 2) || ((char *)(uVar10 - 2) < pcVar14)) goto LAB_0043b014;
              bVar6 = pcVar14[1];
              uVar21 = (ulong)bVar6;
              pcVar20 = pcVar14 + 2;
              cVar4 = *pcVar14;
              if (uVar17 - 2 < (uint)bVar6) {
                (*pcVar19)(param_1,", opt (%d) too long",cVar4);
                return 0;
              }
              if ((uVar10 < uVar21) || ((char *)(uVar10 - uVar21) < pcVar20)) goto LAB_0043b014;
              uVar18 = (uint)bVar6;
              uVar17 = (uVar17 - 2) - uVar18;
              uVar11 = FUN_0046c6ac(&DAT_00488838,"Unknown",cVar4);
              (*pcVar19)(param_1,"\n\t  %s Option #%u, length %u, value: ",uVar11,cVar4,uVar18);
              uVar15 = (uint)bVar6;
              switch(cVar4) {
              case -0x3f:
                pcVar19 = *(code **)(param_1 + 0x98);
                if (uVar15 == 0) {
                  (*pcVar19)(param_1,", bad opt len");
                  return 0;
                }
                bVar9 = (byte)pcVar14[2] >> 4;
                bVar6 = pcVar14[2] & 0xf;
                uVar11 = FUN_0046c6ac(&DAT_004889c8,"Unknown",bVar9);
                uVar12 = FUN_0046c6ac((&PTR_DAT_00488a38)[(int)(uint)bVar9],"Unknown",bVar6);
                (*pcVar19)(param_1,"\n\t    Class: %s Error (0x%01x), %s (0x%01x)",uVar11,
                           (uint)bVar9,uVar12,bVar6);
                break;
              default:
                FUN_0046c5d8(param_1,pcVar20,&DAT_00479423,uVar15);
                break;
              case -0x3d:
                pcVar19 = *(code **)(param_1 + 0x98);
                if (uVar15 == 0) {
LAB_0043ae1c:
                  (*pcVar19)(param_1,", bad opt len");
                  return 0;
                }
                uVar11 = FUN_0046c6ac(&DAT_00488918,"Reserved",pcVar14[2] & 0xc0);
                (*pcVar19)(param_1,"\n\t    Format Code: %s",uVar11);
                if ((pcVar14[2] & 0xc0U) == 0xc0) {
                  pcVar19 = *(code **)(param_1 + 0x98);
                  uVar11 = FUN_0046c6e4(&DAT_00488958,"none",pcVar14[2] & 0x3f);
                  (*pcVar19)(param_1,"\n\t    QoS Flags [%s]",uVar11);
                }
                break;
              case -0x3b:
                pcVar19 = *(code **)(param_1 + 0x98);
                if (uVar15 < 2) {
LAB_0043aca4:
                  (*pcVar19)(param_1,", bad opt len");
                  return 0;
                }
                uVar11 = FUN_0046c6ac(&DAT_00488918,"Reserved",pcVar14[2] & 0xc0);
                (*pcVar19)(param_1,"\n\t    Format Code: %s, Security-Level %u",uVar11,pcVar14[3]);
                break;
              case -0x38:
              case -0x35:
                pcVar19 = *(code **)(param_1 + 0x98);
                if (uVar15 < 2) goto LAB_0043aca4;
                uVar11 = FUN_0046c6ac(&DAT_004888b8,"Unknown",pcVar14[2]);
                uVar12 = FUN_0046c6ac(&DAT_004888e8,"Unknown Option %u",cVar4);
                (*pcVar19)(param_1,"%s %s",uVar11,uVar12);
                if ((byte)pcVar14[3] == 0) {
                  pcVar19 = *(code **)(param_1 + 0x98);
                  pcVar14 = " Bad NSAP offset (0)";
                }
                else {
                  uVar7 = (byte)pcVar14[3] - 1;
                  if (uVar7 <= uVar18) {
                    pbVar1 = (byte *)(pcVar20 + uVar7);
                    for (uVar7 = uVar15 - uVar7; uVar7 != 0; uVar7 = uVar7 + ~(uint)bVar6) {
                      bVar6 = *pbVar1;
                      uVar10 = (ulong)bVar6;
                      if (uVar7 < bVar6 + 1) {
                        pcVar14 = "\n\t    NSAP address goes past end of option";
                        pcVar19 = *(code **)(param_1 + 0x98);
                        goto LAB_0043ad18;
                      }
                      if (bVar6 != 0) {
                        pcVar19 = *(code **)(param_1 + 0x98);
                        if ((*(ulong *)(param_1 + 0x80) < uVar10) ||
                           ((byte *)(*(ulong *)(param_1 + 0x80) - uVar10) < pbVar1 + 1))
                        goto LAB_0043b014;
                        uVar11 = FUN_0041057c(param_1,pbVar1 + 1,uVar10);
                        (*pcVar19)(param_1,"\n\t    NSAP address (length %u): %s",uVar10,uVar11);
                      }
                    }
                    break;
                  }
                  pcVar14 = " Bad NSAP offset (past end of option)";
                  pcVar19 = *(code **)(param_1 + 0x98);
                }
                goto LAB_0043ad18;
              case -0x34:
                pcVar14 = "padding data";
                pcVar19 = *(code **)(param_1 + 0x98);
LAB_0043ad18:
                (*pcVar19)(param_1,pcVar14);
                break;
              case -0x33:
                pcVar19 = *(code **)(param_1 + 0x98);
                if (uVar15 == 0) goto LAB_0043ae1c;
                (*pcVar19)(param_1,&DAT_004898b9,pcVar14[2] & 0xf);
              }
              if (1 < *(int *)(param_1 + 0x28)) {
                FUN_0046c5d8(param_1,pcVar20,&DAT_00479423,uVar15);
              }
              pcVar14 = pcVar20 + uVar21;
            }
            if ((bVar5 == 1) || (bVar5 == 0x1f)) {
              if ((*(long *)(param_1 + 0x80) == 0) ||
                 ((char *)(*(long *)(param_1 + 0x80) + -1) < pcVar14)) goto LAB_0043b014;
              if (*pcVar14 == -0x7f) {
                (**(code **)(param_1 + 0x98))(param_1,&DAT_0048994c);
                FUN_0043a710(param_1,pcVar14,param_3 - (byte)param_2[1]);
                return 1;
              }
            }
            if ((long)((ulong)param_3 - ((long)pcVar14 - (long)param_2)) < 1) {
              return 1;
            }
            (**(code **)(param_1 + 0x98))
                      (param_1,"\n\t  undecoded non-header data, length %u",
                       param_3 - (byte)param_2[1]);
            FUN_0046c5d8(param_1,pcVar14,&DAT_00479423,
                         param_3 - (int)((long)pcVar14 - (long)param_2));
            return 1;
          }
        }
      }
    }
  }
LAB_0043b014:
  (**(code **)(param_1 + 0x98))(param_1,"[|clnp]");
  return 1;
}

