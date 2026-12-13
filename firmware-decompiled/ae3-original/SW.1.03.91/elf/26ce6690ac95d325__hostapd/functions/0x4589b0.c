// 功能：功能未能确认；可见对 rand、strlen 的调用。
// rea decompile_all
// name: FUN_004589b0
// address: 0x4589b0
// body: available
// range: 0x4589b0-0x4594ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004589b0(int *param_1)

{
  void *__src;
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  size_t sVar4;
  void *__dest;
  long lVar5;
  uint uVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined8 uVar14;
  undefined1 uVar15;
  
  uVar14 = 0;
  do {
    param_1[0x40] = 0;
    if (param_1[8] != 0) {
      if (param_1[6] != 0) {
        uVar7 = 1;
LAB_00458a00:
        FUN_0045820c(param_1,uVar7);
        goto switchD_00458a9c_caseD_d;
      }
LAB_00458a10:
      if (*param_1 != 0) {
        param_1[0x40] = 1;
        FUN_00427ff0(2,"EAP: EAP entering state DISABLED");
      }
      *param_1 = 0;
      param_1[0x5d] = 0;
      goto switchD_00458a9c_caseD_d;
    }
    if (param_1[6] == 0) goto LAB_00458a10;
    if (0x32 < param_1[0x5d]) {
      if (param_1[0x5d] != 0x33) {
        return uVar14;
      }
      FUN_00427ff0(2,"EAP: more than %d authentication rounds - abort",0x32);
      uVar7 = 1;
      param_1[0x5d] = param_1[0x5d] + 1;
LAB_00458a78:
      FUN_00456e48(param_1,uVar7);
      goto switchD_00458a9c_caseD_d;
    }
    switch(*param_1) {
    case 0:
      uVar7 = 0;
      goto LAB_00458a00;
    case 1:
      if ((param_1[0x5a] == 0) || (param_1[0x35] == 0)) goto switchD_00458a9c_caseD_b;
      if ((param_1[0x38] == 3) || ((*(long *)(param_1 + 0x38) == 0xfe && (param_1[0x3a] == 3)))) {
LAB_00458ae0:
        FUN_004579bc(param_1);
      }
      else {
        param_1[0x40] = 1;
        FUN_00427ff0(2,"EAP: EAP entering state PICK_UP_METHOD");
        *param_1 = 0x10;
        if (param_1[0x38] == 1) {
          param_1[0x2e] = 1;
          if ((*(long *)(param_1 + 0x3e) != 0) && (*(long *)(param_1 + 0x48) != 0)) {
            (**(code **)(*(long *)(param_1 + 0x3e) + 0x20))(param_1);
            param_1[0x48] = 0;
            param_1[0x49] = 0;
          }
          lVar5 = FUN_004598a4(0,param_1[0x2e]);
          *(long *)(param_1 + 0x3e) = lVar5;
          if ((lVar5 != 0) && (*(code **)(lVar5 + 0x18) != (code *)0x0)) {
            lVar5 = (**(code **)(lVar5 + 0x18))(param_1);
            *(long *)(param_1 + 0x48) = lVar5;
            if (lVar5 != 0) goto LAB_00458b80;
            FUN_00427ff0(2,"EAP: Failed to initialize EAP method %d",param_1[0x2e]);
          }
          param_1[0x2e] = 0;
          param_1[0x3e] = 0;
          param_1[0x3f] = 0;
        }
LAB_00458b80:
        FUN_00428244(*(undefined8 *)(param_1 + 0x44),3,"CTRL-EVENT-EAP-PROPOSED-METHOD method=%u",
                     param_1[0x2e]);
      }
      break;
    case 2:
      if (param_1[7] == 0) {
        if (param_1[0x83] == 0) {
          param_1[0x40] = 1;
          FUN_00427ff0(2,"EAP: EAP entering state RETRANSMIT");
          *param_1 = 0xc;
          iVar2 = param_1[0x31];
          param_1[0x31] = iVar2 + 1;
          if (((iVar2 + 1 <= param_1[1]) && (*(long *)(param_1 + 0x32) != 0)) &&
             (iVar2 = FUN_00456d08(param_1 + 0x10), iVar2 == 0)) {
            param_1[0xb] = 1;
          }
          uVar15 = *(undefined1 *)((long)param_1 + 0x1e9);
          pcVar8 = "CTRL-EVENT-EAP-RETRANSMIT %02x:%02x:%02x:%02x:%02x:%02x";
          uVar13 = (undefined1)param_1[0x7a];
          uVar12 = *(undefined1 *)((long)param_1 + 0x1e7);
          uVar11 = *(undefined1 *)((long)param_1 + 0x1e6);
          uVar10 = *(undefined1 *)((long)param_1 + 0x1e5);
          uVar9 = (undefined1)param_1[0x79];
          goto LAB_00458c40;
        }
        param_1[0x83] = 0;
        goto switchD_00458a9c_caseD_b;
      }
      if (param_1[2] == 0) {
        return uVar14;
      }
      param_1[0x40] = 1;
      FUN_00427ff0(2,"EAP: EAP entering state RECEIVED");
      *param_1 = 3;
      FUN_00456bfc(param_1,*(undefined8 *)(param_1 + 4));
      param_1[0x5d] = param_1[0x5d] + 1;
      break;
    case 3:
      if ((param_1[0x35] != 0) && (param_1[0x37] == param_1[0x2f])) {
        if (((param_1[0x38] == 3) || ((*(long *)(param_1 + 0x38) == 0xfe && (param_1[0x3a] == 3))))
           && (param_1[0x30] == 0)) goto LAB_00458ae0;
        if ((param_1[0x38] == param_1[0x2e]) ||
           ((*(long *)(param_1 + 0x38) == 0xfe && (param_1[0x2e] == param_1[0x3a])))) {
          param_1[0x40] = 1;
          FUN_00427ff0(2,"EAP: EAP entering state INTEGRITY_CHECK");
          *param_1 = 4;
          iVar2 = FUN_004594ac(*(undefined8 *)(param_1 + 4),1);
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
      if (param_1[0x36] == 0) {
        FUN_00427ff0(2,
                     "EAP: RECEIVED->DISCARD: rxResp=%d respId=%d currentId=%d respMethod=%d currentMethod=%d"
                     ,param_1[0x35],param_1[0x37],param_1[0x2f],param_1[0x38],param_1[0x2e]);
        FUN_0045755c(param_1,"Discard received EAP message");
LAB_00458de4:
        param_1[0x40] = 1;
        FUN_00427ff0(2,"EAP: EAP entering state DISCARD");
        iVar2 = 10;
        goto LAB_00458dfc;
      }
LAB_00458db0:
      FUN_00458340(param_1);
      break;
    case 4:
      if (param_1[0x3b] != 0) goto LAB_00458de4;
LAB_00458ba4:
      FUN_00457a90(param_1);
      break;
    case 5:
      if (param_1[0x30] == 2) goto switchD_00458a9c_caseD_b;
      if (param_1[0x5e] != 1) {
        if (param_1[0x5e] != 2) goto LAB_00458ea8;
        FUN_00427ff0(2,
                     "EAP: Method has completed pending processing - reprocess pending EAP message")
        ;
        param_1[0x5e] = 0;
        goto LAB_00458ba4;
      }
      FUN_00427ff0(2,
                   "EAP: Method has pending processing - wait before proceeding to METHOD_REQUEST state"
                  );
      break;
    case 6:
      if (*(long *)(param_1 + 0x3e) != 0) {
        FUN_00457174(param_1);
        if ((param_1[0xc] == 0) || (param_1[0xb] != 0)) break;
        FUN_00427ff0(2,"EAP: Method did not return a request");
      }
LAB_00458e2c:
      uVar7 = 0;
      goto LAB_00458a78;
    case 7:
      if (param_1[0x5e] == 1) {
        FUN_00427ff0(2,
                     "EAP: Method has pending processing - wait before proceeding to METHOD_REQUEST state"
                    );
        if (0 < param_1[0x54]) {
          param_1[0x54] = param_1[0x54] + -1;
        }
      }
      else if (param_1[0x5e] == 2) {
        FUN_00427ff0(2,
                     "EAP: Method has completed pending processing - reprocess pending EAP message")
        ;
        param_1[0x5e] = 0;
LAB_00458f00:
        FUN_00457678(param_1);
      }
      else {
LAB_00458ea8:
        FUN_00457090(param_1);
      }
      break;
    case 8:
      iVar2 = param_1[0x3c];
      if (iVar2 == 1) goto LAB_00458e2c;
      if (iVar2 == 0) {
        param_1[0x40] = 1;
        FUN_00427ff0(2,"EAP: EAP entering state SUCCESS");
        *param_1 = 0xd;
        FUN_00428e10(*(undefined8 *)(param_1 + 0x10));
        iVar2 = param_1[0x2f];
        FUN_00427ff0(2,"EAP: Building EAP-Success (id=%d)",(char)iVar2);
        lVar5 = FUN_00428cc0(4);
        if (lVar5 != 0) {
          puVar3 = (undefined1 *)FUN_00428e7c(lVar5,4);
          *puVar3 = 3;
          puVar3[1] = (char)iVar2;
          *(undefined2 *)(puVar3 + 2) = 0x400;
        }
        *(long *)(param_1 + 0x10) = lVar5;
        FUN_00428e10(*(undefined8 *)(param_1 + 0x32));
        param_1[0x32] = 0;
        param_1[0x33] = 0;
        if (*(long *)(param_1 + 0x12) != 0) {
          param_1[0x1a] = 1;
        }
        uVar15 = *(undefined1 *)((long)param_1 + 0x1e9);
        pcVar8 = "CTRL-EVENT-EAP-SUCCESS %02x:%02x:%02x:%02x:%02x:%02x";
        param_1[0xd] = 1;
        uVar13 = (undefined1)param_1[0x7a];
        uVar12 = *(undefined1 *)((long)param_1 + 0x1e7);
        uVar11 = *(undefined1 *)((long)param_1 + 0x1e6);
        uVar10 = *(undefined1 *)((long)param_1 + 0x1e5);
        uVar9 = (undefined1)param_1[0x79];
        goto LAB_00458c40;
      }
      if (iVar2 == 3) {
        param_1[0x40] = 1;
        FUN_00427ff0(2,"EAP: EAP entering state INITIALIZE_PASSTHROUGH");
        *param_1 = 0x11;
        FUN_00428e10(*(undefined8 *)(param_1 + 0x2a));
        param_1[0x2a] = 0;
        param_1[0x2b] = 0;
        param_1[0x83] = 0;
        break;
      }
      if (iVar2 != 4) {
        if (((param_1[0x5c] == 0) || (param_1[0x84] == 0)) || (param_1[0x36] == 0))
        goto LAB_00458f00;
        goto LAB_00458db0;
      }
      param_1[0x40] = 1;
      FUN_00427ff0(2,"EAP: EAP entering state INITIATE_REAUTH_START");
      param_1[0x82] = 1;
      uVar6 = param_1[0x2f];
      *param_1 = 0x1d;
      param_1[0x83] = 1;
      if ((int)uVar6 < 0) {
        uVar1 = rand();
        uVar1 = uVar1 & 0xff;
        uVar6 = param_1[0x51];
        if (uVar1 == uVar6) goto LAB_0045904c;
      }
      else {
LAB_0045904c:
        uVar1 = uVar6 + 1 & 0xff;
      }
      param_1[0x2f] = uVar1;
      FUN_00427ff0(2,"EAP: building EAP-Initiate-Re-auth-Start: Identifier %d");
      param_1[0x51] = param_1[0x2f];
      FUN_00428e10(*(undefined8 *)(param_1 + 0x10));
      iVar2 = param_1[0x2f];
      if (*(code **)(*(long *)(param_1 + 0x46) + 0x20) == (code *)0x0) {
        pcVar8 = (char *)0x0;
LAB_0045910c:
        sVar4 = 0;
        lVar5 = 1;
      }
      else {
        pcVar8 = (char *)(**(code **)(*(long *)(param_1 + 0x46) + 0x20))
                                   (*(undefined8 *)(param_1 + 0x42));
        if (pcVar8 == (char *)0x0) goto LAB_0045910c;
        sVar4 = strlen(pcVar8);
        lVar5 = sVar4 + 3;
      }
      lVar5 = FUN_0045960c(0,1,lVar5,5,(char)iVar2);
      if ((lVar5 != 0) && (FUN_00456d50(lVar5,0), pcVar8 != (char *)0x0)) {
        FUN_00456d50(lVar5,4);
        FUN_00456d50(lVar5,sVar4 & 0xffffffff);
        FUN_00456f38(lVar5,pcVar8,sVar4);
      }
      *(long *)(param_1 + 0x10) = lVar5;
      FUN_00428e10(*(undefined8 *)(param_1 + 0x32));
      param_1[0x32] = 0;
      param_1[0x33] = 0;
      break;
    case 9:
    case 10:
switchD_00458a9c_caseD_9:
      FUN_004571f4(param_1);
      break;
    case 0xb:
      goto switchD_00458a9c_caseD_b;
    case 0xc:
      if (param_1[0x31] <= param_1[1]) goto switchD_00458a9c_caseD_9;
      param_1[0x40] = 1;
      FUN_00427ff0(2,"EAP: EAP entering state TIMEOUT_FAILURE");
      param_1[0xf] = 1;
      *param_1 = 0xf;
      uVar15 = *(undefined1 *)((long)param_1 + 0x1e9);
      pcVar8 = "CTRL-EVENT-EAP-TIMEOUT-FAILURE %02x:%02x:%02x:%02x:%02x:%02x";
      uVar13 = (undefined1)param_1[0x7a];
      uVar12 = *(undefined1 *)((long)param_1 + 0x1e7);
      uVar11 = *(undefined1 *)((long)param_1 + 0x1e6);
      uVar10 = *(undefined1 *)((long)param_1 + 0x1e5);
      uVar9 = (undefined1)param_1[0x79];
      goto LAB_00458c40;
    case 0x10:
      if (param_1[0x2e] != 0) goto LAB_00458ba4;
      goto switchD_00458a9c_caseD_b;
    case 0x11:
      if (param_1[0x2f] == -1) goto switchD_00458a9c_caseD_17;
LAB_004591a0:
      FUN_00456fe0(param_1);
      break;
    case 0x12:
      if (param_1[2] == 0) {
        if (param_1[7] != 0) {
          return uVar14;
        }
        param_1[0x40] = 1;
        FUN_00427ff0(2,"EAP: EAP entering state RETRANSMIT2");
        *param_1 = 0x13;
        iVar2 = param_1[0x31];
        param_1[0x31] = iVar2 + 1;
        if (((iVar2 + 1 <= param_1[1]) && (*(long *)(param_1 + 0x32) != 0)) &&
           (iVar2 = FUN_00456d08(param_1 + 0x10), iVar2 == 0)) {
          param_1[0xb] = 1;
        }
        uVar15 = *(undefined1 *)((long)param_1 + 0x1e9);
        pcVar8 = "CTRL-EVENT-EAP-RETRANSMIT2 %02x:%02x:%02x:%02x:%02x:%02x";
        uVar13 = (undefined1)param_1[0x7a];
        uVar12 = *(undefined1 *)((long)param_1 + 0x1e7);
        uVar11 = *(undefined1 *)((long)param_1 + 0x1e6);
        uVar10 = *(undefined1 *)((long)param_1 + 0x1e5);
        uVar9 = (undefined1)param_1[0x79];
        goto LAB_00458c40;
      }
      param_1[0x40] = 1;
      FUN_00427ff0(2,"EAP: EAP entering state RECEIVED2");
      *param_1 = 0x14;
      FUN_00456bfc(param_1,*(undefined8 *)(param_1 + 4));
      break;
    case 0x13:
      if (param_1[0x31] <= param_1[1]) goto switchD_00458a9c_caseD_15;
LAB_0045926c:
      FUN_00456f68(param_1);
      break;
    case 0x14:
      if ((param_1[0x35] != 0) && (param_1[0x37] == param_1[0x2f])) goto LAB_004591a0;
      param_1[0x40] = 1;
      FUN_00427ff0(2,"EAP: EAP entering state DISCARD2");
      iVar2 = 0x15;
LAB_00458dfc:
      *param_1 = iVar2;
      param_1[2] = 0;
LAB_00458e04:
      param_1[0xc] = 1;
      break;
    case 0x15:
    case 0x16:
switchD_00458a9c_caseD_15:
      FUN_00457040(param_1);
      break;
    case 0x17:
switchD_00458a9c_caseD_17:
      param_1[0x40] = 1;
      FUN_00427ff0(2,"EAP: EAP entering state AAA_IDLE");
      param_1[0x1b] = 0;
      param_1[0x1c] = 0;
      *param_1 = 0x19;
      param_1[0x1d] = 0;
      param_1[0x1e] = 0;
      param_1[0x28] = 1;
      break;
    case 0x18:
      param_1[0x40] = 1;
      FUN_00427ff0(2,"EAP: EAP entering state SEND_REQUEST2");
      param_1[0x31] = 0;
      *param_1 = 0x16;
      if (*(long *)(param_1 + 0x10) == 0) {
        FUN_00427ff0(3,"EAP: SEND_REQUEST2 - no eapReqData");
        param_1[2] = 0;
        param_1[0xb] = 0;
        goto LAB_00458e04;
      }
      iVar2 = FUN_00456d08(param_1 + 0x32);
      param_1[2] = 0;
      if (iVar2 == 0) {
        param_1[0xb] = 1;
      }
      else {
        param_1[0xb] = 0;
      }
      break;
    case 0x19:
      if (param_1[0x1e] == 0) {
        if (param_1[0x1d] == 0) {
          if (param_1[0x1b] == 0) {
            if (param_1[0x2c] == 0) {
              return uVar14;
            }
            goto LAB_0045926c;
          }
          param_1[0x40] = 1;
          FUN_00427ff0(2,"EAP: EAP entering state AAA_RESPONSE");
          *param_1 = 0x18;
          FUN_00456d08(param_1 + 0x10,*(undefined8 *)(param_1 + 0x20));
          lVar5 = *(long *)(param_1 + 0x10);
          if ((lVar5 == 0) || (*(ulong *)(lVar5 + 8) < 4)) {
            uVar6 = 0xffffffff;
          }
          else {
            lVar5 = *(long *)(lVar5 + 0x10);
            FUN_00427ff0(2,"EAP: getId: id=%d",*(undefined1 *)(lVar5 + 1));
            uVar6 = (uint)*(byte *)(lVar5 + 1);
          }
          param_1[0x2f] = uVar6;
          param_1[0x34] = param_1[0x27];
          break;
        }
        param_1[0x40] = 1;
        FUN_00427ff0(2,"EAP: EAP entering state SUCCESS2");
        *param_1 = 0x1c;
        FUN_00456d08(param_1 + 0x10,*(undefined8 *)(param_1 + 0x20));
        param_1[0x1a] = param_1[0x26];
        if (param_1[0x26] == 0) {
          FUN_004279ac(*(undefined8 *)(param_1 + 0x12),*(undefined8 *)(param_1 + 0x14));
          param_1[0x12] = 0;
          param_1[0x13] = 0;
LAB_00459420:
          param_1[0x14] = 0;
          param_1[0x15] = 0;
        }
        else {
          __src = *(void **)(param_1 + 0x22);
          sVar4 = *(size_t *)(param_1 + 0x24);
          if (__src != (void *)0x0) {
            free(*(void **)(param_1 + 0x12));
            __dest = malloc(sVar4);
            *(void **)(param_1 + 0x12) = __dest;
            if (__dest == (void *)0x0) goto LAB_00459420;
            memcpy(__dest,__src,sVar4);
            *(size_t *)(param_1 + 0x14) = sVar4;
          }
        }
        uVar15 = *(undefined1 *)((long)param_1 + 0x1e9);
        pcVar8 = "CTRL-EVENT-EAP-SUCCESS2 %02x:%02x:%02x:%02x:%02x:%02x";
        param_1[0xd] = 1;
        param_1[0x78] = 1;
        uVar13 = (undefined1)param_1[0x7a];
        uVar12 = *(undefined1 *)((long)param_1 + 0x1e7);
        uVar11 = *(undefined1 *)((long)param_1 + 0x1e6);
        uVar10 = *(undefined1 *)((long)param_1 + 0x1e5);
        uVar9 = (undefined1)param_1[0x79];
      }
      else {
        param_1[0x40] = 1;
        FUN_00427ff0(2,"EAP: EAP entering state FAILURE2");
        *param_1 = 0x1b;
        FUN_00456d08(param_1 + 0x10,*(undefined8 *)(param_1 + 0x20));
        param_1[0xe] = 1;
        uVar15 = *(undefined1 *)((long)param_1 + 0x1e9);
        pcVar8 = "CTRL-EVENT-EAP-FAILURE2 %02x:%02x:%02x:%02x:%02x:%02x";
        uVar13 = (undefined1)param_1[0x7a];
        uVar12 = *(undefined1 *)((long)param_1 + 0x1e7);
        uVar11 = *(undefined1 *)((long)param_1 + 0x1e6);
        uVar10 = *(undefined1 *)((long)param_1 + 0x1e5);
        uVar9 = (undefined1)param_1[0x79];
      }
LAB_00458c40:
      FUN_00428244(*(undefined8 *)(param_1 + 0x44),3,pcVar8,uVar9,uVar10,uVar11,uVar12,uVar13,uVar15
                  );
      break;
    case 0x1d:
      FUN_00457174(param_1);
      break;
    case 0x1e:
      if (param_1[0x5c] != 0) {
        return uVar14;
      }
switchD_00458a9c_caseD_b:
      FUN_004572f4(param_1);
    }
switchD_00458a9c_caseD_d:
    if (param_1[0x40] == 0) {
      return uVar14;
    }
    uVar14 = 1;
  } while( true );
}

