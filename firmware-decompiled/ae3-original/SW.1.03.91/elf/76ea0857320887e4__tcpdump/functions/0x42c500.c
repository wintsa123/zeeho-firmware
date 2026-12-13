// 功能：功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0042c500
// address: 0x42c500
// body: available
// range: 0x42c500-0x42ca4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042c500(long param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char *pcVar11;
  undefined8 uVar12;
  code *UNRECOVERED_JUMPTABLE;
  ulong uVar13;
  byte *pbVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  
  if ((*(ulong *)(param_1 + 0x80) < 0x18) || ((byte *)(*(ulong *)(param_1 + 0x80) - 0x18) < param_2)
     ) {
LAB_0042ca14:
                    /* WARNING: Could not recover jumptable at 0x0042ca48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,"[|forces]");
    return;
  }
  bVar1 = param_2[1];
  if (((byte)(bVar1 - 1) < 0x14) && ((7 < (byte)(bVar1 - 7) && (bVar1 != 0x10)))) {
    piVar15 = &DAT_0047fcf8;
    lVar7 = 0;
    do {
      if ((&DAT_0047fcf8)[lVar7 * 6] == (uint)bVar1) {
        piVar15 = &DAT_0047fcf8 + (long)(int)lVar7 * 6;
        break;
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0xb);
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
    if (*piVar15 == 0) {
      pcVar11 = "\n\tUnknown ForCES message type=0x%x";
      goto LAB_0042c57c;
    }
    bVar1 = param_2[3];
    bVar2 = param_2[2];
    (*UNRECOVERED_JUMPTABLE)(param_1,"\n\tForCES %s ",*(undefined8 *)(piVar15 + 2));
    uVar17 = (uint)CONCAT11(bVar2,bVar1) * 4;
    if ((0x17 < param_3 && 0x17 < uVar17) && (uVar17 == param_3)) {
      if ((*(ulong *)(param_1 + 0x80) < 4) ||
         ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < param_2 + 0x14)) goto LAB_0042ca14;
      uVar16 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8 |
               (*(uint *)(param_2 + 0x14) & 0xff00ff) << 8;
      if (0 < *(int *)(param_1 + 0x28)) {
        (**(code **)(param_1 + 0x98))
                  (param_1,"\n\tForCES Version %d len %uB flags 0x%08x ",*param_2 >> 4,param_3,
                   uVar16 >> 0x10 | uVar16 << 0x10);
        uVar16 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                 (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
        uVar13 = (ulong)(uVar16 >> 0x10 | uVar16 << 0x10);
        FUN_004030f8(uVar13);
        uVar16 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 |
                 (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
        FUN_004030f8(uVar16 >> 0x10 | uVar16 << 0x10);
        (**(code **)(param_1 + 0x98))
                  (param_1,"\n\tSrcID 0x%x(%s) DstID 0x%x(%s) Correlator 0x%lx",uVar13 & 0xffffffff)
        ;
      }
      if (1 < *(int *)(param_1 + 0x28)) {
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        uVar12 = FUN_0046c6ac(&DAT_0047fe00,"ACKUnknown",(*(uint *)(param_2 + 0x14) & 0xff) >> 6);
        uVar16 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8 |
                 (*(uint *)(param_2 + 0x14) & 0xff00ff) << 8;
        uVar8 = FUN_0046c6ac(&DAT_0047fe50,"EMUnknown",(uVar16 & 0xffff) >> 6 & 3);
        uVar4 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8;
        uVar9 = FUN_0046c6ac(&DAT_0047fea0,"ATUnknown",(uVar4 & 0xffff) >> 5 & 1);
        uVar5 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8;
        uVar10 = FUN_0046c6ac(&DAT_0047fed0,"TPUnknown",(uVar5 & 0xffff) >> 3 & 3);
        (*UNRECOVERED_JUMPTABLE)
                  (param_1,
                   "\n\tForCES flags:\n\t  %s(0x%x), prio=%d, %s(0x%x),\n\t  %s(0x%x), %s(0x%x)\n",
                   uVar12,(uVar16 & 0xffff) >> 0xe,(uVar16 & 0xffff) >> 0xb & 7,uVar8,
                   (uVar4 & 0xffff) >> 6,uVar9,(uVar5 & 0xffff) >> 5 & 1,uVar10,
                   ((*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8 & 0xffff) >> 3 & 3);
        uVar4 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8;
        uVar16 = uVar4 | (*(uint *)(param_2 + 0x14) & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1,"\t  Extra flags: rsv(b5-7) 0x%x rsv(b13-31) 0x%x\n",
                   (uVar16 & 0xffff) >> 8 & 7,uVar16 >> 0x10 | (uVar4 & 7) << 0x10);
      }
      uVar17 = uVar17 - 0x18;
      uVar3 = *(ushort *)(piVar15 + 1);
      if (uVar17 < 5) {
        if ((uVar3 >> 1 & 1) == 0) {
          if ((uVar3 >> 2 & 1) == 0) goto LAB_0042c870;
          (**(code **)(param_1 + 0x98))(param_1,"\tTop level TLV Data missing!\n");
          goto LAB_0042c584;
        }
      }
      else {
        if ((uVar3 & 1) != 0) {
          pcVar11 = "<0x%x>Illegal Top level TLV!\n";
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
          goto LAB_0042c57c;
        }
LAB_0042c870:
        if ((uVar3 & 1) == 0) {
          uVar16 = (uint)(uVar3 >> 4);
          pbVar14 = param_2 + 0x18;
          do {
            if (uVar17 == 0) goto LAB_0042c890;
            if ((*(ulong *)(param_1 + 0x80) < 4) ||
               ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < pbVar14)) {
              (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,"[|forces]");
              goto LAB_0042c584;
            }
            iVar6 = FUN_0042b0f8(pbVar14,uVar17);
            if (iVar6 != 0) goto LAB_0042c9d0;
            iVar6 = FUN_0042b0b0(CONCAT11(*pbVar14,pbVar14[1]));
            if (iVar6 == 0) {
              pcVar11 = "\n\tInvalid ForCES Top TLV type=0x%x";
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              goto LAB_0042c57c;
            }
            if (2 < *(int *)(param_1 + 0x28)) {
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              uVar12 = FUN_0046c6ac(&DAT_0047f928,0);
              (*UNRECOVERED_JUMPTABLE)
                        (param_1,"\t%s, length %d (data length %d Bytes)",uVar12,
                         (uint)CONCAT11(pbVar14[2],pbVar14[3]),CONCAT11(pbVar14[2],pbVar14[3]) - 4);
            }
            iVar6 = (**(code **)(piVar15 + 4))
                              (param_1,pbVar14 + 4,CONCAT11(pbVar14[2],pbVar14[3]),
                               *(undefined2 *)((long)piVar15 + 6),9);
            if (iVar6 < 0) goto LAB_0042c584;
            uVar16 = uVar16 - 1;
            uVar4 = CONCAT11(pbVar14[2],pbVar14[3]) + 3 & 0xfffffffc;
            uVar17 = uVar17 - uVar4;
            pbVar14 = pbVar14 + uVar4;
          } while (0 < (int)uVar16);
          if (uVar17 != 0) {
LAB_0042c9d0:
            pcVar11 = "\tMess TopTLV header: min %u, total %d advertised %d ";
            uVar12 = 4;
            UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
            uVar16 = (uint)CONCAT11(pbVar14[2],pbVar14[3]);
            goto LAB_0042c680;
          }
        }
      }
LAB_0042c890:
      if (3 < *(int *)(param_1 + 0x28)) {
        (**(code **)(param_1 + 0x98))(param_1,"\n\t  Raw ForCES message\n\t [");
        FUN_00418990(param_1,&DAT_004809a4,param_2,param_3,0);
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a8);
      }
      pcVar11 = "\n";
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      goto LAB_0042c5ac;
    }
    pcVar11 = "Illegal ForCES pkt len - min %u, total recvd %d, advertised %d ";
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
    uVar12 = 0x18;
    uVar16 = (uint)CONCAT11(param_2[2],param_2[3]) << 2;
    uVar17 = param_3;
LAB_0042c680:
    (*UNRECOVERED_JUMPTABLE)(param_1,pcVar11,uVar12,uVar17,uVar16);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
    pcVar11 = "Invalid ForCES message type %d\n";
LAB_0042c57c:
    (*UNRECOVERED_JUMPTABLE)(param_1,pcVar11);
  }
LAB_0042c584:
  FUN_00418990(param_1,&DAT_00480981,param_2,param_3,0);
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
  pcVar11 = "\n\t]";
LAB_0042c5ac:
                    /* WARNING: Could not recover jumptable at 0x0042c5cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,pcVar11);
  return;
}

