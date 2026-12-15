// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: FUN_00103b00
// address: 0x103b00
// body: available
// range: 0x103b00-0x103cab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f76a44ace03ec301d269ea1a3d440739582ad668ae6ee00e759c4ab1f15d46fa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00103b00(undefined8 param_1,undefined8 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  int iVar8;
  
  if (_Debug != 0) {
    dbgprintf("tcpsrv: ready to process %d event entries\n",param_3);
  }
  puVar2 = param_4 + (long)param_3 * 4;
  iVar8 = param_3;
  do {
    puVar7 = puVar2 + -4;
    if (iVar8 < 1) {
      if (1 < param_3) {
        pthread_mutex_lock((pthread_mutex_t *)&DAT_00116c58);
        while (0 < DAT_00116c88) {
          pthread_cond_wait((pthread_cond_t *)&DAT_00116c90,(pthread_mutex_t *)&DAT_00116c58);
        }
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00116c58);
      }
      return 0;
    }
    iVar3 = (*DAT_00116ab0)();
    if (iVar3 == 1) {
      return 0xfffff797;
    }
    if (iVar8 == 1) {
      uVar1 = *param_4;
      uVar6 = *(undefined8 *)(param_4 + 2);
    }
    else {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_00116c58);
      iVar3 = 0;
      plVar4 = &DAT_00116d00;
      do {
        if ((*plVar4 == 0) && ((char)plVar4[3] != '\0')) {
          lVar5 = (long)iVar3;
          (&DAT_00116d00)[lVar5 * 0xd] = param_1;
          (&DAT_00116d08)[lVar5 * 0xd] = param_2;
          (&DAT_00116cf8)[lVar5 * 0x1a] = *puVar7;
          (&DAT_00116d10)[lVar5 * 0xd] = *(undefined8 *)(puVar2 + -2);
          DAT_00116c88 = DAT_00116c88 + 1;
          pthread_cond_signal((pthread_cond_t *)(&DAT_00116cc8 + (long)iVar3 * 0x68));
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_00116c58);
          goto LAB_00103c4c;
        }
        iVar3 = iVar3 + 1;
        plVar4 = plVar4 + 0xd;
      } while (iVar3 != 4);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00116c58);
      uVar1 = *puVar7;
      uVar6 = *(undefined8 *)(puVar2 + -2);
    }
    FUN_001035c0(param_1,param_2,uVar1,uVar6);
LAB_00103c4c:
    iVar8 = iVar8 + -1;
    puVar2 = puVar7;
  } while( true );
}

