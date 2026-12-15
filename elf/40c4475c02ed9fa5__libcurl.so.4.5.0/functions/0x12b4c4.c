// 功能：功能未能确认；可见对 strlen、curl_msnprintf 的调用。
// rea decompile_all
// name: FUN_0012b4c4
// address: 0x12b4c4
// body: available
// range: 0x12b4c4-0x12b90b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_0012b4c4(undefined4 *param_1,ulong param_2)

{
  char *__s;
  byte bVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  size_t sVar5;
  long lVar6;
  long lVar7;
  int *piVar8;
  undefined8 uVar9;
  long lVar10;
  char *local_88;
  char acStack_80 [128];
  
  lVar10 = **(long **)(param_1 + 4);
  switch(*param_1) {
  case 0:
    __s = "netascii";
    if ((*(byte *)(lVar10 + 0xf21) & 8) == 0) {
      __s = "octet";
    }
    switch(param_2 & 0xffffffff) {
    case 0:
    case 7:
      iVar3 = param_1[7];
      param_1[7] = iVar3 + 1;
      if (iVar3 + 1 <= (int)param_1[9]) {
        bVar1 = *(byte *)(lVar10 + 0xf23);
        **(undefined1 **)(param_1 + 0x5a) = 0;
        if ((bVar1 >> 1 & 1) == 0) {
          *(undefined1 *)(*(long *)(param_1 + 0x5a) + 1) = 1;
        }
        else {
          *(undefined1 *)(*(long *)(param_1 + 0x5a) + 1) = 2;
          *(long *)(**(long **)(param_1 + 4) + 0x1e0) = *(long *)(param_1 + 0x5a) + 4;
          if (*(long *)(lVar10 + 0x1508) != -1) {
            FUN_0010c504(lVar10);
          }
        }
        iVar3 = FUN_0011ce40(lVar10,*(long *)(**(long **)(param_1 + 4) + 0x1570) + 1,0,&local_88,0,0
                            );
        pcVar2 = local_88;
        if (iVar3 != 0) {
          return iVar3;
        }
        sVar4 = strlen(local_88);
        sVar5 = strlen(__s);
        if (((long)(int)param_1[0x55] + -4) - sVar5 < sVar4) {
          FUN_00113d60(lVar10,"TFTP file name too long\n");
          (*(code *)PTR_free_00161b20)(local_88);
          return 0x47;
        }
        curl_msnprintf(*(long *)(param_1 + 0x5a) + 2,(long)(int)param_1[0x55],&DAT_0014c538,pcVar2,0
                       ,__s,0);
        sVar4 = strlen(local_88);
        sVar5 = strlen(__s);
        sVar4 = sVar4 + sVar5 + 4;
        if ((*(byte *)(lVar10 + 0xf20) >> 3 & 1) == 0) {
          if (((*(byte *)(lVar10 + 0xf23) >> 1 & 1) == 0) || (*(long *)(lVar10 + 0x1508) == -1)) {
            strcpy(acStack_80,"0");
          }
          else {
            curl_msnprintf(acStack_80,0x40,"%ld");
          }
          lVar6 = FUN_0012aed0(param_1[0x55],sVar4,*(long *)(param_1 + 0x5a) + sVar4,"tsize");
          lVar6 = sVar4 + lVar6;
          lVar7 = FUN_0012aed0(param_1[0x55],lVar6,*(long *)(param_1 + 0x5a) + lVar6,acStack_80);
          lVar6 = lVar6 + lVar7;
          curl_msnprintf(acStack_80,0x40,"%d",param_1[0x56]);
          lVar7 = FUN_0012aed0(param_1[0x55],lVar6,*(long *)(param_1 + 0x5a) + lVar6,"blksize");
          lVar6 = lVar6 + lVar7;
          lVar7 = FUN_0012aed0(param_1[0x55],lVar6,*(long *)(param_1 + 0x5a) + lVar6,acStack_80);
          lVar6 = lVar6 + lVar7;
          curl_msnprintf(acStack_80,0x40,"%d",param_1[8]);
          lVar7 = FUN_0012aed0(param_1[0x55],lVar6,*(long *)(param_1 + 0x5a) + lVar6,"timeout");
          lVar6 = lVar6 + lVar7;
          lVar7 = FUN_0012aed0(param_1[0x55],lVar6,*(long *)(param_1 + 0x5a) + lVar6,acStack_80);
          sVar4 = lVar6 + lVar7;
        }
        sVar5 = sendto(param_1[6],*(void **)(param_1 + 0x5a),sVar4,0,
                       *(sockaddr **)(*(long *)(*(long *)(param_1 + 4) + 0x70) + 0x20),
                       *(socklen_t *)(*(long *)(*(long *)(param_1 + 4) + 0x70) + 0x10));
        if (sVar5 != sVar4) {
          piVar8 = __errno_location();
          uVar9 = FUN_00129e20(*piVar8,acStack_80,0x80);
          FUN_00113d60(lVar10,"%s",uVar9);
        }
        (*(code *)PTR_free_00161b20)(local_88);
        return 0;
      }
      param_1[2] = 0xffffff9e;
    case 5:
      *param_1 = 3;
      return 0;
    default:
      FUN_00113d60(lVar10,"tftp_send_first: internal error");
      return 0;
    case 3:
      *param_1 = 1;
      iVar3 = FUN_0012aae0(param_1);
      if (iVar3 != 0) {
        return iVar3;
      }
      param_2 = 3;
      break;
    case 4:
      *param_1 = 2;
      iVar3 = FUN_0012aae0(param_1);
      if (iVar3 != 0) {
        return iVar3;
      }
      param_2 = 4;
      goto switchD_0012b508_caseD_2;
    case 6:
      if ((*(byte *)(lVar10 + 0xf23) >> 1 & 1) != 0) {
        *param_1 = 2;
        iVar3 = FUN_0012aae0(param_1);
        if (iVar3 != 0) {
          return iVar3;
        }
        param_2 = 6;
        goto switchD_0012b508_caseD_2;
      }
      *param_1 = 1;
      iVar3 = FUN_0012aae0(param_1);
      if (iVar3 != 0) {
        return iVar3;
      }
      param_2 = 6;
    }
switchD_0012b508_caseD_1:
    iVar3 = FUN_0012b288(param_1,param_2);
    return iVar3;
  case 1:
    goto switchD_0012b508_caseD_1;
  case 2:
switchD_0012b508_caseD_2:
    iVar3 = FUN_0012af84(param_1,param_2);
    return iVar3;
  case 3:
    return 0;
  default:
    FUN_00113d60(lVar10,"%s","Internal state machine error");
    return 0x47;
  }
}

