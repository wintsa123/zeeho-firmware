// 功能：功能未能确认；可见对 EVP_PKEY_set1_tls_encodedpoint 的调用。
// rea decompile_all
// name: FUN_00141198
// address: 0x141198
// body: available
// range: 0x141198-0x141403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00141198(long param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int extraout_w9;
  long lVar8;
  long lVar9;
  uint local_34;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [8];
  long local_18;
  undefined8 local_10;
  long local_8;
  
  if ((*(int *)(param_1 + 200) != 0) && ((*(uint *)(param_1 + 0x6f0) >> 1 & 1) == 0)) {
    return 1;
  }
  if (*(long *)(*(long *)(param_1 + 0xa8) + 0x408) == 0) {
    iVar1 = FUN_001403ac(param_2,auStack_20);
    if (iVar1 == 0) {
      uVar7 = 0x278;
      uVar6 = 0x9f;
      uVar5 = 0x32;
      iVar1 = 0;
LAB_0014124c:
      FUN_0014345c(param_1,uVar5,0x1cf,uVar6,"ssl/statem/extensions_srvr.c",uVar7);
      return iVar1;
    }
    FUN_001536ac(param_1,&local_30,&uStack_28);
    lVar8 = *(long *)(*(long *)(param_1 + 0x510) + 0x240);
    if (lVar8 == 0) {
      uVar7 = 0x287;
      uVar6 = 0xd1;
      uVar5 = 0x6d;
    }
    else {
      uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x510) + 0x248);
      if ((*(short *)(*(long *)(param_1 + 0xa8) + 0x406) == 0) || (local_18 != 0)) {
        iVar3 = 0;
        do {
          do {
            do {
              iVar1 = iVar3;
              if (local_18 == 0) {
                return 1;
              }
              iVar3 = FUN_001402fc(auStack_20,&local_34);
              if (((iVar3 == 0) || (iVar3 = FUN_00140340(auStack_20,&local_10), iVar3 == 0)) ||
                 (local_8 == 0)) {
                uVar7 = 0x29b;
                uVar6 = 0x9f;
                uVar5 = 0x32;
                goto LAB_0014120c;
              }
              iVar3 = iVar1;
            } while (extraout_w9 != 0);
            uVar2 = (uint)*(ushort *)(*(long *)(param_1 + 0xa8) + 0x406);
            if ((uVar2 != 0) && ((uVar2 != local_34 || (local_18 != 0)))) {
              uVar7 = 0x2ae;
              uVar6 = 0x6c;
              goto LAB_00141310;
            }
            iVar3 = FUN_0014c848(param_1,local_34,uVar5,lVar8,0);
            if (iVar3 == 0) {
              uVar7 = 0x2b5;
              goto LAB_001412ac;
            }
            iVar3 = FUN_0014c848(param_1,(undefined2)local_34,local_30,uStack_28,1);
          } while (iVar3 == 0);
          lVar9 = *(long *)(param_1 + 0xa8);
          lVar4 = FUN_0012982c((undefined2)local_34);
          *(long *)(lVar9 + 0x408) = lVar4;
          if (lVar4 == 0) {
            uVar7 = 0x2c1;
            uVar6 = 0x13a;
            uVar5 = 0x50;
            goto LAB_0014124c;
          }
          lVar4 = *(long *)(param_1 + 0xa8);
          *(short *)(lVar4 + 0x406) = (short)local_34;
          iVar1 = EVP_PKEY_set1_tls_encodedpoint(*(undefined8 *)(lVar4 + 0x408),local_10,local_8);
          iVar3 = 1;
        } while (iVar1 != 0);
        uVar7 = 0x2cb;
        uVar6 = 0x132;
        iVar1 = 0;
LAB_00141310:
        uVar5 = 0x2f;
        goto LAB_0014124c;
      }
      uVar7 = 0x292;
LAB_001412ac:
      uVar6 = 0x6c;
      uVar5 = 0x2f;
    }
  }
  else {
    uVar7 = 0x272;
    uVar6 = 0x44;
    uVar5 = 0x50;
  }
LAB_0014120c:
  FUN_0014345c(param_1,uVar5,0x1cf,uVar6,"ssl/statem/extensions_srvr.c",uVar7);
  return 0;
}

