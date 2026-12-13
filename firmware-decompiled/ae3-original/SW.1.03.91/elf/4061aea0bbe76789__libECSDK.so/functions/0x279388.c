// 功能：WifiManager：读取 PhoneType。
// rea decompile_all
// name: CarbitECSDK::WifiManager::readPhoneType
// address: 0x279388
// body: available
// range: 0x279388-0x2797f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::WifiManager::readPhoneType(int) */

undefined8 __thiscall CarbitECSDK::WifiManager::readPhoneType(WifiManager *this,int param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  bool bVar8;
  char cVar9;
  char *__s;
  size_t sVar10;
  Value *this_00;
  WifiManager *__dest;
  long lVar11;
  long *plVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 local_168;
  undefined8 local_160;
  WifiManager *local_158;
  size_t local_150;
  undefined8 local_148 [2];
  Value aVStack_138 [40];
  void *local_110 [5];
  undefined8 *local_e8;
  long local_c8;
  void *local_c0;
  long local_b0;
  long local_a0;
  long *local_98;
  long local_90;
  long lStack_88;
  long *local_78;
  undefined1 *local_70;
  undefined1 auStack_60 [56];
  undefined1 *local_28;
  undefined1 auStack_18 [24];
  
  ecLog(1,1,"DEBUG","[WifiService]readPhoneType:begin");
  Json::Reader::Reader((Reader *)local_110);
                    /* try { // try from 002793dc to 002793df has its CatchHandler @ 0027982c */
  Json::Value::Value(aVStack_138,0);
  local_168 = 0;
  local_160 = 0;
                    /* try { // try from 002793fc to 002794c3 has its CatchHandler @ 00279838 */
  cVar9 = readFdExactly(this,param_1,(CmdBase *)&local_168,0x10);
  if (cVar9 != '\0') {
    ecLog(1,1,"DEBUG",
          "[WifiService]readPhoneType:recv cmd, type:%x, length:%u, magic:%u, reserve:%u",
          local_168 & 0xffffffff,local_168._4_4_,local_160 & 0xffffffff,local_160._4_4_);
    cVar9 = checkCmdHeader(this,(CmdBase *)&local_168);
    if (cVar9 == '\0') {
      uVar14 = 0xfffffffe;
      goto LAB_0027952c;
    }
    uVar2 = local_168._4_4_ - 0x10;
    if (uVar2 < 0x100001) {
      uVar3 = local_168._4_4_ - 0xf;
      __s = operator_new__((ulong)uVar3);
      memset(__s,0,(ulong)uVar3);
      cVar9 = readFdExactly(this,param_1,__s,(ulong)uVar2);
      if (cVar9 == '\0') {
        uVar14 = 0xfffffffd;
      }
      else {
        ecLog(1,1,"DEBUG","[WifiService]readPhoneType:recv data:%s",__s);
        local_158 = (WifiManager *)local_148;
        sVar10 = strlen(__s);
        FUN_002790e0((string *)&local_158,__s,__s + sVar10);
                    /* try { // try from 002794d4 to 002794d7 has its CatchHandler @ 002797f4 */
        cVar9 = Json::Reader::parse((Reader *)local_110,(string *)&local_158,aVStack_138,true);
        if (local_158 != (WifiManager *)local_148) {
          operator_delete(local_158);
        }
        if ((cVar9 != '\0') &&
           (cVar9 = Json::Value::isMember(aVStack_138,"phoneType"), cVar9 != '\0')) {
          this_00 = (Value *)Json::Value::operator[](aVStack_138,"phoneType");
          cVar9 = Json::Value::isString(this_00);
          if (cVar9 != '\0') {
            Json::Value::operator[](aVStack_138,"phoneType");
            Json::Value::asString_abi_cxx11_();
            __dest = *(WifiManager **)(this + 0x10);
            if (local_158 == (WifiManager *)local_148) {
              if (local_150 != 0) {
                if (local_150 == 1) {
                  *__dest = local_148[0]._0_1_;
                  __dest = *(WifiManager **)(this + 0x10);
                }
                else {
                  memcpy(__dest,local_158,local_150);
                  __dest = *(WifiManager **)(this + 0x10);
                }
              }
              *(size_t *)(this + 0x18) = local_150;
              __dest[local_150] = (WifiManager)0x0;
            }
            else {
              if (__dest == this + 0x20) {
                *(WifiManager **)(this + 0x10) = local_158;
                *(size_t *)(this + 0x18) = local_150;
                *(undefined8 *)(this + 0x20) = local_148[0];
              }
              else {
                uVar14 = *(undefined8 *)(this + 0x20);
                *(WifiManager **)(this + 0x10) = local_158;
                *(size_t *)(this + 0x18) = local_150;
                *(undefined8 *)(this + 0x20) = local_148[0];
                if (__dest != (WifiManager *)0x0) {
                  local_158 = __dest;
                  local_148[0] = uVar14;
                  goto LAB_0027975c;
                }
              }
              local_158 = (WifiManager *)local_148;
            }
LAB_0027975c:
            local_150 = 0;
            *local_158 = (WifiManager)0x0;
            if (local_158 != (WifiManager *)local_148) {
              operator_delete(local_158);
            }
            ecLog(1,1,"DEBUG","[WifiService]readPhoneType:phone type:%s end",
                  *(undefined8 *)(this + 0x10));
            uVar14 = 0;
            goto LAB_002794fc;
          }
        }
        uVar14 = 0xfffffffe;
      }
LAB_002794fc:
      operator_delete__(__s);
      goto LAB_0027952c;
    }
                    /* try { // try from 00279524 to 00279793 has its CatchHandler @ 00279838 */
    ecLog(1,4,"ERROR","[WifiService]readPhoneType too larger length:%u",uVar2);
  }
  uVar14 = 0xfffffffd;
LAB_0027952c:
  Json::Value::~Value(aVStack_138);
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  plVar4 = local_98;
  plVar5 = local_78;
  plVar12 = local_98;
  plVar6 = local_78;
  plVar7 = local_98;
  if (local_70 != auStack_60) {
    operator_delete(local_70);
    plVar4 = local_98;
    plVar5 = local_78;
    plVar12 = local_98;
    plVar6 = local_78;
    plVar7 = local_98;
  }
  while( true ) {
    local_98 = plVar7;
    local_78 = plVar6;
    plVar6 = local_78;
    plVar7 = local_98;
    plVar12 = plVar12 + 1;
    if (local_78 <= plVar12) break;
    lVar11 = *plVar12;
    lVar1 = lVar11 + 0x200;
    local_98 = plVar4;
    local_78 = plVar5;
    do {
      if (*(void **)(lVar11 + 0x18) != (void *)(lVar11 + 0x28)) {
        operator_delete(*(void **)(lVar11 + 0x18));
      }
      lVar11 = lVar11 + 0x40;
      plVar4 = local_98;
      plVar5 = local_78;
    } while (lVar1 != lVar11);
  }
  bVar8 = local_98 == local_78;
  lVar1 = local_b0;
  local_98 = plVar4;
  local_78 = plVar5;
  if (bVar8) {
    for (; lVar1 != local_90; lVar1 = lVar1 + 0x40) {
      if (*(void **)(lVar1 + 0x18) != (void *)(lVar1 + 0x28)) {
        operator_delete(*(void **)(lVar1 + 0x18));
      }
    }
  }
  else {
    for (; lVar1 != local_a0; lVar1 = lVar1 + 0x40) {
      if (*(void **)(lVar1 + 0x18) != (void *)(lVar1 + 0x28)) {
        operator_delete(*(void **)(lVar1 + 0x18));
      }
    }
    for (lVar1 = lStack_88; local_90 != lVar1; lVar1 = lVar1 + 0x40) {
      if (*(void **)(lVar1 + 0x18) != (void *)(lVar1 + 0x28)) {
        operator_delete(*(void **)(lVar1 + 0x18));
      }
    }
  }
  if (local_c0 != (void *)0x0) {
    if (local_98 < local_78 + 1) {
      do {
        plVar12 = local_98 + 1;
        operator_delete((void *)*local_98);
        local_98 = plVar12;
      } while (plVar12 < local_78 + 1);
    }
    operator_delete(local_c0);
  }
  if (local_110[0] != (void *)0x0) {
    if (local_e8 < (undefined8 *)(local_c8 + 8U)) {
      do {
        puVar13 = local_e8 + 1;
        operator_delete((void *)*local_e8);
        local_e8 = puVar13;
      } while (puVar13 < (undefined8 *)(local_c8 + 8U));
    }
    operator_delete(local_110[0]);
  }
  return uVar14;
}

