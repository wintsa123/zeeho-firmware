// 功能：功能未能确认；可见对 _mcount、mmc_send_io_op_cond 的调用。
// rea decompile_all
// name: mmc_attach_sdio
// address: 0x10eab0
// body: available
// range: 0x10eab0-0x10eb0b inclusive
// range: 0x10eb10-0x10eb7b inclusive
// range: 0x10eb80-0x10ecab inclusive
// range: 0x10ecb0-0x10ecbb inclusive
// range: 0x10ecc0-0x10eceb inclusive
// range: 0x10ecf0-0x10ecf3 inclusive
// range: 0x10ecf8-0x10ed63 inclusive
// range: 0x10ed68-0x10eddf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong mmc_attach_sdio(long param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  byte local_5;
  uint local_4;
  
  _mcount();
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x10ecf4);
    (*pcVar1)();
  }
  if ((*(byte *)(param_1 + 0x350) >> 1 & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x10ed64);
    (*pcVar1)();
  }
  uVar7 = mmc_send_io_op_cond(param_1,0,&local_4);
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  mmc_attach_bus(param_1,&PTR_FUN_001145f8);
  if (*(int *)(param_1 + 0x2e0) != 0) {
    *(int *)(param_1 + 0x2dc) = *(int *)(param_1 + 0x2e0);
  }
  iVar2 = mmc_select_voltage(param_1,local_4);
  if (iVar2 == 0) {
    uVar7 = 0xffffffea;
    goto LAB_0010ec4c;
  }
  uVar3 = FUN_0010d9e0(param_1,iVar2,0,0);
  uVar7 = (ulong)uVar3;
  if (uVar3 != 0) goto LAB_0010ec4c;
  lVar11 = *(long *)(param_1 + 0x3a0);
  if ((*(uint *)(param_1 + 0x314) >> 0xd & 1) == 0) {
LAB_0010eb60:
    *(undefined4 *)(lVar11 + 0x454) = 0;
    uVar3 = local_4 >> 0x1c & 7;
    if (uVar3 == 0) {
      mmc_release_host(param_1);
      uVar3 = mmc_add_card(*(undefined8 *)(param_1 + 0x3a0));
      uVar7 = (ulong)uVar3;
      if (uVar3 == 0) goto LAB_0010ed38;
    }
    else {
      plVar12 = (long *)(lVar11 + 0x470);
      uVar5 = 0;
      do {
        lVar10 = *(long *)(param_1 + 0x3a0);
        uVar6 = uVar5 + 1;
        plVar8 = (long *)sdio_alloc_func(lVar10);
        if (plVar8 < (long *)0xfffffffffffff001) {
          *(uint *)(plVar8 + 0x58) = uVar6;
          if ((*(uint *)(lVar10 + 0x2c8) >> 2 & 1) == 0) {
            if ((*(uint *)(*plVar8 + 0x2c8) >> 4 & 1) == 0) {
              uVar4 = mmc_io_rw_direct(*plVar8,0,0,uVar6 * 0x100,0,&local_5);
              uVar7 = (ulong)uVar4;
              if (uVar4 == 0) {
                local_5 = local_5 & 0xf;
                if (local_5 == 0xf) {
                  uVar4 = mmc_io_rw_direct(*plVar8,0,0,(int)plVar8[0x58] * 0x100 + 1,0,&local_5);
                  uVar7 = (ulong)uVar4;
                  if (uVar4 != 0) goto LAB_0010ec20;
                  *(byte *)((long)plVar8 + 0x2c4) = local_5;
                }
                else {
                  *(byte *)((long)plVar8 + 0x2c4) = local_5;
                }
                goto LAB_0010ec10;
              }
            }
            else {
              *(undefined1 *)((long)plVar8 + 0x2c4) = 0;
LAB_0010ec10:
              uVar4 = sdio_read_func_cis(plVar8);
              uVar7 = (ulong)uVar4;
              if (uVar4 == 0) goto LAB_0010ebdc;
            }
LAB_0010ec20:
            sdio_remove_func(plVar8);
            goto LAB_0010ec28;
          }
          lVar9 = *plVar8;
          *(undefined2 *)((long)plVar8 + 0x2c6) = *(undefined2 *)(lVar9 + 0x464);
          *(undefined2 *)(plVar8 + 0x59) = *(undefined2 *)(lVar9 + 0x466);
          *(uint *)((long)plVar8 + 0x2cc) = (uint)*(ushort *)(lVar9 + 0x468);
LAB_0010ebdc:
          *(long **)(lVar10 + ((ulong)uVar5 + 0x8e) * 8) = plVar8;
        }
        else {
          uVar7 = (ulong)plVar8 & 0xffffffff;
          if ((int)plVar8 != 0) goto LAB_0010ec28;
        }
        if ((*(uint *)(param_1 + 0x314) >> 0xd & 1) != 0) {
          pm_runtime_enable(*plVar12 + 8);
        }
        plVar12 = plVar12 + 1;
        *(int *)(lVar11 + 0x454) = *(int *)(lVar11 + 0x454) + 1;
        uVar5 = uVar6;
      } while (uVar3 != uVar6);
      mmc_release_host(param_1);
      uVar5 = mmc_add_card(*(undefined8 *)(param_1 + 0x3a0));
      uVar7 = (ulong)uVar5;
      if (uVar5 == 0) {
        uVar5 = 0;
        do {
          uVar6 = sdio_add_func(*(undefined8 *)
                                 (*(long *)(param_1 + 0x3a0) + (long)(int)uVar5 * 8 + 0x470));
          uVar7 = (ulong)uVar6;
          if (uVar6 != 0) goto LAB_0010edb8;
          uVar5 = uVar5 + 1;
        } while (uVar3 != uVar5);
LAB_0010ed38:
        __mmc_claim_host(param_1,0);
        return 0;
      }
    }
LAB_0010edb8:
    FUN_0010e8c0(param_1);
    __mmc_claim_host(param_1,0);
  }
  else {
    uVar3 = __pm_runtime_set_status(lVar11 + 8,0);
    uVar7 = (ulong)uVar3;
    if (uVar3 == 0) {
      pm_runtime_enable(lVar11 + 8);
      goto LAB_0010eb60;
    }
  }
LAB_0010ec28:
  mmc_release_host(param_1);
  if (*(long *)(param_1 + 0x3a0) != 0) {
    FUN_0010e8c0(param_1);
  }
  __mmc_claim_host(param_1,0);
LAB_0010ec4c:
  mmc_detach_bus(param_1);
  lVar11 = *(long *)(param_1 + 0x58);
  if (lVar11 == 0) {
    lVar11 = *(long *)(param_1 + 0x18);
  }
  printk(&DAT_00117a30,lVar11,uVar7);
  return uVar7;
}

