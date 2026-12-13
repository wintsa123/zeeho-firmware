// 功能：功能未能确认；函数体调用了 FUN_00427ff0、FUN_00418690。
// rea decompile_all
// name: FUN_00425390
// address: 0x425390
// body: available
// range: 0x425390-0x425687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00425390(long *param_1,undefined1 *param_2,undefined2 param_3,uint param_4,long param_5,
                uint param_6)

{
  undefined1 *puVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  char *pcVar6;
  uint uVar7;
  char cVar8;
  
  param_4 = param_4 & 0xff;
  FUN_00427ff0(2,
               "Request range: dest addr %02x:%02x:%02x:%02x:%02x:%02x rand interval %u min AP %u n_responders %u"
               ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3,param_4,
               param_6);
  if ((param_4 == 0) || (param_6 < param_4)) {
    pcVar6 = "Request range: Wrong min AP count";
  }
  else {
    lVar4 = FUN_00418690(param_1,param_2);
    if ((lVar4 != 0) && ((*(uint *)(lVar4 + 0x34) >> 5 & 1) != 0)) {
      if ((*(byte *)(lVar4 + 0x1cc) >> 2 & 1) != 0) {
        if ((*(byte *)((long)param_1 + 0xb73) >> 1 & 1) != 0) {
          FUN_00427ff0(2,"Request range: Range request is already in process; overriding");
          *(byte *)((long)param_1 + 0xb73) = *(byte *)((long)param_1 + 0xb73) & 0xfd;
          FUN_00426024(FUN_00424a58,param_1,0);
        }
        plVar5 = (long *)FUN_00428cc0(0x106);
        if (plVar5 == (long *)0x0) {
          return -1;
        }
        cVar8 = *(char *)((long)param_1 + 0xb72) + '\x01';
        if (cVar8 == '\0') {
          cVar8 = '\x01';
        }
        *(char *)((long)param_1 + 0xb72) = cVar8;
        FUN_00424a94(plVar5,5);
        FUN_00424a94(plVar5,0);
        FUN_00424a94(plVar5,*(undefined1 *)((long)param_1 + 0xb72));
        FUN_00424afc(plVar5,0);
        FUN_00424a94(plVar5,0x26);
        pcVar6 = (char *)FUN_00428e7c(plVar5,1);
        FUN_00424a94(plVar5,1);
        FUN_00424a94(plVar5,0);
        FUN_00424a94(plVar5,0x10);
        uVar7 = 0;
        FUN_00424afc(plVar5,param_3);
        FUN_00424a94(plVar5,param_4);
        do {
          puVar1 = (undefined1 *)(param_5 + (ulong)(uVar7 * 6));
          lVar4 = FUN_004247c0(param_1,puVar1,0);
          if (lVar4 == 0) {
            FUN_00427ff0(3,"Missing neighbor report for %02x:%02x:%02x:%02x:%02x:%02x",*puVar1,
                         puVar1[1],puVar1[2],puVar1[3],puVar1[4],puVar1[5]);
LAB_00425590:
            FUN_00428e10(plVar5);
            return -1;
          }
          if ((ulong)(*plVar5 - plVar5[1]) < *(long *)(*(long *)(lVar4 + 0x40) + 8) + 2U) {
            FUN_00427ff0(5,"Too long range request");
            goto LAB_00425590;
          }
          FUN_00424a94(plVar5,0x34);
          uVar7 = uVar7 + 1;
          FUN_00424a94(plVar5,*(undefined1 *)(*(long *)(lVar4 + 0x40) + 8));
          FUN_00424abc(plVar5,*(undefined8 *)(lVar4 + 0x40));
          if (param_6 <= uVar7) {
            *pcVar6 = (char)plVar5[1] + -7;
            iVar2 = FUN_00414624(param_1,*(undefined4 *)(*param_1 + 0x8b0),0,param_2,plVar5[2],
                                 plVar5[1]);
            FUN_00428e10(plVar5);
            if (iVar2 == 0) {
              *(byte *)((long)param_1 + 0xb73) = *(byte *)((long)param_1 + 0xb73) | 2;
              FUN_00425ee4(5,0,FUN_00424a58,param_1,0);
              return 0;
            }
            return iVar2;
          }
        } while( true );
      }
      pcVar6 = "Request range: Destination station does not support FTM range report in RRM";
      uVar3 = 5;
      goto LAB_00425414;
    }
    pcVar6 = "Request range: Destination address is not connected";
  }
  uVar3 = 3;
LAB_00425414:
  FUN_00427ff0(uVar3,pcVar6);
  return -1;
}

