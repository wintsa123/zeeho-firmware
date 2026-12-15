// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0044edd0
// address: 0x44edd0
// body: available
// range: 0x44edd0-0x44f19b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_0044edd0(long param_1,undefined1 *param_2,undefined1 *param_3,uint param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 *puVar5;
  uint uVar6;
  code *pcVar7;
  
  puVar5 = param_2;
  uVar6 = param_4;
  while( true ) {
    if (uVar6 == 0) {
      return puVar5;
    }
    pcVar7 = *(code **)(param_1 + 0x98);
    if (uVar6 < 0x30) break;
    if ((*(ulong *)(param_1 + 0x80) < 2) ||
       ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 2) < puVar5)) goto LAB_0044ef50;
    uVar3 = FUN_0046c6ac(&DAT_004968b0,"%u",CONCAT11(*puVar5,puVar5[1]));
    (*pcVar7)(param_1,"\n\t  port_no %s",uVar3);
    if ((*(ulong *)(param_1 + 0x80) < 6) ||
       (pcVar7 = *(code **)(param_1 + 0x98),
       (undefined1 *)(*(ulong *)(param_1 + 0x80) - 6) < puVar5 + 2)) goto LAB_0044ef50;
    uVar3 = FUN_004101c0(param_1);
    (*pcVar7)(param_1,", hw_addr %s",uVar3);
    if ((*(ulong *)(param_1 + 0x80) < 0x10) ||
       ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 0x10) < puVar5 + 8)) goto LAB_0044ef50;
    (**(code **)(param_1 + 0x98))(param_1,", name \'");
    puVar1 = puVar5 + 0x18;
    FUN_0046bfb0(param_1,puVar5 + 8,puVar1);
    (**(code **)(param_1 + 0x98))(param_1,"\'");
    uVar4 = *(ulong *)(param_1 + 0x80);
    if (*(int *)(param_1 + 0x28) < 2) {
      if ((uVar4 < 0x18) || ((undefined1 *)(uVar4 - 0x18) < puVar1)) goto LAB_0044ef50;
    }
    else {
      if ((uVar4 < 4) || ((undefined1 *)(uVar4 - 4) < puVar1)) goto LAB_0044ef50;
      uVar2 = (*(uint *)(puVar5 + 0x18) & 0xff00ff00) >> 8 |
              (*(uint *)(puVar5 + 0x18) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1,"\n\t   config 0x%08x",uVar2 >> 0x10 | uVar2 << 0x10);
      uVar2 = (*(uint *)(puVar5 + 0x18) & 0xff00ff00) >> 8 |
              (*(uint *)(puVar5 + 0x18) & 0xff00ff) << 8;
      FUN_0044ed2c(param_1,&DAT_00496c20,uVar2 >> 0x10 | uVar2 << 0x10,0xffffff80);
      if ((*(ulong *)(param_1 + 0x80) < 4) ||
         ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < puVar5 + 0x1c)) goto LAB_0044ef50;
      uVar2 = (*(uint *)(puVar5 + 0x1c) & 0xff00ff00) >> 8 |
              (*(uint *)(puVar5 + 0x1c) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1,"\n\t   state 0x%08x",uVar2 >> 0x10 | uVar2 << 0x10);
      uVar2 = (*(uint *)(puVar5 + 0x1c) & 0xff00ff00) >> 8 |
              (*(uint *)(puVar5 + 0x1c) & 0xff00ff) << 8;
      FUN_0044ed2c(param_1,&DAT_00496ca0,uVar2 >> 0x10 | uVar2 << 0x10,0xfffffcfe);
      if ((*(ulong *)(param_1 + 0x80) < 4) ||
         ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < puVar5 + 0x20)) goto LAB_0044ef50;
      uVar2 = (*(uint *)(puVar5 + 0x20) & 0xff00ff00) >> 8 |
              (*(uint *)(puVar5 + 0x20) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1,"\n\t   curr 0x%08x",uVar2 >> 0x10 | uVar2 << 0x10);
      uVar2 = (*(uint *)(puVar5 + 0x20) & 0xff00ff00) >> 8 |
              (*(uint *)(puVar5 + 0x20) & 0xff00ff) << 8;
      FUN_0044ed2c(param_1,&DAT_00496d00,uVar2 >> 0x10 | uVar2 << 0x10,0xfffff000);
      if ((*(ulong *)(param_1 + 0x80) < 4) ||
         ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < puVar5 + 0x24)) goto LAB_0044ef50;
      uVar2 = (*(uint *)(puVar5 + 0x24) & 0xff00ff00) >> 8 |
              (*(uint *)(puVar5 + 0x24) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))
                (param_1,"\n\t   advertised 0x%08x",uVar2 >> 0x10 | uVar2 << 0x10);
      uVar2 = (*(uint *)(puVar5 + 0x24) & 0xff00ff00) >> 8 |
              (*(uint *)(puVar5 + 0x24) & 0xff00ff) << 8;
      FUN_0044ed2c(param_1,&DAT_00496d00,uVar2 >> 0x10 | uVar2 << 0x10,0xfffff000);
      if ((*(ulong *)(param_1 + 0x80) < 4) ||
         ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < puVar5 + 0x28)) goto LAB_0044ef50;
      uVar2 = (*(uint *)(puVar5 + 0x28) & 0xff00ff00) >> 8 |
              (*(uint *)(puVar5 + 0x28) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1,"\n\t   supported 0x%08x",uVar2 >> 0x10 | uVar2 << 0x10)
      ;
      uVar2 = (*(uint *)(puVar5 + 0x28) & 0xff00ff00) >> 8 |
              (*(uint *)(puVar5 + 0x28) & 0xff00ff) << 8;
      FUN_0044ed2c(param_1,&DAT_00496d00,uVar2 >> 0x10 | uVar2 << 0x10,0xfffff000);
      if ((*(ulong *)(param_1 + 0x80) < 4) ||
         ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < puVar5 + 0x2c)) goto LAB_0044ef50;
      uVar2 = (*(uint *)(puVar5 + 0x2c) & 0xff00ff00) >> 8 |
              (*(uint *)(puVar5 + 0x2c) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1,"\n\t   peer 0x%08x",uVar2 >> 0x10 | uVar2 << 0x10);
      uVar2 = (*(uint *)(puVar5 + 0x2c) & 0xff00ff00) >> 8 |
              (*(uint *)(puVar5 + 0x2c) & 0xff00ff) << 8;
      FUN_0044ed2c(param_1,&DAT_00496d00,uVar2 >> 0x10 | uVar2 << 0x10,0xfffff000);
    }
    uVar6 = uVar6 - 0x30;
    puVar5 = puVar5 + 0x30;
  }
  (*pcVar7)(param_1,&DAT_00494094," (invalid)");
  uVar4 = (ulong)param_4;
  if ((uVar4 <= *(ulong *)(param_1 + 0x80)) &&
     (param_2 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - uVar4))) {
    return param_2 + uVar4;
  }
LAB_0044ef50:
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," [|openflow]");
  return param_3;
}

