// 功能：功能未能确认；可见对 strncmp、QByteArray::fromRawData 的调用。
// rea decompile_all
// name: FUN_0026edb4
// address: 0x26edb4
// body: available
// range: 0x26edb4-0x26f06f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0026edb4(undefined8 *param_1,char *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  char *pcVar6;
  uint *local_38;
  long local_30;
  long local_28;
  char *local_20;
  char *local_18;
  char *local_10;
  char *local_8;
  
  local_18 = param_2;
  local_10 = param_2;
  local_8 = param_2;
  uVar3 = FUN_0026eb8c(&local_18);
  uVar3 = uVar3 & 0xffffffff;
  uVar4 = FUN_0026eb8c(&local_18);
  pcVar6 = param_2;
  while( true ) {
    uVar5 = uVar4 & 0xffffffff;
    if ((int)uVar4 == 7) break;
    if ((((int)uVar3 == 0 && (int)uVar4 == 4) && (local_8 != (char *)0x0)) &&
       (iVar2 = strncmp("main",local_8,4), iVar2 == 0)) {
      uVar5 = 4;
      break;
    }
    pcVar6 = local_10;
    uVar4 = FUN_0026eb8c(&local_18);
    pcVar6 = pcVar6 + -4;
    uVar3 = uVar5;
  }
  local_38 = (uint *)&QArrayData::shared_null;
  FUN_0021a520((QByteArray *)&local_38,0x400);
  QByteArray::fromRawData(param_2,(int)pcVar6 - (int)param_2);
  QByteArray::append((QByteArray *)&local_38);
  FUN_0021778c(&local_20);
  if (((param_3 == 1) || (param_3 == 0)) || (param_3 == 2)) {
    QByteArray::append((char *)&local_38);
  }
  for (; (int)uVar5 != 7 && (int)uVar5 != 1; uVar5 = uVar5 & 0xffffffff) {
    uVar5 = FUN_0026eb8c(&local_18);
  }
  iVar2 = FUN_0026eb8c(&local_18);
  uVar3 = 1;
  do {
    if (iVar2 == 7) {
      *param_1 = &QArrayData::shared_null;
LAB_0026f02c:
      FUN_0021778c((QByteArray *)&local_38);
      return param_1;
    }
    if (iVar2 == 1) {
      uVar3 = (ulong)((int)uVar3 + 1);
    }
    else if ((iVar2 == 2) && (uVar1 = (int)uVar3 - 1, uVar3 = (ulong)uVar1, uVar1 == 0)) {
      QByteArray::fromRawData(pcVar6,((int)local_10 + -1) - (int)pcVar6);
      QByteArray::QByteArray((QByteArray *)&local_28,local_10 + -1,-1);
      FUN_0021a520((QByteArray *)&local_38,
                   *(int *)(local_30 + 4) + 0x4e + *(int *)(local_28 + 4) + local_38[1]);
      if ((1 < *local_38) || (*(long *)(local_38 + 4) != 0x18)) {
        QByteArray::reallocData
                  ((QByteArray *)&local_38,local_38[1] + 1,
                   (ulong)(long)*(char *)((long)local_38 + 0xb) >> 0x1f & 1);
      }
      local_20 = (char *)((long)local_38 + (long)(int)local_38[1] + *(long *)(local_38 + 4));
      FUN_0026f070(&local_30,&local_20);
      for (pcVar6 = 
           "    gl_Position.z = (gl_Position.z * _qt_zRange + _qt_order) * gl_Position.w;\n";
          *pcVar6 != '\0'; pcVar6 = pcVar6 + 1) {
        *local_20 = *pcVar6;
        local_20 = local_20 + 1;
      }
      FUN_0026f070((QByteArray *)&local_28,&local_20);
      QByteArray::resize((int)(QByteArray *)&local_38);
      FUN_0021778c((QByteArray *)&local_28);
      FUN_0021778c(&local_30);
      *param_1 = local_38;
      local_38 = (uint *)&QArrayData::shared_null;
      goto LAB_0026f02c;
    }
    iVar2 = FUN_0026eb8c(&local_18);
  } while( true );
}

