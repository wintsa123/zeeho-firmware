// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0042be28
// address: 0x42be28
// body: available
// range: 0x42be28-0x42c19b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042be28(long param_1,uint *param_2,int param_3,uint param_4,int param_5)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint *puVar7;
  undefined2 uVar8;
  code *pcVar9;
  
  uVar5 = FUN_0042aaec(param_5,0);
  if (param_3 - 4U < 0xd) {
    (**(code **)(param_1 + 0x98))
              (param_1,"\n\t\ttruncated lfb selector: %d bytes missing! ",0xc - (param_3 - 4U));
  }
  else {
    param_3 = param_3 + -0xc;
    if ((*(ulong *)(param_1 + 0x80) < 8) || ((uint *)(*(ulong *)(param_1 + 0x80) - 8) < param_2)) {
LAB_0042c154:
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,"[|forces]");
    }
    else {
      if (2 < *(int *)(param_1 + 0x28)) {
        uVar2 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
        pcVar9 = *(code **)(param_1 + 0x98);
        uVar6 = FUN_0046c6ac(&DAT_0047fcb8,0,uVar2 >> 0x10 | uVar2 << 0x10);
        uVar2 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
        uVar3 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
        (*pcVar9)(param_1,"\n%s%s(Classid %x) instance %x\n",uVar5,uVar6,
                  uVar3 >> 0x10 | uVar3 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10);
      }
      param_2 = param_2 + 2;
      while( true ) {
        if ((*(ulong *)(param_1 + 0x80) < 4) || ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < param_2)
           ) goto LAB_0042c154;
        iVar4 = FUN_0042b0f8(param_2,param_3);
        uVar2 = (uint)CONCAT11((char)*param_2,*(undefined1 *)((long)param_2 + 1));
        if (iVar4 != 0) break;
        if ((uVar2 == 0) ||
           (((1 << (ulong)(uVar2 - 1 & 0x1f) & param_4 & 0xffff) == 0 && (-1 < (char)*param_2)))) {
          if (*(int *)(param_1 + 0x28) < 3) {
            (**(code **)(param_1 + 0x98))(param_1,"\n");
          }
          (**(code **)(param_1 + 0x98))
                    (param_1,"\t\tINValid oper-TLV type 0x%x length %d for this ForCES message\n",
                     CONCAT11((char)*param_2,*(undefined1 *)((long)param_2 + 1)),
                     CONCAT11(*(undefined1 *)((long)param_2 + 2),*(undefined1 *)((long)param_2 + 3))
                    );
          uVar8 = 0;
          puVar7 = param_2;
          iVar4 = param_3;
LAB_0042c06c:
          FUN_0042b01c(param_1,puVar7,iVar4,uVar8,param_5 + 1);
        }
        else {
          uVar5 = FUN_0042aaec(param_5 + 1,0);
          if ((*(ulong *)(param_1 + 0x80) < 4) ||
             ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < param_2)) {
            (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,"[|forces]");
          }
          else {
            uVar2 = (uint)CONCAT11((char)*param_2,*(undefined1 *)((long)param_2 + 1));
            puVar1 = &UNK_0047fb50;
            if ((uVar2 - 1 & 0xffff) < 0xe) {
              puVar1 = &UNK_0047fb50 + (ulong)uVar2 * 0x18;
            }
            iVar4 = CONCAT11(*(undefined1 *)((long)param_2 + 2),*(undefined1 *)((long)param_2 + 3))
                    - 4;
            if (2 < *(int *)(param_1 + 0x28)) {
              (**(code **)(param_1 + 0x98))
                        (param_1,"%sOper TLV %s(0x%x) length %d\n",uVar5,*(undefined8 *)(puVar1 + 8)
                         ,uVar2);
            }
            if (iVar4 < 8) {
              (**(code **)(param_1 + 0x98))
                        (param_1,"\t\tOper TLV %s(0x%x) length %d\n",*(undefined8 *)(puVar1 + 8),
                         uVar2,CONCAT11(*(undefined1 *)((long)param_2 + 2),
                                        *(undefined1 *)((long)param_2 + 3)));
              (**(code **)(param_1 + 0x98))
                        (param_1,"\t\tTruncated data size %d minimum required %d\n",iVar4,8);
              uVar8 = *(undefined2 *)(puVar1 + 2);
              puVar7 = param_2 + 1;
              goto LAB_0042c06c;
            }
            if (*(code **)(puVar1 + 0x10) != (code *)0x0) {
              (**(code **)(puVar1 + 0x10))
                        (param_1,param_2 + 1,iVar4,*(undefined2 *)(puVar1 + 2),param_5 + 2);
            }
          }
        }
        uVar2 = CONCAT11(*(undefined1 *)((long)param_2 + 2),*(undefined1 *)((long)param_2 + 3)) + 3
                & 0xfffffffc;
        param_3 = param_3 - uVar2;
        param_2 = (uint *)((long)param_2 + (ulong)uVar2);
        if (param_3 == 0) {
          return 0;
        }
      }
      (**(code **)(param_1 + 0x98))
                (param_1,"\n\t\tMessy oper TLV header, type (0x%x)\n\t\texcess of %d Bytes ",uVar2,
                 param_3 - (uint)CONCAT11(*(undefined1 *)((long)param_2 + 2),
                                          *(undefined1 *)((long)param_2 + 3)));
    }
  }
  return 0xffffffff;
}

