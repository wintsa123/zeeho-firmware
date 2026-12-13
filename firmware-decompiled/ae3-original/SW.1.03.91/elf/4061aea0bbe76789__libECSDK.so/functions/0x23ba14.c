// 功能：功能未能确认；可见对 std::__throw_system_error、Json::Reader::Reader 的调用。
// rea decompile_all
// name: FUN_0023ba14
// address: 0x23ba14
// body: available
// range: 0x23ba14-0x23ba17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0023ba14(pthread_mutex_t *param_1,char *param_2,char *param_3)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  Value *pVVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long lVar12;
  long *plVar13;
  undefined1 *puStack_180;
  long lStack_178;
  undefined1 auStack_170 [16];
  Value aVStack_160 [40];
  undefined8 *puStack_138;
  size_t sStack_130;
  undefined8 auStack_128 [3];
  void *apvStack_110 [5];
  undefined8 *puStack_e8;
  long lStack_c8;
  void *pvStack_c0;
  long lStack_b0;
  long lStack_a0;
  long *plStack_98;
  long lStack_90;
  long lStack_88;
  long *plStack_78;
  undefined1 *puStack_70;
  undefined1 auStack_60 [56];
  undefined1 *puStack_28;
  undefined1 auStack_18 [24];
  
  iVar8 = pthread_mutex_lock(param_1);
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar8);
  }
  Json::Reader::Reader((Reader *)apvStack_110);
  Json::Value::Value(aVStack_160,0);
  cVar7 = Json::Reader::parse((Reader *)apvStack_110,(string *)((long)param_1 + 0x2ba8),aVStack_160,
                              true);
  if (cVar7 == '\0') {
    pVVar9 = (Value *)Json::Value::operator[](aVStack_160,param_2);
    Json::Value::Value((Value *)&puStack_138,param_3);
    Json::Value::operator=(pVVar9,(Value *)&puStack_138);
    Json::Value::~Value((Value *)&puStack_138);
  }
  else {
    Json::Value::operator[](aVStack_160,param_2);
    Json::Value::asString_abi_cxx11_();
    iVar8 = std::__cxx11::string::compare((string *)&puStack_180,param_3);
    if ((iVar8 != 0) || (lStack_178 == 0)) {
      pVVar9 = (Value *)Json::Value::operator[](aVStack_160,param_2);
      Json::Value::Value((Value *)&puStack_138,param_3);
      Json::Value::operator=(pVVar9,(Value *)&puStack_138);
      Json::Value::~Value((Value *)&puStack_138);
    }
    if (puStack_180 != auStack_170) {
      operator_delete(puStack_180);
    }
  }
  Json::Value::toStyledString_abi_cxx11_(aVStack_160);
  puVar10 = *(undefined8 **)((long)param_1 + 0x2ba8);
  if (puStack_138 == auStack_128) {
    if (sStack_130 != 0) {
      if (sStack_130 == 1) {
        *(undefined1 *)puVar10 = (undefined1)auStack_128[0];
        puVar10 = *(undefined8 **)((long)param_1 + 0x2ba8);
      }
      else {
        memcpy(puVar10,puStack_138,sStack_130);
        puVar10 = *(undefined8 **)((long)param_1 + 0x2ba8);
      }
    }
    *(size_t *)((long)param_1 + 0x2bb0) = sStack_130;
    *(undefined1 *)((long)puVar10 + sStack_130) = 0;
  }
  else {
    if (puVar10 == (undefined8 *)((long)param_1 + 0x2bb8)) {
      *(undefined8 **)((long)param_1 + 0x2ba8) = puStack_138;
      *(size_t *)((long)param_1 + 0x2bb0) = sStack_130;
      *(undefined8 *)((long)param_1 + 0x2bb8) = auStack_128[0];
    }
    else {
      uVar11 = *(undefined8 *)((long)param_1 + 0x2bb8);
      *(undefined8 **)((long)param_1 + 0x2ba8) = puStack_138;
      *(size_t *)((long)param_1 + 0x2bb0) = sStack_130;
      *(undefined8 *)((long)param_1 + 0x2bb8) = auStack_128[0];
      if (puVar10 != (undefined8 *)0x0) {
        puStack_138 = puVar10;
        auStack_128[0] = uVar11;
        goto LAB_0023bb90;
      }
    }
    puStack_138 = auStack_128;
  }
