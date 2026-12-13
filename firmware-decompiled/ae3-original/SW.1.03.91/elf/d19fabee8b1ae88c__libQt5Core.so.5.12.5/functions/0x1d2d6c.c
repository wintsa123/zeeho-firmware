// 功能：QCryptographicHash：添加 数据。
// rea decompile_all
// name: QCryptographicHash::addData
// address: 0x1d2d6c
// body: available
// range: 0x1d2d6c-0x1d2fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d2de8 to 0x185d40 QByteArray::clear (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCryptographicHash::addData(char const*, int) */

void __thiscall QCryptographicHash::addData(QCryptographicHash *this,char *param_1,int param_2)

{
  uint *puVar1;
  uint *__dest;
  undefined8 uVar2;
  uint uVar3;
  uint *__dest_00;
  size_t __n;
  uint *puVar4;
  ulong uVar5;
  char *pcVar6;
  uint uVar7;
  
  __n = (size_t)(uint)param_2;
  puVar4 = *(uint **)this;
  if (0xe < *puVar4) goto LAB_001d2dcc;
  puVar1 = puVar4 + 2;
  switch(*puVar4) {
  case 0:
    uVar7 = puVar4[2];
    __n = (size_t)param_2;
    uVar3 = uVar7 + param_2 & 0x1fffffff;
    puVar4[2] = uVar3;
    if (uVar3 < uVar7) {
      puVar4[3] = puVar4[3] + 1;
    }
    uVar7 = uVar7 & 0x3f;
    puVar4[3] = puVar4[3] + (int)(__n >> 0x1d);
    if (uVar7 != 0) {
      uVar5 = 0x40 - (ulong)uVar7;
      __dest_00 = (uint *)((long)puVar1 + (ulong)uVar7 + 0x18);
      if (__n < uVar5) goto LAB_001d2ea4;
      memcpy(__dest_00,param_1,uVar5);
      param_1 = param_1 + uVar5;
      __n = __n - uVar5;
      FUN_001b544c(puVar1,puVar4 + 8,0x40);
    }
    if (0x3f < __n) {
      uVar5 = __n & 0xffffffffffffffc0;
      __n = __n & 0x3f;
      param_1 = (char *)FUN_001b544c(puVar1,param_1,uVar5);
    }
    __dest_00 = puVar4 + 8;
    goto LAB_001d2ea4;
  case 1:
    uVar3 = puVar4[6];
    puVar4[6] = param_2 + uVar3;
    if (param_2 + uVar3 < uVar3) {
      puVar4[7] = puVar4[7] + 1;
    }
    __dest_00 = puVar4 + 8;
    uVar3 = 0x40 - (uVar3 & 0x3f);
    uVar5 = (ulong)uVar3;
    __dest = (uint *)((long)__dest_00 + (0x40 - uVar5));
    if ((uint)param_2 < uVar3) {
      __dest_00 = __dest;
    }
    else {
      memcpy(__dest,param_1,uVar5);
      FUN_001b4a50(puVar1,__dest_00);
      uVar3 = param_2 - uVar3;
      pcVar6 = param_1 + uVar5;
      for (uVar7 = uVar3; 0x3f < uVar7; uVar7 = uVar7 - 0x40) {
        uVar2 = *(undefined8 *)(pcVar6 + 8);
        *(undefined8 *)__dest_00 = *(undefined8 *)pcVar6;
        *(undefined8 *)(puVar4 + 10) = uVar2;
        uVar2 = *(undefined8 *)(pcVar6 + 0x18);
        *(undefined8 *)(puVar4 + 0xc) = *(undefined8 *)(pcVar6 + 0x10);
        *(undefined8 *)(puVar4 + 0xe) = uVar2;
        uVar2 = *(undefined8 *)(pcVar6 + 0x28);
        *(undefined8 *)(puVar4 + 0x10) = *(undefined8 *)(pcVar6 + 0x20);
        *(undefined8 *)(puVar4 + 0x12) = uVar2;
        uVar2 = *(undefined8 *)(pcVar6 + 0x38);
        *(undefined8 *)(puVar4 + 0x14) = *(undefined8 *)(pcVar6 + 0x30);
        *(undefined8 *)(puVar4 + 0x16) = uVar2;
        FUN_001b4a50(puVar1,__dest_00);
        pcVar6 = pcVar6 + 0x40;
      }
      __n = (size_t)(uVar3 + (uVar3 >> 6) * -0x40);
      param_1 = param_1 + uVar5 + ((uVar3 >> 6) << 6);
    }
LAB_001d2ea4:
    memcpy(__dest_00,param_1,__n);
    break;
  case 2:
    FUN_001cedc8(puVar1,param_1,(long)param_2);
    break;
  case 3:
    thunk_FUN_001cef6c(puVar1,param_1);
    break;
  case 4:
    FUN_001cef6c(puVar1,param_1);
    break;
  case 5:
    thunk_FUN_001cf208(puVar1,param_1);
    break;
  case 6:
    FUN_001cf208(puVar1,param_1);
    break;
  default:
    FUN_001ce25c(puVar1,param_1,-(ulong)((uint)param_2 >> 0x1f) & 0xfffffff800000000 | __n << 3);
  }
LAB_001d2dcc:
  QByteArray::clear((QByteArray *)(*(long *)this + 0x1a8));
  return;
}

