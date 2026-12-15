// 功能：功能未能确认；可见对 time、inet_ntoa 的调用。
// rea decompile_all
// name: FUN_0042d348
// address: 0x42d348
// body: available
// range: 0x42d348-0x42d56f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042d348(long param_1,in_addr param_2,long param_3,uint *param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  time_t tVar5;
  uint *puVar6;
  long *plVar7;
  long lVar8;
  char *pcVar9;
  undefined1 uVar10;
  in_addr iVar11;
  undefined1 auStack_278 [16];
  in_addr local_268;
  undefined1 auStack_25c [604];
  
  FUN_0042d05c(auStack_278,param_1,2);
  local_268.s_addr = param_2.s_addr;
  if (param_2.s_addr == 0) {
    if (param_3 == 0) {
      if (param_4 == (uint *)0x0) {
LAB_0042d414:
        puVar4 = (uint *)0x0;
        uVar3 = (uint)DAT_004be088;
        do {
          if ((((uVar3 & 0xff) != 0) && ((uVar3 & 0xff) != 0xff)) &&
             (uVar1 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8,
             iVar11.s_addr = uVar1 >> 0x10 | uVar1 << 0x10, iVar11.s_addr != DAT_004be070._4_4_)) {
            for (plVar7 = (long *)DAT_004be0d8; plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
              if (iVar11.s_addr == *(uint *)(plVar7 + 1)) goto LAB_0042d494;
            }
            puVar6 = (uint *)FUN_0042c97c(iVar11.s_addr);
            if (puVar6 == (uint *)0x0) {
              iVar2 = FUN_0042d0c4(iVar11.s_addr,param_1 + 0x1c,param_5);
              if (iVar2 != 0) goto LAB_0042d3f8;
            }
            else if (puVar4 == (uint *)0x0) {
              puVar4 = puVar6;
            }
            else {
              if (*puVar6 < *puVar4) {
                puVar4 = puVar6;
              }
            }
          }
LAB_0042d494:
          uVar3 = uVar3 + 1;
        } while (uVar3 != DAT_004be088._4_4_ + 1);
        if (((puVar4 == (uint *)0x0) ||
            (uVar3 = *puVar4, tVar5 = time((time_t *)0x0), (uint)tVar5 <= uVar3)) ||
           (iVar2 = FUN_0042d0c4(puVar4[1],param_1 + 0x1c,param_5), iVar2 == 0)) {
          iVar11.s_addr = 0;
        }
        else {
          iVar11.s_addr = puVar4[1];
        }
      }
      else {
        iVar11.s_addr = *param_4;
        uVar3 = (iVar11.s_addr & 0xff00ff00) >> 8 | (iVar11.s_addr & 0xff00ff) << 8;
        uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
        if (((uVar3 < (uint)DAT_004be088) || (DAT_004be088._4_4_ < uVar3)) ||
           ((puVar4 = (uint *)FUN_0042c97c(iVar11.s_addr), puVar4 != (uint *)0x0 &&
            (uVar3 = *puVar4, tVar5 = time((time_t *)0x0), (uint)tVar5 <= uVar3))))
        goto LAB_0042d414;
      }
LAB_0042d3f8:
      local_268.s_addr = iVar11.s_addr;
    }
    else {
      local_268.s_addr = *(uint *)(param_3 + 4);
    }
    if (local_268.s_addr != 0) {
      lVar8 = FUN_0042e3e8(param_1,0xc);
      if (lVar8 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = *(undefined1 *)(lVar8 + -1);
      }
      lVar8 = FUN_0042cc78(auStack_25c,local_268.s_addr,_DAT_004be0a8,lVar8,uVar10);
      if (lVar8 != 0) goto LAB_0042d520;
    }
    FUN_00408420("no free IP addresses. OFFER abandoned");
  }
  else {
LAB_0042d520:
    uVar3 = FUN_0042cc28(param_1);
    uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
    FUN_0042e584(auStack_278,0x33,uVar3 >> 0x10 | uVar3 << 0x10);
    FUN_0042d13c(auStack_278);
    pcVar9 = inet_ntoa(local_268);
    FUN_00408420("sending OFFER of %s",pcVar9);
    FUN_0042d1c4(auStack_278,0);
  }
  return;
}

