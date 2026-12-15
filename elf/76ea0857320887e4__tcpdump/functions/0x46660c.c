// 功能：功能未能确认；检查 uVar14 与掩码 0x14e0 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0046660c
// address: 0x46660c
// body: available
// range: 0x46660c-0x466b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046660c(long param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulong uVar14;
  uint *puVar15;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar16;
  undefined8 in_stack_ffffffffffffff50;
  undefined4 uVar18;
  undefined8 uVar17;
  undefined8 in_stack_ffffffffffffff58;
  undefined4 uVar19;
  undefined8 in_stack_ffffffffffffff60;
  undefined4 uVar20;
  undefined8 in_stack_ffffffffffffff68;
  undefined4 uVar22;
  undefined8 uVar21;
  undefined8 in_stack_ffffffffffffff70;
  undefined4 uVar23;
  
  uVar22 = (undefined4)((ulong)in_stack_ffffffffffffff68 >> 0x20);
  uVar18 = (undefined4)((ulong)in_stack_ffffffffffffff50 >> 0x20);
  uVar19 = (undefined4)((ulong)in_stack_ffffffffffffff58 >> 0x20);
  uVar20 = (undefined4)((ulong)in_stack_ffffffffffffff60 >> 0x20);
  uVar23 = (undefined4)((ulong)in_stack_ffffffffffffff70 >> 0x20);
  if ((*(ulong *)(param_1 + 0x80) < 4) ||
     (puVar15 = (uint *)(*(ulong *)(param_1 + 0x80) - 4), puVar15 < param_2)) {
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
  }
  else {
    uVar3 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
    uVar10 = uVar3 >> 0x10;
    uVar14 = (ulong)((uVar3 & 0xffff) >> 9) & 0xf;
    if (0xd < (uint)uVar14) {
      return;
    }
    uVar14 = 1L << uVar14;
    if ((uVar14 & 0x14e0) == 0) {
      if ((uVar14 & 0x90f) != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        if (param_2 + 5 <= puVar15) {
          uVar2 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
          uVar16 = (uVar3 & 0xffff) >> 5 & 0xf;
          uVar1 = (uVar2 & 0xffff) >> 0xd;
          uVar4 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
          uVar11 = uVar4 >> 0x10;
          uVar5 = uVar11 | uVar4 << 0x10;
          uVar6 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
          uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
          uVar7 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
          uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
          if (uVar16 < 7) {
            uVar12 = FUN_0046c6ac(&DAT_004a89b8,"unknown");
            uVar13 = FUN_0046c6ac(&DAT_004a8a88,"Unknown",uVar1);
            (*UNRECOVERED_JUMPTABLE)
                      (param_1,
                       "TIPC v%u.0 %u.%u.%u:%u > %u, headerlength %u bytes, MessageSize %u bytes, %s, messageType %s"
                       ,(uVar3 & 0xffff) >> 0xd,(uVar4 & 0xffff) >> 8,uVar5 >> 0xc & 0xfff,
                       uVar11 & 0xfff,uVar6,uVar7,uVar16 << 2,uVar10,uVar12,uVar13);
            return;
          }
          if (param_2 + 7 <= puVar15) {
            uVar8 = (param_2[6] & 0xff00ff00) >> 8 | (param_2[6] & 0xff00ff) << 8;
            uVar9 = (param_2[7] & 0xff00ff00) >> 8 | (param_2[7] & 0xff00ff) << 8;
            uVar12 = FUN_0046c6ac(&DAT_004a89b8,"unknown");
            uVar13 = FUN_0046c6ac(&DAT_004a8a88,"Unknown",uVar1);
            (*UNRECOVERED_JUMPTABLE)
                      (param_1,
                       "TIPC v%u.0 %u.%u.%u:%u > %u.%u.%u:%u, headerlength %u bytes, MessageSize %u bytes, %s, messageType %s"
                       ,(uVar3 & 0xffff) >> 0xd,(uVar8 & 0xffff) >> 8,
                       (uVar8 >> 0x10 | uVar8 << 0x10) >> 0xc & 0xfff,uVar8 >> 0x10 & 0xfff,uVar6,
                       (uVar9 & 0xffff) >> 8,(uVar9 >> 0x10 | uVar9 << 0x10) >> 0xc & 0xfff,
                       uVar9 >> 0x10 & 0xfff,CONCAT44(uVar18,uVar7),CONCAT44(uVar19,uVar16 << 2),
                       CONCAT44(uVar20,uVar10),uVar12,uVar13);
            if (*(int *)(param_1 + 0x28) == 0) {
              return;
            }
            uVar3 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
                    /* WARNING: Could not recover jumptable at 0x00466958. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(param_1 + 0x98))
                      (param_1,
                       "\n\tPrevious Node %u.%u.%u, Broadcast Ack %u, Link Ack %u, Link Sequence %u"
                       ,(uVar4 & 0xffff) >> 8,uVar5 >> 0xc & 0xfff,uVar11 & 0xfff,uVar2 >> 0x10,
                       uVar3 & 0xffff,uVar3 >> 0x10);
            return;
          }
        }
        goto LAB_00466990;
      }
      if (((uint)uVar14 >> 0xd & 1) == 0) {
        return;
      }
      if (param_2 + 3 <= puVar15) {
        uVar1 = param_2[2];
        uVar2 = param_2[3];
        uVar4 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        uVar12 = FUN_0046c6ac(&DAT_004a89b8,"unknown");
        uVar13 = FUN_0046c6ac(&DAT_004a8ae0,"Unknown",(uVar4 & 0xffff) >> 0xd);
        uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
        uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
        (*UNRECOVERED_JUMPTABLE)
                  (param_1,
                   "TIPC v%u.0 %u.%u.%u > %u.%u.%u, headerlength %u bytes, MessageSize %u bytes, %s, messageType %s"
                   ,(uVar3 & 0xffff) >> 0xd,(uVar2 & 0xffff) >> 8,
                   (uVar2 >> 0x10 | uVar2 << 0x10) >> 0xc & 0xfff,uVar2 >> 0x10 & 0xfff,
                   (uVar1 & 0xffff) >> 8,(uVar1 >> 0x10 | uVar1 << 0x10) >> 0xc & 0xfff,
                   uVar1 >> 0x10 & 0xfff,((uVar3 & 0xffff) >> 5 & 0xf) << 2,CONCAT44(uVar18,uVar10),
                   uVar12,uVar13);
        if (*(int *)(param_1 + 0x28) == 0) {
          return;
        }
        if ((3 < *(ulong *)(param_1 + 0x80)) &&
           (param_2 + 5 <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) {
          uVar3 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
                    /* WARNING: Could not recover jumptable at 0x00466784. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(param_1 + 0x98))
                    (param_1,"\n\tNodeSignature %u, network_id %u, media_id %u",uVar4 >> 0x10,
                     uVar3 >> 0x10 | uVar3 << 0x10,param_2[5] >> 0x18);
          return;
        }
      }
    }
    else if (param_2 + 7 <= puVar15) {
      uVar1 = param_2[6];
      uVar2 = param_2[7];
      uVar4 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      uVar12 = FUN_0046c6ac(&DAT_004a89b8,"unknown");
      uVar13 = FUN_0046c6ac(&DAT_004a8a88,"Unknown",(uVar4 & 0xffff) >> 0xd);
      uVar17 = CONCAT44(uVar18,uVar10);
      uVar10 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
      uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
      uVar21 = CONCAT44(uVar22,uVar4 >> 0x10 | uVar4 << 0x10);
      (*UNRECOVERED_JUMPTABLE)
                (param_1,
                 "TIPC v%u.0 %u.%u.%u > %u.%u.%u, headerlength %u bytes, MessageSize %u bytes, %s, messageType %s (0x%08x)"
                 ,(uVar3 & 0xffff) >> 0xd,(uVar1 & 0xffff) >> 8,
                 (uVar1 >> 0x10 | uVar1 << 0x10) >> 0xc & 0xfff,uVar1 >> 0x10 & 0xfff,
                 (uVar10 & 0xffff) >> 8,(uVar10 >> 0x10 | uVar10 << 0x10) >> 0xc & 0xfff,
                 uVar10 >> 0x10 & 0xfff,((uVar3 & 0xffff) >> 5 & 0xf) << 2,uVar17,uVar12,uVar13,
                 uVar21);
      if (*(int *)(param_1 + 0x28) == 0) {
        return;
      }
      if ((0x27 < *(ulong *)(param_1 + 0x80)) &&
         (param_2 <= (uint *)(*(ulong *)(param_1 + 0x80) - 0x28))) {
        uVar3 = (param_2[9] & 0xff00ff00) >> 8 | (param_2[9] & 0xff00ff) << 8;
        uVar10 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
        uVar1 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
        uVar2 = (param_2[8] & 0xff00ff00) >> 8 | (param_2[8] & 0xff00ff) << 8;
        uVar5 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1,
                   "\n\tPrevious Node %u.%u.%u, Session No. %u, Broadcast Ack %u, Sequence Gap %u,  Broadcast Gap After %u, Broadcast Gap To %u, Last Sent Packet No. %u, Next sent Packet No. %u, Transport Sequence %u, msg_count %u, Link Tolerance %u"
                   ,(uVar5 & 0xffff) >> 8,(uVar5 >> 0x10 | uVar5 << 0x10) >> 0xc & 0xfff,
                   uVar5 >> 0x10 & 0xfff,
                   ((param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8) & 0xffff,
                   uVar4 >> 0x10,uVar4 & 0x1fff,uVar1 & 0xffff,uVar1 >> 0x10,
                   CONCAT44((int)((ulong)uVar17 >> 0x20),uVar10) & 0xffffffff0000ffff,uVar10 >> 0x10
                   ,uVar2 >> 0x10 | uVar2 << 0x10,
                   CONCAT44((int)((ulong)uVar21 >> 0x20),uVar3) & 0xffffffff0000ffff,
                   CONCAT44(uVar23,uVar3 >> 0x10));
        return;
      }
    }
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
  }
LAB_00466990:
                    /* WARNING: Could not recover jumptable at 0x00466990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_00494094,&UNK_004a8ad8);
  return;
}

