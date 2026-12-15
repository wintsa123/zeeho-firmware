// 功能：功能未能确认；可见对 eglChooseConfig、eglGetError 的调用。
// rea decompile_all
// name: FUN_0040ad10
// address: 0x40ad10
// body: available
// range: 0x40ad10-0x40afd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0040ad10(long param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  void *pvVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  char cVar9;
  uint uVar10;
  int local_f4;
  long *local_f0;
  long *local_e8;
  long *local_e0;
  void *local_d8;
  void *local_d0;
  void *local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined8 local_90;
  undefined4 local_88;
  undefined1 auStack_80 [128];
  
  if (*(long *)(param_1 + 0x20) == 0) {
    cVar1 = FUN_0040a1a0();
    cVar9 = '\0';
    if (cVar1 != '\0') {
      local_c0 = 0x3024;
      local_b8 = 0x3023;
      local_b0 = 0x3022;
      local_a8 = 0x3021;
      local_a0 = 0x3025;
      local_98 = 0x3026;
      local_90 = 0x400003040;
      local_88 = 0x3038;
      local_bc = *(undefined4 *)(param_1 + 0x38);
      local_b4 = *(undefined4 *)(param_1 + 0x3c);
      local_ac = *(undefined4 *)(param_1 + 0x40);
      local_a4 = *(undefined4 *)(param_1 + 0x44);
      local_9c = *(undefined4 *)(param_1 + 0x48);
      local_94 = *(undefined4 *)(param_1 + 0x4c);
      local_f4 = 0;
      iVar2 = eglChooseConfig(*(undefined8 *)(param_1 + 0x18),&local_c0,0,0,&local_f4);
      if (iVar2 == 0) {
        uVar3 = eglGetError();
        FUN_004411f0("eglChooseConfig() (count query) failed with error: %d\n",uVar3);
      }
      else {
        if (local_f4 != 0) {
          local_f0 = (long *)0x0;
          local_e8 = (long *)0x0;
          uVar7 = (ulong)local_f4;
          local_e0 = (long *)0x0;
          if (0x1fffffffffffffff < uVar7) {
            std::__throw_bad_alloc();
          }
          local_f0 = operator_new(uVar7 * 8);
          uVar6 = 0;
          local_e8 = local_f0 + uVar7;
          do {
            local_f0[uVar6] = 0;
            uVar6 = uVar6 + 1;
          } while (uVar7 != uVar6);
          local_e0 = local_e8;
                    /* try { // try from 0040ae7c to 0040aea7 has its CatchHandler @ 0040aff8 */
          iVar2 = eglChooseConfig(*(undefined8 *)(param_1 + 0x18),&local_c0,local_f0,local_f4,
                                  &local_f4);
          if (iVar2 == 0) {
            uVar3 = eglGetError();
            FUN_004411f0("eglChooseConfig() failed with error: %d\n",uVar3);
            cVar1 = '\0';
          }
          else {
            uVar4 = FUN_0040a380(param_1,&local_f0);
            *(undefined8 *)(param_1 + 0x20) = uVar4;
            local_d8 = (void *)0x0;
            local_d0 = (void *)0x0;
            local_c8 = (void *)0x0;
            for (plVar8 = local_f0; local_e8 != plVar8; plVar8 = plVar8 + 1) {
                    /* try { // try from 0040aed4 to 0040afa7 has its CatchHandler @ 0040afd4 */
              FUN_0040a42c(auStack_80,*(undefined8 *)(param_1 + 0x18),*plVar8);
              if (local_d0 == local_c8) {
                FUN_0040b398(&local_d8,local_d0,auStack_80);
              }
              else {
                pvVar5 = (void *)0x0;
                if (local_d0 != (void *)0x0) {
                  pvVar5 = memcpy(local_d0,auStack_80,0x80);
                }
                local_d0 = (void *)((long)pvVar5 + 0x80);
              }
              if (*plVar8 == *(long *)(param_1 + 0x20)) {
                memcpy((void *)(param_1 + 0x58),auStack_80,0x80);
              }
            }
            FUN_00441140("Got %u suitable EGLConfigs:\n",local_f4);
            uVar10 = 0;
            for (pvVar5 = local_d8; pvVar5 != local_d0; pvVar5 = (void *)((long)pvVar5 + 0x80)) {
              if ((uVar10 & 0x1f) == 0) {
                FUN_00409d10();
              }
              FUN_00409d4c(pvVar5);
              uVar10 = uVar10 + 1;
            }
            FUN_00441140("\n");
            FUN_00441140("Best EGLConfig ID: 0x%x\n",*(undefined4 *)(param_1 + 0x88));
            if (local_d8 != (void *)0x0) {
              operator_delete(local_d8);
            }
          }
          if (local_f0 == (long *)0x0) {
            return cVar1;
          }
          operator_delete(local_f0);
          return cVar1;
        }
        FUN_004411f0("eglChooseConfig() didn\'t return any configs\n");
      }
      cVar9 = '\0';
    }
  }
  else {
    cVar9 = '\x01';
  }
  return cVar9;
}

