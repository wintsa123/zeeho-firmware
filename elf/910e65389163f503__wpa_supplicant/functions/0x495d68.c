// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00495d68
// address: 0x495d68
// body: available
// range: 0x495d68-0x495efb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00495d68(long *param_1,long param_2,long param_3,uint param_4)

{
  undefined2 *__s1;
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  long lVar4;
  undefined8 in_stack_ffffffffffffff60;
  undefined4 uVar5;
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  uVar5 = (undefined4)((ulong)in_stack_ffffffffffffff60 >> 0x20);
  __s1 = (undefined2 *)(param_2 + 0x18);
  iVar2 = FUN_00495d10(*param_1,__s1);
  local_8 = 0xffff;
  uStack_6 = 0xffff;
  uStack_4 = 0xffff;
  FUN_004161dc(2,
               "GAS: Send action frame to %02x:%02x:%02x:%02x:%02x:%02x len=%u freq=%d prot=%d using src addr %02x:%02x:%02x:%02x:%02x:%02x"
               ,*(undefined1 *)(param_2 + 0x18),*(undefined1 *)(param_2 + 0x19),
               *(undefined1 *)(param_2 + 0x1a),*(undefined1 *)(param_2 + 0x1b),
               *(undefined1 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x1d),
               CONCAT44(uVar5,(int)*(undefined8 *)(param_3 + 8)),*(undefined4 *)(param_2 + 0x24),
               iVar2,*(undefined1 *)(param_2 + 0x68),*(undefined1 *)(param_2 + 0x69),
               *(undefined1 *)(param_2 + 0x6a),*(undefined1 *)(param_2 + 0x6b),
               *(undefined1 *)(param_2 + 0x6c),*(undefined1 *)(param_2 + 0x6d));
  if (iVar2 != 0) {
    **(undefined1 **)(param_3 + 0x10) = 9;
  }
  FUN_0041af0c(param_2 + 0x48);
  lVar4 = *param_1;
  uVar1 = *(uint *)(lVar4 + 0x3f8);
  if ((uVar1 != 0) && (uVar1 < param_4)) {
    param_4 = uVar1;
  }
  if ((*(byte *)(param_2 + 0x20) >> 3 & 1) == 0) {
    if (*(int *)(*(long *)(lVar4 + 0xe0) + 0x390) == 0) {
      puVar3 = __s1;
      goto LAB_00495e98;
    }
    if ((*(long *)(lVar4 + 0x118) != 0) && (5 < *(uint *)(lVar4 + 0x268))) {
      iVar2 = memcmp(__s1,(void *)(lVar4 + 0x100),6);
      puVar3 = &local_8;
      if (iVar2 == 0) {
        puVar3 = __s1;
      }
      goto LAB_00495e98;
    }
  }
  puVar3 = &local_8;
LAB_00495e98:
  iVar2 = FUN_00497554(lVar4,*(undefined4 *)(param_2 + 0x24),__s1,param_2 + 0x68,puVar3,
                       *(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8),param_4,
                       FUN_00495fc4,0);
  if (iVar2 == 0) {
    *(byte *)(param_2 + 0x20) = *(byte *)(param_2 + 0x20) | 2;
  }
  return;
}

