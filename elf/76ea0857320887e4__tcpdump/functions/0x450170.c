// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00450170
// address: 0x450170
// body: available
// range: 0x450170-0x450523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_00450170(long param_1,uint *param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  uint *puVar4;
  ulong uVar5;
  uint uVar6;
  code *pcVar7;
  
  puVar4 = param_2;
  uVar6 = param_4;
  while( true ) {
    if (uVar6 == 0) {
      return puVar4;
    }
    if (uVar6 < 0x58) break;
    if ((*(ulong *)(param_1 + 0x80) < 2) || ((uint *)(*(ulong *)(param_1 + 0x80) - 2) < puVar4))
    goto LAB_00450500;
    uVar1 = (uint)CONCAT11((char)*puVar4,*(undefined1 *)((long)puVar4 + 1));
    (**(code **)(param_1 + 0x98))(param_1,"\n\t length %u",uVar1);
    if ((uVar1 < 0x58) || (pcVar7 = *(code **)(param_1 + 0x98), uVar6 < uVar1)) break;
    if ((*(long *)(param_1 + 0x80) == 0) || (*(long *)(param_1 + 0x80) - 1U < (long)puVar4 + 2U))
    goto LAB_00450500;
    uVar3 = FUN_0046c6ac(&DAT_00496dd0,"%u",*(undefined1 *)((long)puVar4 + 2));
    (*pcVar7)(param_1,", table_id %s",uVar3);
    if ((*(long *)(param_1 + 0x80) == 0) || (*(long *)(param_1 + 0x80) - 1U < (long)puVar4 + 3U))
    goto LAB_00450500;
    puVar4 = (uint *)FUN_0044f4c8(param_1,&DAT_00479423,puVar4 + 1,param_3);
    if (param_3 == puVar4) {
      return puVar4;
    }
    if ((*(ulong *)(param_1 + 0x80) < 4) || ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar4))
    goto LAB_00450500;
    uVar2 = (*puVar4 & 0xff00ff00) >> 8 | (*puVar4 & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))(param_1,"\n\t  duration_sec %u",uVar2 >> 0x10 | uVar2 << 0x10);
    if ((*(ulong *)(param_1 + 0x80) < 4) || ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar4 + 1))
    goto LAB_00450500;
    uVar2 = (puVar4[1] & 0xff00ff00) >> 8 | (puVar4[1] & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))(param_1,", duration_nsec %u",uVar2 >> 0x10 | uVar2 << 0x10);
    if ((*(ulong *)(param_1 + 0x80) < 2) || ((uint *)(*(ulong *)(param_1 + 0x80) - 2) < puVar4 + 2))
    goto LAB_00450500;
    (**(code **)(param_1 + 0x98))
              (param_1,", priority %u",CONCAT11((char)puVar4[2],*(undefined1 *)((long)puVar4 + 9)));
    if ((*(ulong *)(param_1 + 0x80) < 2) || (*(ulong *)(param_1 + 0x80) - 2 < (long)puVar4 + 10U))
    goto LAB_00450500;
    (**(code **)(param_1 + 0x98))
              (param_1,", idle_timeout %u",
               CONCAT11(*(undefined1 *)((long)puVar4 + 10),*(undefined1 *)((long)puVar4 + 0xb)));
    if ((*(ulong *)(param_1 + 0x80) < 2) || ((uint *)(*(ulong *)(param_1 + 0x80) - 2) < puVar4 + 3))
    goto LAB_00450500;
    (**(code **)(param_1 + 0x98))
              (param_1,", hard_timeout %u",
               CONCAT11((char)puVar4[3],*(undefined1 *)((long)puVar4 + 0xd)));
    uVar5 = *(ulong *)(param_1 + 0x80);
    if ((uVar5 < 6) ||
       (((uVar5 - 6 < (long)puVar4 + 0xeU || (uVar5 < 8)) || ((uint *)(uVar5 - 8) < puVar4 + 5))))
    goto LAB_00450500;
    uVar5 = (*(ulong *)(puVar4 + 5) & 0xff00ff00ff00ff00) >> 8 |
            (*(ulong *)(puVar4 + 5) & 0xff00ff00ff00ff) << 8;
    uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
    (**(code **)(param_1 + 0x98))(param_1,", cookie 0x%016lx",uVar5 >> 0x20 | uVar5 << 0x20);
    if ((*(ulong *)(param_1 + 0x80) < 8) || ((uint *)(*(ulong *)(param_1 + 0x80) - 8) < puVar4 + 7))
    goto LAB_00450500;
    uVar5 = (*(ulong *)(puVar4 + 7) & 0xff00ff00ff00ff00) >> 8 |
            (*(ulong *)(puVar4 + 7) & 0xff00ff00ff00ff) << 8;
    uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
    (**(code **)(param_1 + 0x98))(param_1,", packet_count %lu",uVar5 >> 0x20 | uVar5 << 0x20);
    if ((*(ulong *)(param_1 + 0x80) < 8) || ((uint *)(*(ulong *)(param_1 + 0x80) - 8) < puVar4 + 9))
    goto LAB_00450500;
    uVar5 = (*(ulong *)(puVar4 + 9) & 0xff00ff00ff00ff00) >> 8 |
            (*(ulong *)(puVar4 + 9) & 0xff00ff00ff00ff) << 8;
    uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
    (**(code **)(param_1 + 0x98))(param_1,", byte_count %lu",uVar5 >> 0x20 | uVar5 << 0x20);
    puVar4 = (uint *)FUN_0044fad4(param_1,&DAT_00479423,puVar4 + 0xb,param_3,uVar1 - 0x58);
    if (param_3 == puVar4) {
      return puVar4;
    }
    uVar6 = uVar6 - uVar1;
  }
  uVar5 = (ulong)param_4;
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," (invalid)");
  if ((uVar5 <= *(ulong *)(param_1 + 0x80)) &&
     (param_2 <= (uint *)(*(ulong *)(param_1 + 0x80) - uVar5))) {
    return (uint *)((long)param_2 + uVar5);
  }
LAB_00450500:
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," [|openflow]");
  return param_3;
}

