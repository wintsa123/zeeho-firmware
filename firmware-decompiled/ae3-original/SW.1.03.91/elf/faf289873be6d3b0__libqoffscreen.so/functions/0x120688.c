// 功能：功能未能确认；可见对 QUuid::createUuid、QUuid::toByteArray 的调用。
// rea decompile_all
// name: FUN_00120688
// address: 0x120688
// body: available
// range: 0x120688-0x120877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00120688(undefined8 param_1,undefined8 param_2,char param_3)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  size_t sVar5;
  undefined8 uVar6;
  ulong uVar7;
  char *__s;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  ulong local_50;
  undefined1 local_48 [16];
  undefined8 *local_30;
  undefined8 *puStack_28;
  undefined8 *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined2 local_8;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  byte bStack_3;
  undefined2 local_2;
  
  local_18 = 0xbff0000000000000;
  local_20 = &QListData::shared_null;
  local_6 = 5;
  local_5 = 0x32;
  local_30 = &QArrayData::shared_null;
  puStack_28 = &QArrayData::shared_null;
  local_8 = 1;
  local_2 = 1;
  _local_4 = CONCAT11(param_3 << 6 | 1,0x90);
  uStack_10 = param_1;
  puVar4 = operator_new(0x9a8);
  FUN_0011d8ac(puVar4,&local_30);
  local_60 = &QArrayData::shared_null;
  local_58 = &QArrayData::shared_null;
  *puVar4 = &PTR_FUN_001b6a60;
  local_50 = 0;
  QByteArray::operator=((QByteArray *)&local_60,"");
  local_50 = local_50 & 0xffffffff00000000;
  local_48 = QUuid::createUuid();
  QUuid::toByteArray();
  puVar1 = local_68;
  local_68 = local_58;
  local_58 = puVar1;
  FUN_0011b528(&local_68);
  FUN_0012116c(local_48,(QByteArray *)&local_60);
  cVar2 = FUN_001204b0(puVar4,local_48,1,0,param_2);
  FUN_00120ff8(local_48);
  FUN_00120ff8((QByteArray *)&local_60);
  if (cVar2 == '\0') {
    FUN_0011df74(puVar4);
    puVar4 = (undefined8 *)0x0;
  }
  else {
    __s = *(char **)(*(long *)puVar4[0x16] + 0x28);
    if (__s == (char *)0x0) {
      iVar3 = -1;
    }
    else {
      sVar5 = strlen(__s);
      iVar3 = (int)sVar5;
    }
    uVar6 = QString::fromLatin1_helper(__s,iVar3);
    local_48._0_8_ = puVar4[2];
    puVar4[2] = uVar6;
    FUN_00118f2c(local_48);
    uVar7 = *(ulong *)(*(long *)puVar4[0x16] + 0x18);
    if ((uVar7 & 1) != 0) {
      *(byte *)((long)puVar4 + 0x3c) = *(byte *)((long)puVar4 + 0x3c) & 0xfc | 1;
    }
    if (((uint)uVar7 >> 1 & 1) != 0) {
      *(byte *)((long)puVar4 + 0x3b) = *(byte *)((long)puVar4 + 0x3b) & 0x80 | 0x4b;
    }
    FUN_0011cbf0(puVar4,bStack_3 >> 6);
  }
  FUN_001211fc(&local_30);
  return puVar4;
}

