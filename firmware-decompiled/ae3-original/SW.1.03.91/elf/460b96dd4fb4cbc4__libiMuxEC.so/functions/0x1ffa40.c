// 功能：功能未能确认；可见对 ERR_put_error、ssl_cert_inst 的调用。
// rea decompile_all
// name: SSL_CTX_use_serverinfo
// address: 0x1ffa40
// body: available
// range: 0x1ffa40-0x1ffd13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 SSL_CTX_use_serverinfo(long param_1,undefined1 *param_2,ulong param_3)

{
  undefined1 *puVar1;
  short sVar2;
  int iVar3;
  ulong uVar4;
  void *__dest;
  long *plVar5;
  short *psVar6;
  ulong uVar7;
  long lVar8;
  
  if ((param_2 == (undefined1 *)0x0 || param_3 == 0) || param_1 == 0) {
    ERR_put_error(0x14,0x150,0x43,"ssl_rsa.c",0x396);
    return 0;
  }
  if (3 < param_3) {
    uVar7 = (ulong)(int)(uint)CONCAT11(param_2[2],param_2[3]);
    if (uVar7 <= param_3 - 4) {
      puVar1 = param_2 + uVar7 + 4;
      for (uVar7 = (param_3 - 4) - uVar7; uVar7 != 0; uVar7 = (uVar7 - 4) - uVar4) {
        if ((uVar7 < 4) ||
           (uVar4 = (ulong)(int)(uint)CONCAT11(puVar1[2],puVar1[3]), uVar7 - 4 < uVar4))
        goto LAB_001ffc14;
        puVar1 = puVar1 + uVar4 + 4;
      }
      iVar3 = ssl_cert_inst(param_1 + 0x130);
      if (iVar3 == 0) {
        ERR_put_error(0x14,0x150,0x41,"ssl_rsa.c",0x39e);
        return 0;
      }
      if (**(long **)(param_1 + 0x130) == 0) {
        ERR_put_error(0x14,0x150,0x44,"ssl_rsa.c",0x3a2);
        return 0;
      }
      __dest = CRYPTO_realloc(*(void **)(**(long **)(param_1 + 0x130) + 0x20),(int)param_3,
                              "ssl_rsa.c",0x3a6);
      if (__dest == (void *)0x0) {
        ERR_put_error(0x14,0x150,0x41,"ssl_rsa.c",0x3a8);
        return 0;
      }
      *(void **)(**(long **)(param_1 + 0x130) + 0x20) = __dest;
      memcpy(__dest,param_2,param_3);
      plVar5 = *(long **)(param_1 + 0x130);
      *(ulong *)(*plVar5 + 0x28) = param_3;
      do {
        psVar6 = (short *)plVar5[0x58];
        sVar2 = CONCAT11(*param_2,param_2[1]);
        if (plVar5[0x59] == 0) {
LAB_001ffc70:
          iVar3 = SSL_CTX_add_server_custom_ext(param_1,sVar2,FUN_001fe0a8,0,0,&LAB_001fdea0,0);
          if (iVar3 == 0) {
LAB_001ffc90:
            ERR_put_error(0x14,0x150,0x184,"ssl_rsa.c",0x3b4);
            return 0;
          }
        }
        else if (sVar2 != *psVar6) {
          lVar8 = 0;
          do {
            lVar8 = lVar8 + 1;
            psVar6 = psVar6 + 0x18;
            if (plVar5[0x59] == lVar8) goto LAB_001ffc70;
          } while (sVar2 != *psVar6);
        }
        if (param_3 - 2 < 2) goto LAB_001ffc90;
        uVar7 = (ulong)(int)(uint)CONCAT11(param_2[2],param_2[3]);
        if (param_3 - 4 < uVar7) goto LAB_001ffc90;
        param_2 = param_2 + uVar7 + 4;
        param_3 = (param_3 - 4) - uVar7;
        if (param_3 == 0) {
          return 1;
        }
        if (param_3 == 1) goto LAB_001ffc90;
        plVar5 = *(long **)(param_1 + 0x130);
      } while( true );
    }
  }
LAB_001ffc14:
  ERR_put_error(0x14,0x150,0x184,"ssl_rsa.c",0x39a);
  return 0;
}

