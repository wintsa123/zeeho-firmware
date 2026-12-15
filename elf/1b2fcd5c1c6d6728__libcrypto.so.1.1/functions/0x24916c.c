// 功能：功能未能确认；可见对 ERR_put_error、time 的调用。
// rea decompile_all
// name: RAND_DRBG_instantiate
// address: 0x24916c
// body: available
// range: 0x24916c-0x2493e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool RAND_DRBG_instantiate(long param_1,undefined8 param_2,ulong param_3)

{
  int iVar1;
  time_t tVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long local_10;
  long local_8;
  
  local_10 = 0;
  local_8 = 0;
  if (*(ulong *)(param_1 + 0x60) < param_3) {
    iVar4 = 299;
    iVar1 = 0x74;
LAB_002491a8:
    uVar7 = 0;
    ERR_put_error(0x24,0x6c,iVar1,"crypto/rand/drbg_lib.c",iVar4);
  }
  else {
    if (*(long *)(param_1 + 0x140) == 0) {
      iVar4 = 0x131;
      iVar1 = 0x80;
      goto LAB_002491a8;
    }
    if (*(int *)(param_1 + 0x98) != 0) {
      iVar4 = 0x138;
      iVar1 = 0x72;
      if (*(int *)(param_1 + 0x98) != 2) {
        iVar1 = 0x67;
      }
      goto LAB_002491a8;
    }
    *(undefined4 *)(param_1 + 0x98) = 2;
    uVar5 = *(ulong *)(param_1 + 0x40);
    uVar6 = *(ulong *)(param_1 + 0x48);
    lVar3 = (long)*(int *)(param_1 + 0x30);
    if ((*(long *)(param_1 + 0x50) != 0) && (*(long *)(param_1 + 0x158) == 0)) {
      uVar5 = uVar5 + *(long *)(param_1 + 0x50);
      lVar3 = lVar3 + *(int *)(param_1 + 0x30) / 2;
      uVar6 = uVar6 + *(long *)(param_1 + 0x58);
    }
    iVar1 = *(int *)(param_1 + 0x88);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x8c) = 0;
    }
    else {
      iVar1 = iVar1 + 1;
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      *(int *)(param_1 + 0x8c) = iVar1;
    }
    if (*(code **)(param_1 + 0x148) == (code *)0x0) {
      uVar7 = 0;
    }
    else {
      uVar7 = (**(code **)(param_1 + 0x148))(param_1,&local_8,lVar3,uVar5,uVar6,0);
    }
    if (uVar5 <= uVar7 && uVar7 <= uVar6) {
      uVar5 = 0;
      if (*(long *)(param_1 + 0x50) == 0) {
LAB_00249384:
        iVar1 = (*(code *)**(undefined8 **)(param_1 + 0x140))
                          (param_1,local_8,uVar7,local_10,uVar5,param_2,param_3);
        if (iVar1 != 0) {
          *(undefined4 *)(param_1 + 0x70) = 1;
          *(undefined4 *)(param_1 + 0x98) = 1;
          tVar2 = time((time_t *)0x0);
          *(time_t *)(param_1 + 0x78) = tVar2;
          *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x8c);
          goto LAB_002491bc;
        }
        iVar4 = 0x165;
        iVar1 = 0x6c;
      }
      else {
        if (*(code **)(param_1 + 0x158) == (code *)0x0) {
          uVar5 = 0;
          goto LAB_00249384;
        }
        uVar5 = (**(code **)(param_1 + 0x158))
                          (param_1,&local_10,*(int *)(param_1 + 0x30) / 2,*(long *)(param_1 + 0x50),
                           *(undefined8 *)(param_1 + 0x58));
        if ((*(ulong *)(param_1 + 0x50) <= uVar5) && (uVar5 <= *(ulong *)(param_1 + 0x58)))
        goto LAB_00249384;
        iVar4 = 0x15e;
        iVar1 = 0x6f;
      }
      ERR_put_error(0x24,0x6c,iVar1,"crypto/rand/drbg_lib.c",iVar4);
      goto LAB_002491bc;
    }
    ERR_put_error(0x24,0x6c,0x6e,"crypto/rand/drbg_lib.c",0x156);
  }
  uVar5 = 0;
LAB_002491bc:
  if ((local_8 != 0) && (*(code **)(param_1 + 0x150) != (code *)0x0)) {
    (**(code **)(param_1 + 0x150))(param_1,local_8,uVar7);
  }
  if ((local_10 != 0) && (*(code **)(param_1 + 0x160) != (code *)0x0)) {
    (**(code **)(param_1 + 0x160))(param_1,local_10,uVar5);
  }
  return *(int *)(param_1 + 0x98) == 1;
}

