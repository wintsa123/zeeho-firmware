// 功能：功能未能确认；可见对 SSL_ctrl 的调用。
// rea decompile_all
// name: tls1_process_ticket
// address: 0x1ee670
// body: available
// range: 0x1ee670-0x1ee853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
tls1_process_ticket(SSL *param_1,long param_2,int param_3,ushort *param_4,undefined8 *param_5)

{
  long lVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ushort *puVar7;
  ushort *puVar6;
  undefined8 uVar8;
  ulong uVar9;
  
  *param_5 = 0;
  *(undefined4 *)((long)&param_1->tlsext_ocsp_resp + 4) = 0;
  lVar5 = SSL_ctrl(param_1,0x20,0,(void *)0x0);
  if (((uint)lVar5 >> 0xe & 1) != 0) {
    return 0;
  }
  if (param_1->version < 0x301 || param_4 == (ushort *)0x0) {
    return 0;
  }
  puVar6 = (ushort *)(param_2 + param_3);
  if (puVar6 < param_4) {
    if ((*(uint *)(param_1->method->ssl3_enc + 0x70) >> 3 & 1) != 0) {
      if ((long)((long)param_4 - ((long)puVar6 + 1U)) <= (long)(ulong)*(byte *)(param_2 + param_3))
      {
        return 0xffffffff;
      }
      puVar6 = (ushort *)((long)puVar6 + 1U + (ulong)*(byte *)(param_2 + param_3));
    }
    puVar7 = puVar6 + 1;
    uVar9 = (ulong)((uint)(*puVar6 >> 8) | (*puVar6 & 0xff00ff) << 8);
    if ((long)uVar9 < (long)param_4 - (long)puVar7) {
      lVar5 = (long)puVar7 + uVar9 + 1;
      if ((long)(ulong)*(byte *)((long)puVar7 + uVar9) <= (long)param_4 - lVar5) {
        lVar5 = lVar5 + (ulong)*(byte *)((long)puVar7 + uVar9);
        if ((long)param_4 - lVar5 < 3) {
          return 0;
        }
        if ((long)param_4 - (lVar5 + 2) < 4) {
          return 0;
        }
        lVar1 = lVar5 + 6;
        uVar3 = (uint)(*(ushort *)(lVar5 + 4) >> 8) | (*(ushort *)(lVar5 + 4) & 0xff00ff) << 8;
        uVar2 = *(ushort *)(lVar5 + 2) >> 8 | *(ushort *)(lVar5 + 2) << 8;
        if ((long)param_4 - lVar1 < (long)(ulong)(ushort)uVar3) {
          return 0;
        }
        while (uVar9 = (ulong)uVar3, uVar2 != 0x23) {
          lVar5 = lVar1 + uVar9;
          if ((long)param_4 - lVar5 < 4) {
            return 0;
          }
          puVar6 = (ushort *)(lVar1 + uVar9);
          lVar1 = lVar5 + 4;
          uVar3 = (uint)(*(ushort *)(lVar5 + 2) >> 8) | (*(ushort *)(lVar5 + 2) & 0xff00ff) << 8;
          uVar2 = *puVar6 >> 8 | *puVar6 << 8;
          if ((long)param_4 - lVar1 < (long)(ulong)(ushort)uVar3) {
            return 0;
          }
        }
        if (uVar3 == 0) {
          *(undefined4 *)((long)&param_1->tlsext_ocsp_resp + 4) = 1;
          return 1;
        }
        if (param_1->tls_session_ticket_ext_cb_arg != (void *)0x0) {
          return 2;
        }
        uVar8 = FUN_001eb0d0(param_1,lVar1,uVar9,param_2,param_3,param_5);
        iVar4 = (int)uVar8;
        if (iVar4 == 3) {
          return uVar8;
        }
        if (iVar4 == 4) {
          *(undefined4 *)((long)&param_1->tlsext_ocsp_resp + 4) = 1;
          return 3;
        }
        if (iVar4 == 2) {
          *(undefined4 *)((long)&param_1->tlsext_ocsp_resp + 4) = 1;
          return uVar8;
        }
      }
    }
  }
  return 0xffffffff;
}

