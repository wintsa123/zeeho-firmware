// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00445bbc
// address: 0x445bbc
// body: available
// range: 0x445bbc-0x446063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x445c68 to 0x4384a0 FUN_004384a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x445ce0 to 0x4384a0 FUN_004384a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x445d58 to 0x4384a0 FUN_004384a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x445fac to 0x444c68 FUN_00444c68 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x446040 to 0x43bd94 FUN_0043bd94 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00445bbc(long *param_1,undefined1 *param_2,undefined1 *param_3,ulong param_4,
                 undefined4 param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  ulong uVar9;
  code *pcVar10;
  long lVar11;
  undefined1 *puVar12;
  
  FUN_004162a8(2,"P2P: RX GAS Comeback Response");
  if ((((int)param_1[1] != 8) || (param_1[0xb] == 0)) ||
     (iVar6 = memcmp(param_2,(void *)(param_1[0xb] + 0x30),6), iVar6 != 0)) {
    FUN_004384a0(param_1,
                 "Ignore unexpected GAS Comeback Response from %02x:%02x:%02x:%02x:%02x:%02x",
                 *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
    return;
  }
  (**(code **)(*param_1 + 0x4d0))(*(undefined8 *)(*param_1 + 0x4a8));
  FUN_00438838(param_1);
  FUN_004384a0(param_1,"Received GAS Comeback Response from %02x:%02x:%02x:%02x:%02x:%02x (len=%d)",
               *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],(int)param_4);
  if (param_4 < 8) {
    pcVar7 = "Too short GAS Comeback Response frame";
    goto LAB_00445cc0;
  }
  uVar8 = (uint)*(ushort *)(param_3 + 1);
  uVar3 = *param_3;
  cVar4 = -((char)param_3[3] >> 7);
  FUN_004384a0(param_1,"dialog_token=%u status_code=%u frag_id=%d more_frags=%d comeback_delay=%u",
               uVar3,uVar8,param_3[3] & 0x7f,cVar4,*(undefined2 *)(param_3 + 4));
  if (uVar8 == 0) {
    uVar8 = (uint)(byte)param_3[6];
    if (param_3[6] == 0x6c) {
      uVar9 = (ulong)(byte)param_3[7];
      puVar12 = param_3 + 8;
      if (((long)(param_3 + (param_4 - (long)puVar12)) < (long)uVar9) || ((byte)param_3[7] < 2)) {
        pcVar7 = "Invalid IE in GAS Comeback Response";
      }
      else {
        uVar8 = (uint)(byte)param_3[9];
        if (param_3[9] != 0) {
          pcVar7 = "Unsupported GAS advertisement protocol id %u";
          goto LAB_00445d38;
        }
        puVar2 = puVar12 + uVar9;
        if ((long)(param_3 + (param_4 - (long)puVar2)) < 2) {
          pcVar7 = "Too short Query Response";
        }
        else {
          puVar1 = puVar2 + 2;
          uVar8 = (uint)CONCAT11(puVar2[1],puVar12[uVar9]);
          uVar9 = (ulong)uVar8;
          FUN_004384a0(param_1,"Query Response Length: %d",uVar9);
          if ((long)(param_3 + (param_4 - (long)puVar1)) < (long)uVar9) {
            pcVar7 = "Not enough Query Response data";
          }
          else if (uVar8 == 0) {
            pcVar7 = "No Query Response data";
          }
          else {
            puVar12 = puVar1;
            if (param_1[0x5f] == 0) {
              if (uVar8 < 4) {
                return;
              }
              if (*(ushort *)(puVar2 + 2) != 0xdddd) {
                pcVar7 = "Unsupported ANQP Info ID %u";
                uVar8 = (uint)*(ushort *)(puVar2 + 2);
                goto LAB_00445d38;
              }
              uVar5 = *(ushort *)(puVar2 + 4);
              FUN_004384a0(param_1,"ANQP Query Response length: %u",uVar5);
              if (uVar5 < 4) {
                pcVar7 = "Invalid ANQP Query Response length";
                goto LAB_00445cc0;
              }
              if ((long)(puVar1 + (uVar9 - (long)(puVar2 + 6))) < 4) {
                return;
              }
              uVar8 = FUN_00444b8c(puVar2 + 6);
              if (uVar8 != 0x506f9a09) {
                pcVar7 = "Unsupported ANQP vendor OUI-type %08x";
                goto LAB_00445d38;
              }
              if ((long)(puVar1 + (uVar9 - (long)(puVar2 + 10))) < 2) {
                return;
              }
              puVar12 = puVar2 + 0xc;
              *(undefined2 *)(param_1 + 0x60) = *(undefined2 *)(puVar2 + 10);
              FUN_004384a0(param_1,"Service Update Indicator: %u");
            }
            iVar6 = FUN_00417000(param_1 + 0x5f,puVar1 + (uVar9 - (long)puVar12));
            if (iVar6 < 0) {
              return;
            }
            if (puVar12 != (undefined1 *)0x0) {
              FUN_00444d24(param_1[0x5f],puVar12,puVar1 + (uVar9 - (long)puVar12));
            }
            FUN_004384a0(param_1,"Current SD reassembly buffer length: %u",
                         *(undefined4 *)(param_1[0x5f] + 8));
            if (cVar4 == '\0') {
              param_1[0xb] = 0;
              if (param_1[0xc] != 0) {
                if (*(int *)(param_1[0xc] + 0x10) == 0) {
                  FUN_004384a0(param_1,"Remove completed SD query %p");
                  lVar11 = param_1[0xc];
                  FUN_00444b98(param_1,lVar11);
                  FUN_00444cf4(lVar11);
                }
                param_1[0xc] = 0;
              }
              pcVar10 = *(code **)(*param_1 + 0x520);
              if (pcVar10 != (code *)0x0) {
                (*pcVar10)(*(undefined8 *)(*param_1 + 0x4a8),param_2,(short)param_1[0x60],
                           *(undefined8 *)(param_1[0x5f] + 0x10),*(undefined8 *)(param_1[0x5f] + 8))
                ;
              }
              FUN_0041711c(param_1[0x5f]);
              param_1[0x5f] = 0;
              FUN_0043bd94(param_1);
              return;
            }
            FUN_004384a0(param_1,"More fragments remains");
            if (*(ulong *)(param_1[0x5f] + 8) < 0xfa01) {
              FUN_00444c68(param_1,param_2,uVar3,param_5);
              return;
            }
            FUN_0041711c();
            param_1[0x5f] = 0;
            pcVar7 = "Too long SD response - drop it";
          }
        }
      }
LAB_00445cc0:
      FUN_004384a0(param_1,pcVar7);
      return;
    }
    pcVar7 = "Unexpected IE in GAS Comeback Response: %u";
  }
  else {
    pcVar7 = "Service Discovery failed: status code %u";
  }
LAB_00445d38:
  FUN_004384a0(param_1,pcVar7,uVar8);
  return;
}

