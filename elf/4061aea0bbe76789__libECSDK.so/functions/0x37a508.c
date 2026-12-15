// 功能：构造 _Sp_locker 对象。
// rea decompile_all
// name: std::_Sp_locker::_Sp_locker
// address: 0x37a508
// body: available
// range: 0x37a508-0x37a5d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0037a638) */
/* WARNING: Removing unreachable block (ram,0x0037a648) */
/* WARNING: Removing unreachable block (ram,0x0037a5b8) */
/* std::_Sp_locker::_Sp_locker(void const*, void const*) */

void __thiscall std::_Sp_locker::_Sp_locker(_Sp_locker *this,void *param_1,void *param_2)

{
  byte bVar1;
  int iVar2;
  pthread_mutex_t *ppVar3;
  char *pcVar4;
  undefined8 *puVar5;
  _Sp_locker _Var6;
  undefined8 *puVar7;
  void *local_10;
  void *local_8;
  
  local_8 = param_1;
  bVar1 = _Hash_bytes(&local_8,8,0xc70f6907);
  *this = (_Sp_locker)(bVar1 & 0xf);
  local_10 = param_2;
  bVar1 = _Hash_bytes(&local_10,8,0xc70f6907);
  _Var6 = *this;
  this[1] = (_Sp_locker)(bVar1 & 0xf);
  if ((bVar1 & 0xf) < (byte)_Var6) {
    ppVar3 = (pthread_mutex_t *)FUN_0037a400();
    iVar2 = pthread_mutex_lock(ppVar3);
    if (iVar2 == 0) {
      _Var6 = *this;
      goto LAB_0037a58c;
    }
  }
  else {
LAB_0037a58c:
    ppVar3 = (pthread_mutex_t *)FUN_0037a400(_Var6);
    iVar2 = pthread_mutex_lock(ppVar3);
    if (iVar2 == 0) {
      if ((byte)this[1] <= (byte)*this) {
        return;
      }
      ppVar3 = (pthread_mutex_t *)FUN_0037a400();
      iVar2 = pthread_mutex_lock(ppVar3);
      if (iVar2 == 0) {
        return;
      }
    }
    __gnu_cxx::__throw_concurrence_lock_error();
  }
  pcVar4 = (char *)__gnu_cxx::__throw_concurrence_lock_error();
  if (*pcVar4 == '\x10') {
    return;
  }
  ppVar3 = (pthread_mutex_t *)FUN_0037a400(*pcVar4);
  iVar2 = pthread_mutex_unlock(ppVar3);
  if (iVar2 != 0) {
LAB_0037a65c:
    puVar5 = (undefined8 *)__gnu_cxx::__throw_concurrence_unlock_error();
    puVar5[2] = 0;
    *(undefined4 *)(puVar5 + 3) = 0;
    *(undefined4 *)((long)puVar5 + 0x1c) = 0;
    *puVar5 = &PTR__ios_base_004b1c50;
    puVar5[1] = 0;
    *(undefined4 *)(puVar5 + 4) = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar7 = puVar5 + 8;
    do {
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7 = puVar7 + 2;
    } while (puVar5 + 0x18 != puVar7);
    *(undefined4 *)(puVar5 + 0x18) = 8;
    puVar5[0x19] = puVar5 + 8;
    locale::locale((locale *)(puVar5 + 0x1a));
    return;
  }
  if (*pcVar4 != pcVar4[1]) {
    ppVar3 = (pthread_mutex_t *)FUN_0037a400();
    iVar2 = pthread_mutex_unlock(ppVar3);
    if (iVar2 != 0) {
      __gnu_cxx::__throw_concurrence_unlock_error();
      goto LAB_0037a65c;
    }
  }
  return;
}

