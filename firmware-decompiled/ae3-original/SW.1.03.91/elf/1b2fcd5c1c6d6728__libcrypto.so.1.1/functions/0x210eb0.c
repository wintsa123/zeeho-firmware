// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_THREAD_run_once 的调用。
// rea decompile_all
// name: ENGINE_by_id
// address: 0x210eb0
// body: available
// range: 0x210eb0-0x211157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ENGINE * ENGINE_by_id(char *id)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  ENGINE *pEVar4;
  char *arg;
  int line;
  ENGINE *pEVar5;
  
  if (id == (char *)0x0) {
    line = 0x11a;
    iVar3 = 0x43;
LAB_00210ed4:
    ERR_put_error(0x26,0x6a,iVar3,"crypto/engine/eng_list.c",line);
    return (ENGINE *)0x0;
  }
  iVar3 = CRYPTO_THREAD_run_once(&DAT_0030ee80,FUN_002104ac);
  if ((iVar3 == 0) || (DAT_0030ee7c == 0)) {
    line = 0x11e;
    iVar3 = 0x41;
    goto LAB_00210ed4;
  }
  CRYPTO_THREAD_write_lock(DAT_003120b8);
  for (pEVar5 = DAT_0030ee88; pEVar4 = pEVar5, pEVar5 != (ENGINE *)0x0;
      pEVar5 = *(ENGINE **)(pEVar5 + 0xb8)) {
    iVar3 = strcmp(id,*(char **)pEVar5);
    if (iVar3 == 0) {
      if ((*(uint *)(pEVar5 + 0x98) >> 2 & 1) == 0) {
        pEVar5 = pEVar5 + 0x9c;
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pEVar5,0x10);
          if (bVar2) {
            *(int *)pEVar5 = *(int *)pEVar5 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
      else {
        pEVar4 = ENGINE_new();
        if (pEVar4 == (ENGINE *)0x0) {
          pEVar4 = (ENGINE *)0x0;
        }
        else {
          *(undefined8 *)pEVar4 = *(undefined8 *)pEVar5;
          *(undefined8 *)(pEVar4 + 8) = *(undefined8 *)(pEVar5 + 8);
          *(undefined8 *)(pEVar4 + 0x10) = *(undefined8 *)(pEVar5 + 0x10);
          *(undefined8 *)(pEVar4 + 0x18) = *(undefined8 *)(pEVar5 + 0x18);
          *(undefined8 *)(pEVar4 + 0x20) = *(undefined8 *)(pEVar5 + 0x20);
          *(undefined8 *)(pEVar4 + 0x28) = *(undefined8 *)(pEVar5 + 0x28);
          *(undefined8 *)(pEVar4 + 0x30) = *(undefined8 *)(pEVar5 + 0x30);
          *(undefined8 *)(pEVar4 + 0x38) = *(undefined8 *)(pEVar5 + 0x38);
          *(undefined8 *)(pEVar4 + 0x40) = *(undefined8 *)(pEVar5 + 0x40);
          *(undefined8 *)(pEVar4 + 0x48) = *(undefined8 *)(pEVar5 + 0x48);
          *(undefined8 *)(pEVar4 + 0x58) = *(undefined8 *)(pEVar5 + 0x58);
          *(undefined8 *)(pEVar4 + 0x60) = *(undefined8 *)(pEVar5 + 0x60);
          *(undefined8 *)(pEVar4 + 0x68) = *(undefined8 *)(pEVar5 + 0x68);
          *(undefined8 *)(pEVar4 + 0x70) = *(undefined8 *)(pEVar5 + 0x70);
          *(undefined8 *)(pEVar4 + 0x78) = *(undefined8 *)(pEVar5 + 0x78);
          *(undefined8 *)(pEVar4 + 0x80) = *(undefined8 *)(pEVar5 + 0x80);
          *(undefined8 *)(pEVar4 + 0x90) = *(undefined8 *)(pEVar5 + 0x90);
          *(undefined4 *)(pEVar4 + 0x98) = *(undefined4 *)(pEVar5 + 0x98);
        }
      }
      break;
    }
  }
  CRYPTO_THREAD_unlock(DAT_003120b8);
  if (pEVar4 != (ENGINE *)0x0) {
    return pEVar4;
  }
  iVar3 = strcmp(id,"dynamic");
  if (iVar3 != 0) {
    arg = (char *)secure_getenv("OPENSSL_ENGINES");
    if (arg == (char *)0x0) {
      arg = "/usr/lib/engines-1.1";
    }
    pEVar5 = ENGINE_by_id("dynamic");
    if (pEVar5 != (ENGINE *)0x0) {
      iVar3 = ENGINE_ctrl_cmd_string(pEVar5,"ID",id,0);
      if ((((iVar3 != 0) && (iVar3 = ENGINE_ctrl_cmd_string(pEVar5,"DIR_LOAD","2",0), iVar3 != 0))
          && (iVar3 = ENGINE_ctrl_cmd_string(pEVar5,"DIR_ADD",arg,0), iVar3 != 0)) &&
         ((iVar3 = ENGINE_ctrl_cmd_string(pEVar5,"LIST_ADD","1",0), iVar3 != 0 &&
          (iVar3 = ENGINE_ctrl_cmd_string(pEVar5,"LOAD",(char *)0x0,0), iVar3 != 0)))) {
        return pEVar5;
      }
      goto LAB_00211050;
    }
  }
  pEVar5 = (ENGINE *)0x0;
LAB_00211050:
  ENGINE_free(pEVar5);
  ERR_put_error(0x26,0x6a,0x74,"crypto/engine/eng_list.c",0x14e);
  ERR_add_error_data(2,&DAT_002b7e95,id);
  return (ENGINE *)0x0;
}

