// 功能：功能未能确认；可见对 waitid 的调用。
// rea decompile_all
// name: FUN_00295ccc
// address: 0x295ccc
// body: available
// range: 0x295ccc-0x295f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00295ccc(void)

{
  __id_t _Var1;
  __id_t _Var2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  __id_t *p_Var8;
  __id_t *p_Var9;
  siginfo_t sStack_118;
  undefined1 auStack_98 [152];
  
  memset(&sStack_118,0,0x80);
  memset(auStack_98,0,0x98);
LAB_00295d28:
  sStack_118._sifields._pad[0] = 0;
  waitid(P_ALL,0,&sStack_118,0x1000005);
  if (sStack_118._sifields._pad[0] != 0) {
    p_Var8 = &DAT_00504560;
    p_Var9 = &DAT_00504560;
LAB_00295d60:
    do {
      _Var1 = *p_Var9;
      if (_Var1 == sStack_118._sifields._pad[0]) {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(p_Var9,0x10);
        if (bVar4) {
          *p_Var9 = 0xffffffff;
          cVar3 = ExclusiveMonitorsStatus();
        }
        if (cVar3 != '\0') goto LAB_00295d60;
      }
      if (_Var1 == sStack_118._sifields._pad[0]) {
        iVar5 = FUN_002959bc(_Var1,auStack_98);
        if (iVar5 != 0) {
          puVar6 = &DAT_00504550;
LAB_00295d90:
          FUN_00295b44(puVar6,p_Var9,auStack_98);
        }
        goto LAB_00295d28;
      }
      p_Var9 = p_Var9 + 2;
    } while (p_Var9 != (__id_t *)&DAT_005045e0);
    puVar6 = &DAT_00504550;
    while (puVar6 = (undefined8 *)FUN_00296388(puVar6), puVar6 != (undefined8 *)0x0) {
      p_Var9 = (__id_t *)(puVar6 + 2);
LAB_00295ef8:
      do {
        _Var1 = *p_Var9;
        if (_Var1 == sStack_118._sifields._pad[0]) {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(p_Var9,0x10);
          if (bVar4) {
            *p_Var9 = 0xffffffff;
            cVar3 = ExclusiveMonitorsStatus();
          }
          if (cVar3 != '\0') goto LAB_00295ef8;
        }
        if (_Var1 == sStack_118._sifields._pad[0]) {
          iVar5 = FUN_002959bc(_Var1,auStack_98);
          if (iVar5 != 0) goto LAB_00295d90;
          goto LAB_00295d28;
        }
        p_Var9 = p_Var9 + 2;
      } while (p_Var9 != (__id_t *)(puVar6 + 0x102));
    }
    do {
      _Var1 = *p_Var8;
      if (0 < (int)_Var1) {
        sStack_118._sifields._pad[0] = 0;
        iVar5 = waitid(P_PID,_Var1,&sStack_118,0x1000005);
        if ((iVar5 == 0) && (_Var1 == sStack_118._sifields._pad[0])) {
          do {
            _Var2 = *p_Var8;
            if (_Var2 != _Var1) break;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(p_Var8,0x10);
            if (bVar4) {
              *p_Var8 = 0xffffffff;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if ((_Var2 == _Var1) && (iVar5 = FUN_002959bc(_Var2,auStack_98), iVar5 != 0)) {
            FUN_00295b44(&DAT_00504550,p_Var8,auStack_98);
          }
        }
      }
      p_Var8 = p_Var8 + 2;
    } while (p_Var8 != (__id_t *)&DAT_005045e0);
    for (lVar7 = FUN_00296388(&DAT_00504550); lVar7 != 0; lVar7 = FUN_00296388(lVar7)) {
      p_Var9 = (__id_t *)(lVar7 + 0x10);
      do {
        _Var1 = *p_Var9;
        if (0 < (int)_Var1) {
          sStack_118._sifields._pad[0] = 0;
          iVar5 = waitid(P_PID,_Var1,&sStack_118,0x1000005);
          if ((iVar5 == 0) && (_Var1 == sStack_118._sifields._pad[0])) {
            do {
              _Var2 = *p_Var9;
              if (_Var2 != _Var1) break;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(p_Var9,0x10);
              if (bVar4) {
                *p_Var9 = 0xffffffff;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if ((_Var2 == _Var1) && (iVar5 = FUN_002959bc(_Var2,auStack_98), iVar5 != 0)) {
              FUN_00295b44(lVar7,p_Var9,auStack_98);
            }
          }
        }
        p_Var9 = p_Var9 + 2;
      } while ((__id_t *)(lVar7 + 0x810) != p_Var9);
    }
  }
  return;
}

