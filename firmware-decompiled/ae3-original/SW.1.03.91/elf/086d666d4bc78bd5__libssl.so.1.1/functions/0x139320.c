// 功能：功能未能确认；可见对 memcmp、time 的调用。
// rea decompile_all
// name: FUN_00139320
// address: 0x139320
// body: available
// range: 0x139320-0x1395e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00139320(int *param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  SSL_SESSION *pSVar6;
  int iVar7;
  undefined4 uVar8;
  time_t tVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  SSL_CIPHER *pSVar13;
  size_t __n;
  SSL_SESSION *local_8;
  
  local_8 = (SSL_SESSION *)0x0;
  if ((((*(uint *)(*(long *)(*(int **)(param_1 + 2) + 0x30) + 0x60) >> 3 & 1) == 0) &&
      (iVar7 = **(int **)(param_1 + 2), 0x303 < iVar7)) && (iVar7 != 0x10000)) {
    uVar10 = *(undefined8 *)(param_2 + 0x288);
    param_1[0x1a0] = 1;
    iVar7 = FUN_0013c02c(param_1,0x12,0x80,uVar10,0,0);
    if ((iVar7 == 0) ||
       (iVar7 = FUN_0013c02c(param_1,0x19,0x80,*(undefined8 *)(param_2 + 0x288),0,0), iVar7 == 0)) {
      return -1;
    }
    local_8 = *(SSL_SESSION **)(param_1 + 0x144);
switchD_001393fc_default:
    bVar5 = false;
LAB_00139448:
    pSVar6 = local_8;
    if (((local_8 == (SSL_SESSION *)0x0) || (local_8->ssl_version != *param_1)) ||
       ((__n = *(size_t *)(local_8->krb5_client_princ + 0xe8), __n != *(size_t *)(param_1 + 0x13a)
        || (iVar7 = memcmp(local_8->krb5_client_princ + 0xf0,param_1 + 0x13c,__n), iVar7 != 0)))) {
LAB_001395e0:
      iVar7 = 0;
      goto LAB_00139500;
    }
    if (((param_1[0x158] & 1U) == 0) || (__n != 0)) {
      pSVar13 = pSVar6->cipher;
      tVar9 = time((time_t *)0x0);
      iVar7 = 0;
      if ((long)pSVar13 < (long)(tVar9 - local_8->cipher_id)) {
        piVar1 = (int *)(*(long *)(param_1 + 0x1d2) + 0x8c);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = *piVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (bVar5) {
          SSL_CTX_remove_session(*(SSL_CTX **)(param_1 + 0x1d2),local_8);
          goto LAB_00139500;
        }
        goto LAB_001395e0;
      }
      if ((*(uint *)(local_8[1].session_id + 8) & 1) == 0) {
        if ((**(ulong **)(param_1 + 0x2a) & 0x200) != 0) goto LAB_00139500;
LAB_00139580:
        if ((((*(uint *)(*(long *)(*(int **)(param_1 + 2) + 0x30) + 0x60) >> 3 & 1) != 0) ||
            (iVar7 = **(int **)(param_1 + 2), iVar7 < 0x304)) || (iVar7 == 0x10000)) {
          SSL_SESSION_free(*(SSL_SESSION **)(param_1 + 0x144));
          *(SSL_SESSION **)(param_1 + 0x144) = local_8;
        }
        piVar1 = (int *)(*(long *)(param_1 + 0x1d2) + 0x94);
        do {
          cVar3 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = *piVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        *(undefined8 *)(param_1 + 0x16c) = *(undefined8 *)(*(long *)(param_1 + 0x144) + 0x1d0);
        return 1;
      }
      if ((**(ulong **)(param_1 + 0x2a) & 0x200) != 0) goto LAB_00139580;
      uVar12 = 0x271;
      uVar11 = 0x68;
      uVar10 = 0x2f;
    }
    else {
      uVar12 = 0x25e;
      uVar11 = 0x115;
      uVar10 = 0x50;
    }
    FUN_0014345c(param_1,uVar10,0xd9,uVar11,"ssl/ssl_sess.c",uVar12);
  }
  else {
    uVar8 = FUN_00154cd8(param_1,param_2,&local_8);
    switch(uVar8) {
    case 0:
    case 1:
      bVar5 = false;
      FUN_0014345c(param_1,0x50,0xd9,0x44,"ssl/ssl_sess.c",0x22f);
      break;
    case 2:
    case 3:
      if (*(long *)(param_2 + 0x28) == 0) goto switchD_001393fc_default;
      bVar5 = true;
      local_8 = (SSL_SESSION *)FUN_001391f8(param_1,param_2 + 0x30);
      goto LAB_00139448;
    default:
      goto switchD_001393fc_default;
    }
  }
  iVar7 = 1;
LAB_00139500:
  if (local_8 != (SSL_SESSION *)0x0) {
    SSL_SESSION_free(local_8);
    if ((((*(uint *)(*(long *)(*(int **)(param_1 + 2) + 0x30) + 0x60) >> 3 & 1) == 0) &&
        (iVar2 = **(int **)(param_1 + 2), 0x303 < iVar2)) && (iVar2 != 0x10000)) {
      param_1[0x144] = 0;
      param_1[0x145] = 0;
    }
    if (!bVar5) {
      param_1[0x1a0] = 1;
    }
  }
  return -iVar7;
}

