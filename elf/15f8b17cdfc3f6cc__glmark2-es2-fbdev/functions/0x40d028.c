// 功能：功能未能确认；可见将 1 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_0040d028
// address: 0x40d028
// body: available
// range: 0x40d028-0x40d2c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040d028(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 *local_30;
  undefined8 *local_28;
  undefined8 local_20;
  long local_18;
  long lStack_10;
  undefined8 local_8;
  
  *param_1 = 0x100000001;
  param_1[1] = 0x100000001;
  param_1[2] = 1;
  *(undefined4 *)(param_1 + 3) = 1;
  local_30 = (undefined8 *)0x0;
  local_28 = (undefined8 *)0x0;
  local_20 = 0;
                    /* try { // try from 0040d068 to 0040d06b has its CatchHandler @ 0040d2e4 */
  FUN_004445a4(param_2,0x3a,&local_30,0);
  for (puVar3 = local_30; puVar3 != local_28; puVar3 = puVar3 + 4) {
    local_18 = 0;
    lStack_10 = 0;
    local_8 = 0;
                    /* try { // try from 0040d0a4 to 0040d2ab has its CatchHandler @ 0040d2c8 */
    FUN_004445a4(puVar3,0x3d,&local_18,0);
    if (lStack_10 - local_18 == 0x40) {
      cVar1 = FUN_0040d2ec(local_18,&DAT_0044adb5);
      if ((cVar1 == '\0') && (cVar1 = FUN_0040d2ec(local_18,&DAT_00445f47), cVar1 == '\0')) {
        cVar1 = FUN_0040d2ec(local_18,"g");
        if ((cVar1 == '\0') && (cVar1 = FUN_0040d2ec(local_18,"green"), cVar1 == '\0')) {
          cVar1 = FUN_0040d2ec(local_18,"b");
          if ((cVar1 == '\0') && (cVar1 = FUN_0040d2ec(local_18,&DAT_00445f51), cVar1 == '\0')) {
            cVar1 = FUN_0040d2ec(local_18,&DAT_00446f45);
            if ((cVar1 == '\0') && (cVar1 = FUN_0040d2ec(local_18,"alpha"), cVar1 == '\0')) {
              cVar1 = FUN_0040d2ec(local_18,"d");
              if ((cVar1 == '\0') && (cVar1 = FUN_0040d2ec(local_18,"depth"), cVar1 == '\0')) {
                cVar1 = FUN_0040d2ec(local_18,"s");
                if ((cVar1 == '\0') && (cVar1 = FUN_0040d2ec(local_18,"stencil"), cVar1 == '\0')) {
                  cVar1 = FUN_0040d2ec(local_18,&DAT_00445f6a);
                  if ((cVar1 != '\0') || (cVar1 = FUN_0040d2ec(local_18,"buffer"), cVar1 != '\0')) {
                    uVar2 = FUN_0040d308(local_18 + 0x20);
                    *(undefined4 *)(param_1 + 3) = uVar2;
                  }
                }
                else {
                  uVar2 = FUN_0040d308(local_18 + 0x20);
                  *(undefined4 *)((long)param_1 + 0x14) = uVar2;
                }
              }
              else {
                uVar2 = FUN_0040d308(local_18 + 0x20);
                *(undefined4 *)(param_1 + 2) = uVar2;
              }
            }
            else {
              uVar2 = FUN_0040d308(local_18 + 0x20);
              *(undefined4 *)((long)param_1 + 0xc) = uVar2;
            }
          }
          else {
            uVar2 = FUN_0040d308(local_18 + 0x20);
            *(undefined4 *)(param_1 + 1) = uVar2;
          }
        }
        else {
          uVar2 = FUN_0040d308(local_18 + 0x20);
          *(undefined4 *)((long)param_1 + 4) = uVar2;
        }
      }
      else {
        uVar2 = FUN_0040d308(local_18 + 0x20);
        *(undefined4 *)param_1 = uVar2;
      }
    }
    else {
      FUN_00441090("Warning: ignoring invalid option string \'%s\' in GLVisualConfig description\n",
                   *puVar3);
    }
    FUN_0040b33c(&local_18);
  }
  FUN_0040b33c(&local_30);
  return;
}

