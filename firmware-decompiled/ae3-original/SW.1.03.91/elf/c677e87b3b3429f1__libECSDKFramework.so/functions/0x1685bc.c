// 功能：功能未能确认；可见对 std::__cxx11::string::find、std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_001685bc
// address: 0x1685bc
// body: available
// range: 0x1685bc-0x1685bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001685bc(void)

{
  undefined8 uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 *puVar4;
  char *__s;
  size_t sVar5;
  char *pcVar6;
  undefined1 *puStack_80;
  long lStack_78;
  undefined1 auStack_70 [16];
  ulong *puStack_60;
  long lStack_58;
  ulong auStack_50 [2];
  ulong *puStack_40;
  long lStack_38;
  ulong auStack_30 [2];
  undefined8 *puStack_20;
  ulong uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  if (((DAT_001d40e0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(), iVar2 != 0)) {
    DAT_001d40c0 = &DAT_001d40d0;
    FUN_00168250(&DAT_001d40c0,"");
    __cxa_guard_release(&DAT_001d40e0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_001d40c0,&PTR_LOOP_001d15d8);
  }
  if (DAT_001d40c8 != 0) {
    return &DAT_001d40c0;
  }
  puStack_20 = &uStack_10;
  FUN_00168250(&puStack_20,&DAT_0019dd30,&DAT_0019dd3f);
  uVar3 = std::__cxx11::string::find((char)&puStack_20,0x2d);
  if (puStack_20 != &uStack_10) {
    operator_delete(puStack_20);
  }
  if (uVar3 == 0xffffffffffffffff) {
    puStack_20 = &uStack_10;
    FUN_00168250(&puStack_20,"ecversion_invalid","");
    if (puStack_20 != &uStack_10) {
      operator_delete(puStack_20);
    }
    return (undefined8 *)0x0;
  }
  puStack_20 = &uStack_10;
  FUN_00168250(&puStack_20,&DAT_0019dd30,&DAT_0019dd3f);
  puStack_80 = auStack_70;
  if (uStack_18 < uVar3) {
    uVar3 = uStack_18;
  }
  FUN_00168250(&puStack_80,puStack_20,(long)puStack_20 + uVar3);
  if (puStack_20 != &uStack_10) {
    operator_delete(puStack_20);
  }
  puStack_60 = auStack_50;
  FUN_00168250(&puStack_60,puStack_80,puStack_80 + lStack_78);
  if (lStack_58 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)&puStack_60,0x1a2780);
  puVar4 = (undefined8 *)CarbitECSDK::ECSDK::getInstance();
  __s = (char *)(**(code **)*puVar4)();
  puStack_40 = auStack_30;
  pcVar6 = (char *)0xffffffffffffffff;
  if (__s != (char *)0x0) {
    sVar5 = strlen(__s);
    pcVar6 = __s + sVar5;
  }
  FUN_00168250(&puStack_40,__s,pcVar6);
  if (puStack_60 == auStack_50) {
    auStack_50[0] = 0xf;
  }
  if (auStack_50[0] < (ulong)(lStack_58 + lStack_38)) {
    if (puStack_40 == auStack_30) {
      auStack_30[0] = 0xf;
    }
    if (auStack_30[0] < (ulong)(lStack_58 + lStack_38)) goto LAB_00168764;
    puVar4 = (undefined8 *)
             std::__cxx11::string::_M_replace((ulong)&puStack_40,0,(char *)0x0,(ulong)puStack_60);
  }
  else {
LAB_00168764:
    puVar4 = (undefined8 *)std::__cxx11::string::_M_append((char *)&puStack_60,(ulong)puStack_40);
  }
  puStack_20 = &uStack_10;
  if ((undefined8 *)*puVar4 == puVar4 + 2) {
    uStack_10 = puVar4[2];
    uStack_8 = puVar4[3];
  }
  else {
    uStack_10 = puVar4[2];
    puStack_20 = (undefined8 *)*puVar4;
  }
  uStack_18 = puVar4[1];
  *puVar4 = puVar4 + 2;
  puVar4[1] = 0;
  *(undefined1 *)(puVar4 + 2) = 0;
  uVar1 = DAT_001d40d0;
  puVar4 = DAT_001d40c0;
  if (puStack_20 == &uStack_10) {
    if (uStack_18 != 0) {
      if (uStack_18 == 1) {
        *(undefined1 *)DAT_001d40c0 = (undefined1)uStack_10;
      }
      else {
        memcpy(DAT_001d40c0,puStack_20,uStack_18);
      }
    }
    DAT_001d40c8 = uStack_18;
    *(undefined1 *)((long)DAT_001d40c0 + uStack_18) = 0;
  }
  else {
    DAT_001d40c8 = uStack_18;
    if (DAT_001d40c0 != &DAT_001d40d0) {
      DAT_001d40c0 = puStack_20;
      DAT_001d40d0 = uStack_10;
      if (puVar4 != (undefined8 *)0x0) {
        puStack_20 = puVar4;
        uStack_10 = uVar1;
        goto LAB_001687e0;
      }
    }
    DAT_001d40d0 = uStack_10;
    DAT_001d40c0 = puStack_20;
    puStack_20 = &uStack_10;
  }
LAB_001687e0:
  uStack_18 = 0;
  *(undefined1 *)puStack_20 = 0;
  if (puStack_20 != &uStack_10) {
    operator_delete(puStack_20);
  }
  if (puStack_40 != auStack_30) {
    operator_delete(puStack_40);
  }
  if (puStack_60 != auStack_50) {
    operator_delete(puStack_60);
  }
  if (puStack_80 != auStack_70) {
    operator_delete(puStack_80);
  }
  return &DAT_001d40c0;
}

