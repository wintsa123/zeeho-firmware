// 功能：功能未能确认；可见发起系统调用或异常请求的操作。
// rea decompile_all
// name: FUN_0046d690
// address: 0x46d690
// body: available
// range: 0x46d690-0x46d6e3 inclusive
// range: 0x46d6e8-0x46d77b inclusive
// range: 0x46d780-0x46d823 inclusive
// range: 0x46d828-0x46d893 inclusive
// range: 0x46d898-0x46d8bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0046d690(undefined8 param_1,ulong param_2)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined1 *puVar13;
  undefined1 auStack_4b0 [1040];
  char *local_50;
  long local_48;
  char acStack_40 [16];
  undefined8 local_30 [6];
  
  iVar4 = FUN_0045ea68("/proc/self/loginuid",0);
  if (iVar4 != -1) {
    lVar8 = tpidr_el0;
    do {
      iVar5 = FUN_00402410(iVar4,acStack_40,0xc);
      lVar9 = (long)iVar5;
      if (lVar9 != -1) {
        bVar1 = lVar9 == 0xc || lVar9 < 1;
        goto LAB_0046d724;
      }
    } while (*(int *)((undefined *)0x80 + lVar8) == 4);
    bVar1 = true;
LAB_0046d724:
    CallSupervisor(0);
    if (!bVar1) {
      acStack_40[lVar9] = '\0';
      uVar6 = FUN_0041bab8(0x39,acStack_40,&local_50,10);
      if ((local_50 != acStack_40) && (*local_50 == '\0')) {
        bVar1 = false;
        uVar12 = 0x400;
        puVar3 = auStack_4b0;
        puVar13 = auStack_4b0;
        do {
          uVar10 = uVar12 * 2;
          iVar4 = FUN_00444f50(uVar6,local_30,puVar13,uVar12,&local_48);
          if (iVar4 != 0x22) {
            uVar11 = 0xffffffff;
            if ((iVar4 == 0) && (local_48 != 0)) {
              lVar8 = FUN_00401240(local_30[0]);
              if (param_2 < lVar8 + 1U) {
                lVar8 = tpidr_el0;
                uVar11 = 0x22;
                *(undefined4 *)((undefined *)0x80 + lVar8) = 0x22;
              }
              else {
                uVar11 = 0;
                FUN_00401d00(param_1,local_30[0]);
              }
            }
LAB_0046d868:
            if (!bVar1) {
              return uVar11;
            }
            FUN_00437fd0(puVar13);
            return uVar11;
          }
          if ((uVar10 < 0x8001) || (iVar4 = FUN_004633d8(uVar10), iVar4 != 0)) {
            lVar8 = -(uVar10 + 0x10);
            puVar2 = puVar3 + lVar8;
            puVar7 = puVar3 + lVar8;
            uVar12 = uVar12 * 3;
            if (puVar13 != puVar3 + uVar10 + lVar8) {
              uVar12 = uVar10;
            }
          }
          else {
            puVar2 = puVar13;
            if (!bVar1) {
              puVar2 = (undefined1 *)0x0;
            }
            puVar7 = (undefined1 *)FUN_00438090(puVar2,uVar10);
            if (puVar7 == (undefined1 *)0x0) {
              uVar11 = 0xc;
              goto LAB_0046d868;
            }
            bVar1 = true;
            puVar2 = puVar3;
            uVar12 = uVar10;
          }
          puVar3 = puVar2;
          puVar13 = puVar7;
        } while( true );
      }
    }
  }
  return 0xffffffff;
}

