// 功能：功能未能确认；可见对 ERR_put_error、conf_ssl_name_find 的调用。
// rea decompile_all
// name: FUN_001366b4
// address: 0x1366b4
// body: available
// range: 0x1366b4-0x1368d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001366b4(long param_1,long *param_2,char *param_3,uint param_4)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  int reason;
  int line;
  long lVar4;
  ulong uVar5;
  long lVar6;
  char *local_28;
  undefined8 local_20;
  ulong local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_28 = param_3;
  if (param_1 == 0 && param_2 == (long *)0x0) {
    ERR_put_error(0x14,0x187,0x43,"ssl/ssl_mcnf.c",0x21);
  }
  else {
    uVar3 = param_4 & 1;
    if (param_3 != (char *)0x0) {
      uVar3 = 0;
    }
    if (uVar3 != 0) {
      local_28 = "system_default";
    }
    iVar1 = conf_ssl_name_find(local_28,&local_20);
    if (iVar1 == 0) {
      if (param_4 == 0) {
        ERR_put_error(0x14,0x187,0x71,"ssl/ssl_mcnf.c",0x29);
        ERR_add_error_data(2,"name=",local_28);
      }
    }
    else {
      uVar2 = conf_ssl_get(local_20,&local_28,&local_18);
      lVar4 = SSL_CONF_CTX_new();
      if (lVar4 != 0) {
        uVar3 = 2;
        if (param_4 == 0) {
          uVar3 = 0x62;
        }
        if (param_1 == 0) {
          lVar6 = *param_2;
          SSL_CONF_CTX_set_ssl_ctx(lVar4,param_2);
        }
        else {
          lVar6 = *(long *)(param_1 + 8);
          SSL_CONF_CTX_set_ssl(lVar4,param_1);
        }
        if (*(code **)(lVar6 + 0x28) != FUN_001301f4) {
          uVar3 = uVar3 | 8;
        }
        if (*(code **)(lVar6 + 0x30) != FUN_001301f4) {
          uVar3 = uVar3 | 4;
        }
        SSL_CONF_CTX_set_flags(lVar4,uVar3);
        for (uVar5 = 0; uVar5 < local_18; uVar5 = uVar5 + 1) {
          conf_ssl_get_cmd(uVar2,uVar5,&local_10,&uStack_8);
          iVar1 = SSL_CONF_cmd(lVar4,local_10,uStack_8);
          if (iVar1 < 1) {
            if (iVar1 == -2) {
              line = 0x48;
              reason = 0x8b;
            }
            else {
              line = 0x4a;
              reason = 0x180;
            }
            ERR_put_error(0x14,0x187,reason,"ssl/ssl_mcnf.c",line);
            ERR_add_error_data(6,"section=",local_28,&DAT_0015f948,local_10,", arg=",uStack_8);
            goto LAB_001366fc;
          }
        }
        iVar1 = SSL_CONF_CTX_finish(lVar4);
        goto LAB_001366fc;
      }
    }
  }
  iVar1 = 0;
  lVar4 = 0;
LAB_001366fc:
  SSL_CONF_CTX_free(lVar4);
  return 0 < iVar1;
}

