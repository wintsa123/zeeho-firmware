// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0041a6a4
// address: 0x41a6a4
// body: available
// range: 0x41a6a4-0x41aad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041a6a4(long param_1,undefined1 *param_2,undefined1 *param_3,char *param_4,ulong param_5)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char cVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  byte bVar14;
  byte bVar15;
  uint uVar16;
  uint uVar17;
  undefined4 local_264;
  undefined1 auStack_260 [72];
  long local_218;
  char local_81;
  
  if (*(long *)(param_1 + 0xf60) == 0) {
    pcVar6 = "WMM AC: WMM AC is disabled, ignoring action frame";
LAB_0041a6d8:
    FUN_004161dc(2,pcVar6);
  }
  else {
    cVar2 = *param_4;
    if (1 < (byte)(cVar2 - 1U)) {
      pcVar6 = "WMM AC: Unknown action (%d), ignoring action frame";
      cVar7 = cVar2;
LAB_0041a708:
      FUN_004161dc(2,pcVar6,cVar7);
      return;
    }
    iVar4 = memcmp(param_2,(void *)(param_1 + 0x48),6);
    if (iVar4 == 0) {
      iVar4 = memcmp(param_3,(void *)(param_1 + 0x100),6);
      if (iVar4 == 0) {
        if (param_5 < 0x41) {
          FUN_004161dc(2,"WMM AC: Short ADDTS response ignored (len=%lu)",param_5);
          return;
        }
        cVar7 = param_4[1];
        cVar3 = param_4[2];
        iVar4 = FUN_00492290(param_4 + 3,param_5 - 3,auStack_260,1);
        if (iVar4 == 0) {
          if (local_81 == '=') {
            FUN_004161dc(2,"WMM AC: RX WMM AC Action from %02x:%02x:%02x:%02x:%02x:%02x",*param_3,
                         param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
            FUN_004162a8(1,"WMM AC: WMM AC Action content",param_4 + 1,param_5 - 1);
            if (cVar2 == '\x02') {
              bVar15 = *(byte *)(local_218 + 6) >> 1 & 0xf;
              FUN_004161dc(2,
                           "WMM AC: DELTS frame has been received TSID=%u addr=%02x:%02x:%02x:%02x:%02x:%02x"
                           ,bVar15,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
              iVar4 = FUN_0041999c(param_1,bVar15,&local_264);
              if (-1 < iVar4) {
                FUN_00419ac4(param_1,iVar4,local_264);
                FUN_004161dc(2,
                             "TS was deleted successfully (tsid=%u address=%02x:%02x:%02x:%02x:%02x:%02x)"
                             ,bVar15,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]
                            );
                return;
              }
              pcVar6 = "WMM AC: Ignoring DELTS frame - TSID does not exist";
            }
            else {
              pcVar6 = *(char **)(param_1 + 0xfc8);
              if ((pcVar6 == (char *)0x0) || (*pcVar6 != cVar7)) {
                pcVar6 = "WMM AC: no req with dialog=%u, ignoring frame";
                goto LAB_0041a708;
              }
              iVar4 = memcmp(pcVar6 + 1,param_3,6);
              if (iVar4 == 0) {
                bVar15 = *(byte *)(local_218 + 6) >> 1 & 0xf;
                if (((bVar15 == ((byte)pcVar6[0xf] >> 1 & 0xf)) &&
                    (uVar16 = *(byte *)(local_218 + 7) >> 3 & 7,
                    uVar16 == ((byte)pcVar6[0x10] >> 3 & 7))) &&
                   (bVar14 = *(byte *)(local_218 + 6) >> 5 & 3,
                   bVar14 == ((byte)pcVar6[0xf] >> 5 & 3))) {
                  uVar1 = *(uint *)(&DAT_004ca1c0 + (long)(int)uVar16 * 4);
                  FUN_00419ba0(param_1,0);
                  FUN_004161dc(2,"ADDTS response status=%d tsid=%u up=%u direction=%u",cVar3,bVar15,
                               uVar16,bVar14);
                  if (cVar3 == '\0') {
                    uVar16 = uVar1 & 0xff;
                    uVar5 = FUN_004199f8(param_1,bVar15,uVar16,bVar14);
                    if (-1 < (int)uVar5) {
                      uVar17 = 0;
                      FUN_004161dc(2,"ts idx replace bitmap: 0x%x",uVar5);
                      do {
                        if ((uVar5 >> (ulong)(uVar17 & 0x1f) & 1) != 0) {
                          FUN_00419ac4(param_1,uVar16,uVar17);
                        }
                        uVar17 = uVar17 + 1;
                      } while (uVar17 != 3);
                      FUN_004161dc(2,
                                   "WMM AC: adding a new TS with TSID=%u address=%02x:%02x:%02x:%02x:%02x:%02x medium time=%u access category=%d dir=%d "
                                   ,bVar15,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],
                                   param_3[5],*(undefined2 *)(local_218 + 0x3b),uVar1 & 0xff,bVar14)
                      ;
                      iVar4 = FUN_00419c74(param_1,param_3,local_218 + -2);
                      if (iVar4 == 0) {
                        return;
                      }
                    }
                    FUN_00419f70(param_1,local_218 + -2,param_3);
                  }
                  else {
                    FUN_004161dc(3,"WMM AC: ADDTS request was rejected");
                  }
                  FUN_0041654c(param_1,3,"TSPEC-REQ-FAILED tsid=%u",bVar15);
                  return;
                }
              }
              pcVar6 = "WMM AC: ADDTS params do not match, ignoring frame";
            }
          }
          else {
            pcVar6 = "WMM AC: missing or wrong length TSPEC";
          }
          goto LAB_0041a6d8;
        }
        pcVar6 = "WMM AC: Could not parse WMM AC action from %02x:%02x:%02x:%02x:%02x:%02x";
        uVar13 = param_3[5];
        uVar12 = param_3[4];
        uVar11 = param_3[3];
        uVar10 = param_3[2];
        uVar9 = param_3[1];
        uVar8 = *param_3;
      }
      else {
        pcVar6 = 
        "WMM AC: ignore frame with sa %02x:%02x:%02x:%02x:%02x:%02x different other than our bssid";
        uVar13 = param_2[5];
        uVar12 = param_2[4];
        uVar11 = param_2[3];
        uVar10 = param_2[2];
        uVar9 = param_2[1];
        uVar8 = *param_2;
      }
    }
    else {
      uVar13 = param_2[5];
      pcVar6 = 
      "WMM AC: frame destination addr=%02x:%02x:%02x:%02x:%02x:%02x is other than ours, ignoring frame"
      ;
      uVar12 = param_2[4];
      uVar11 = param_2[3];
      uVar10 = param_2[2];
      uVar9 = param_2[1];
      uVar8 = *param_2;
    }
    FUN_004161dc(2,pcVar6,uVar8,uVar9,uVar10,uVar11,uVar12,uVar13);
  }
  return;
}

