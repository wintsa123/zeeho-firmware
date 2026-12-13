// 功能：功能未能确认；可见对 gnutls_idna_map、memcpy 的调用。
// rea decompile_all
// name: FUN_0015f10c
// address: 0x15f10c
// body: available
// range: 0x15f10c-0x15f31b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015f10c(byte *param_1,uint param_2,long *param_3)

{
  byte bVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  void *__dest;
  undefined8 uVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  ulong __n;
  void *local_10;
  uint local_8;
  
  pbVar6 = param_1;
  do {
    bVar1 = *pbVar6;
    if ((bVar1 & 0xbf) == 0) {
      pbVar8 = param_1;
      do {
        if (pbVar8 == param_1 + param_2) {
          iVar4 = FUN_0014df9c(param_3,param_1,(ulong)param_2);
          return iVar4;
        }
        cVar3 = FUN_0017deac(*pbVar8);
        pbVar8 = pbVar8 + 1;
      } while (cVar3 != '\0');
      if (bVar1 == 0x40) {
        iVar7 = (int)((long)pbVar6 - (long)param_1);
        iVar4 = gnutls_idna_map(pbVar6 + 1,(param_2 - 1) - iVar7,&local_10,0);
        if (iVar4 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar4;
          }
          uVar5 = 0x131;
        }
        else {
          __dest = (void *)(*(code *)gnutls_malloc)(local_8 + 2 + iVar7);
          *param_3 = (long)__dest;
          if (__dest != (void *)0x0) {
            __n = (long)pbVar6 - (long)param_1 & 0xffffffff;
            memcpy(__dest,param_1,__n);
            *(undefined1 *)(*param_3 + __n) = 0x40;
            memcpy((void *)(*param_3 + (ulong)(iVar7 + 1)),local_10,(ulong)local_8);
            *(undefined1 *)(*param_3 + (ulong)(local_8 + 1 + iVar7)) = 0;
            puVar2 = gnutls_free;
            *(uint *)(param_3 + 1) = local_8 + 1 + iVar7;
            (*(code *)puVar2)(local_10);
            return 0;
          }
          iVar4 = -0x19;
          (*(code *)gnutls_free)(local_10);
          if (_gnutls_log_level < 3) {
            return -0x19;
          }
          uVar5 = 0x136;
        }
      }
      else {
        iVar4 = -0x19e;
        if (_gnutls_log_level < 3) {
          return -0x19e;
        }
        uVar5 = 0x140;
      }
LAB_0015f198:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","str-idna.c","_gnutls_idna_email_map",uVar5);
      return iVar4;
    }
    cVar3 = FUN_0017deac(bVar1);
    if (cVar3 == '\0') {
      iVar4 = -0x19e;
      if (_gnutls_log_level < 3) {
        return -0x19e;
      }
      uVar5 = 0x122;
      goto LAB_0015f198;
    }
    pbVar6 = pbVar6 + 1;
  } while( true );
}

