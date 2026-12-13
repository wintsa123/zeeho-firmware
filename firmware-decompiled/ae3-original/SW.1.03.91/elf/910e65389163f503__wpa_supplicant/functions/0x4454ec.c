// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_004454ec
// address: 0x4454ec
// body: available
// range: 0x4454ec-0x4458f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x445588 to 0x4384a0 FUN_004384a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x445600 to 0x4384a0 FUN_004384a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x44566c to 0x4384a0 FUN_004384a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x44578c to 0x444c68 FUN_00444c68 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4458d0 to 0x43bd94 FUN_0043bd94 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004454ec(long *param_1,undefined1 *param_2,undefined1 *param_3,ulong param_4,
                 undefined4 param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  short sVar6;
  undefined2 uVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  ulong uVar11;
  code *pcVar12;
  long lVar13;
  
  if ((((int)param_1[1] != 8) || (param_1[0xb] == 0)) ||
     (iVar8 = memcmp(param_2,(void *)(param_1[0xb] + 0x30),6), iVar8 != 0)) {
    FUN_004384a0(param_1,"Ignore unexpected GAS Initial Response from %02x:%02x:%02x:%02x:%02x:%02x"
                 ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
    return;
  }
  (**(code **)(*param_1 + 0x4d0))(*(undefined8 *)(*param_1 + 0x4a8));
  FUN_00438838(param_1);
  FUN_004384a0(param_1,"Received GAS Initial Response from %02x:%02x:%02x:%02x:%02x:%02x (len=%d)",
               *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],(int)param_4);
  if (param_4 < 7) {
    pcVar9 = "Too short GAS Initial Response frame";
    goto LAB_004455e0;
  }
  uVar3 = *param_3;
  uVar10 = (uint)*(ushort *)(param_3 + 1);
  sVar6 = *(short *)(param_3 + 3);
  FUN_004384a0(param_1,"dialog_token=%u status_code=%u comeback_delay=%u",uVar3,uVar10,sVar6);
  if (uVar10 == 0) {
    uVar10 = (uint)(byte)param_3[5];
    if (param_3[5] == 0x6c) {
      uVar11 = (ulong)(byte)param_3[6];
      puVar1 = param_3 + 7;
      if (((long)(param_3 + (param_4 - (long)puVar1)) < (long)uVar11) || ((byte)param_3[6] < 2)) {
        pcVar9 = "Invalid IE in GAS Initial Response";
      }
      else {
        uVar10 = (uint)(byte)param_3[8];
        if (param_3[8] != 0) {
          pcVar9 = "Unsupported GAS advertisement protocol id %u";
          goto LAB_0044564c;
        }
        puVar2 = puVar1 + uVar11;
        if ((long)(param_3 + (param_4 - (long)puVar2)) < 2) {
          pcVar9 = "Too short Query Response";
        }
        else {
          uVar5 = puVar1[uVar11];
          puVar1 = puVar2 + 2;
          uVar4 = puVar2[1];
          uVar11 = (ulong)(uint)CONCAT11(uVar4,uVar5);
          FUN_004384a0(param_1,"Query Response Length: %d",uVar11);
          if ((long)uVar11 <= (long)(param_3 + (param_4 - (long)puVar1))) {
            if (sVar6 != 0) {
              FUN_004384a0(param_1,"Fragmented response - request fragments");
              if (param_1[0x5f] != 0) {
                FUN_004384a0(param_1,"Drop old SD reassembly buffer");
                FUN_0041711c(param_1[0x5f]);
                param_1[0x5f] = 0;
              }
              FUN_00444c68(param_1,param_2,uVar3,param_5);
              return;
            }
            if (CONCAT11(uVar4,uVar5) < 4) {
              return;
            }
            if (*(ushort *)(puVar2 + 2) == 0xdddd) {
              if (((long)(puVar1 + (uVar11 - (long)(puVar2 + 6))) <
                   (long)(ulong)*(ushort *)(puVar2 + 4)) || (*(ushort *)(puVar2 + 4) < 4)) {
                pcVar9 = "Invalid ANQP Query Response length";
                goto LAB_004455e0;
              }
              uVar10 = FUN_00444b8c();
              if (uVar10 == 0x506f9a09) {
                if ((long)(puVar1 + (uVar11 - (long)(puVar2 + 10))) < 2) {
                  return;
                }
                uVar7 = *(undefined2 *)(puVar2 + 10);
                FUN_004384a0(param_1,"Service Update Indicator: %u",uVar7);
                param_1[0xb] = 0;
                if (param_1[0xc] != 0) {
                  if (*(int *)(param_1[0xc] + 0x10) == 0) {
                    FUN_004384a0(param_1,"Remove completed SD query %p");
                    lVar13 = param_1[0xc];
                    FUN_00444b98(param_1,lVar13);
                    FUN_00444cf4(lVar13);
                  }
                  param_1[0xc] = 0;
                }
                pcVar12 = *(code **)(*param_1 + 0x520);
                if (pcVar12 != (code *)0x0) {
                  (*pcVar12)(*(undefined8 *)(*param_1 + 0x4a8),param_2,uVar7,puVar2 + 0xc,
                             puVar1 + (uVar11 - (long)(puVar2 + 0xc)));
                }
                FUN_0043bd94(param_1);
                return;
              }
              pcVar9 = "Unsupported ANQP vendor OUI-type %08x";
            }
            else {
              pcVar9 = "Unsupported ANQP Info ID %u";
              uVar10 = (uint)*(ushort *)(puVar2 + 2);
            }
            goto LAB_0044564c;
          }
          pcVar9 = "Not enough Query Response data";
        }
      }
LAB_004455e0:
      FUN_004384a0(param_1,pcVar9);
      return;
    }
    pcVar9 = "Unexpected IE in GAS Initial Response: %u";
  }
  else {
    pcVar9 = "Service Discovery failed: status code %u";
  }
LAB_0044564c:
  FUN_004384a0(param_1,pcVar9,uVar10);
  return;
}

