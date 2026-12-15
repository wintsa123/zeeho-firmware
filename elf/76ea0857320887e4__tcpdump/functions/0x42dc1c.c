// 功能：功能未能确认；根据 uVar11 分派处理分支。
// rea decompile_all
// name: FUN_0042dc1c
// address: 0x42dc1c
// body: available
// range: 0x42dc1c-0x42e0c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42df60 to 0x42a408 FUN_0042a408 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042dc1c(long param_1,byte *param_2,int param_3)

{
  int iVar1;
  undefined *puVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ushort uVar11;
  int iVar12;
  undefined8 uVar13;
  ulong uVar14;
  char *pcVar15;
  uint uVar16;
  long lVar17;
  uint uVar18;
  byte *pbVar19;
  code *UNRECOVERED_JUMPTABLE;
  undefined *local_20;
  uint local_4;
  
  (**(code **)(param_1 + 0x98))(param_1,"Geneve");
  if ((*(ulong *)(param_1 + 0x80) < 8) || ((byte *)(*(ulong *)(param_1 + 0x80) - 8) < param_2)) {
LAB_0042e07c:
                    /* WARNING: Could not recover jumptable at 0x0042e0a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x98))(param_1," [|geneve]");
    return;
  }
  bVar3 = *param_2;
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
  bVar4 = bVar3 >> 6;
  uVar16 = (uint)bVar4;
  if (bVar4 == 0) {
    uVar9 = param_3 - 8;
    bVar4 = param_2[4];
    uVar16 = (uint)CONCAT11(param_2[2],param_2[3]);
    bVar5 = param_2[5];
    bVar6 = param_2[7];
    bVar7 = param_2[6];
    uVar13 = FUN_0046c6d8(&DAT_00481738,"none",param_2[1]);
    (*UNRECOVERED_JUMPTABLE)(param_1,", Flags [%s]",uVar13);
    (**(code **)(param_1 + 0x98))
              (param_1,", vni 0x%x",(uint)bVar5 << 8 | (uint)bVar4 << 0x10 | (uint)bVar7);
    if (bVar6 != 0) {
      (**(code **)(param_1 + 0x98))(param_1,", rsvd 0x%x",bVar6);
    }
    if (*(int *)(param_1 + 4) != 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      uVar13 = FUN_0046c6ac(&DAT_0047f1f8,"unknown",uVar16);
      (*UNRECOVERED_JUMPTABLE)(param_1,", proto %s (0x%04x)",uVar13,uVar16);
    }
    uVar18 = (uint)bVar3;
    local_4 = uVar18 * 4;
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
    if (uVar9 < local_4) {
      pcVar15 = " truncated-geneve - %u bytes missing";
      uVar16 = local_4 - uVar9;
    }
    else {
      uVar14 = (ulong)local_4;
      if ((*(ulong *)(param_1 + 0x80) < (ulong)local_4) ||
         (param_2 = param_2 + 8, (byte *)(*(ulong *)(param_1 + 0x80) - (ulong)local_4) < param_2))
      goto LAB_0042e07c;
      if (uVar18 != 0) {
        (*UNRECOVERED_JUMPTABLE)(param_1,", options [");
        if (*(int *)(param_1 + 0x28) == 0) {
          (**(code **)(param_1 + 0x98))(param_1,"%u bytes",local_4);
        }
        else {
          pcVar15 = "";
          local_20 = &DAT_00481829;
          pbVar19 = param_2;
          do {
            (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,pcVar15);
            iVar1 = (pbVar19[3] & 0x1f) + 1;
            uVar11 = CONCAT11(*pbVar19,pbVar19[1]);
            uVar10 = iVar1 * 4;
            switch(uVar11) {
            case 0x100:
              pcVar15 = "Linux";
              break;
            case 0x101:
              pcVar15 = "Open vSwitch";
              break;
            case 0x102:
              pcVar15 = "Open Virtual Networking (OVN)";
              break;
            case 0x103:
              pcVar15 = "In-band Network Telemetry (INT)";
              break;
            case 0x104:
              pcVar15 = "VMware";
              break;
            default:
              if (uVar11 < 0x100) {
                pcVar15 = "Standard";
              }
              else {
                pcVar15 = "Unknown";
                if (0xffef < uVar11) {
                  pcVar15 = "Experimental";
                }
              }
            }
            puVar2 = &DAT_004a83e6;
            if ((pbVar19[2] & 0x80) != 0) {
              puVar2 = local_20;
            }
            (**(code **)(param_1 + 0x98))
                      (param_1,"class %s (0x%x) type 0x%x%s len %u",pcVar15,uVar11,pbVar19[2],puVar2
                       ,uVar10);
            if (local_4 < uVar10) {
              (**(code **)(param_1 + 0x98))(param_1," [bad length]");
              break;
            }
            if ((1 < *(int *)(param_1 + 0x28)) && (iVar1 != 1)) {
              (**(code **)(param_1 + 0x98))(param_1," data");
              lVar17 = 0;
              while( true ) {
                lVar17 = lVar17 + 4;
                if ((int)uVar10 <= (int)lVar17) break;
                uVar8 = (*(uint *)(pbVar19 + lVar17) & 0xff00ff00) >> 8 |
                        (*(uint *)(pbVar19 + lVar17) & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))(param_1," %08x",uVar8 >> 0x10 | uVar8 << 0x10);
              }
            }
            pcVar15 = ", ";
            local_4 = local_4 + iVar1 * -4;
            pbVar19 = pbVar19 + (byte)uVar10;
          } while (local_4 != 0);
        }
        (**(code **)(param_1 + 0x98))(param_1,&DAT_00480717);
      }
      iVar1 = uVar9 + uVar18 * -4;
      param_2 = param_2 + uVar14;
      if (*(int *)(param_1 + 0x28) < 1) {
        pcVar15 = ": ";
      }
      else {
        pcVar15 = "\n\t";
      }
      (**(code **)(param_1 + 0x98))(param_1,pcVar15);
      iVar12 = FUN_0042a08c(param_1,uVar16,param_2,iVar1,
                            (int)*(undefined8 *)(param_1 + 0x80) - (int)param_2,0,0);
      if (iVar12 != 0) {
        return;
      }
      if (uVar16 == 0x6558) {
        FUN_0042a408(param_1,param_2,iVar1,(int)*(undefined8 *)(param_1 + 0x80) - (int)param_2,0,0);
        return;
      }
      pcVar15 = "geneve-proto-0x%x";
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
    }
  }
  else {
    pcVar15 = " ERROR: unknown-version %u";
  }
                    /* WARNING: Could not recover jumptable at 0x0042dca4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,pcVar15,uVar16);
  return;
}

