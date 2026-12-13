// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_lock 的调用。
// rea decompile_all
// name: FUN_002b3fc4
// address: 0x2b3fc4
// body: available
// range: 0x2b3fc4-0x2b3fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ENGINE * FUN_002b3fc4(char *param_1)

{
  char *arg;
  undefined4 uVar1;
  int iVar2;
  ENGINE *pEVar3;
  char *pcVar4;
  ENGINE *pEVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  if (param_1 == (char *)0x0) {
    ERR_put_error(0x26,0x6a,0x43,"eng_list.c",0x14b);
    return (ENGINE *)0x0;
  }
  CRYPTO_lock(9,0x1e,"eng_list.c",0x14e);
  for (pEVar5 = DAT_00360570; pEVar5 != (ENGINE *)0x0; pEVar5 = *(ENGINE **)(pEVar5 + 0xd0)) {
    iVar2 = strcmp(param_1,*(char **)pEVar5);
    if (iVar2 == 0) {
      if ((*(uint *)(pEVar5 + 0xa8) >> 2 & 1) == 0) {
        *(int *)(pEVar5 + 0xac) = *(int *)(pEVar5 + 0xac) + 1;
        pEVar3 = pEVar5;
      }
      else {
        pEVar3 = ENGINE_new();
        if (pEVar3 == (ENGINE *)0x0) break;
        uVar12 = *(undefined8 *)pEVar5;
        uVar11 = *(undefined8 *)(pEVar5 + 0x18);
        uVar10 = *(undefined8 *)(pEVar5 + 0x10);
        uVar9 = *(undefined8 *)(pEVar5 + 0x28);
        uVar8 = *(undefined8 *)(pEVar5 + 0x20);
        uVar7 = *(undefined8 *)(pEVar5 + 0x38);
        uVar6 = *(undefined8 *)(pEVar5 + 0x30);
        *(undefined8 *)(pEVar3 + 8) = *(undefined8 *)(pEVar5 + 8);
        *(undefined8 *)pEVar3 = uVar12;
        *(undefined8 *)(pEVar3 + 0x18) = uVar11;
        *(undefined8 *)(pEVar3 + 0x10) = uVar10;
        *(undefined8 *)(pEVar3 + 0x28) = uVar9;
        *(undefined8 *)(pEVar3 + 0x20) = uVar8;
        *(undefined8 *)(pEVar3 + 0x38) = uVar7;
        *(undefined8 *)(pEVar3 + 0x30) = uVar6;
        *(undefined8 *)(pEVar3 + 0x40) = *(undefined8 *)(pEVar5 + 0x40);
        uVar6 = *(undefined8 *)(pEVar5 + 0x48);
        *(undefined8 *)(pEVar3 + 0x50) = *(undefined8 *)(pEVar5 + 0x50);
        *(undefined8 *)(pEVar3 + 0x48) = uVar6;
        *(undefined8 *)(pEVar3 + 0x58) = *(undefined8 *)(pEVar5 + 0x58);
        uVar10 = *(undefined8 *)(pEVar5 + 0x68);
        uVar9 = *(undefined8 *)(pEVar5 + 0x80);
        uVar8 = *(undefined8 *)(pEVar5 + 0x78);
        uVar7 = *(undefined8 *)(pEVar5 + 0x90);
        uVar6 = *(undefined8 *)(pEVar5 + 0x88);
        *(undefined8 *)(pEVar3 + 0x70) = *(undefined8 *)(pEVar5 + 0x70);
        *(undefined8 *)(pEVar3 + 0x68) = uVar10;
        *(undefined8 *)(pEVar3 + 0x80) = uVar9;
        *(undefined8 *)(pEVar3 + 0x78) = uVar8;
        *(undefined8 *)(pEVar3 + 0x90) = uVar7;
        *(undefined8 *)(pEVar3 + 0x88) = uVar6;
        uVar1 = *(undefined4 *)(pEVar5 + 0xa8);
        *(undefined8 *)(pEVar3 + 0xa0) = *(undefined8 *)(pEVar5 + 0xa0);
        *(undefined4 *)(pEVar3 + 0xa8) = uVar1;
      }
      CRYPTO_lock(10,0x1e,"eng_list.c",0x165);
      return pEVar3;
    }
  }
  CRYPTO_lock(10,0x1e,"eng_list.c",0x165);
  iVar2 = strcmp(param_1,"dynamic");
  if (iVar2 != 0) {
    pcVar4 = (char *)ossl_safe_getenv("OPENSSL_ENGINES");
    arg = "/home/like/workspace/tools/openssl-OpenSSL_1_0_2u/install/lib/engines";
    if (pcVar4 != (char *)0x0) {
      arg = pcVar4;
    }
    pEVar5 = ENGINE_by_id("dynamic");
    if (pEVar5 != (ENGINE *)0x0) {
      iVar2 = ENGINE_ctrl_cmd_string(pEVar5,"ID",param_1,0);
      if ((((iVar2 != 0) && (iVar2 = ENGINE_ctrl_cmd_string(pEVar5,"DIR_LOAD","2",0), iVar2 != 0))
          && (iVar2 = ENGINE_ctrl_cmd_string(pEVar5,"DIR_ADD",arg,0), iVar2 != 0)) &&
         ((iVar2 = ENGINE_ctrl_cmd_string(pEVar5,"LIST_ADD","1",0), iVar2 != 0 &&
          (iVar2 = ENGINE_ctrl_cmd_string(pEVar5,"LOAD",(char *)0x0,0), iVar2 != 0)))) {
        return pEVar5;
      }
      goto LAB_002b41d0;
    }
  }
  pEVar5 = (ENGINE *)0x0;
LAB_002b41d0:
  ENGINE_free(pEVar5);
  ERR_put_error(0x26,0x6a,0x74,"eng_list.c",0x187);
  ERR_add_error_data(2,&DAT_0030e4b0,param_1);
  return (ENGINE *)0x0;
}

