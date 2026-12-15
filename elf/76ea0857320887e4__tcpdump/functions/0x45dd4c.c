// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0045dd4c
// address: 0x45dd4c
// body: available
// range: 0x45dd4c-0x45e027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045dd4c(long param_1,char *param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  code *UNRECOVERED_JUMPTABLE;
  
  if (((*(long *)(param_1 + 0x80) != 0) &&
      (pcVar9 = (char *)(*(long *)(param_1 + 0x80) + -1), param_2 <= pcVar9)) &&
     (param_2 + 1 <= pcVar9)) {
    bVar2 = param_2[1];
    cVar3 = *param_2;
    bVar1 = bVar2 & 0x7f;
    if (param_4 != (undefined8 *)0x0 && param_5 != (undefined8 *)0x0) {
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      uVar7 = (*(code *)*param_4)(param_1,param_4[1]);
      uVar8 = (*(code *)*param_5)(param_1,param_5[1]);
      (*UNRECOVERED_JUMPTABLE)(param_1,"%s > %s, ",uVar7,uVar8);
    }
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
    uVar7 = FUN_0046c6ac(&DAT_0049f0e0,"RRCP-0x%02x",cVar3);
    pcVar9 = " node information query";
    if (param_2[1] < '\0') {
      pcVar9 = " node information reply";
    }
    (*UNRECOVERED_JUMPTABLE)(param_1,"%s %s",uVar7,pcVar9 + 0x12);
    if (cVar3 == '\x01') {
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      uVar7 = FUN_0046c6ac(&DAT_0049f110,"unknown opcode (0x%02x)",bVar1);
      (*UNRECOVERED_JUMPTABLE)(param_1,": %s",uVar7);
    }
    bVar1 = bVar1 - 1;
    if (bVar1 < 2) {
      if ((*(ulong *)(param_1 + 0x80) < 6) ||
         ((char *)(*(ulong *)(param_1 + 0x80) - 6) < param_2 + 4)) goto LAB_0045dfe8;
      (**(code **)(param_1 + 0x98))
                (param_1," addr=0x%04x, data=0x%08x",*(undefined2 *)(param_2 + 4),
                 *(undefined4 *)(param_2 + 6));
    }
    if (cVar3 == '\x01') {
      if ((*(ulong *)(param_1 + 0x80) < 2) ||
         ((char *)(*(ulong *)(param_1 + 0x80) - 2) < param_2 + 2)) goto LAB_0045dfe8;
      (**(code **)(param_1 + 0x98))(param_1,", auth=0x%04x",CONCAT11(param_2[2],param_2[3]));
    }
    if ((bVar2 & 0x7f) == 0 && cVar3 == '\x01') {
      if (-1 < param_2[1]) {
        return;
      }
      if ((3 < *(ulong *)(param_1 + 0x80)) &&
         (param_2 + 0xe <= (char *)(*(ulong *)(param_1 + 0x80) - 4))) {
        cVar3 = param_2[4];
        cVar4 = param_2[5];
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        uVar7 = FUN_004101c0(param_1,param_2 + 6);
        uVar5 = (*(uint *)(param_2 + 0xe) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0xe) & 0xff00ff) << 8;
                    /* WARNING: Could not recover jumptable at 0x0045df80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)
                  (param_1,
                   " downlink_port=%d, uplink_port=%d, uplink_mac=%s, vendor_id=%08x ,chip_id=%04x "
                   ,cVar3,cVar4,uVar7,uVar5 >> 0x10 | uVar5 << 0x10,
                   CONCAT11(param_2[0xc],param_2[0xd]));
        return;
      }
    }
    else {
      if ((1 < bVar1) && (cVar3 != '\x02')) {
        return;
      }
      if ((3 < *(ulong *)(param_1 + 0x80)) &&
         (param_2 + 0xe <= (char *)(*(ulong *)(param_1 + 0x80) - 4))) {
        uVar5 = (*(uint *)(param_2 + 10) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 10) & 0xff00ff) << 8;
        uVar6 = (*(uint *)(param_2 + 0xe) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0xe) & 0xff00ff) << 8;
                    /* WARNING: Could not recover jumptable at 0x0045dfe4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0x98))
                  (param_1,", cookie=0x%08x%08x ",uVar6 >> 0x10 | uVar6 << 0x10,
                   uVar5 >> 0x10 | uVar5 << 0x10);
        return;
      }
    }
  }
LAB_0045dfe8:
                    /* WARNING: Could not recover jumptable at 0x0045e00c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,&UNK_0049f20b);
  return;
}

