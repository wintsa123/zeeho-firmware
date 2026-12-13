// 功能：功能未能确认；可见对 _mcount、__mmc_claim_host 的调用。
// rea decompile_all
// name: mmc_rescan
// address: 0x104ed0
// body: available
// range: 0x104ed0-0x10504b inclusive
// range: 0x105050-0x10518b inclusive
// range: 0x105190-0x1051cb inclusive
// range: 0x1051d0-0x105203 inclusive
// range: 0x105208-0x105213 inclusive
// range: 0x105218-0x10524b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mmc_rescan(long param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  code *pcVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  
  _mcount();
  if (*(int *)(param_1 + -0x7c) == 0) {
    if (((*(uint *)(param_1 + -0xbc) >> 8 & 1) != 0) && (*(int *)(param_1 + -0x78) != 0)) {
      return;
    }
    lVar8 = param_1 + -0x3d0;
    *(undefined4 *)(param_1 + -0x78) = 1;
    if ((*(char *)(param_1 + -0x38) != '\0') && (*(long *)(*(long *)(param_1 + -0x110) + 0x78) != 0)
       ) {
      __mmc_claim_host(lVar8,0);
      (**(code **)(*(long *)(param_1 + -0x110) + 0x78))(lVar8);
      mmc_release_host(lVar8);
      *(undefined1 *)(param_1 + -0x38) = 0;
    }
    lVar6 = param_1 + -0x94;
    uVar4 = _raw_spin_lock_irqsave(lVar6);
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
    _raw_spin_unlock_irqrestore(lVar6,uVar4);
    if (((*(long *)(param_1 + 0x78) != 0) && ((*(byte *)(param_1 + -0x80) >> 2 & 1) == 0)) &&
       ((*(uint *)(param_1 + -0xbc) >> 8 & 1) == 0)) {
      (**(code **)(*(long *)(param_1 + 0x78) + 8))(lVar8);
    }
    *(undefined4 *)(param_1 + 0x60) = 0;
    uVar4 = _raw_spin_lock_irqsave(lVar6);
    iVar3 = *(int *)(param_1 + 0x80) + -1;
    *(int *)(param_1 + 0x80) = iVar3;
    if ((iVar3 == 0) && (*(long *)(param_1 + 0x78) != 0)) {
      FUN_00101788(lVar8);
    }
    _raw_spin_unlock_irqrestore(lVar6,uVar4);
    uVar4 = _raw_spin_lock_irqsave(lVar6);
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
    _raw_spin_unlock_irqrestore(lVar6,uVar4);
    if (*(long *)(param_1 + 0x78) == 0) {
      uVar4 = _raw_spin_lock_irqsave(lVar6);
      iVar3 = *(int *)(param_1 + 0x80) + -1;
      *(int *)(param_1 + 0x80) = iVar3;
      if ((iVar3 == 0) && (*(long *)(param_1 + 0x78) != 0)) {
        FUN_00101788(lVar8);
      }
      _raw_spin_unlock_irqrestore(lVar6,uVar4);
      __mmc_claim_host(lVar8,0);
      if ((((*(uint *)(param_1 + -0xbc) >> 8 & 1) != 0) ||
          (pcVar5 = *(code **)(*(long *)(param_1 + -0x110) + 0x28), pcVar5 == (code *)0x0)) ||
         (iVar3 = (*pcVar5)(lVar8), iVar3 != 0)) {
        uVar2 = *(uint *)(param_1 + -0x100);
        uVar7 = 400000;
        lVar6 = 0;
        do {
          uVar1 = uVar7;
          if (uVar7 < uVar2) {
            uVar1 = uVar2;
          }
          *(uint *)(param_1 + -0xf8) = uVar1;
          if (*(char *)(param_1 + -0x88) != '\x02') {
            FUN_00103f78(lVar8,*(undefined4 *)(param_1 + -0xf4));
          }
          if ((*(int *)(param_1 + -0xbc) < 0) &&
             (pcVar5 = *(code **)(*(long *)(param_1 + -0x110) + 0x70), pcVar5 != (code *)0x0)) {
            (*pcVar5)(lVar8);
          }
          if ((*(uint *)(param_1 + -0xb8) >> 0x13 & 1) == 0) {
            sdio_reset(lVar8);
          }
          mmc_go_idle(lVar8);
          uVar2 = *(uint *)(param_1 + -0xb8);
          if ((uVar2 >> 0x15 & 1) == 0) {
            mmc_send_if_cond(lVar8,*(undefined4 *)(param_1 + -0xf4));
            uVar2 = *(uint *)(param_1 + -0xb8);
            if ((uVar2 >> 0x13 & 1) == 0) goto LAB_001051a4;
LAB_001051b4:
            if ((uVar2 >> 0x15 & 1) == 0) {
              iVar3 = mmc_attach_sd(lVar8);
              if (iVar3 == 0) goto LAB_001051f8;
              uVar2 = *(uint *)(param_1 + -0xb8);
            }
          }
          else if ((uVar2 >> 0x13 & 1) == 0) {
LAB_001051a4:
            iVar3 = mmc_attach_sdio(lVar8);
            if (iVar3 != 0) {
              uVar2 = *(uint *)(param_1 + -0xb8);
              goto LAB_001051b4;
            }
            goto LAB_001051f8;
          }
          if (((uVar2 >> 0x16 & 1) == 0) && (iVar3 = mmc_attach_mmc(lVar8), iVar3 == 0))
          goto LAB_001051f8;
          if (*(char *)(param_1 + -0x88) != '\0') {
            FUN_00104198(lVar8);
          }
          uVar2 = *(uint *)(param_1 + -0x100);
          if ((uVar7 <= uVar2) || (lVar6 + 4 == 0x10)) goto LAB_001051f8;
          uVar7 = *(uint *)((long)&DAT_00114044 + lVar6);
          lVar6 = lVar6 + 4;
        } while( true );
      }
      if (*(char *)(param_1 + -0x88) != '\0') {
        FUN_00104198(lVar8);
      }
LAB_001051f8:
      mmc_release_host(lVar8);
    }
    else {
      uVar4 = _raw_spin_lock_irqsave(lVar6);
      iVar3 = *(int *)(param_1 + 0x80) + -1;
      *(int *)(param_1 + 0x80) = iVar3;
      if ((iVar3 == 0) && (*(long *)(param_1 + 0x78) != 0)) {
        FUN_00101788(lVar8);
      }
      _raw_spin_unlock_irqrestore(lVar6,uVar4);
    }
    if ((*(uint *)(param_1 + -0xbc) >> 5 & 1) != 0) {
      queue_delayed_work_on(4,_system_freezable_wq,param_1,0xfa);
      return;
    }
  }
  return;
}

