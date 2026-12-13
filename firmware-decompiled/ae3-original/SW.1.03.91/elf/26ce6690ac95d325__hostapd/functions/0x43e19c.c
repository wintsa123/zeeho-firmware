// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0043e19c
// address: 0x43e19c
// body: available
// range: 0x43e19c-0x43e52b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043e19c(long param_1,undefined1 *param_2,char *param_3,ulong param_4)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  long *plVar6;
  char *pcVar7;
  char cVar8;
  code *pcVar9;
  char *pcVar10;
  ulong uVar11;
  void *local_10;
  undefined8 local_8;
  
  FUN_00427ff0(2,"FT: RRB received frame from remote AP %02x:%02x:%02x:%02x:%02x:%02x",*param_2,
               param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  if (param_4 < 10) {
    pcVar7 = "FT: Too short RRB frame (data_len=%lu)";
    uVar11 = param_4;
LAB_0043e200:
    FUN_00427ff0(2,pcVar7,uVar11);
    return 0xffffffff;
  }
  uVar4 = *(ushort *)(param_3 + 2);
  uVar11 = (ulong)uVar4;
  pcVar7 = param_3 + 10;
  FUN_00427ff0(2,
               "FT: RRB frame - frame_type=%d packet_type=%d action_length=%d ap_address=%02x:%02x:%02x:%02x:%02x:%02x"
               ,*param_3,param_3[1],uVar11,param_3[4],param_3[5],param_3[6],param_3[7],param_3[8],
               param_3[9]);
  if (*param_3 != '\x01') {
    pcVar7 = "FT: RRB discarded frame with unrecognized type %d";
    cVar8 = *param_3;
    goto LAB_0043e288;
  }
  if (param_4 - 10 < uVar11) {
    pcVar7 = "FT: RRB frame too short for action frame";
    goto LAB_0043e2ac;
  }
  FUN_00428090(1,"FT: RRB - FT Action frame",pcVar7,uVar11);
  if (uVar4 < 0xe) {
    pcVar7 = "FT: Too short RRB frame (not enough room for Action Frame body); alen=%lu";
    goto LAB_0043e200;
  }
  pcVar2 = pcVar7 + uVar11;
  if (param_3[10] == '\x06') {
    cVar3 = param_3[0xb];
    pcVar1 = param_3 + 0xc;
    pcVar10 = param_3 + 0x18;
    FUN_00427ff0(2,
                 "FT: RRB Action Frame: action=%d sta_addr=%02x:%02x:%02x:%02x:%02x:%02x target_ap_addr=%02x:%02x:%02x:%02x:%02x:%02x"
                 ,cVar3,param_3[0xc],param_3[0xd],param_3[0xe],param_3[0xf],param_3[0x10],
                 param_3[0x11],param_3[0x12],param_3[0x13],param_3[0x14],param_3[0x15],param_3[0x16]
                 ,param_3[0x17]);
    cVar8 = param_3[1];
    if (cVar8 == '\0') {
      FUN_00427ff0(2,"FT: FT Packet Type - Request");
      if (cVar3 == '\x01') {
        iVar5 = memcmp(param_3 + 0x12,(void *)(param_1 + 0x170),6);
        if (iVar5 == 0) {
          pcVar9 = *(code **)(*(long *)(param_1 + 0x150) + 0x78);
          if ((pcVar9 != (code *)0x0) &&
             (plVar6 = (long *)(*pcVar9)(*(undefined8 *)(param_1 + 0x158),pcVar1),
             plVar6 != (long *)0x0)) {
            FUN_00428090(1,"FT: RRB Request Frame body",pcVar10,(long)pcVar2 - (long)pcVar10);
            plVar6[0x75] = (long)FUN_00438a0c;
            plVar6[0x76] = (long)plVar6;
            *(undefined4 *)((long)plVar6 + 0x3d1) = *(undefined4 *)(param_3 + 4);
            *(undefined4 *)((long)plVar6 + 0x3d3) = *(undefined4 *)(param_3 + 6);
            *(undefined4 *)(plVar6 + 0x7b) = *(undefined4 *)(*plVar6 + 0x118);
            iVar5 = FUN_0043c8b8(plVar6,pcVar10,(long)pcVar2 - (long)pcVar10,&local_10,&local_8);
            if (iVar5 < 0) {
              FUN_00427ff0(2,"FT: No immediate response available - wait for pull response");
            }
            else {
              iVar5 = FUN_00438898(plVar6,param_3 + 4,pcVar1,iVar5,local_10,local_8);
              free(local_10);
              if (iVar5 < 0) {
                return 0xffffffff;
              }
            }
            goto LAB_0043e464;
          }
          pcVar7 = "FT: Failed to add new STA based on RRB Request";
        }
        else {
          pcVar7 = "FT: Target AP address in the RRB Request does not match with own address";
        }
LAB_0043e2ac:
        FUN_00427ff0(2,pcVar7);
        return 0xffffffff;
      }
      pcVar7 = "FT: Unexpected Action %d in RRB Request";
      cVar8 = cVar3;
    }
    else {
      if (cVar8 == '\x01') {
        if (1 < (long)pcVar2 - (long)pcVar10) {
          pcVar10 = param_3 + 0x1a;
          FUN_00427ff0(2,"FT: FT Packet Type - Response (status_code=%d)",
                       *(undefined2 *)(param_3 + 0x18));
          pcVar9 = *(code **)(*(long *)(param_1 + 0x150) + 0xc0);
          if (pcVar9 == (code *)0x0) {
            return 0xffffffff;
          }
          iVar5 = (*pcVar9)(*(undefined8 *)(param_1 + 0x158),pcVar1,pcVar7,uVar11);
          if (iVar5 < 0) {
            return 0xffffffff;
          }
LAB_0043e464:
          if (pcVar10 < pcVar2) {
            FUN_00428090(2,"FT: Ignore extra data in end",pcVar10,(long)pcVar2 - (long)pcVar10);
          }
          return 0;
        }
        pcVar7 = "FT: Not enough room for status code in RRB Response";
        goto LAB_0043e2ac;
      }
      pcVar7 = "FT: RRB discarded frame with unknown packet_type %d";
    }
  }
  else {
    pcVar7 = "FT: Unexpected Action frame category %d";
    cVar8 = param_3[10];
  }
LAB_0043e288:
  FUN_00427ff0(2,pcVar7,cVar8);
  return 0xffffffff;
}

