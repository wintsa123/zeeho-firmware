// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_0027e70c
// address: 0x27e70c
// body: available
// range: 0x27e70c-0x27e89b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_0027e70c(long param_1,uint *param_2,QString *param_3,char param_4)

{
  uint uVar1;
  char cVar2;
  void *pvVar3;
  ushort *puVar4;
  long lVar5;
  
  lVar5 = 0;
  do {
    uVar1 = *(uint *)(param_1 + 8);
    if ((int)uVar1 <= (int)lVar5) {
      if (param_4 == '\0') {
        puVar4 = (ushort *)0x0;
      }
      else {
        if ((uVar1 & 7) == 0) {
          pvVar3 = realloc(*(void **)(param_1 + 0x10),
                           -(ulong)(uVar1 + 8 >> 0x1f) & 0xfffffff800000000 |
                           (ulong)(uVar1 + 8 & 0xfffffff8) << 3);
          *(void **)(param_1 + 0x10) = pvVar3;
        }
        puVar4 = operator_new(0x20);
        uVar1 = *param_2;
        puVar4[4] = 0;
        puVar4[5] = 0;
        puVar4[6] = 0;
        puVar4[7] = 0;
        *(byte *)puVar4 = (byte)*puVar4 & 0xfc | (byte)uVar1 & 3;
        *puVar4 = *puVar4 & 0xfc00 |
                  *puVar4 & 3 | (ushort)(byte)(((ulong)(ushort)*param_2 << 0x36) >> 0x38) << 2;
        uVar1 = *param_2;
        *(byte *)((long)puVar4 + 1) =
             *(byte *)((long)puVar4 + 1) & 3 |
             (byte)(((uint)((long)((ulong)uVar1 << 0x2a) >> 0x34) & 0x3f) << 2);
        *(byte *)(puVar4 + 1) =
             (byte)puVar4[1] & 0xc0 |
             (byte)((ulong)((long)((ulong)uVar1 << 0x2a) >> 0x34) >> 6) & 0x3f;
        *(byte *)(puVar4 + 2) = (byte)puVar4[2] & 0xfc;
        *(uint *)(puVar4 + 2) = *(uint *)(puVar4 + 2) & 3;
        *(undefined8 **)(puVar4 + 8) = &QArrayData::shared_null;
        QString::operator=((QString *)(puVar4 + 8),param_3);
        *(ushort **)(*(long *)(param_1 + 0x10) + (long)(int)lVar5 * 8) = puVar4;
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      }
      return puVar4;
    }
    puVar4 = *(ushort **)(*(long *)(param_1 + 0x10) + lVar5 * 8);
    if ((*(int *)(*(long *)param_3 + 4) == 0) || (*(int *)(*(long *)(puVar4 + 8) + 4) == 0)) {
      cVar2 = FUN_00284cc4(puVar4,param_2);
      if (cVar2 != '\0') {
        return puVar4;
      }
    }
    else {
      cVar2 = operator==((QString *)(puVar4 + 8),param_3);
      if (cVar2 != '\0') {
        return *(ushort **)(*(long *)(param_1 + 0x10) + lVar5 * 8);
      }
    }
    lVar5 = lVar5 + 1;
  } while( true );
}

