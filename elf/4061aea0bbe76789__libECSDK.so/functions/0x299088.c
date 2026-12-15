// 功能：功能未能确认；可见对 mDNSPlatformValidRecordForInterface、GetRRDisplayString_rdb 的调用。
// rea decompile_all
// name: FUN_00299088
// address: 0x299088
// body: available
// range: 0x299088-0x299573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00299088(long param_1,int *param_2,long param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long local_10;
  long *local_8;
  
  local_8 = &local_10;
  local_10 = 0;
  plVar10 = *(long **)(param_1 + 0x3048);
  if (plVar10 != (long *)0x0) {
    lVar3 = plVar10[0x314];
    while ((param_3 != lVar3 && (plVar10 = (long *)*plVar10, plVar10 != (long *)0x0))) {
      lVar3 = plVar10[0x314];
    }
  }
  for (plVar8 = *(long **)(param_1 + 0x3020); plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
    while (((plVar8[0x17] != -1 && ((int)plVar8[0x1a] != -1)) &&
           ((*(int *)((long)plVar8 + 0xd4) != -1 ||
            ((((int)plVar8[0x1b] != -1 || (*(int *)((long)plVar8 + 0xdc) != -1)) ||
             ((int)plVar8[0x1c] != -1))))))) {
      if (*(char *)((long)plVar8 + 0xae) != '\0' && plVar8[0x17] == param_3) {
        if (*param_2 == 4) {
          if ((int)plVar8[0x1a] == param_2[1]) goto LAB_00299478;
        }
        else if (((*param_2 == 6) && (*(int *)((long)plVar8 + 0xd4) == param_2[1])) &&
                (((int)plVar8[0x1b] == param_2[2] &&
                 ((*(int *)((long)plVar8 + 0xdc) == param_2[3] && ((int)plVar8[0x1c] == param_2[4]))
                 )))) {
LAB_00299478:
          *(undefined1 *)((long)plVar8 + 0xae) = 0;
          plVar8[0x17] = 0;
          *(undefined4 *)(plVar8 + 0x1a) = 0;
          *(undefined8 *)((long)plVar8 + 0xd4) = 0;
          *(undefined8 *)((long)plVar8 + 0xdc) = 0;
          if ((plVar10 == (long *)0x0) ||
             (iVar2 = mDNSPlatformValidRecordForInterface(plVar8,plVar10), iVar2 != 0)) {
            if (plVar8[0x1d] == 0) {
              if (plVar8 + 0x1d != local_8) {
                plVar8[0x1e] = -1;
                *local_8 = (long)plVar8;
                local_8 = plVar8 + 0x1d;
              }
            }
          }
          else if (mDNS_LoggingEnabled != 0) {
            uVar4 = GetRRDisplayString_rdb(plVar8 + 1,plVar8[6] + 4,param_1 + 0x43);
            uVar5 = InterfaceNameForID(param_1,param_3);
            LogMsgWithLevel(3,"SendDelayedUnicastResponse: Not sending %s, on %s",uVar4,uVar5);
          }
        }
      }
      plVar8 = (long *)*plVar8;
      if (plVar8 == (long *)0x0) goto LAB_00299174;
    }
    *(undefined1 *)((long)plVar8 + 0xae) = 0;
  }