LAB_0023bb90:
  sStack_130 = 0;
  *(undefined1 *)puStack_138 = 0;
  if (puStack_138 != auStack_128) {
    operator_delete(puStack_138);
  }
  Json::Value::~Value(aVStack_160);
  if (puStack_28 != auStack_18) {
    operator_delete(puStack_28);
  }
  plVar2 = plStack_98;
  plVar3 = plStack_78;
  plVar13 = plStack_98;
  plVar4 = plStack_78;
  plVar5 = plStack_98;
  if (puStack_70 != auStack_60) {
    operator_delete(puStack_70);
    plVar2 = plStack_98;
    plVar3 = plStack_78;
    plVar13 = plStack_98;
    plVar4 = plStack_78;
    plVar5 = plStack_98;
  }
  while( true ) {
    plStack_98 = plVar5;
    plStack_78 = plVar4;
    plVar4 = plStack_78;
    plVar5 = plStack_98;
    plVar13 = plVar13 + 1;
    if (plStack_78 <= plVar13) break;
    lVar12 = *plVar13;
    lVar1 = lVar12 + 0x200;
    plStack_98 = plVar2;
    plStack_78 = plVar3;
    do {
      if (*(void **)(lVar12 + 0x18) != (void *)(lVar12 + 0x28)) {
        operator_delete(*(void **)(lVar12 + 0x18));
      }
      lVar12 = lVar12 + 0x40;
      plVar2 = plStack_98;
      plVar3 = plStack_78;
    } while (lVar1 != lVar12);
  }
  bVar6 = plStack_98 == plStack_78;
  lVar1 = lStack_b0;
  plStack_98 = plVar2;
  plStack_78 = plVar3;
  if (bVar6) {
    for (; lVar1 != lStack_90; lVar1 = lVar1 + 0x40) {
      if (*(void **)(lVar1 + 0x18) != (void *)(lVar1 + 0x28)) {
        operator_delete(*(void **)(lVar1 + 0x18));
      }
    }
  }
  else {
    for (; lVar1 != lStack_a0; lVar1 = lVar1 + 0x40) {
      if (*(void **)(lVar1 + 0x18) != (void *)(lVar1 + 0x28)) {
        operator_delete(*(void **)(lVar1 + 0x18));
      }
    }
    for (lVar1 = lStack_88; lStack_90 != lVar1; lVar1 = lVar1 + 0x40) {
      if (*(void **)(lVar1 + 0x18) != (void *)(lVar1 + 0x28)) {
        operator_delete(*(void **)(lVar1 + 0x18));
      }
    }
  }
  if (pvStack_c0 != (void *)0x0) {
    if (plStack_98 < plStack_78 + 1) {
      do {
        plVar13 = plStack_98 + 1;
        operator_delete((void *)*plStack_98);
        plStack_98 = plVar13;
      } while (plVar13 < plStack_78 + 1);
    }
    operator_delete(pvStack_c0);
  }
  if (apvStack_110[0] != (void *)0x0) {
    if (puStack_e8 < (undefined8 *)(lStack_c8 + 8U)) {
      do {
        puVar10 = puStack_e8 + 1;
        operator_delete((void *)*puStack_e8);
        puStack_e8 = puVar10;
      } while (puVar10 < (undefined8 *)(lStack_c8 + 8U));
    }
    operator_delete(apvStack_110[0]);
  }
  pthread_mutex_unlock(param_1);
  return 0;
}

