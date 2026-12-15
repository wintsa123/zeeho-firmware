// 功能：功能未能确认；函数体调用了 FUN_0043c3e8、FUN_00402220。
// rea decompile_all
// name: FUN_004c8c78
// address: 0x4c8c78
// body: available
// range: 0x4c8c78-0x4c8e1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c8c78(undefined8 param_1,undefined1 *param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  undefined1 auStack_298 [8];
  undefined1 local_290;
  undefined1 local_28f;
  undefined1 local_28e;
  undefined1 auStack_188 [65];
  undefined1 auStack_147 [65];
  undefined1 auStack_106 [65];
  undefined1 auStack_c5 [65];
  undefined1 auStack_84 [65];
  undefined1 auStack_43 [67];
  
  FUN_0043c3e8(auStack_298);
  FUN_00402220(auStack_188);
  FUN_0042b720(&DAT_0050ed6f);
  lVar3 = FUN_004a5254(param_1);
  if (lVar3 != 0) {
    while (iVar2 = FUN_0042ee48(lVar3), iVar2 != -1) {
      local_290 = (undefined1)iVar2;
      local_28f = 0;
      if (iVar2 == 10) {
        local_28f = 0xd;
        local_28e = 0;
      }
      puVar5 = &local_290;
      if (iVar2 == 0x5c || iVar2 == 0x25) {
        iVar2 = FUN_0042ee48(lVar3);
        puVar5 = auStack_84;
        if (iVar2 != 0x6d) {
          if (iVar2 < 0x6e) {
            if (iVar2 == 0x53) {
LAB_004c8de4:
              puVar5 = auStack_188;
            }
            else if (iVar2 < 0x54) {
              if (iVar2 != 0x44) {
                bVar1 = iVar2 == 0x4f;
                goto LAB_004c8d90;
              }
LAB_004c8dbc:
              puVar5 = auStack_43;
            }
            else if (iVar2 == 0x68) {
LAB_004c8db4:
              puVar5 = auStack_147;
            }
            else {
              puVar5 = param_2;
              if (iVar2 != 0x6c) {
                if (iVar2 == 100) {
                  uVar4 = FUN_0043bd50(auStack_298);
                  FUN_00441558(&local_290,0x101,"%A, %d %B %Y",uVar4);
                  goto LAB_004c8ddc;
                }
                goto LAB_004c8dd8;
              }
            }
          }
          else {
            puVar5 = auStack_106;
            if (iVar2 != 0x72) {
              if (iVar2 < 0x73) {
                if (iVar2 == 0x6e) goto LAB_004c8db4;
                bVar1 = iVar2 == 0x6f;
LAB_004c8d90:
                if (bVar1) goto LAB_004c8dbc;
LAB_004c8dd8:
                local_290 = (undefined1)iVar2;
              }
              else {
                if (iVar2 != 0x74) {
                  if (iVar2 < 0x74) goto LAB_004c8de4;
                  puVar5 = auStack_c5;
                  if (iVar2 != 0x76) goto LAB_004c8dd8;
                  goto LAB_004c8de8;
                }
                FUN_004a7114(&local_290,0x101,auStack_298);
              }
LAB_004c8ddc:
              puVar5 = &local_290;
            }
          }
        }
      }
LAB_004c8de8:
      FUN_0042ef60(puVar5,PTR_DAT_00525948);
    }
    FUN_0042a198(lVar3);
    FUN_004a5d4c();
  }
  return;
}

