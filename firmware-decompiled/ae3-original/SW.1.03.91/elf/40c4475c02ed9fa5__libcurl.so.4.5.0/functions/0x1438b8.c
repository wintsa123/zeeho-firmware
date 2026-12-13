// 功能：功能未能确认；可见对 ERR_clear_error、SSL_connect 的调用。
// rea decompile_all
// name: FUN_001438b8
// address: 0x1438b8
// body: available
// range: 0x1438b8-0x143b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001438b8(long *param_1,int param_2)

{
  int iVar1;
  ulong e;
  long lVar2;
  char *pcVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  int local_104;
  char local_100;
  undefined7 auStack_ff [31];
  
  lVar6 = *param_1;
  if ((int)param_1[0x2f] == 2) {
    lVar2 = 0x18;
    if (*(int *)((long)param_1 + 0x25c) == -1) {
      lVar2 = 0;
    }
    if (*(int *)((long)param_1 + lVar2 + 0x2c0) != 2) {
      plVar7 = (long *)(lVar6 + 0xb48);
      goto LAB_0014390c;
    }
  }
  plVar7 = (long *)(lVar6 + 0xa90);
LAB_0014390c:
  ERR_clear_error();
  iVar1 = SSL_connect(*(SSL **)(param_1[(long)param_2 * 3 + 0x53] + 8));
  if (iVar1 == 1) {
    *(undefined4 *)((long)param_1 + (long)param_2 * 0x18 + 0x294) = 4;
    if ((((*(byte *)((long)param_1 + 0x39f) >> 5 & 1) != 0) &&
        (SSL_get0_alpn_selected
                   (*(undefined8 *)(param_1[(long)param_2 * 3 + 0x53] + 8),&local_100,&local_104),
        local_104 == 8)) &&
       (iVar1 = memcmp("http/1.1",(void *)CONCAT71(auStack_ff[0],local_100),8), iVar1 == 0)) {
      *(undefined4 *)(param_1 + 0xc9) = 2;
    }
  }
  else {
    iVar1 = SSL_get_error(*(SSL **)(param_1[(long)param_2 * 3 + 0x53] + 8),iVar1);
    if ((iVar1 == 2) || (iVar1 == 3)) {
      *(int *)((long)param_1 + (long)param_2 * 0x18 + 0x294) = iVar1;
    }
    else {
      if (iVar1 != 9) {
        local_100 = '\0';
        memset(auStack_ff,0,0xff);
        *(undefined4 *)((long)param_1 + (long)param_2 * 0x18 + 0x294) = 1;
        e = ERR_get_error();
        if (((uint)e & 0xfff) == 0x86 && (uint)e >> 0x18 == 0x14) {
          lVar2 = SSL_get_verify_result(*(SSL **)(param_1[(long)param_2 * 3 + 0x53] + 8));
          if (lVar2 == 0) {
            strcpy(&local_100,"SSL certificate verification failed");
          }
          else {
            *plVar7 = lVar2;
            pcVar3 = X509_verify_cert_error_string(lVar2);
            curl_msnprintf(&local_100,0x100,"SSL certificate problem: %s",pcVar3);
          }
          iVar5 = 0x3c;
        }
        else {
          iVar5 = 0x23;
          ERR_error_string_n(e,&local_100,0x100);
        }
        if (iVar5 == 0x23 && e == 0) {
          uVar4 = FUN_00142dc0(iVar1);
          FUN_00113d60(lVar6,"OpenSSL SSL_connect: %s in connection to %s:%ld ",uVar4);
          return iVar5;
        }
        FUN_00113d60(lVar6,"%s",&local_100);
        return iVar5;
      }
      *(undefined4 *)((long)param_1 + (long)param_2 * 0x18 + 0x294) = 1;
    }
  }
  return 0;
}

