// 功能：功能未能确认；根据 (uint)param_2[0x18] 分派处理分支。
// rea decompile_all
// name: FUN_0041b980
// address: 0x41b980
// body: available
// range: 0x41b980-0x41c07f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41ba68 to 0x46c5d8 FUN_0046c5d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041b980(long param_1,byte *param_2,undefined4 param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char *pcVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_4 == 0xec8) {
    if ((*(ulong *)(param_1 + 0x80) < 0x18) ||
       ((byte *)(*(ulong *)(param_1 + 0x80) - 0x18) < param_2)) goto LAB_0041befc;
    bVar2 = *param_2 >> 5;
  }
  else {
    bVar2 = param_4 == 0xec9;
  }
  uVar11 = (uint)bVar2;
  uVar9 = uVar11 | param_4 << 8;
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
  if (uVar9 == 0xec800) {
    if (*(int *)(param_1 + 0x28) < 1) {
      uVar4 = FUN_0046c6ac(&DAT_004778b0,"unknown (%u)");
      uVar5 = FUN_0046c6e4(&DAT_004778e0,"none",param_2[1]);
                    /* WARNING: Could not recover jumptable at 0x0041bae8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)
                (param_1,"BFDv%u, %s, Flags: [%s], length: %u",uVar11,uVar4,uVar5,param_3);
      return;
    }
    uVar4 = FUN_0046c6ac(&DAT_004778b0,"unknown (%u)");
    uVar5 = FUN_0046c6e4(&DAT_004778e0,"none",param_2[1]);
    uVar6 = FUN_0046c6ac(&DAT_00477970,"unknown",*param_2 & 0x1f);
    (*UNRECOVERED_JUMPTABLE)
              (param_1,"BFDv%u, length: %u\n\t%s, Flags: [%s], Diagnostic: %s (0x%02x)",uVar11,
               param_3,uVar4,uVar5,uVar6,*param_2 & 0x1f);
    uVar9 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))
              (param_1,"\n\tDetection Timer Multiplier: %u (%u ms Detection time), BFD Length: %u",
               param_2[2],((uint)param_2[2] * (uVar9 >> 0x10 | uVar9 << 0x10)) / 1000,param_2[3]);
    uVar9 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))
              (param_1,"\n\tMy Discriminator: 0x%08x",uVar9 >> 0x10 | uVar9 << 0x10);
    uVar9 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))
              (param_1,", Your Discriminator: 0x%08x",uVar9 >> 0x10 | uVar9 << 0x10);
    uVar9 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))
              (param_1,"\n\t  Desired min Tx Interval:    %4u ms",
               (uVar9 >> 0x10 | uVar9 << 0x10) / 1000);
    uVar9 = (*(uint *)(param_2 + 0x10) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + 0x10) & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))
              (param_1,"\n\t  Required min Rx Interval:   %4u ms",
               (uVar9 >> 0x10 | uVar9 << 0x10) / 1000);
    pcVar8 = "\n\t  Required min Echo Interval: %4u ms";
    uVar9 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + 0x14) & 0xff00ff) << 8;
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
    uVar9 = (uVar9 >> 0x10 | uVar9 << 0x10) / 1000;
LAB_0041bc0c:
                    /* WARNING: Could not recover jumptable at 0x0041bc2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,pcVar8,uVar9);
    return;
  }
  if (uVar9 == 0xec801) {
    if (*(int *)(param_1 + 0x28) < 1) {
      uVar4 = FUN_0046c6ac(&DAT_004778b0,"unknown (%u)");
      uVar5 = FUN_0046c6ac(&DAT_00477a10,"unknown (%u)",param_2[1] >> 6);
      uVar6 = FUN_0046c6e4(&DAT_00477a60,"none",param_2[1] & 0x3f);
                    /* WARNING: Could not recover jumptable at 0x0041bcc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)
                (param_1,"BFDv%u, %s, State %s, Flags: [%s], length: %u",uVar11,uVar4,uVar5,uVar6,
                 param_3);
      return;
    }
    uVar4 = FUN_0046c6ac(&DAT_004778b0,"unknown (%u)");
    uVar5 = FUN_0046c6ac(&DAT_00477a10,"unknown (%u)",param_2[1] >> 6);
    uVar6 = FUN_0046c6e4(&DAT_00477a60,"none",param_2[1] & 0x3f);
    uVar7 = FUN_0046c6ac(&DAT_00477970,"unknown",*param_2 & 0x1f);
    (*UNRECOVERED_JUMPTABLE)
              (param_1,"BFDv%u, length: %u\n\t%s, State %s, Flags: [%s], Diagnostic: %s (0x%02x)",
               uVar11,param_3,uVar4,uVar5,uVar6,uVar7,*param_2 & 0x1f);
    uVar9 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))
              (param_1,"\n\tDetection Timer Multiplier: %u (%u ms Detection time), BFD Length: %u",
               param_2[2],((uint)param_2[2] * (uVar9 >> 0x10 | uVar9 << 0x10)) / 1000,param_2[3]);
    uVar9 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))
              (param_1,"\n\tMy Discriminator: 0x%08x",uVar9 >> 0x10 | uVar9 << 0x10);
    uVar9 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))
              (param_1,", Your Discriminator: 0x%08x",uVar9 >> 0x10 | uVar9 << 0x10);
    uVar9 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))
              (param_1,"\n\t  Desired min Tx Interval:    %4u ms",
               (uVar9 >> 0x10 | uVar9 << 0x10) / 1000);
    uVar9 = (*(uint *)(param_2 + 0x10) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + 0x10) & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))
              (param_1,"\n\t  Required min Rx Interval:   %4u ms",
               (uVar9 >> 0x10 | uVar9 << 0x10) / 1000);
    uVar9 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + 0x14) & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))
              (param_1,"\n\t  Required min Echo Interval: %4u ms",
               (uVar9 >> 0x10 | uVar9 << 0x10) / 1000);
    if ((param_2[1] >> 2 & 1) != 0) {
      if ((*(ulong *)(param_1 + 0x80) < 4) ||
         ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < param_2 + 0x18)) goto LAB_0041befc;
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      uVar4 = FUN_0046c6ac(&DAT_00477ad0,"Unknown",param_2[0x18]);
      (*UNRECOVERED_JUMPTABLE)
                (param_1,"\n\tAuthentication: %s (%u), length: %u",uVar4,param_2[0x18],param_2[0x19]
                );
      (**(code **)(param_1 + 0x98))(param_1,"\n\t  Auth Key ID: %d",param_2[0x1a]);
      if (param_2[0x18] - 1 < 5) {
        bVar2 = param_2[0x19];
        uVar9 = (uint)bVar2;
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        switch((uint)param_2[0x18]) {
        case 1:
          if ((byte)(bVar2 - 4) < 0x10) {
            (*UNRECOVERED_JUMPTABLE)(param_1,", Password: ");
            iVar3 = FUN_0046c14c(param_1,param_2 + 0x1b,param_2[0x19] - 3,
                                 *(undefined8 *)(param_1 + 0x80));
            if (iVar3 == 0) {
              return;
            }
LAB_0041befc:
                    /* WARNING: Could not recover jumptable at 0x0041bf28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(param_1 + 0x98))(param_1,&UNK_00477d9c);
            return;
          }
          break;
        default:
          if (bVar2 == 0x18) {
            if ((3 < *(ulong *)(param_1 + 0x80)) &&
               (param_2 + 0x1c <= (byte *)(*(ulong *)(param_1 + 0x80) - 4))) {
              uVar9 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
                      (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
              (*UNRECOVERED_JUMPTABLE)
                        (param_1,", Sequence Number: 0x%08x",uVar9 >> 0x10 | uVar9 << 0x10);
              if ((0xf < *(ulong *)(param_1 + 0x80)) &&
                 (param_2 + 0x20 <= (byte *)(*(ulong *)(param_1 + 0x80) - 0x10))) {
                lVar10 = 0;
                (**(code **)(param_1 + 0x98))(param_1,"\n\t  Digest: ");
                do {
                  pbVar1 = param_2 + 0x20 + lVar10;
                  lVar10 = lVar10 + 1;
                  (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d033,*pbVar1);
                } while (lVar10 != 0x10);
                return;
              }
            }
            goto LAB_0041befc;
          }
          break;
        case 4:
        case 5:
          if (bVar2 == 0x1c) {
            if ((3 < *(ulong *)(param_1 + 0x80)) &&
               (param_2 + 0x1c <= (byte *)(*(ulong *)(param_1 + 0x80) - 4))) {
              uVar9 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
                      (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
              (*UNRECOVERED_JUMPTABLE)
                        (param_1,", Sequence Number: 0x%08x",uVar9 >> 0x10 | uVar9 << 0x10);
              if ((0x13 < *(ulong *)(param_1 + 0x80)) &&
                 (param_2 + 0x20 <= (byte *)(*(ulong *)(param_1 + 0x80) - 0x14))) {
                lVar10 = 0;
                (**(code **)(param_1 + 0x98))(param_1,"\n\t  Hash: ");
                do {
                  pbVar1 = param_2 + 0x20 + lVar10;
                  lVar10 = lVar10 + 1;
                  (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d033,*pbVar1);
                } while (lVar10 != 0x14);
                return;
              }
            }
            goto LAB_0041befc;
          }
        }
        pcVar8 = "[invalid length %d]";
        goto LAB_0041bc0c;
      }
    }
  }
  else {
    uVar4 = FUN_0046c6ac(&DAT_004778b0,"unknown (%u)");
    (*UNRECOVERED_JUMPTABLE)(param_1,"BFD, %s, length: %u",uVar4,param_3);
    if (0 < *(int *)(param_1 + 0x28)) {
      FUN_0046c5d8(param_1,param_2,&LAB_00489964_3,param_3);
      return;
    }
  }
  return;
}