LAB_00299174:
  lVar3 = param_1 + 0x6e74;
  FUN_00297688(param_1,local_10,&local_8,param_3);
  do {
    lVar1 = param_1 + 0x6e68;
    do {
      while( true ) {
        if (local_10 == 0) {
          return;
        }
        InitializeDNSMessage(lVar1,0,0x84);
        lVar9 = lVar3;
        if (local_10 == 0) break;
        if (*(long *)(local_10 + 0xf0) == 0) {
          lVar6 = lVar3;
        }
        else {
          do {
            lVar7 = local_10;
            lVar6 = 0x5a0;
            if ((*(byte *)(local_10 + 8) & 0x32) != 0) {
              *(ushort *)(local_10 + 0xc) = *(ushort *)(local_10 + 0xc) | 0x8000;
            }
            if ((*(short *)(param_1 + 0x6e6e) == 0) &&
               (lVar6 = 0x22ec, *(int *)(param_1 + 0x6e70) != 0)) {
              lVar6 = 0x5a0;
            }
            lVar6 = PutResourceRecordTTLWithLimit
                              (lVar1,lVar9,param_1 + 0x6e6e,local_10 + 8,
                               *(undefined4 *)(local_10 + 0x10),lVar3 + lVar6);
            *(ushort *)(lVar7 + 0xc) = *(ushort *)(lVar7 + 0xc) & 0x7fff;
            if ((lVar6 == 0) && (lVar6 = lVar9, *(short *)(param_1 + 0x6e6e) != 0)) {
              if ((local_10 == 0) || (*(long *)(local_10 + 0xf0) != 0)) goto LAB_00299390;
              break;
            }
            local_10 = *(long *)(lVar7 + 0xe8);
            *(undefined1 *)(lVar7 + 0xab) = 1;
            *(undefined8 *)(lVar7 + 0xe8) = 0;
            *(undefined8 *)(lVar7 + 0xf0) = 0;
            *(undefined8 *)(lVar7 + 0xf8) = 0;
            if (local_10 == 0) goto LAB_00299388;
            lVar9 = lVar6;
          } while (*(long *)(local_10 + 0xf0) != 0);
        }
        do {
          lVar9 = local_10;
          if ((*(byte *)(local_10 + 8) & 0x32) != 0) {
            *(ushort *)(local_10 + 0xc) = *(ushort *)(local_10 + 0xc) | 0x8000;
          }
          lVar7 = 0x5a0;
          if ((*(short *)(param_1 + 0x6e6e) == 0) &&
             (lVar7 = 0x22ec, *(int *)(param_1 + 0x6e70) != 0)) {
            lVar7 = 0x5a0;
          }
          lVar7 = PutResourceRecordTTLWithLimit
                            (lVar1,lVar6,param_1 + 0x6e72,local_10 + 8,
                             *(undefined4 *)(local_10 + 0x10),lVar3 + lVar7);
          *(ushort *)(lVar9 + 0xc) = *(ushort *)(lVar9 + 0xc) & 0x7fff;
          if ((lVar7 == 0) || (lVar6 = lVar7, *(short *)(param_1 + 0x6e6e) == 0)) {
            lVar7 = lVar6;
            if ((*(byte *)(lVar9 + 8) & 0x32) == 0) goto LAB_002992d0;
            *(undefined8 *)(lVar9 + 0xb8) = 0xffffffffffffffff;
            local_10 = *(long *)(lVar9 + 0xe8);
            *(undefined8 *)(lVar9 + 0xe8) = 0;
            *(undefined8 *)(lVar9 + 0xf0) = 0;
            *(undefined8 *)(lVar9 + 0xf8) = 0;
            lVar6 = lVar7;
          }
          else {
            *(undefined1 *)(lVar9 + 0xab) = 1;
LAB_002992d0:
            local_10 = *(long *)(lVar9 + 0xe8);
            *(undefined8 *)(lVar9 + 0xe8) = 0;
            *(undefined8 *)(lVar9 + 0xf0) = 0;
            *(undefined8 *)(lVar9 + 0xf8) = 0;
            lVar6 = lVar7;
          }
        } while ((local_10 != 0) && (*(long *)(local_10 + 0xf0) == 0));
LAB_00299388:
        lVar9 = lVar6;
        if (*(short *)(param_1 + 0x6e6e) != 0) goto LAB_00299390;
      }
    } while (*(short *)(param_1 + 0x6e6e) == 0);
LAB_00299390:
    mDNSSendDNSMessage(param_1,lVar1,lVar9,param_3,0,param_2,0xe914,0,0);
  } while( true );
}

