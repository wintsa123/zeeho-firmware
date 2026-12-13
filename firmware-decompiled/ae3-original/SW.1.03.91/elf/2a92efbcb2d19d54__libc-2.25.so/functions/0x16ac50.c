// 功能：功能未能确认；可见对 _IO_switch_to_get_mode、_IO_doallocbuf 的调用。
// rea decompile_all
// name: _IO_file_seekoff
// address: 0x16ac50
// body: available
// range: 0x16ac50-0x16b1cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong _IO_file_seekoff(uint *param_1,ulong param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 auStack_80 [16];
  uint local_70;
  long local_50;
  
  if (param_4 == 0) {
    if (*(long *)(param_1 + 0xe) == 0) {
      lVar10 = 0;
      lVar9 = *(long *)(param_1 + 0x24);
    }
    else {
      uVar4 = *param_1;
      uVar5 = *(ulong *)(param_1 + 8);
      uVar7 = *(ulong *)(param_1 + 10);
      if ((uVar4 & 0x1000) == 0 || uVar7 <= uVar5) {
        lVar9 = *(long *)(param_1 + 0x24);
      }
      else {
        lVar9 = *(long *)(param_1 + 0x36);
        if (0xbcf < lVar9 - 0x243db0U) {
          FUN_0016a2d8();
        }
        lVar9 = (**(code **)(lVar9 + 0x80))(param_1,0,2);
        if (lVar9 == -1) {
          return 0xffffffffffffffff;
        }
        *(long *)(param_1 + 0x24) = lVar9;
      }
      if (uVar5 < uVar7) {
        if ((uVar4 & 0x1000) == 0) {
          lVar10 = *(long *)(param_1 + 10) - *(long *)(param_1 + 4);
        }
        else {
          lVar10 = *(long *)(param_1 + 10) - *(long *)(param_1 + 8);
        }
      }
      else {
        lVar10 = *(long *)(param_1 + 2) - *(long *)(param_1 + 4);
      }
    }
    if (lVar9 == -1) {
      lVar9 = *(long *)(param_1 + 0x36);
      if (0xbcf < lVar9 - 0x243db0U) {
        FUN_0016a2d8();
      }
      lVar9 = (**(code **)(lVar9 + 0x80))(param_1,0,1);
      if (lVar9 == -1) {
        return 0xffffffffffffffff;
      }
    }
    if (-1 < lVar10 + lVar9) {
      return lVar10 + lVar9;
    }
LAB_0016b194:
    puVar2 = PTR_00246e40;
    lVar9 = tpidr_el0;
    uVar5 = 0xffffffffffffffff;
    *(undefined4 *)(puVar2 + lVar9) = 0x16;
  }
  else {
    if ((*(long *)(param_1 + 6) == *(long *)(param_1 + 4)) &&
       (*(ulong *)(param_1 + 8) == *(ulong *)(param_1 + 10))) {
      bVar1 = true;
LAB_0016ad78:
      if ((*param_1 >> 0xb & 1) != 0) goto LAB_0016ac8c;
      if (*(long *)(param_1 + 0xe) == 0) goto LAB_0016ad8c;
LAB_0016aca4:
      if (param_3 == 1) goto LAB_0016adc4;
LAB_0016acac:
      if (param_3 != 2) {
LAB_0016af90:
        uVar7 = *(ulong *)(param_1 + 0x24);
        uVar4 = *param_1;
        uVar5 = param_2;
        if (uVar7 != 0xffffffffffffffff) {
          lVar9 = *(long *)(param_1 + 6);
          goto joined_r0x0016afa4;
        }
        goto LAB_0016ae18;
      }
      lVar9 = *(long *)(param_1 + 0x36);
      if (0xbcf < lVar9 - 0x243db0U) {
        FUN_0016a2d8();
      }
      iVar3 = (**(code **)(lVar9 + 0x90))(param_1,auStack_80);
      if ((iVar3 == 0) && ((local_70 & 0xf000) == 0x8000)) {
        param_3 = 0;
        param_2 = param_2 + local_50;
        goto LAB_0016af90;
      }
    }
    else {
      bVar1 = false;
      if (*(ulong *)(param_1 + 10) <= *(ulong *)(param_1 + 8)) goto LAB_0016ad78;
LAB_0016ac8c:
      iVar3 = _IO_switch_to_get_mode(param_1);
      if (iVar3 != 0) {
        return 0xffffffffffffffff;
      }
      if (*(long *)(param_1 + 0xe) != 0) goto LAB_0016aca4;
LAB_0016ad8c:
      if (*(void **)(param_1 + 6) != (void *)0x0) {
        free(*(void **)(param_1 + 6));
        *param_1 = *param_1 & 0xfffffeff;
      }
      _IO_doallocbuf(param_1);
      uVar6 = *(undefined8 *)(param_1 + 0xe);
      *(undefined8 *)(param_1 + 2) = uVar6;
      *(undefined8 *)(param_1 + 4) = uVar6;
      *(undefined8 *)(param_1 + 6) = uVar6;
      *(undefined8 *)(param_1 + 8) = uVar6;
      *(undefined8 *)(param_1 + 10) = uVar6;
      *(undefined8 *)(param_1 + 0xc) = uVar6;
      if (param_3 != 1) goto LAB_0016acac;
LAB_0016adc4:
      uVar7 = *(ulong *)(param_1 + 0x24);
      param_2 = param_2 - (*(long *)(param_1 + 4) - *(long *)(param_1 + 2));
      if (uVar7 != 0xffffffffffffffff) {
        uVar5 = param_2 + uVar7;
        if ((long)uVar5 < 0) goto LAB_0016b194;
        lVar9 = *(long *)(param_1 + 6);
        param_3 = 0;
        uVar4 = *param_1;
joined_r0x0016afa4:
        if ((lVar9 != 0) && ((uVar4 >> 8 & 1) == 0)) {
          lVar10 = *(long *)(param_1 + 0xe);
          lVar9 = uVar7 - (*(long *)(param_1 + 4) - lVar10);
          if ((lVar9 <= (long)uVar5 && uVar7 != uVar5) &&
              ((long)uVar5 < lVar9 || (long)uVar5 <= (long)uVar7)) {
            *param_1 = uVar4 & 0xffffffef;
            *(ulong *)(param_1 + 2) = lVar10 + (uVar5 - lVar9);
            *(long *)(param_1 + 6) = lVar10;
            *(long *)(param_1 + 8) = lVar10;
            *(long *)(param_1 + 10) = lVar10;
            *(long *)(param_1 + 0xc) = lVar10;
            if (-1 < (long)uVar7) {
              lVar9 = *(long *)(param_1 + 0x36);
              if (0xbcf < lVar9 - 0x243db0U) {
                FUN_0016a2d8();
                uVar7 = *(ulong *)(param_1 + 0x24);
              }
              (**(code **)(lVar9 + 0x80))(param_1,uVar7,0);
            }
            return uVar5;
          }
        }
LAB_0016ae18:
        param_2 = uVar5;
        if ((uVar4 >> 2 & 1) == 0) {
          uVar7 = *(long *)(param_1 + 0xe) - *(long *)(param_1 + 0x10) & uVar5;
          param_2 = uVar5 - uVar7;
          if (*(long *)(param_1 + 0x10) - *(long *)(param_1 + 0xe) < (long)param_2) {
            param_2 = 0;
            uVar7 = uVar5;
          }
          lVar9 = *(long *)(param_1 + 0x36);
          if (0xbcf < lVar9 - 0x243db0U) {
            FUN_0016a2d8();
          }
          lVar9 = (**(code **)(lVar9 + 0x80))(param_1,uVar7,0);
          if (lVar9 < 0) {
            return 0xffffffffffffffff;
          }
          if (param_2 == 0) {
            lVar10 = 0;
LAB_0016b054:
            lVar8 = *(long *)(param_1 + 0xe);
            *(long *)(param_1 + 6) = lVar8;
            *(long *)(param_1 + 8) = lVar8;
            *param_1 = *param_1 & 0xffffffef;
            *(ulong *)(param_1 + 2) = lVar8 + param_2;
            *(long *)(param_1 + 4) = lVar8 + lVar10;
            *(long *)(param_1 + 10) = lVar8;
            *(long *)(param_1 + 0xc) = lVar8;
            *(long *)(param_1 + 0x24) = lVar9;
            return uVar5;
          }
          lVar10 = *(long *)(param_1 + 0x36);
          if (0xbcf < lVar10 - 0x243db0U) {
            FUN_0016a2d8();
          }
          uVar7 = param_2;
          if (!bVar1) {
            uVar7 = *(long *)(param_1 + 0x10) - *(long *)(param_1 + 0xe);
          }
          lVar10 = (**(code **)(lVar10 + 0x70))(param_1,*(long *)(param_1 + 0xe),uVar7);
          if ((long)param_2 <= lVar10) {
            lVar9 = lVar9 + lVar10;
            goto LAB_0016b054;
          }
          if (lVar10 == -1) {
            param_3 = 1;
          }
          else {
            param_2 = param_2 - lVar10;
            param_3 = 1;
          }
        }
      }
    }
    _IO_unsave_markers(param_1);
    lVar9 = *(long *)(param_1 + 0x36);
    if (0xbcf < lVar9 - 0x243db0U) {
      FUN_0016a2d8();
    }
    uVar5 = (**(code **)(lVar9 + 0x80))(param_1,param_2,param_3);
    if (uVar5 == 0xffffffffffffffff) {
      return 0xffffffffffffffff;
    }
    uVar6 = *(undefined8 *)(param_1 + 0xe);
    *param_1 = *param_1 & 0xffffffef;
    *(undefined8 *)(param_1 + 2) = uVar6;
    *(undefined8 *)(param_1 + 4) = uVar6;
    *(undefined8 *)(param_1 + 6) = uVar6;
    *(undefined8 *)(param_1 + 8) = uVar6;
    *(undefined8 *)(param_1 + 10) = uVar6;
    *(undefined8 *)(param_1 + 0xc) = uVar6;
    *(ulong *)(param_1 + 0x24) = uVar5;
  }
  return uVar5;
}

