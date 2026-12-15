// 功能：功能未能确认；根据 bVar15 分派处理分支。
// rea decompile_all
// name: FUN_0043b86c
// address: 0x43b86c
// body: available
// range: 0x43b86c-0x43e2af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43ba14 to 0x45a3c4 FUN_0045a3c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43ba5c to 0x46c5d8 FUN_0046c5d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43ba88 to 0x43b02c FUN_0043b02c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43e254 to 0x42ce28 FUN_0042ce28 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43e280 to 0x434280 FUN_00434280 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43e2ac to 0x435310 FUN_00435310 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043b86c(long param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  char *pcVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  byte *pbVar11;
  undefined8 uVar12;
  char *pcVar13;
  uint *puVar14;
  byte bVar15;
  byte bVar16;
  uint uVar17;
  ulong uVar18;
  uint *puVar19;
  code *pcVar20;
  uint *puVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  ulong uVar27;
  long lVar28;
  char *local_30;
  uint *local_18;
  uint local_4;
  
  if ((*(long *)(param_1 + 0x80) == 0) || ((byte *)(*(long *)(param_1 + 0x80) + -1) < param_2)) {
                    /* WARNING: Could not recover jumptable at 0x0043b88c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x98))(param_1,&UNK_00489e6f);
    return;
  }
  if (*(int *)(param_1 + 4) != 0) {
    pcVar20 = *(code **)(param_1 + 0x98);
    uVar10 = FUN_0046c6ac(&DAT_00472628,"Unknown",*param_2);
    (*pcVar20)(param_1,"OSI NLPID %s (0x%02x): ",uVar10,*param_2);
  }
  bVar16 = *param_2;
  if (bVar16 == 0x82) {
    FUN_0043b02c(param_1,param_2,param_3);
    return;
  }
  if (bVar16 < 0x83) {
    if (bVar16 == 8) {
      FUN_0042ce28(param_1,param_2 + 1,param_3 - 1);
      return;
    }
    if (bVar16 == 0x81) {
      iVar7 = FUN_0043a710(param_1,param_2,param_3);
      if (iVar7 != 0) {
        return;
      }
      goto LAB_0043ba2c;
    }
    if (bVar16 == 0) {
      pcVar13 = ", ";
      if (*(int *)(param_1 + 4) != 0) {
        pcVar13 = "";
      }
                    /* WARNING: Could not recover jumptable at 0x0043b968. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x98))(param_1,"%slength: %u",pcVar13,param_3);
      return;
    }
LAB_0043b980:
    if (*(int *)(param_1 + 4) == 0) {
      (**(code **)(param_1 + 0x98))(param_1,"OSI NLPID 0x%02x unknown");
    }
    pcVar13 = ", ";
    if (*(int *)(param_1 + 4) != 0) {
      pcVar13 = "";
    }
    (**(code **)(param_1 + 0x98))(param_1,"%slength: %u",pcVar13,param_3);
    if (param_3 < 2) {
      return;
    }
    goto LAB_0043ba2c;
  }
  if (bVar16 == 0x8e) {
    FUN_00435310(param_1,param_2 + 1,param_3 - 1);
    return;
  }
  if (0x8e < bVar16) {
    if (bVar16 == 0xcc) {
      FUN_00434280(param_1,param_2 + 1,param_3 - 1);
      return;
    }
    if (bVar16 == 0xcf) {
      FUN_0045a3c4(param_1,param_2 + 1,param_3 - 1);
      return;
    }
    goto LAB_0043b980;
  }
  if (bVar16 != 0x83) goto LAB_0043b980;
  if (((*(ulong *)(param_1 + 0x80) < 8) || ((byte *)(*(ulong *)(param_1 + 0x80) - 8) < param_2)) ||
     (param_3 < 8)) goto LAB_0043c61c;
  if (*(int *)(param_1 + 4) == 0) {
    (**(code **)(param_1 + 0x98))(param_1,"IS-IS");
  }
  bVar16 = param_2[2];
  pcVar20 = *(code **)(param_1 + 0x98);
  if (bVar16 != 1) {
LAB_0043bad8:
    pcVar13 = "version %d packet not supported";
    bVar15 = bVar16;
LAB_0043bb00:
    (*pcVar20)(param_1,pcVar13,bVar15);
    goto LAB_0043ba2c;
  }
  bVar15 = param_2[3];
  if (bVar15 != 0 && bVar15 != 6) {
    pcVar13 = "system ID length of %d is not supported";
    goto LAB_0043bb00;
  }
  bVar16 = param_2[5];
  if (bVar16 != 1) goto LAB_0043bad8;
  bVar16 = param_2[1];
  if (param_3 < bVar16) {
    pcVar13 = "fixed header length %u > packet length %u";
    uVar24 = param_3;
LAB_0043bb30:
    (*pcVar20)(param_1,pcVar13,bVar16,uVar24);
    goto LAB_0043ba2c;
  }
  if (bVar16 < 8) {
    pcVar13 = "fixed header length %u < minimum header size %u";
    uVar24 = 8;
    goto LAB_0043bb30;
  }
  bVar16 = param_2[7];
  if (bVar16 == 0) {
    bVar16 = 3;
  }
  else if (bVar16 == 0xff) {
    (*pcVar20)(param_1,"bad packet -- 255 areas");
    goto LAB_0043ba2c;
  }
  if (bVar15 != 0) {
    if (bVar15 == 0xff) {
      bVar15 = 0;
    }
    else if (bVar15 == 6) goto LAB_0043bb90;
    pcVar13 = "bad packet -- illegal sys-ID length (%u)";
    goto LAB_0043bb00;
  }
LAB_0043bb90:
  bVar15 = param_2[4];
  if (*(int *)(param_1 + 0x28) == 0) {
    pcVar13 = ", ";
    if (*(int *)(param_1 + 4) != 0) {
      pcVar13 = "";
    }
    uVar10 = FUN_0046c6ac(&DAT_00488de8,"unknown PDU-Type %u",bVar15);
    (*pcVar20)(param_1,"%s%s",pcVar13,uVar10);
  }
  else {
    pcVar13 = ", ";
    if (*(int *)(param_1 + 4) != 0) {
      pcVar13 = "";
    }
    (*pcVar20)(param_1,"%slength %u",pcVar13,param_3);
    pcVar20 = *(code **)(param_1 + 0x98);
    uVar10 = FUN_0046c6ac(&DAT_00488de8,"unknown, type %u",bVar15);
    (*pcVar20)(param_1,"\n\t%s, hlen: %u, v: %u, pdu-v: %u, sys-id-len: %u (%u), max-area: %u (%u)",
               uVar10,param_2[1],param_2[2],param_2[5],6,param_2[3],bVar16,param_2[7]);
    if ((1 < *(int *)(param_1 + 0x28)) &&
       (iVar7 = FUN_0046c5d8(param_1,param_2,&LAB_00489964_3,8), iVar7 == 0)) goto LAB_0043ba2c;
  }
  uVar24 = param_3 & 0xffff;
  pbVar1 = param_2 + 8;
  local_4 = param_3;
  switch(bVar15) {
  case 0xf:
  case 0x10:
    bVar16 = param_2[1];
    pcVar20 = *(code **)(param_1 + 0x98);
    if (bVar16 == 0x1b) {
      if (((*(ulong *)(param_1 + 0x80) < 0x13) ||
          ((byte *)(*(ulong *)(param_1 + 0x80) - 0x13) < pbVar1)) || (param_3 < 0x1b)) {
LAB_0043c61c:
                    /* WARNING: Could not recover jumptable at 0x0043c650. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," [|isis]");
        return;
      }
      if (*(int *)(param_1 + 0x28) == 0) {
        uVar10 = FUN_004034a0(param_2 + 9,6);
        (*pcVar20)(param_1,", src-id %s",uVar10);
        pcVar20 = *(code **)(param_1 + 0x98);
        uVar10 = FUN_004034a0(param_2 + 0x14,7);
        (*pcVar20)(param_1,", lan-id %s, prio %u",uVar10,param_2[0x13]);
        goto LAB_0043bd70;
      }
      uVar22 = (uint)CONCAT11(param_2[0x11],param_2[0x12]);
      if (uVar22 < uVar24) {
        uVar24 = uVar22;
        local_4 = uVar22;
      }
      uVar10 = FUN_004034a0(param_2 + 9,6);
      bVar16 = param_2[0x10];
      bVar15 = param_2[0xf];
      uVar12 = FUN_0046c6ac(&DAT_00488e88,"unknown circuit type 0x%02x",param_2[8]);
      (*pcVar20)(param_1,"\n\t  source-id: %s,  holding time: %us, Flags: [%s]",uVar10,
                 CONCAT11(bVar15,bVar16),uVar12);
      pcVar20 = *(code **)(param_1 + 0x98);
      uVar10 = FUN_004034a0(param_2 + 0x14,7);
      (*pcVar20)(param_1,"\n\t  lan-id:    %s, Priority: %u, PDU length: %u",uVar10,
                 param_2[0x13] & 0x7f,uVar22);
LAB_0043be44:
      if ((1 < *(int *)(param_1 + 0x28)) &&
         (iVar7 = FUN_0046c5d8(param_1,pbVar1,&DAT_00479423,0x13), iVar7 == 0)) goto LAB_0043ba2c;
      puVar19 = (uint *)(param_2 + 0x1b);
      uVar24 = uVar24 - 0x1b & 0xffff;
      break;
    }
    uVar10 = 0x1b;
    goto LAB_0043bce8;
  case 0x11:
    bVar16 = param_2[1];
    pcVar20 = *(code **)(param_1 + 0x98);
    if (bVar16 != 0x14) {
      uVar10 = 0x14;
LAB_0043be7c:
      pcVar13 = ", bogus fixed header length %u should be %lu";
LAB_0043be84:
      (*pcVar20)(param_1,pcVar13,bVar16,uVar10);
      goto LAB_0043ba2c;
    }
    if (((*(ulong *)(param_1 + 0x80) < 0xc) || ((byte *)(*(ulong *)(param_1 + 0x80) - 0xc) < pbVar1)
        ) || (param_3 < 0x14)) goto LAB_0043c61c;
    pbVar11 = param_2 + 9;
    if (*(int *)(param_1 + 0x28) == 0) {
      uVar10 = 6;
LAB_0043bec0:
      uVar10 = FUN_004034a0(pbVar11,uVar10);
      (*pcVar20)(param_1,", src-id %s",uVar10);
LAB_0043bd70:
                    /* WARNING: Could not recover jumptable at 0x0043bda0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x98))(param_1,", length %u",param_3);
      return;
    }
    uVar22 = (uint)CONCAT11(param_2[0x11],param_2[0x12]);
    if (uVar22 < uVar24) {
      uVar24 = uVar22;
      local_4 = uVar22;
    }
    uVar10 = FUN_004034a0(pbVar11,6);
    bVar16 = param_2[0x10];
    bVar15 = param_2[0xf];
    uVar12 = FUN_0046c6ac(&DAT_00488e88,"unknown circuit type 0x%02x",param_2[8]);
    (*pcVar20)(param_1,"\n\t  source-id: %s, holding time: %us, Flags: [%s]",uVar10,
               CONCAT11(bVar15,bVar16),uVar12);
    (**(code **)(param_1 + 0x98))
              (param_1,"\n\t  circuit-id: 0x%02x, PDU length: %u",param_2[0x13],uVar22);
    if ((1 < *(int *)(param_1 + 0x28)) &&
       (iVar7 = FUN_0046c5d8(param_1,pbVar1,&DAT_00479423,0xc), iVar7 == 0)) goto LAB_0043ba2c;
    puVar19 = (uint *)(param_2 + 0x14);
    uVar24 = uVar24 - 0x14 & 0xffff;
    break;
  case 0x12:
  case 0x14:
    bVar16 = param_2[1];
    pcVar20 = *(code **)(param_1 + 0x98);
    if (bVar16 == 0x1b) {
      if (((*(ulong *)(param_1 + 0x80) < 0x13) ||
          ((byte *)(*(ulong *)(param_1 + 0x80) - 0x13) < pbVar1)) || (param_3 < 0x1b))
      goto LAB_0043c61c;
      pbVar11 = param_2 + 0xc;
      if (*(int *)(param_1 + 0x28) == 0) {
        uVar10 = FUN_004034a0(pbVar11,8);
        uVar24 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8 |
                 (*(uint *)(param_2 + 0x14) & 0xff00ff) << 8;
        (*pcVar20)(param_1,", lsp-id %s, seq 0x%08x, lifetime %5us",uVar10,
                   uVar24 >> 0x10 | uVar24 << 0x10,CONCAT11(param_2[10],param_2[0xb]));
        goto LAB_0043bd70;
      }
      uVar22 = (uint)CONCAT11(param_2[8],param_2[9]);
      if (uVar22 < uVar24) {
        uVar24 = uVar22;
        local_4 = uVar22;
      }
      uVar10 = FUN_004034a0(pbVar11,8);
      uVar23 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8 |
               (*(uint *)(param_2 + 0x14) & 0xff00ff) << 8;
      (*pcVar20)(param_1,"\n\t  lsp-id: %s, seq: 0x%08x, lifetime: %5us\n\t  chksum: 0x%04x",uVar10,
                 uVar23 >> 0x10 | uVar23 << 0x10,CONCAT11(param_2[10],param_2[0xb]),
                 CONCAT11(param_2[0x18],param_2[0x19]));
      FUN_004035a4(param_1,pbVar11,CONCAT11(param_2[0x18],param_2[0x19]),0xc,local_4 - 0xc);
      pcVar13 = "";
      if ((param_2[0x1a] & 4) != 0) {
        pcVar13 = "Overload bit set, ";
      }
      (**(code **)(param_1 + 0x98))(param_1,", PDU length: %u, Flags: [ %s",uVar22,pcVar13);
      if ((param_2[0x1a] & 0x78) != 0) {
        pcVar13 = "";
        if ((param_2[0x1a] & 8) != 0) {
          pcVar13 = "default ";
        }
        (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,pcVar13);
        pcVar13 = "";
        if ((param_2[0x1a] & 0x10) != 0) {
          pcVar13 = "delay ";
        }
        (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,pcVar13);
        pcVar13 = "";
        if ((param_2[0x1a] & 0x20) != 0) {
          pcVar13 = "expense ";
        }
        (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,pcVar13);
        pcVar13 = "";
        if ((param_2[0x1a] & 0x40) != 0) {
          pcVar13 = "error ";
        }
        (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,pcVar13);
        (**(code **)(param_1 + 0x98))(param_1,"ATT bit set, ");
      }
      pcVar13 = "";
      if ((char)param_2[0x1a] < '\0') {
        pcVar13 = "P bit set, ";
      }
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,pcVar13);
      pcVar20 = *(code **)(param_1 + 0x98);
      uVar10 = FUN_0046c6ac(&DAT_00488ec8,"Unknown(0x%x)",param_2[0x1a] & 3);
      (*pcVar20)(param_1,"%s ]",uVar10);
      goto LAB_0043be44;
    }
    uVar10 = 0x13;
LAB_0043bce8:
    (*pcVar20)(param_1,", bogus fixed header length %u should be %lu",bVar16,uVar10);
LAB_0043ba2c:
    FUN_0046c5d8(param_1,param_2,&LAB_00489964_3,param_3);
    return;
  default:
    if (*(int *)(param_1 + 0x28) == 0) goto LAB_0043bd70;
    FUN_0046c5d8(param_1,pbVar1,&DAT_00479423,param_3);
    goto LAB_0043ba2c;
  case 0x18:
  case 0x19:
    bVar16 = param_2[1];
    pcVar20 = *(code **)(param_1 + 0x98);
    if (bVar16 != 0x21) {
      uVar10 = 0x21;
      goto LAB_0043be7c;
    }
    if (((*(ulong *)(param_1 + 0x80) < 0x19) ||
        ((byte *)(*(ulong *)(param_1 + 0x80) - 0x19) < pbVar1)) || (param_3 < 0x21))
    goto LAB_0043c61c;
    if (*(int *)(param_1 + 0x28) == 0) {
LAB_0043c264:
      pbVar11 = param_2 + 10;
      uVar10 = 7;
      goto LAB_0043bec0;
    }
    uVar22 = (uint)CONCAT11(param_2[8],param_2[9]);
    if (uVar22 < uVar24) {
      uVar24 = uVar22;
      local_4 = uVar22;
    }
    uVar10 = FUN_004034a0(param_2 + 10,7);
    (*pcVar20)(param_1,"\n\t  source-id:    %s, PDU length: %u",uVar10,uVar22);
    pcVar20 = *(code **)(param_1 + 0x98);
    uVar10 = FUN_004034a0(param_2 + 0x11,8);
    (*pcVar20)(param_1,"\n\t  start lsp-id: %s",uVar10);
    pcVar20 = *(code **)(param_1 + 0x98);
    uVar10 = FUN_004034a0(param_2 + 0x19,8);
    (*pcVar20)(param_1,"\n\t  end lsp-id:   %s",uVar10);
    if ((1 < *(int *)(param_1 + 0x28)) &&
       (iVar7 = FUN_0046c5d8(param_1,pbVar1,&DAT_00479423,0x19), iVar7 == 0)) goto LAB_0043ba2c;
    puVar19 = (uint *)(param_2 + 0x21);
    uVar24 = uVar24 - 0x21 & 0xffff;
    break;
  case 0x1a:
  case 0x1b:
    bVar16 = param_2[1];
    pcVar20 = *(code **)(param_1 + 0x98);
    if (bVar16 != 0x11) {
      pcVar13 = "- bogus fixed header length %u should be %lu";
      uVar10 = 0x11;
      goto LAB_0043be84;
    }
    if (((*(ulong *)(param_1 + 0x80) < 9) || ((byte *)(*(ulong *)(param_1 + 0x80) - 9) < pbVar1)) ||
       (param_3 < 0x11)) goto LAB_0043c61c;
    if (*(int *)(param_1 + 0x28) == 0) goto LAB_0043c264;
    uVar22 = (uint)CONCAT11(param_2[8],param_2[9]);
    if (uVar22 < uVar24) {
      uVar24 = uVar22;
      local_4 = uVar22;
    }
    uVar10 = FUN_004034a0(param_2 + 10,7);
    (*pcVar20)(param_1,"\n\t  source-id:    %s, PDU length: %u",uVar10,uVar22);
    if ((1 < *(int *)(param_1 + 0x28)) &&
       (iVar7 = FUN_0046c5d8(param_1,pbVar1,&DAT_00479423,9), iVar7 == 0)) goto LAB_0043ba2c;
    puVar19 = (uint *)(param_2 + 0x11);
    uVar24 = uVar24 - 0x11 & 0xffff;
  }
LAB_0043c54c:
  if (uVar24 == 0) {
    return;
  }
  pcVar20 = *(code **)(param_1 + 0x98);
  if (((*(ulong *)(param_1 + 0x80) < 2) || ((uint *)(*(ulong *)(param_1 + 0x80) - 2) < puVar19)) ||
     (uVar24 == 1)) goto LAB_0043c61c;
  puVar21 = (uint *)((long)puVar19 + 2);
  bVar16 = (byte)*puVar19;
  uVar24 = uVar24 - 2 & 0xffff;
  bVar15 = *(byte *)((long)puVar19 + 1);
  uVar10 = FUN_0046c6ac(&DAT_00488f18,"unknown",bVar16);
  (*pcVar20)(param_1,"\n\t    %s TLV #%u, length: %u",uVar10,bVar16,bVar15);
  uVar22 = (uint)bVar15;
  if (uVar22 == 0) goto LAB_0043e224;
  if (uVar24 < uVar22) goto LAB_0043c61c;
  uVar23 = (uint)bVar15;
  if (bVar16 == 0x82) {
LAB_0043cff8:
    puVar19 = puVar21;
    uVar17 = uVar23;
    do {
      if ((int)uVar17 < 0xc) {
                    /* WARNING: Could not recover jumptable at 0x0043d054. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0x98))(param_1,"short IPv4 Reachability (%d vs %lu)",uVar17,0xc);
        return;
      }
      if (*(ulong *)(param_1 + 0x80) < 0xc) {
        return;
      }
      if ((uint *)(*(ulong *)(param_1 + 0x80) - 0xc) < puVar19) {
        return;
      }
      uVar26 = (puVar19[2] & 0xff00ff00) >> 8 | (puVar19[2] & 0xff00ff) << 8;
      iVar7 = FUN_0046c748(uVar26 >> 0x10 | uVar26 << 0x10);
      pcVar20 = *(code **)(param_1 + 0x98);
      if (iVar7 == -1) {
        uVar10 = FUN_00410814(param_1,puVar19 + 1);
        uVar12 = FUN_00410814(param_1,puVar19 + 2);
        (*pcVar20)(param_1,"%sIPv4 prefix: %s mask %s","\n\t      ",uVar10,uVar12);
      }
      else {
        uVar10 = FUN_00410814(param_1,puVar19 + 1);
        (*pcVar20)(param_1,"%sIPv4 prefix: %15s/%u","\n\t      ",uVar10,iVar7);
      }
      bVar16 = (byte)*puVar19;
      local_30 = "External";
      pcVar13 = "init_servarray: strdup";
      if ((bVar16 & 0x80) != 0) {
        pcVar13 = "local node shutting down";
      }
      local_18 = (uint *)0x489528;
      pcVar3 = "Internal";
      if ((bVar16 & 0x40) != 0) {
        pcVar3 = "External";
      }
      (**(code **)(param_1 + 0x98))
                (param_1,", Distribution: %s, Metric: %u, %s",pcVar13 + 0x14,bVar16 & 0x3f,pcVar3);
      bVar16 = *(byte *)((long)puVar19 + 1);
      if (-1 < (char)bVar16) {
        if ((bVar16 & 0x40) != 0) {
          local_18 = (uint *)local_30;
        }
        (**(code **)(param_1 + 0x98))
                  (param_1,"%s  Delay Metric: %u, %s","\n\t      ",bVar16 & 0x3f,local_18);
      }
      bVar16 = *(byte *)((long)puVar19 + 2);
      if (-1 < (char)bVar16) {
        pcVar13 = "Internal";
        if ((bVar16 & 0x40) != 0) {
          pcVar13 = "External";
        }
        (**(code **)(param_1 + 0x98))
                  (param_1,"%s  Expense Metric: %u, %s","\n\t      ",bVar16 & 0x3f,pcVar13);
      }
      bVar16 = *(byte *)((long)puVar19 + 3);
      if (-1 < (char)bVar16) {
        pcVar13 = "Internal";
        if ((bVar16 & 0x40) != 0) {
          pcVar13 = "External";
        }
        (**(code **)(param_1 + 0x98))
                  (param_1,"%s  Error Metric: %u, %s","\n\t      ",bVar16 & 0x3f,pcVar13);
      }
      puVar19 = puVar19 + 3;
      uVar17 = uVar17 - 0xc;
    } while (uVar17 != 0);
    goto LAB_0043c520;
  }
  uVar25 = (uint)bVar15;
  uVar26 = (uint)bVar15;
  uVar17 = (uint)bVar15;
  puVar14 = puVar21;
  if (bVar16 < 0x83) {
    if (bVar16 == 9) {
      puVar19 = puVar19 + 4;
      puVar14 = puVar19 + (ulong)(bVar15 >> 4) * 4;
      for (; puVar19 != puVar14; puVar19 = puVar19 + 4) {
        pcVar20 = *(code **)(param_1 + 0x98);
        if ((*(long *)(param_1 + 0x80) == 0) ||
           (*(long *)(param_1 + 0x80) - 1U < (long)puVar19 - 5U)) goto LAB_0043c61c;
        uVar10 = FUN_004034a0(puVar19 + -3,8);
        (*pcVar20)(param_1,"\n\t      lsp-id: %s",uVar10);
        if ((*(ulong *)(param_1 + 0x80) < 4) ||
           ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar19 + -1)) goto LAB_0043c61c;
        uVar17 = (puVar19[-1] & 0xff00ff00) >> 8 | (puVar19[-1] & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))(param_1,", seq: 0x%08x",uVar17 >> 0x10 | uVar17 << 0x10);
        if ((*(ulong *)(param_1 + 0x80) < 2) ||
           (*(ulong *)(param_1 + 0x80) - 2 < (long)puVar19 - 0xeU)) goto LAB_0043c61c;
        (**(code **)(param_1 + 0x98))
                  (param_1,", lifetime: %5ds",
                   CONCAT11(*(undefined1 *)((long)puVar19 + -0xe),
                            *(undefined1 *)((long)puVar19 + -0xd)));
        if ((*(ulong *)(param_1 + 0x80) < 2) || ((uint *)(*(ulong *)(param_1 + 0x80) - 2) < puVar19)
           ) goto LAB_0043c61c;
        (**(code **)(param_1 + 0x98))
                  (param_1,", chksum: 0x%04x",
                   CONCAT11((char)*puVar19,*(undefined1 *)((long)puVar19 + 1)));
      }
    }
    else {
      iVar7 = (int)puVar21;
      if (bVar16 < 10) {
        if (bVar16 == 4) {
          for (puVar19 = puVar21; 5 < ((uVar17 + iVar7) - (int)puVar19 & 0xff);
              puVar19 = (uint *)((long)puVar19 + 6)) {
            pcVar20 = *(code **)(param_1 + 0x98);
            if ((*(ulong *)(param_1 + 0x80) < 6) ||
               ((uint *)(*(ulong *)(param_1 + 0x80) - 6) < puVar19)) goto LAB_0043c61c;
            uVar10 = FUN_004034a0(puVar19,6);
            (*pcVar20)(param_1,"\n\t      %s",uVar10);
          }
        }
        else if (bVar16 < 5) {
          if (bVar16 == 2) {
            pcVar20 = *(code **)(param_1 + 0x98);
            if ((*(long *)(param_1 + 0x80) == 0) ||
               ((uint *)(*(long *)(param_1 + 0x80) + -1) < puVar21)) goto LAB_0043c61c;
            uVar27 = (long)puVar19 + 3;
            uVar10 = FUN_0046c6ac(&DAT_004891b8,"bogus virtual flag 0x%02x",
                                  *(undefined1 *)((long)puVar19 + 2));
            (*pcVar20)(param_1,"\n\t      %s",uVar10);
            iVar7 = (int)uVar27;
            for (; 10 < ((uVar17 + iVar7) - (int)uVar27 & 0xff); uVar27 = uVar27 + 0xb) {
              pcVar20 = *(code **)(param_1 + 0x98);
              if ((*(ulong *)(param_1 + 0x80) < 0xb) || (*(ulong *)(param_1 + 0x80) - 0xb < uVar27))
              goto LAB_0043c61c;
              uVar10 = FUN_004034a0(uVar27 + 4,7);
              (*pcVar20)(param_1,"\n\t      IS Neighbor: %s",uVar10);
              FUN_004032c0(param_1,uVar27);
            }
          }
          else if (bVar16 < 3) {
            if (bVar16 != 1) goto LAB_0043c4e4;
            if ((*(long *)(param_1 + 0x80) == 0) ||
               ((uint *)(*(long *)(param_1 + 0x80) + -1) < puVar21)) goto LAB_0043c61c;
            pbVar11 = (byte *)((long)puVar19 + 3);
            bVar16 = *(byte *)((long)puVar19 + 2);
            while( true ) {
              uVar27 = (ulong)bVar16;
              if (uVar17 <= bVar16) break;
              pcVar20 = *(code **)(param_1 + 0x98);
              if ((*(ulong *)(param_1 + 0x80) < uVar27) ||
                 ((byte *)(*(ulong *)(param_1 + 0x80) - uVar27) < pbVar11)) goto LAB_0043c61c;
              uVar10 = FUN_0041057c(param_1,pbVar11,uVar27);
              (*pcVar20)(param_1,"\n\t      Area address (length: %u): %s",uVar27,uVar10);
              uVar17 = uVar17 + ~(uint)bVar16 & 0xff;
              pbVar2 = pbVar11 + uVar27;
              if (uVar17 == 0) break;
              if ((*(long *)(param_1 + 0x80) == 0) ||
                 ((byte *)(*(long *)(param_1 + 0x80) + -1) < pbVar2)) goto LAB_0043c61c;
              pbVar11 = pbVar2 + 1;
              bVar16 = *pbVar2;
            }
          }
          else {
            for (puVar19 = puVar21; 9 < ((uVar17 + iVar7) - (int)puVar19 & 0xff);
                puVar19 = (uint *)((long)puVar19 + 10)) {
              pcVar20 = *(code **)(param_1 + 0x98);
              if ((*(ulong *)(param_1 + 0x80) < 10) ||
                 ((uint *)(*(ulong *)(param_1 + 0x80) - 10) < puVar19)) goto LAB_0043c61c;
              uVar10 = FUN_004034a0(puVar19 + 1,6);
              (*pcVar20)(param_1,"\n\t      ES Neighbor: %s",uVar10);
              FUN_004032c0(param_1,puVar19);
            }
          }
        }
        else if (bVar16 == 6) {
          for (puVar19 = puVar21; 5 < ((uVar17 + iVar7) - (int)puVar19 & 0xff);
              puVar19 = (uint *)((long)puVar19 + 6)) {
            pcVar20 = *(code **)(param_1 + 0x98);
            if ((*(ulong *)(param_1 + 0x80) < 6) ||
               ((uint *)(*(ulong *)(param_1 + 0x80) - 6) < puVar19)) goto LAB_0043c61c;
            uVar10 = FUN_004034a0(puVar19,6);
            (*pcVar20)(param_1,"\n\t      SNPA: %s",uVar10);
          }
        }
        else if (bVar16 < 6) {
          if (3 < uVar17) {
            if ((*(ulong *)(param_1 + 0x80) < 4) ||
               ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar21)) goto LAB_0043c61c;
            (**(code **)(param_1 + 0x98))(param_1,"\n\t      Metric Block");
            FUN_004032c0(param_1,puVar21);
            pbVar11 = (byte *)((long)puVar19 + 6);
            for (uVar26 = uVar26 - 4; (uVar26 & 0xff) != 0; uVar26 = uVar26 - bVar5) {
              uVar27 = *(ulong *)(param_1 + 0x80);
              if ((uVar27 == 0) || ((byte *)(uVar27 - 1) < pbVar11)) goto LAB_0043c61c;
              bVar16 = *pbVar11;
              pbVar11 = pbVar11 + 1;
              if (bVar16 < 2) {
                (**(code **)(param_1 + 0x98))(param_1,"\n\t\tAddress: prefix length %u < 2",bVar16);
                break;
              }
              uVar26 = (uVar26 & 0xff) - 1 & 0xff;
              bVar5 = bVar16 >> 1;
              uVar18 = (ulong)bVar5;
              if (uVar26 < bVar5) break;
              pcVar20 = *(code **)(param_1 + 0x98);
              if ((uVar27 < uVar18) || ((byte *)(uVar27 - uVar18) < pbVar11)) goto LAB_0043c61c;
              uVar10 = FUN_0041057c(param_1,pbVar11,(uint)bVar5);
              (*pcVar20)(param_1,"\n\t\tAddress: %s/%u",uVar10,(ulong)bVar16 << 2);
              pbVar11 = pbVar11 + uVar18;
            }
          }
        }
        else if (bVar16 == 7) {
          if (((*(long *)(param_1 + 0x80) == 0) ||
              ((uint *)(*(long *)(param_1 + 0x80) + -1) < puVar21)) || (uVar26 < 3))
          goto LAB_0043c608;
          bVar16 = *(byte *)((long)puVar19 + 2);
          uVar27 = (long)puVar19 + 3;
          if (bVar16 == 0) {
            (**(code **)(param_1 + 0x98))(param_1,"\n\t      LAN address length 0 bytes (invalid)");
          }
          else {
            (**(code **)(param_1 + 0x98))(param_1,"\n\t      LAN address length %u bytes ",bVar16);
            uVar18 = (ulong)bVar16;
            uVar17 = uVar17 - 1;
            while( true ) {
              if ((uVar17 & 0xff) < (uint)bVar16) break;
              pcVar20 = *(code **)(param_1 + 0x98);
              if ((*(ulong *)(param_1 + 0x80) < uVar18) ||
                 (*(ulong *)(param_1 + 0x80) - uVar18 < uVar27)) goto LAB_0043c61c;
              uVar10 = FUN_004034a0(uVar27,uVar18);
              (*pcVar20)(param_1,"\n\t\tIS Neighbor: %s",uVar10);
              uVar17 = (uVar17 & 0xff) - (uint)bVar16;
              uVar27 = uVar27 + uVar18;
            }
          }
        }
        else if (bVar16 != 8) goto LAB_0043c4e4;
      }
      else if (bVar16 == 0xe) {
        if (1 < uVar26) {
          pcVar20 = *(code **)(param_1 + 0x98);
          if ((1 < *(ulong *)(param_1 + 0x80)) &&
             (puVar21 <= (uint *)(*(ulong *)(param_1 + 0x80) - 2))) {
            pcVar13 = "\n\t      LSP Buffersize: %u";
            uVar17 = (uint)CONCAT11(*(undefined1 *)((long)puVar19 + 2),
                                    *(undefined1 *)((long)puVar19 + 3));
            goto LAB_0043d574;
          }
          goto LAB_0043c61c;
        }
      }
      else if (bVar16 < 0xf) {
        if (bVar16 == 0xc) {
          if (1 < uVar25) {
            if ((*(ulong *)(param_1 + 0x80) < 2) ||
               ((uint *)(*(ulong *)(param_1 + 0x80) - 2) < puVar21)) goto LAB_0043c61c;
            (**(code **)(param_1 + 0x98))
                      (param_1,"\n\t      checksum: 0x%04x ",
                       CONCAT11(*(undefined1 *)((long)puVar19 + 2),
                                *(undefined1 *)((long)puVar19 + 3)));
            FUN_004035a4(param_1,param_2,
                         CONCAT11(*(undefined1 *)((long)puVar19 + 2),
                                  *(undefined1 *)((long)puVar19 + 3)),iVar7 - (int)param_2,local_4);
          }
        }
        else if (bVar16 < 0xd) {
          if (bVar16 != 10) goto LAB_0043c4e4;
          pcVar20 = *(code **)(param_1 + 0x98);
          if ((*(long *)(param_1 + 0x80) == 0) ||
             ((uint *)(*(long *)(param_1 + 0x80) + -1) < puVar21)) goto LAB_0043c61c;
          uVar10 = FUN_0046c6ac(&DAT_004891e8,"unknown Authentication type 0x%02x",
                                *(undefined1 *)((long)puVar19 + 2));
          (*pcVar20)(param_1,"\n\t      %s: ",uVar10);
          cVar4 = *(char *)((long)puVar19 + 2);
          if (cVar4 != '\x03') {
            if (cVar4 != '6') {
              puVar14 = (uint *)((long)puVar19 + 3);
              uVar26 = uVar17 - 1;
              if (cVar4 == '\x01') {
                uVar10 = *(undefined8 *)(param_1 + 0x80);
                goto LAB_0043c5fc;
              }
              pcVar13 = "\n\t\t  ";
              goto LAB_0043d448;
            }
            for (lVar28 = 1; (uint)lVar28 <= uVar17 && uVar25 != (uint)lVar28; lVar28 = lVar28 + 1)
            {
              if ((*(long *)(param_1 + 0x80) == 0) ||
                 (*(long *)(param_1 + 0x80) - 1U < (ulong)((long)puVar21 + lVar28)))
              goto LAB_0043c61c;
              (**(code **)(param_1 + 0x98))
                        (param_1,&DAT_0048d033,*(undefined1 *)((long)puVar21 + lVar28));
            }
            if (uVar25 != 0x11) {
              (**(code **)(param_1 + 0x98))(param_1,", (invalid subTLV) ");
            }
            uVar9 = FUN_0046b7b0(param_1,param_2,local_4,(long)puVar19 + 3,&LAB_0043a704,pbVar1);
            pcVar20 = *(code **)(param_1 + 0x98);
            uVar10 = FUN_0046c6ac(&DAT_004aa4d0,"Unknown",uVar9);
            pcVar13 = " (%s)";
            goto LAB_0043d39c;
          }
          if ((*(ulong *)(param_1 + 0x80) < 2) ||
             (*(ulong *)(param_1 + 0x80) - 2 < (long)puVar19 + 3U)) goto LAB_0043c61c;
          (**(code **)(param_1 + 0x98))
                    (param_1,"%u, password: ",
                     CONCAT11(*(undefined1 *)((long)puVar19 + 3),(char)puVar19[1]));
          for (lVar28 = 3; (uint)lVar28 < uVar17; lVar28 = lVar28 + 1) {
            if ((*(long *)(param_1 + 0x80) == 0) ||
               (*(long *)(param_1 + 0x80) - 1U < (ulong)((long)puVar21 + lVar28)))
            goto LAB_0043c61c;
            (**(code **)(param_1 + 0x98))
                      (param_1,&DAT_0048d033,*(undefined1 *)((long)puVar21 + lVar28));
          }
        }
        else if (6 < uVar25) {
          pcVar20 = *(code **)(param_1 + 0x98);
          if ((*(ulong *)(param_1 + 0x80) < 7) ||
             ((uint *)(*(ulong *)(param_1 + 0x80) - 7) < puVar21)) goto LAB_0043c61c;
          uVar10 = FUN_004034a0((long)puVar19 + 3,6);
          (*pcVar20)(param_1,"\n\t      Purge Originator System-ID: %s",uVar10);
          if (uVar17 != 0xd) goto LAB_0043c520;
          pcVar20 = *(code **)(param_1 + 0x98);
          if ((*(ulong *)(param_1 + 0x80) < 0xd) ||
             ((uint *)(*(ulong *)(param_1 + 0x80) - 0xd) < puVar21)) goto LAB_0043c61c;
          uVar10 = FUN_004034a0((long)puVar19 + 9,6);
          (*pcVar20)(param_1,"\n\t      Received from System-ID: %s",uVar10);
        }
      }
      else if (bVar16 == 0x18) {
        puVar19 = puVar21;
        for (; 7 < uVar26; uVar26 = uVar26 - ((uint)uVar27 & 0xff) & 0xff) {
          uVar27 = FUN_00403ab0(param_1,puVar19,0x18);
          if ((uVar27 & 0xff) == 0) goto LAB_0043c608;
          puVar19 = (uint *)((long)puVar19 + (uVar27 & 0xff));
        }
      }
      else if (bVar16 < 0x19) {
        if (bVar16 != 0x16) goto LAB_0043c4e4;
        puVar19 = puVar21;
        for (; 10 < uVar17; uVar17 = uVar17 - ((uint)uVar27 & 0xff) & 0xff) {
          uVar27 = FUN_00403ab0(param_1,puVar19,0x16);
          if ((uVar27 & 0xff) == 0) goto LAB_0043c608;
          puVar19 = (uint *)((long)puVar19 + (uVar27 & 0xff));
        }
      }
      else {
        if (bVar16 == 0x80) goto LAB_0043cff8;
        if (bVar16 != 0x81) goto LAB_0043c4e4;
        (**(code **)(param_1 + 0x98))(param_1,"\n\t      NLPID(s): ");
        puVar19 = puVar21;
        do {
          pcVar20 = *(code **)(param_1 + 0x98);
          if ((*(long *)(param_1 + 0x80) == 0) ||
             ((uint *)(*(long *)(param_1 + 0x80) + -1) < puVar19)) goto LAB_0043c61c;
          uVar10 = FUN_0046c6ac(&DAT_00472628,"unknown",(char)*puVar19);
          (*pcVar20)(param_1,"%s (0x%02x)",uVar10,(char)*puVar19);
          if (1 < uVar17) {
            (**(code **)(param_1 + 0x98))(param_1,", ");
          }
          puVar19 = (uint *)((long)puVar19 + 1);
          uVar17 = uVar17 - 1 & 0xff;
        } while (uVar17 != 0);
      }
    }
  }
  else if (bVar16 == 0xd3) {
    pcVar20 = *(code **)(param_1 + 0x98);
    if ((*(long *)(param_1 + 0x80) == 0) || ((uint *)(*(long *)(param_1 + 0x80) + -1) < puVar21))
    goto LAB_0043c61c;
    uVar10 = FUN_0046c6e4(&DAT_004892e8,"none",*(undefined1 *)((long)puVar19 + 2));
    (*pcVar20)(param_1,"\n\t      Flags [%s]",uVar10);
    if ((uVar17 - 1 & 0xff) < 2) goto LAB_0043c520;
    if ((*(ulong *)(param_1 + 0x80) < 2) || (*(ulong *)(param_1 + 0x80) - 2 < (long)puVar19 + 3U))
    goto LAB_0043c61c;
    (**(code **)(param_1 + 0x98))
              (param_1,", Remaining holding time %us",
               CONCAT11(*(undefined1 *)((long)puVar19 + 3),(char)puVar19[1]));
    if (uVar17 == 9) {
      pcVar20 = *(code **)(param_1 + 0x98);
      if ((*(ulong *)(param_1 + 0x80) < 6) || (*(ulong *)(param_1 + 0x80) - 6 < (long)puVar19 + 5U))
      goto LAB_0043c61c;
      uVar10 = FUN_004034a0((long)puVar19 + 5U,6);
      pcVar13 = ", for %s";
LAB_0043d39c:
      (*pcVar20)(param_1,pcVar13,uVar10);
    }
  }
  else if (bVar16 < 0xd4) {
    if (bVar16 == 0x87) {
      puVar19 = puVar21;
      do {
        uVar27 = FUN_00403668(param_1,puVar19,2);
        if ((uVar27 & 0xff) == 0) goto LAB_0043c608;
        puVar19 = (uint *)((long)puVar19 + (uVar27 & 0xff));
        uVar26 = uVar26 - ((uint)uVar27 & 0xff) & 0xff;
      } while (uVar26 != 0);
    }
    else if (bVar16 < 0x88) {
      if (bVar16 == 0x84) {
        puVar19 = puVar21;
        for (; 3 < uVar26; uVar26 = uVar26 - 4 & 0xff) {
          pcVar20 = *(code **)(param_1 + 0x98);
          if ((*(ulong *)(param_1 + 0x80) < 4) ||
             ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar19)) goto LAB_0043c61c;
          uVar10 = FUN_00410814(param_1,puVar19);
          (*pcVar20)(param_1,"\n\t      IPv4 interface address: %s",uVar10);
          puVar19 = puVar19 + 1;
        }
      }
      else {
        if (0x83 < bVar16) {
          if (bVar16 != 0x86) goto LAB_0043c4e4;
          pcVar20 = *(code **)(param_1 + 0x98);
          if ((3 < *(ulong *)(param_1 + 0x80)) &&
             (puVar21 <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) {
            uVar10 = FUN_00410814(param_1,puVar21);
            pcVar13 = "\n\t      Traffic Engineering Router ID: %s";
            goto LAB_0043d39c;
          }
          goto LAB_0043c61c;
        }
        pcVar20 = *(code **)(param_1 + 0x98);
        if ((*(long *)(param_1 + 0x80) == 0) || ((uint *)(*(long *)(param_1 + 0x80) + -1) < puVar21)
           ) goto LAB_0043c61c;
        uVar10 = FUN_0046c6ac(&DAT_00489328,"Unknown (0x%02x)",*(undefined1 *)((long)puVar19 + 2));
        (*pcVar20)(param_1,"\n\t      Inter-Domain Information Type: %s",uVar10);
        puVar14 = (uint *)((long)puVar19 + 3);
        if (*(char *)((long)puVar19 + 2) == '\x02') {
          pcVar20 = *(code **)(param_1 + 0x98);
          if ((1 < *(ulong *)(param_1 + 0x80)) &&
             (puVar14 <= (uint *)(*(ulong *)(param_1 + 0x80) - 2))) {
            pcVar13 = "AS Number: %u";
            uVar17 = (uint)CONCAT11(*(undefined1 *)((long)puVar19 + 3),(char)puVar19[1]);
            goto LAB_0043d574;
          }
          goto LAB_0043c61c;
        }
        pcVar13 = "\n\t      ";
        uVar26 = uVar26 - 1;
LAB_0043d448:
        iVar7 = FUN_0046c5d8(param_1,puVar14,pcVar13,uVar26);
        if (iVar7 == 0) goto LAB_0043ba2c;
      }
    }
    else if (bVar16 == 0x8a) {
      if (6 < uVar26) {
        pcVar20 = *(code **)(param_1 + 0x98);
        if ((*(ulong *)(param_1 + 0x80) < 7) || ((uint *)(*(ulong *)(param_1 + 0x80) - 7) < puVar21)
           ) goto LAB_0043c61c;
        uVar10 = FUN_004034a0(puVar21,7);
        (*pcVar20)(param_1,"\n\t      IS Neighbor: %s",uVar10);
        if (uVar25 != 7) {
          if ((*(long *)(param_1 + 0x80) == 0) ||
             (*(long *)(param_1 + 0x80) - 1U < (long)puVar19 + 9U)) goto LAB_0043c61c;
          pcVar13 = "unnumbered";
          if ((*(byte *)((long)puVar19 + 9) & 1) != 0) {
            pcVar13 = "numbered";
          }
          (**(code **)(param_1 + 0x98))(param_1,", Flags: [%s]",pcVar13);
          if (3 < (uVar25 - 8 & 0xff)) {
            pcVar20 = *(code **)(param_1 + 0x98);
            if ((*(ulong *)(param_1 + 0x80) < 4) ||
               (*(ulong *)(param_1 + 0x80) - 4 < (long)puVar19 + 10U)) goto LAB_0043c61c;
            uVar10 = FUN_00410814(param_1,(long)puVar19 + 10U);
            (*pcVar20)(param_1,"\n\t      IPv4 interface address: %s",uVar10);
            if (3 < (uVar25 - 0xc & 0xff)) {
              pcVar20 = *(code **)(param_1 + 0x98);
              if ((*(ulong *)(param_1 + 0x80) < 4) ||
                 (*(ulong *)(param_1 + 0x80) - 4 < (long)puVar19 + 0xeU)) goto LAB_0043c61c;
              uVar10 = FUN_00410814(param_1);
              (*pcVar20)(param_1,"\n\t      IPv4 neighbor address: %s",uVar10);
              puVar19 = (uint *)((long)puVar19 + 0x12);
              for (uVar26 = uVar26 - 0x10; 3 < (uVar26 & 0xff); uVar26 = (uVar26 & 0xff) - 4) {
                if ((*(ulong *)(param_1 + 0x80) < 4) ||
                   ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar19)) goto LAB_0043c61c;
                uVar17 = (*puVar19 & 0xff00ff00) >> 8 | (*puVar19 & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t      Link-ID: 0x%08x",uVar17 >> 0x10 | uVar17 << 0x10);
                puVar19 = puVar19 + 1;
              }
            }
          }
        }
      }
    }
    else if (bVar16 < 0x8b) {
      if (bVar16 != 0x89) goto LAB_0043c4e4;
      (**(code **)(param_1 + 0x98))(param_1,"\n\t      Hostname: ");
      uVar10 = *(undefined8 *)(param_1 + 0x80);
LAB_0043c5fc:
      iVar7 = FUN_0046c214(param_1,puVar14,uVar26,uVar10);
      if (iVar7 != 0) goto LAB_0043c608;
    }
    else {
      if (bVar16 != 0x8f) {
        if (bVar16 != 0x90) goto LAB_0043c4e4;
        if ((1 < *(ulong *)(param_1 + 0x80)) &&
           (puVar21 <= (uint *)(*(ulong *)(param_1 + 0x80) - 2))) {
          bVar16 = *(byte *)((long)puVar19 + 2);
          puVar14 = puVar19 + 1;
          (**(code **)(param_1 + 0x98))
                    (param_1,"\n\t      O: %d, RES: %d, MTID(s): %d",bVar16 >> 7,bVar16 >> 4 & 7,
                     CONCAT11(bVar16,*(undefined1 *)((long)puVar19 + 3)) & 0xfff);
          uVar17 = uVar26 - 2 & 0xff;
          if (uVar17 != 0) {
            while (2 < (int)uVar17) {
              pcVar20 = *(code **)(param_1 + 0x98);
              if ((*(ulong *)(param_1 + 0x80) < 2) ||
                 ((uint *)(*(ulong *)(param_1 + 0x80) - 2) < puVar14)) goto LAB_0043db24;
              bVar16 = *(byte *)((long)puVar14 + 1);
              puVar19 = (uint *)((long)puVar14 + 2);
              cVar4 = (char)*puVar14;
              uVar26 = (uint)bVar16;
              uVar10 = FUN_0046c6ac(&DAT_004892b8,"unknown",cVar4);
              (*pcVar20)(param_1,"\n\t      %s subTLV #%u, length: %u",uVar10,cVar4,uVar26);
              iVar7 = uVar17 - 2;
              if ((iVar7 < (int)(uint)bVar16) ||
                 ((*(ulong *)(param_1 + 0x80) < (ulong)bVar16 ||
                  ((uint *)(*(ulong *)(param_1 + 0x80) - (ulong)bVar16) < puVar19))))
              goto LAB_0043db24;
              uVar17 = (uint)bVar16;
              if (cVar4 == '\x01') {
                if (bVar16 < 0x13) goto LAB_0043db24;
                uVar26 = (*(uint *)((long)puVar14 + 2) & 0xff00ff00) >> 8 |
                         (*(uint *)((long)puVar14 + 2) & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t        CIST Root-ID: %08x",uVar26 >> 0x10 | uVar26 << 0x10)
                ;
                uVar26 = (*(uint *)((long)puVar14 + 6) & 0xff00ff00) >> 8 |
                         (*(uint *)((long)puVar14 + 6) & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))(param_1," %08x",uVar26 >> 0x10 | uVar26 << 0x10);
                uVar26 = (*(uint *)((long)puVar14 + 10) & 0xff00ff00) >> 8 |
                         (*(uint *)((long)puVar14 + 10) & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))
                          (param_1,", Path Cost: %08x",uVar26 >> 0x10 | uVar26 << 0x10);
                (**(code **)(param_1 + 0x98))
                          (param_1,", Prio: %d",
                           CONCAT11(*(undefined1 *)((long)puVar14 + 0xe),
                                    *(undefined1 *)((long)puVar14 + 0xf)));
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t        RES: %d",
                           CONCAT11((char)puVar14[4],*(undefined1 *)((long)puVar14 + 0x11)) >> 5);
                (**(code **)(param_1 + 0x98))
                          (param_1,", V: %d",*(byte *)((long)puVar14 + 0x11) >> 4 & 1);
                uVar26 = (puVar14[4] & 0xff00ff00) >> 8;
                (**(code **)(param_1 + 0x98))
                          (param_1,", SPSource-ID: %d",
                           (uVar26 | (puVar14[4] & 0xff00ff) << 8) >> 0x10 | (uVar26 & 0xf) << 0x10)
                ;
                (**(code **)(param_1 + 0x98))(param_1,", No of Trees: %x",(char)puVar14[5]);
                puVar19 = (uint *)((long)puVar14 + 0x15);
                uVar26 = uVar17 - 0x13;
                for (uVar25 = (uint)(byte)puVar14[5]; iVar8 = iVar7 + (uVar26 - uVar17), uVar25 != 0
                    ; uVar25 = uVar25 - 1) {
                  if ((int)uVar26 < 8) goto LAB_0043db24;
                  bVar16 = (byte)*puVar19;
                  (**(code **)(param_1 + 0x98))
                            (param_1,"\n\t         U:%d, M:%d, A:%d, RES:%d",bVar16 >> 7,
                             bVar16 >> 6 & 1,bVar16 >> 5 & 1,bVar16 & 0x1f);
                  uVar6 = (*(uint *)((long)puVar19 + 1) & 0xff00ff00) >> 8 |
                          (*(uint *)((long)puVar19 + 1) & 0xff00ff) << 8;
                  (**(code **)(param_1 + 0x98))(param_1,", ECT: %08x",uVar6 >> 0x10 | uVar6 << 0x10)
                  ;
                  uVar6 = (uint)*(byte *)((long)puVar19 + 6) << 8;
                  (**(code **)(param_1 + 0x98))
                            (param_1,", BVID: %d, SPVID: %d",
                             (uVar6 | (uint)*(byte *)((long)puVar19 + 5) << 0x10) >> 0xc,
                             uVar6 & 0xfff | (uint)*(byte *)((long)puVar19 + 7));
                  uVar26 = uVar26 - 8;
                  puVar19 = puVar19 + 2;
                }
              }
              else if (cVar4 == '\x03') {
                if (bVar16 < 8) goto LAB_0043db24;
                uVar26 = (*(uint *)((long)puVar14 + 2) & 0xff00ff00) >> 8 |
                         (*(uint *)((long)puVar14 + 2) & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t        BMAC: %08x",uVar26 >> 0x10 | uVar26 << 0x10);
                (**(code **)(param_1 + 0x98))
                          (param_1,&DAT_004957ad,
                           CONCAT11(*(undefined1 *)((long)puVar14 + 6),
                                    *(undefined1 *)((long)puVar14 + 7)));
                (**(code **)(param_1 + 0x98))
                          (param_1,", RES: %d, VID: %d",(byte)puVar14[2] >> 4,
                           CONCAT11((byte)puVar14[2],*(undefined1 *)((long)puVar14 + 9)) & 0xfff);
                puVar19 = (uint *)((long)puVar14 + 10);
                for (uVar26 = uVar17 - 8; iVar8 = (uVar26 - uVar17) + iVar7, 3 < (int)uVar26;
                    uVar26 = uVar26 - 4) {
                  if ((*(ulong *)(param_1 + 0x80) < 4) ||
                     ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar19)) goto LAB_0043db24;
                  uVar6 = (*puVar19 & 0xff00ff00) >> 8;
                  uVar25 = uVar6 | (*puVar19 & 0xff00ff) << 8;
                  (**(code **)(param_1 + 0x98))
                            (param_1,"\n\t        T: %d, R: %d, RES: %d, ISID: %d",
                             (uVar25 & 0xffff) >> 0xf,(uVar25 & 0xffff) >> 0xe & 1,
                             (uVar25 & 0xffff) >> 8 & 0x3f,uVar25 >> 0x10 | uVar6 << 0x10);
                  puVar19 = puVar19 + 1;
                }
              }
              else {
                iVar8 = iVar7;
              }
              puVar14 = (uint *)((long)puVar19 + (long)(int)uVar26);
              uVar17 = iVar8 - uVar26;
            }
          }
          goto LAB_0043c520;
        }
        goto LAB_0043c61c;
      }
      if ((*(ulong *)(param_1 + 0x80) < 2) || ((uint *)(*(ulong *)(param_1 + 0x80) - 2) < puVar21))
      goto LAB_0043c61c;
      puVar14 = puVar19 + 1;
      (**(code **)(param_1 + 0x98))
                (param_1,"\n\t       RES: %d, MTID(s): %d",*(byte *)((long)puVar19 + 2) >> 4,
                 CONCAT11(*(byte *)((long)puVar19 + 2),*(undefined1 *)((long)puVar19 + 3)) & 0xfff);
      if ((uVar26 - 2 & 0xff) != 0) {
        uVar17 = uVar26 - 2 & 0xff;
        while (2 < (int)uVar17) {
          pcVar20 = *(code **)(param_1 + 0x98);
          if ((*(ulong *)(param_1 + 0x80) < 2) ||
             ((uint *)(*(ulong *)(param_1 + 0x80) - 2) < puVar14)) goto LAB_0043db24;
          bVar16 = *(byte *)((long)puVar14 + 1);
          uVar27 = (ulong)bVar16;
          uVar26 = (uint)bVar16;
          puVar19 = (uint *)((long)puVar14 + 2);
          cVar4 = (char)*puVar14;
          uVar10 = FUN_0046c6ac(&DAT_00489278,"unknown",cVar4);
          (*pcVar20)(param_1,"\n\t       %s subTLV #%u, length: %u",uVar10,cVar4,(uint)bVar16);
          iVar7 = uVar17 - 2;
          if ((iVar7 < (int)(uint)bVar16) ||
             ((*(ulong *)(param_1 + 0x80) < uVar27 ||
              ((uint *)(*(ulong *)(param_1 + 0x80) - uVar27) < puVar19)))) goto LAB_0043db24;
          if (cVar4 == '\x05') {
            if (bVar16 < 0x21) goto LAB_0043db24;
            bVar5 = *(byte *)((long)puVar14 + 2);
            (**(code **)(param_1 + 0x98))
                      (param_1,"\n\t        RES: %d V: %d A: %d D: %d",bVar5 >> 5,bVar5 >> 4 & 1,
                       bVar5 >> 2 & 3,bVar5 & 3);
            local_18 = (uint *)((long)puVar14 + 3);
            (**(code **)(param_1 + 0x98))(param_1,"\n\t         Digest: ");
            uVar26 = 1;
            do {
              uVar25 = (*local_18 & 0xff00ff00) >> 8 | (*local_18 & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))(param_1,"%08x ",uVar25 >> 0x10 | uVar25 << 0x10);
              if (((uVar26 & 3) == 0) && (uVar26 != 8)) {
                (**(code **)(param_1 + 0x98))(param_1,"\n\t                 ");
              }
              uVar26 = uVar26 + 1;
              local_18 = local_18 + 1;
            } while (uVar26 != 9);
            puVar19 = (uint *)((long)puVar14 + 0x23);
            uVar26 = bVar16 - 0x21;
            iVar8 = uVar17 - 0x23;
          }
          else if (cVar4 == '\x06') {
            while( true ) {
              uVar26 = (uint)uVar27;
              iVar8 = iVar7 + (uVar26 - bVar16);
              if ((int)uVar26 < 6) break;
              uVar27 = (ulong)(uVar26 - 6);
              uVar17 = (*puVar19 & 0xff00ff00) >> 8 | (*puVar19 & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))
                        (param_1,"\n\t           ECT: %08x",uVar17 >> 0x10 | uVar17 << 0x10);
              bVar5 = *(byte *)((long)puVar19 + 5);
              (**(code **)(param_1 + 0x98))
                        (param_1," BVID: %d, U:%01x M:%01x ",CONCAT11((char)puVar19[1],bVar5) >> 4,
                         (bVar5 & 8) >> 3,(bVar5 & 4) >> 2);
              puVar19 = (uint *)((long)puVar19 + 6);
            }
          }
          else {
            iVar8 = iVar7;
            if (cVar4 == '\x04') {
              if (bVar16 < 0x66) goto LAB_0043db24;
              (**(code **)(param_1 + 0x98))(param_1,"\n\t         MCID: ");
              uVar26 = bVar16 - 0x66;
              FUN_004033b4(param_1,puVar19);
              (**(code **)(param_1 + 0x98))(param_1,"\n\t         AUX-MCID: ");
              FUN_004033b4(param_1,(long)puVar14 + 0x35);
              puVar19 = puVar14 + 0x1a;
              iVar8 = uVar17 - 0x68;
            }
          }
          puVar14 = (uint *)((long)puVar19 + (long)(int)uVar26);
          uVar17 = iVar8 - uVar26;
        }
      }
    }
  }
  else {
    if (bVar16 == 0xec) {
      puVar19 = puVar21;
      do {
        uVar27 = FUN_00403668(param_1,puVar19,10);
        if ((uVar27 & 0xff) == 0) goto LAB_0043c608;
        puVar19 = (uint *)((long)puVar19 + (uVar27 & 0xff));
        uVar17 = uVar17 - ((uint)uVar27 & 0xff) & 0xff;
      } while (uVar17 != 0);
      goto LAB_0043c520;
    }
    if (bVar16 < 0xed) {
      if (bVar16 == 0xe5) {
        if (1 < uVar25) {
          puVar19 = puVar21;
          do {
            uVar27 = FUN_00404278(param_1,puVar19);
            if ((uVar27 & 0xff) == 0) goto LAB_0043c608;
            puVar19 = (uint *)((long)puVar19 + (uVar27 & 0xff));
            uVar17 = uVar17 - ((uint)uVar27 & 0xff) & 0xff;
          } while (1 < uVar17);
        }
      }
      else {
        if (0xe5 < bVar16) {
          if (bVar16 == 0xe8) {
            puVar19 = puVar21;
            for (; 0xf < uVar17; uVar17 = uVar17 - 0x10 & 0xff) {
              pcVar20 = *(code **)(param_1 + 0x98);
              if ((*(ulong *)(param_1 + 0x80) < 0x10) ||
                 ((uint *)(*(ulong *)(param_1 + 0x80) - 0x10) < puVar19)) goto LAB_0043c61c;
              uVar10 = FUN_00411038(param_1,puVar19);
              (*pcVar20)(param_1,"\n\t      IPv6 interface address: %s",uVar10);
              puVar19 = puVar19 + 4;
            }
          }
          else {
            if (bVar16 != 0xeb) goto LAB_0043c4e4;
            uVar27 = FUN_00404278(param_1,puVar21);
            if ((uVar27 & 0xff) == 0) goto LAB_0043c608;
            lVar28 = (long)puVar21 + (uVar27 & 0xff);
            for (uVar17 = uVar17 - ((uint)uVar27 & 0xff); (uVar17 & 0xff) != 0;
                uVar17 = (uVar17 & 0xff) - ((uint)uVar27 & 0xff)) {
              uVar27 = FUN_00403668(param_1,lVar28,2);
              if ((uVar27 & 0xff) == 0) goto LAB_0043c608;
              lVar28 = lVar28 + (uVar27 & 0xff);
            }
          }
          goto LAB_0043c520;
        }
        if (bVar16 != 0xde) goto LAB_0043c4e4;
        uVar27 = FUN_00404278(param_1,puVar21);
        if ((uVar27 & 0xff) == 0) {
LAB_0043c608:
          (**(code **)(param_1 + 0x98))(param_1,"\n\t\t");
          goto LAB_0043c61c;
        }
        lVar28 = (long)puVar21 + (uVar27 & 0xff);
        for (uVar17 = uVar17 - ((uint)uVar27 & 0xff); 0xc < (uVar17 & 0xff);
            uVar17 = (uVar17 & 0xff) - ((uint)uVar27 & 0xff)) {
          uVar27 = FUN_00403ab0(param_1,lVar28,0xde);
          if ((uVar27 & 0xff) == 0) goto LAB_0043c608;
          lVar28 = lVar28 + (uVar27 & 0xff);
        }
      }
    }
    else if (bVar16 == 0xf0) {
      pcVar20 = *(code **)(param_1 + 0x98);
      if ((*(long *)(param_1 + 0x80) == 0) || ((uint *)(*(long *)(param_1 + 0x80) + -1) < puVar21))
      goto LAB_0043c61c;
      uVar10 = FUN_0046c6ac(&DAT_00489238,"unknown",*(undefined1 *)((long)puVar19 + 2));
      (*pcVar20)(param_1,"\n\t      Adjacency State: %s (%u)",uVar10,
                 *(undefined1 *)((long)puVar19 + 2));
      uVar26 = uVar17 - 1 & 0xff;
      if (4 < uVar26) {
        if ((*(ulong *)(param_1 + 0x80) < 4) ||
           (*(ulong *)(param_1 + 0x80) - 4 < (long)puVar19 + 3U)) goto LAB_0043c61c;
        uVar26 = (*(uint *)((long)puVar19 + 3) & 0xff00ff00) >> 8 |
                 (*(uint *)((long)puVar19 + 3) & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1,"\n\t      Extended Local circuit-ID: 0x%08x",
                   uVar26 >> 0x10 | uVar26 << 0x10);
        uVar26 = uVar17 - 5 & 0xff;
        if (5 < uVar26) {
          pcVar20 = *(code **)(param_1 + 0x98);
          if ((*(ulong *)(param_1 + 0x80) < 6) ||
             (*(ulong *)(param_1 + 0x80) - 6 < (long)puVar19 + 7U)) goto LAB_0043c61c;
          uVar10 = FUN_004034a0((long)puVar19 + 7U,6);
          (*pcVar20)(param_1,"\n\t      Neighbor System-ID: %s",uVar10);
          uVar26 = uVar17 - 0xb & 0xff;
        }
      }
      if (uVar26 < 4) goto LAB_0043c520;
      pcVar20 = *(code **)(param_1 + 0x98);
      if ((*(ulong *)(param_1 + 0x80) < 4) ||
         (*(ulong *)(param_1 + 0x80) - 4 < (long)puVar19 + 0xdU)) goto LAB_0043c61c;
      pcVar13 = "\n\t      Neighbor Extended Local circuit-ID: 0x%08x";
      uVar17 = (*(uint *)((long)puVar19 + 0xd) & 0xff00ff00) >> 8 |
               (*(uint *)((long)puVar19 + 0xd) & 0xff00ff) << 8;
      uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
LAB_0043d574:
      (*pcVar20)(param_1,pcVar13,uVar17);
    }
    else {
      if (bVar16 < 0xf1) {
        if (bVar16 == 0xed) {
          uVar27 = FUN_00404278(param_1,puVar21);
          if ((uVar27 & 0xff) == 0) goto LAB_0043c608;
          lVar28 = (long)puVar21 + (uVar27 & 0xff);
          for (uVar17 = uVar17 - ((uint)uVar27 & 0xff); (uVar17 & 0xff) != 0;
              uVar17 = (uVar17 & 0xff) - ((uint)uVar27 & 0xff)) {
            uVar27 = FUN_00403668(param_1,lVar28,10);
            if ((uVar27 & 0xff) == 0) goto LAB_0043c608;
            lVar28 = lVar28 + (uVar27 & 0xff);
          }
          goto LAB_0043c520;
        }
LAB_0043c4e4:
        if (*(int *)(param_1 + 0x28) < 2) {
          pcVar13 = "\n\t\t";
          uVar26 = uVar23;
          goto LAB_0043d448;
        }
        goto LAB_0043e204;
      }
      if (bVar16 == 0xf1) {
        if (3 < uVar17) {
          pcVar20 = *(code **)(param_1 + 0x98);
          if ((3 < *(ulong *)(param_1 + 0x80)) &&
             (puVar21 <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) {
            pcVar13 = "\n\t      Sequence number: %u";
            uVar17 = (*puVar21 & 0xff00ff00) >> 8 | (*puVar21 & 0xff00ff) << 8;
            uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
            goto LAB_0043d574;
          }
          goto LAB_0043c61c;
        }
      }
      else {
        if (bVar16 != 0xfa) goto LAB_0043c4e4;
        if (uVar17 < 3) goto LAB_0043c520;
        pcVar20 = *(code **)(param_1 + 0x98);
        if ((*(ulong *)(param_1 + 0x80) < 3) || ((uint *)(*(ulong *)(param_1 + 0x80) - 3) < puVar21)
           ) goto LAB_0043c61c;
        uVar26 = (uint)*(byte *)((long)puVar19 + 3) << 8 |
                 (uint)*(byte *)((long)puVar19 + 2) << 0x10 | (uint)(byte)puVar19[1];
        uVar10 = FUN_0046c6ac(&DAT_004729d8,"Unknown",uVar26);
        (*pcVar20)(param_1,"\n\t      Vendor: %s (%u)",uVar10,uVar26);
        puVar14 = (uint *)((long)puVar19 + 5);
        uVar26 = uVar17 - 3 & 0xff;
        if (uVar26 != 0) {
          pcVar13 = "\n\t\t";
          goto LAB_0043d448;
        }
      }
    }
  }
LAB_0043c520:
  if (1 < *(int *)(param_1 + 0x28)) {
LAB_0043e204:
    iVar7 = FUN_0046c5d8(param_1,puVar21,"\n\t      ",uVar23);
    if (iVar7 == 0) goto LAB_0043ba2c;
  }
  puVar19 = (uint *)((long)puVar21 + (ulong)bVar15);
  uVar24 = uVar24 - uVar22 & 0xffff;
  goto LAB_0043c54c;
LAB_0043e224:
  puVar19 = puVar21;
  goto LAB_0043c54c;
LAB_0043db24:
  (**(code **)(param_1 + 0x98))(param_1,"\n\t\t");
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," [|isis]");
  goto LAB_0043c520;
}

