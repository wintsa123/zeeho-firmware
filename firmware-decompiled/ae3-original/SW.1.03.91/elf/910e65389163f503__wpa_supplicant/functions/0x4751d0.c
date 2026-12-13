// 功能：功能未能确认；可见对 rand、strlen 的调用。
// rea decompile_all
// name: FUN_004751d0
// address: 0x4751d0
// body: available
// range: 0x4751d0-0x475cab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004751d0(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  size_t sVar4;
  void *pvVar5;
  void *__dest;
  long lVar6;
  uint uVar7;
  undefined8 uVar8;
  char *pcVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined8 uVar15;
  undefined1 uVar16;
  
  uVar15 = 0;
  do {
    param_1[0x40] = 0;
    if (param_1[8] != 0) {
      if (param_1[6] != 0) {
        uVar8 = 1;
LAB_00475220:
        FUN_0047509c(param_1,uVar8);
        goto switchD_004752bc_caseD_d;
      }
LAB_00475230:
      if (*param_1 != 0) {
        param_1[0x40] = 1;
        FUN_004161dc(2,"EAP: EAP entering state DISABLED");
      }
      *param_1 = 0;
      param_1[0x5d] = 0;
      goto switchD_004752bc_caseD_d;
    }
    if (param_1[6] == 0) goto LAB_00475230;
    if (0x32 < param_1[0x5d]) {
      if (param_1[0x5d] != 0x33) {
        return uVar15;
      }
      FUN_004161dc(2,"EAP: more than %d authentication rounds - abort",0x32);
      uVar8 = 1;
      param_1[0x5d] = param_1[0x5d] + 1;
LAB_00475298:
      FUN_0047404c(param_1,uVar8);
      goto switchD_004752bc_caseD_d;
    }
    switch(*param_1) {
    case 0:
      uVar8 = 0;
      goto LAB_00475220;
    case 1:
      if ((param_1[0x5a] == 0) || (param_1[0x35] == 0)) goto switchD_004752bc_caseD_b;
      if ((param_1[0x38] == 3) || ((*(long *)(param_1 + 0x38) == 0xfe && (param_1[0x3a] == 3)))) {
LAB_00475300:
        FUN_00474b90(param_1);
      }
      else {
        param_1[0x40] = 1;
        FUN_004161dc(2,"EAP: EAP entering state PICK_UP_METHOD");
        *param_1 = 0x10;
        if (param_1[0x38] == 1) {
          param_1[0x2e] = 1;
          if ((*(long *)(param_1 + 0x3e) != 0) && (*(long *)(param_1 + 0x48) != 0)) {
            (**(code **)(*(long *)(param_1 + 0x3e) + 0x20))(param_1);
            param_1[0x48] = 0;
            param_1[0x49] = 0;
          }
          lVar6 = FUN_00475fbc(0,param_1[0x2e]);
          *(long *)(param_1 + 0x3e) = lVar6;
          if ((lVar6 != 0) && (*(code **)(lVar6 + 0x18) != (code *)0x0)) {
            lVar6 = (**(code **)(lVar6 + 0x18))(param_1);
            *(long *)(param_1 + 0x48) = lVar6;
            if (lVar6 != 0) goto LAB_004753a0;
            FUN_004161dc(2,"EAP: Failed to initialize EAP method %d",param_1[0x2e]);
          }
          param_1[0x2e] = 0;
          param_1[0x3e] = 0;
          param_1[0x3f] = 0;
        }
LAB_004753a0:
        FUN_0041654c(*(undefined8 *)(param_1 + 0x44),3,"CTRL-EVENT-EAP-PROPOSED-METHOD method=%u",
                     param_1[0x2e]);
      }
      break;
    case 2:
      if (param_1[7] == 0) {
        if (param_1[0x83] == 0) {
          param_1[0x40] = 1;
          FUN_004161dc(2,"EAP: EAP entering state RETRANSMIT");
          *param_1 = 0xc;
          iVar2 = param_1[0x31];
          param_1[0x31] = iVar2 + 1;
          if (((iVar2 + 1 <= param_1[1]) && (*(long *)(param_1 + 0x32) != 0)) &&
             (iVar2 = FUN_00473f34(param_1 + 0x10), iVar2 == 0)) {
            param_1[0xb] = 1;
          }
          uVar16 = *(undefined1 *)((long)param_1 + 0x1e9);
          pcVar9 = "CTRL-EVENT-EAP-RETRANSMIT %02x:%02x:%02x:%02x:%02x:%02x";
          uVar14 = (undefined1)param_1[0x7a];
          uVar13 = *(undefined1 *)((long)param_1 + 0x1e7);
          uVar12 = *(undefined1 *)((long)param_1 + 0x1e6);
          uVar11 = *(undefined1 *)((long)param_1 + 0x1e5);
          uVar10 = (undefined1)param_1[0x79];
          goto LAB_00475460;
        }
        param_1[0x83] = 0;
        goto switchD_004752bc_caseD_b;
      }
      if (param_1[2] == 0) {
        return uVar15;
      }
      param_1[0x40] = 1;
      FUN_004161dc(2,"EAP: EAP entering state RECEIVED");
      *param_1 = 3;
      FUN_00473e28(param_1,*(undefined8 *)(param_1 + 4));
      param_1[0x5d] = param_1[0x5d] + 1;
      break;
    case 3:
      if ((param_1[0x35] != 0) && (param_1[0x2f] == param_1[0x37])) {
        if (((param_1[0x38] == 3) || ((*(long *)(param_1 + 0x38) == 0xfe && (param_1[0x3a] == 3))))
           && (param_1[0x30] == 0)) goto LAB_00475300;
        if ((param_1[0x2e] == param_1[0x38]) ||
           ((*(long *)(param_1 + 0x38) == 0xfe && (param_1[0x3a] == param_1[0x2e])))) {
          param_1[0x40] = 1;
          FUN_004161dc(2,"EAP: EAP entering state INTEGRITY_CHECK");
          *param_1 = 4;
          iVar2 = FUN_00494bd0(*(undefined8 *)(param_1 + 4),1);
          if (iVar2 == 0) {
            param_1[0x3b] = 1;
          }
          else if (*(code **)(*(long *)(param_1 + 0x3e) + 0x38) != (code *)0x0) {
            iVar2 = (**(code **)(*(long *)(param_1 + 0x3e) + 0x38))
                              (param_1,*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 4))
            ;
            param_1[0x3b] = iVar2;
          }
          break;
        }
      }
      FUN_004161dc(2,
                   "EAP: RECEIVED->DISCARD: rxResp=%d respId=%d currentId=%d respMethod=%d currentMethod=%d"
                  );
      FUN_00474730(param_1,"Discard received EAP message");
LAB_004755e8:
      param_1[0x40] = 1;
      FUN_004161dc(2,"EAP: EAP entering state DISCARD");
      iVar2 = 10;
      goto LAB_00475600;
    case 4:
      if (param_1[0x3b] != 0) goto LAB_004755e8;
LAB_004753c4:
      FUN_00474c64(param_1);
      break;
    case 5:
      if (param_1[0x30] == 2) goto switchD_004752bc_caseD_b;
      if (param_1[0x5e] != 1) {
        if (param_1[0x5e] != 2) goto LAB_004756ac;
        FUN_004161dc(2,
                     "EAP: Method has completed pending processing - reprocess pending EAP message")
        ;
        param_1[0x5e] = 0;
        goto LAB_004753c4;
      }
      FUN_004161dc(2,
                   "EAP: Method has pending processing - wait before proceeding to METHOD_REQUEST state"
                  );
      break;
    case 6:
      if (*(long *)(param_1 + 0x3e) != 0) {
        FUN_00474348(param_1);
        if ((param_1[0xc] == 0) || (param_1[0xb] != 0)) break;
        FUN_004161dc(2,"EAP: Method did not return a request");
      }
LAB_00475630:
      uVar8 = 0;
      goto LAB_00475298;
    case 7:
      if (param_1[0x5e] == 1) {
        FUN_004161dc(2,
                     "EAP: Method has pending processing - wait before proceeding to METHOD_REQUEST state"
                    );
        if (0 < param_1[0x54]) {
          param_1[0x54] = param_1[0x54] + -1;
        }
      }
      else if (param_1[0x5e] == 2) {
        FUN_004161dc(2,
                     "EAP: Method has completed pending processing - reprocess pending EAP message")
        ;
        param_1[0x5e] = 0;
LAB_00475704:
        FUN_0047484c(param_1);
      }
      else {
LAB_004756ac:
        FUN_00474264(param_1);
      }
      break;
    case 8:
      iVar2 = param_1[0x3c];
      if (iVar2 == 1) goto LAB_00475630;
      if (iVar2 == 0) {
        param_1[0x40] = 1;
        FUN_004161dc(2,"EAP: EAP entering state SUCCESS");
        *param_1 = 0xd;
        FUN_0041711c(*(undefined8 *)(param_1 + 0x10));
        iVar2 = param_1[0x2f];
        FUN_004161dc(2,"EAP: Building EAP-Success (id=%d)",(char)iVar2);
        lVar6 = FUN_00416fcc(4);
        if (lVar6 != 0) {
          puVar3 = (undefined1 *)FUN_00417188(lVar6,4);
          *puVar3 = 3;
          puVar3[1] = (char)iVar2;
          *(undefined2 *)(puVar3 + 2) = 0x400;
        }
        *(long *)(param_1 + 0x10) = lVar6;
        FUN_0041711c(*(undefined8 *)(param_1 + 0x32));
        param_1[0x32] = 0;
        param_1[0x33] = 0;
        if (*(long *)(param_1 + 0x12) != 0) {
          param_1[0x1a] = 1;
        }
        uVar16 = *(undefined1 *)((long)param_1 + 0x1e9);
        pcVar9 = "CTRL-EVENT-EAP-SUCCESS %02x:%02x:%02x:%02x:%02x:%02x";
        param_1[0xd] = 1;
        uVar14 = (undefined1)param_1[0x7a];
        uVar13 = *(undefined1 *)((long)param_1 + 0x1e7);
        uVar12 = *(undefined1 *)((long)param_1 + 0x1e6);
        uVar11 = *(undefined1 *)((long)param_1 + 0x1e5);
        uVar10 = (undefined1)param_1[0x79];
        goto LAB_00475460;
      }
      if (iVar2 == 3) {
        param_1[0x40] = 1;
        FUN_004161dc(2,"EAP: EAP entering state INITIALIZE_PASSTHROUGH");
        *param_1 = 0x11;
        FUN_0041711c(*(undefined8 *)(param_1 + 0x2a));
        param_1[0x2a] = 0;
        param_1[0x2b] = 0;
        param_1[0x83] = 0;
        break;
      }
      if (iVar2 != 4) goto LAB_00475704;
      param_1[0x40] = 1;
      FUN_004161dc(2,"EAP: EAP entering state INITIATE_REAUTH_START");
      param_1[0x82] = 1;
      uVar7 = param_1[0x2f];
      *param_1 = 0x1d;
      param_1[0x83] = 1;
      if ((int)uVar7 < 0) {
        uVar1 = rand();
        uVar1 = uVar1 & 0xff;
        uVar7 = param_1[0x51];
        if (uVar1 == uVar7) goto LAB_00475850;
      }
      else {
LAB_00475850:
        uVar1 = uVar7 + 1 & 0xff;
      }
      param_1[0x2f] = uVar1;
      FUN_004161dc(2,"EAP: building EAP-Initiate-Re-auth-Start: Identifier %d");
      param_1[0x51] = param_1[0x2f];
      FUN_0041711c(*(undefined8 *)(param_1 + 0x10));
      iVar2 = param_1[0x2f];
      if (*(code **)(*(long *)(param_1 + 0x46) + 0x20) == (code *)0x0) {
        pcVar9 = (char *)0x0;
LAB_00475928:
        sVar4 = 0;
        lVar6 = 1;
      }
      else {
        pcVar9 = (char *)(**(code **)(*(long *)(param_1 + 0x46) + 0x20))
                                   (*(undefined8 *)(param_1 + 0x42));
        if (pcVar9 == (char *)0x0) goto LAB_00475928;
        sVar4 = strlen(pcVar9);
        lVar6 = sVar4 + 3;
      }
      lVar6 = FUN_00494d30(0,1,lVar6,5,(char)iVar2);
      if (lVar6 != 0) {
        puVar3 = (undefined1 *)FUN_00417188(lVar6,1);
        *puVar3 = 0;
        if (pcVar9 != (char *)0x0) {
          puVar3 = (undefined1 *)FUN_00417188(lVar6,1);
          *puVar3 = 4;
          puVar3 = (undefined1 *)FUN_00417188(lVar6,1);
          *puVar3 = (char)sVar4;
          pvVar5 = (void *)FUN_00417188(lVar6,sVar4);
          memcpy(pvVar5,pcVar9,sVar4);
        }
      }
      *(long *)(param_1 + 0x10) = lVar6;
      FUN_0041711c(*(undefined8 *)(param_1 + 0x32));
      param_1[0x32] = 0;
      param_1[0x33] = 0;
      break;
    case 9:
    case 10:
switchD_004752bc_caseD_9:
      FUN_004743c8(param_1);
      break;
    case 0xb:
      goto switchD_004752bc_caseD_b;
    case 0xc:
      if (param_1[0x31] <= param_1[1]) goto switchD_004752bc_caseD_9;
      param_1[0x40] = 1;
      FUN_004161dc(2,"EAP: EAP entering state TIMEOUT_FAILURE");
      param_1[0xf] = 1;
      *param_1 = 0xf;
      uVar16 = *(undefined1 *)((long)param_1 + 0x1e9);
      pcVar9 = "CTRL-EVENT-EAP-TIMEOUT-FAILURE %02x:%02x:%02x:%02x:%02x:%02x";
      uVar14 = (undefined1)param_1[0x7a];
      uVar13 = *(undefined1 *)((long)param_1 + 0x1e7);
      uVar12 = *(undefined1 *)((long)param_1 + 0x1e6);
      uVar11 = *(undefined1 *)((long)param_1 + 0x1e5);
      uVar10 = (undefined1)param_1[0x79];
      goto LAB_00475460;
    case 0x10:
      if (param_1[0x2e] != 0) goto LAB_004753c4;
      goto switchD_004752bc_caseD_b;
    case 0x11:
      if (param_1[0x2f] == -1) goto switchD_004752bc_caseD_17;
LAB_004759a0:
      FUN_004741b4(param_1);
      break;
    case 0x12:
      if (param_1[2] == 0) {
        if (param_1[7] != 0) {
          return uVar15;
        }
        param_1[0x40] = 1;
        FUN_004161dc(2,"EAP: EAP entering state RETRANSMIT2");
        *param_1 = 0x13;
        iVar2 = param_1[0x31];
        param_1[0x31] = iVar2 + 1;
        if (((iVar2 + 1 <= param_1[1]) && (*(long *)(param_1 + 0x32) != 0)) &&
           (iVar2 = FUN_00473f34(param_1 + 0x10), iVar2 == 0)) {
          param_1[0xb] = 1;
        }
        uVar16 = *(undefined1 *)((long)param_1 + 0x1e9);
        pcVar9 = "CTRL-EVENT-EAP-RETRANSMIT2 %02x:%02x:%02x:%02x:%02x:%02x";
        uVar14 = (undefined1)param_1[0x7a];
        uVar13 = *(undefined1 *)((long)param_1 + 0x1e7);
        uVar12 = *(undefined1 *)((long)param_1 + 0x1e6);
        uVar11 = *(undefined1 *)((long)param_1 + 0x1e5);
        uVar10 = (undefined1)param_1[0x79];
        goto LAB_00475460;
      }
      param_1[0x40] = 1;
      FUN_004161dc(2,"EAP: EAP entering state RECEIVED2");
      *param_1 = 0x14;
      FUN_00473e28(param_1,*(undefined8 *)(param_1 + 4));
      break;
    case 0x13:
      if (param_1[0x31] <= param_1[1]) goto switchD_004752bc_caseD_15;
LAB_00475a6c:
      FUN_0047413c(param_1);
      break;
    case 0x14:
      if ((param_1[0x35] != 0) && (param_1[0x37] == param_1[0x2f])) goto LAB_004759a0;
      param_1[0x40] = 1;
      FUN_004161dc(2,"EAP: EAP entering state DISCARD2");
      iVar2 = 0x15;
LAB_00475600:
      *param_1 = iVar2;
      param_1[2] = 0;
LAB_00475608:
      param_1[0xc] = 1;
      break;
    case 0x15:
    case 0x16:
switchD_004752bc_caseD_15:
      FUN_00474214(param_1);
      break;
    case 0x17:
switchD_004752bc_caseD_17:
      param_1[0x40] = 1;
      FUN_004161dc(2,"EAP: EAP entering state AAA_IDLE");
      param_1[0x1b] = 0;
      param_1[0x1c] = 0;
      *param_1 = 0x19;
      param_1[0x1d] = 0;
      param_1[0x1e] = 0;
      param_1[0x28] = 1;
      break;
    case 0x18:
      param_1[0x40] = 1;
      FUN_004161dc(2,"EAP: EAP entering state SEND_REQUEST2");
      param_1[0x31] = 0;
      *param_1 = 0x16;
      if (*(long *)(param_1 + 0x10) != 0) {
        iVar2 = FUN_00473f34(param_1 + 0x32);
        param_1[2] = 0;
        if (iVar2 == 0) {
          param_1[0xb] = 1;
        }
        else {
          param_1[0xb] = 0;
        }
        break;
      }
      FUN_004161dc(3,"EAP: SEND_REQUEST2 - no eapReqData");
      param_1[2] = 0;
      param_1[0xb] = 0;
      goto LAB_00475608;
    case 0x19:
      if (param_1[0x1e] == 0) {
        if (param_1[0x1d] == 0) {
          if (param_1[0x1b] == 0) {
            if (param_1[0x2c] == 0) {
              return uVar15;
            }
            goto LAB_00475a6c;
          }
          param_1[0x40] = 1;
          FUN_004161dc(2,"EAP: EAP entering state AAA_RESPONSE");
          *param_1 = 0x18;
          FUN_00473f34(param_1 + 0x10,*(undefined8 *)(param_1 + 0x20));
          lVar6 = *(long *)(param_1 + 0x10);
          if ((lVar6 == 0) || (*(ulong *)(lVar6 + 8) < 4)) {
            uVar7 = 0xffffffff;
          }
          else {
            lVar6 = *(long *)(lVar6 + 0x10);
            FUN_004161dc(2,"EAP: getId: id=%d",*(undefined1 *)(lVar6 + 1));
            uVar7 = (uint)*(byte *)(lVar6 + 1);
          }
          param_1[0x2f] = uVar7;
          param_1[0x34] = param_1[0x27];
          break;
        }
        param_1[0x40] = 1;
        FUN_004161dc(2,"EAP: EAP entering state SUCCESS2");
        *param_1 = 0x1c;
        FUN_00473f34(param_1 + 0x10,*(undefined8 *)(param_1 + 0x20));
        param_1[0x1a] = param_1[0x26];
        if (param_1[0x26] == 0) {
          FUN_00415934(*(undefined8 *)(param_1 + 0x12),*(undefined8 *)(param_1 + 0x14));
          param_1[0x12] = 0;
          param_1[0x13] = 0;
LAB_00475c20:
          param_1[0x14] = 0;
          param_1[0x15] = 0;
        }
        else {
          pvVar5 = *(void **)(param_1 + 0x22);
          sVar4 = *(size_t *)(param_1 + 0x24);
          if (pvVar5 != (void *)0x0) {
            free(*(void **)(param_1 + 0x12));
            __dest = malloc(sVar4);
            *(void **)(param_1 + 0x12) = __dest;
            if (__dest == (void *)0x0) goto LAB_00475c20;
            memcpy(__dest,pvVar5,sVar4);
            *(size_t *)(param_1 + 0x14) = sVar4;
          }
        }
        uVar16 = *(undefined1 *)((long)param_1 + 0x1e9);
        pcVar9 = "CTRL-EVENT-EAP-SUCCESS2 %02x:%02x:%02x:%02x:%02x:%02x";
        param_1[0xd] = 1;
        param_1[0x78] = 1;
        uVar14 = (undefined1)param_1[0x7a];
        uVar13 = *(undefined1 *)((long)param_1 + 0x1e7);
        uVar12 = *(undefined1 *)((long)param_1 + 0x1e6);
        uVar11 = *(undefined1 *)((long)param_1 + 0x1e5);
        uVar10 = (undefined1)param_1[0x79];
      }
      else {
        param_1[0x40] = 1;
        FUN_004161dc(2,"EAP: EAP entering state FAILURE2");
        *param_1 = 0x1b;
        FUN_00473f34(param_1 + 0x10,*(undefined8 *)(param_1 + 0x20));
        param_1[0xe] = 1;
        uVar16 = *(undefined1 *)((long)param_1 + 0x1e9);
        pcVar9 = "CTRL-EVENT-EAP-FAILURE2 %02x:%02x:%02x:%02x:%02x:%02x";
        uVar14 = (undefined1)param_1[0x7a];
        uVar13 = *(undefined1 *)((long)param_1 + 0x1e7);
        uVar12 = *(undefined1 *)((long)param_1 + 0x1e6);
        uVar11 = *(undefined1 *)((long)param_1 + 0x1e5);
        uVar10 = (undefined1)param_1[0x79];
      }
LAB_00475460:
      FUN_0041654c(*(undefined8 *)(param_1 + 0x44),3,pcVar9,uVar10,uVar11,uVar12,uVar13,uVar14,
                   uVar16);
      break;
    case 0x1d:
      FUN_00474348(param_1);
      break;
    case 0x1e:
      if (param_1[0x5c] != 0) {
        return uVar15;
      }
switchD_004752bc_caseD_b:
      FUN_004744c8(param_1);
    }
switchD_004752bc_caseD_d:
    if (param_1[0x40] == 0) {
      return uVar15;
    }
    uVar15 = 1;
  } while( true );
}

