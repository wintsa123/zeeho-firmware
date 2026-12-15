// 功能：QBuffer：写入 数据。
// rea decompile_all
// name: QBuffer::writeData
// address: 0x24e9cc
// body: available
// range: 0x24e9cc-0x24eb63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBuffer::writeData(char const*, long long) */

longlong __thiscall QBuffer::writeData(QBuffer *this,char *param_1,longlong param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  long lVar5;
  undefined8 in_x7;
  QByteArray *pQVar6;
  long lVar7;
  long lVar8;
  char local_20 [24];
  char *local_8;
  
  lVar1 = *(long *)(this + 8);
  iVar3 = (**(code **)(*(long *)this + 0x78))();
  iVar2 = *(int *)(*(long *)*(QByteArray **)(lVar1 + 0xd8) + 4);
  iVar3 = ((int)param_2 - iVar2) + iVar3;
  if ((iVar3 < 1) ||
     (iVar3 = iVar3 + iVar2, QByteArray::resize(*(QByteArray **)(lVar1 + 0xd8),iVar3),
     *(int *)(**(long **)(lVar1 + 0xd8) + 4) == iVar3)) {
    pQVar6 = *(QByteArray **)(lVar1 + 0xd8);
    puVar4 = *(uint **)pQVar6;
    if ((1 < *puVar4) || (*(long *)(puVar4 + 4) != 0x18)) {
      QByteArray::reallocData
                (pQVar6,puVar4[1] + 1,(ulong)(long)*(char *)((long)puVar4 + 0xb) >> 0x1f & 1);
    }
    lVar8 = *(long *)pQVar6;
    lVar7 = *(long *)(lVar8 + 0x10);
    lVar5 = (**(code **)(*(long *)this + 0x78))(this);
    memcpy((void *)(lVar8 + lVar5 + lVar7),param_1,(long)(int)param_2);
    *(long *)(lVar1 + 0xe8) = *(long *)(lVar1 + 0xe8) + param_2;
    if (((*(int *)(lVar1 + 0xf0) != 0) && (*(char *)(lVar1 + 0xf4) == '\0')) &&
       ((*(byte *)(*(long *)(this + 8) + 0x20) >> 1 & 1) == 0)) {
      *(undefined1 *)(lVar1 + 0xf4) = 1;
      QMetaObject::invokeMethod
                (this,"_q_emitSignals",2,0,0,0,0,in_x7,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0);
    }
  }
  else {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    param_2 = -1;
    local_8 = "default";
    QMessageLogger::warning(local_20,"QBuffer::writeData: Memory allocation error");
  }
  return param_2;
}

