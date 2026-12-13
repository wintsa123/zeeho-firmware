// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00142db4
// address: 0x142db4
// body: available
// range: 0x142db4-0x142f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00142db4(long param_1,byte *param_2,long param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  uint *__src;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  uint *puVar10;
  
  if (param_2 == (byte *)0x0) {
    iVar6 = 6;
  }
  else {
    if (param_1 != 0) {
      __src = *(uint **)(param_1 + 0x40);
      bVar5 = false;
      do {
        bVar4 = *param_2;
        switch(bVar4) {
        case 4:
          iVar6 = FUN_00142c4c(param_1,*(undefined2 *)(param_2 + 2));
          if (iVar6 != 0) goto LAB_00142f38;
          bVar5 = true;
          puVar10 = *(uint **)(param_1 + 0x40);
          break;
        default:
          iVar6 = 0;
          *(uint **)(param_1 + 0x40) = __src;
LAB_00142f38:
          if (bVar5) {
            FUN_00142d7c(param_1);
            return iVar6;
          }
          return iVar6;
        case 8:
        case 9:
          puVar10 = (uint *)((long)__src + 1);
          uVar7 = (ulong)(byte)*__src;
          iVar6 = 0x18;
          goto LAB_00142e6c;
        case 0xc:
        case 0xd:
          uVar2 = (undefined1)*__src;
          uVar1 = *(undefined1 *)((long)__src + 1);
          goto LAB_00142eb0;
        case 0xe:
        case 0xf:
          uVar2 = *(undefined1 *)((long)__src + 1);
          uVar1 = (undefined1)*__src;
LAB_00142eb0:
          puVar10 = (uint *)((long)__src + 2);
          uVar7 = (ulong)CONCAT11(uVar2,uVar1);
          iVar6 = 0x10;
LAB_00142e6c:
          if ((bVar4 & 1) != 0) {
            uVar7 = (ulong)((int)(uVar7 << iVar6) >> iVar6);
          }
          bVar4 = param_2[1];
          uVar9 = (ulong)*(ushort *)(param_2 + 2);
          if (bVar4 == 2) {
            *(short *)(param_3 + uVar9) = (short)uVar7;
          }
          else if (bVar4 == 4) {
            *(int *)(param_3 + uVar9) = (int)uVar7;
          }
          else if (bVar4 == 1) {
            *(char *)(param_3 + uVar9) = (char)uVar7;
          }
          else {
            *(ulong *)(param_3 + uVar9) = uVar7;
          }
          break;
        case 0x10:
        case 0x11:
          uVar8 = (*__src & 0xff00ff00) >> 8 | (*__src & 0xff00ff) << 8;
          uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
          goto LAB_00142edc;
        case 0x12:
        case 0x13:
          uVar8 = *__src;
LAB_00142edc:
          puVar10 = __src + 1;
          uVar7 = (ulong)uVar8;
          iVar6 = 0;
          goto LAB_00142e6c;
        case 0x14:
        case 0x15:
          bVar3 = *(byte *)((long)__src + 2);
          uVar8 = (uint)*(byte *)((long)__src + 1) << 8 | (uint)(byte)*__src << 0x10;
          goto LAB_00142f08;
        case 0x16:
        case 0x17:
          bVar3 = (byte)*__src;
          uVar8 = (uint)*(byte *)((long)__src + 1) << 8 | (uint)*(byte *)((long)__src + 2) << 0x10;
LAB_00142f08:
          puVar10 = (uint *)((long)__src + 3);
          uVar7 = (ulong)(uVar8 | bVar3);
          iVar6 = 8;
          goto LAB_00142e6c;
        case 0x18:
        case 0x19:
          puVar10 = (uint *)((long)__src + (ulong)param_2[1]);
          if (*(uint **)(param_1 + 0x48) < puVar10) {
            iVar6 = 0x55;
            goto LAB_00142f38;
          }
          if (bVar4 == 0x18) {
            memcpy((void *)(param_3 + (ulong)*(ushort *)(param_2 + 2)),__src,(ulong)param_2[1]);
          }
        }
        __src = puVar10;
        param_2 = param_2 + 4;
      } while( true );
    }
    iVar6 = 0x28;
  }
  return iVar6;
}

