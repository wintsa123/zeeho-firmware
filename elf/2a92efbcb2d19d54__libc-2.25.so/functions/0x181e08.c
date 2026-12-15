// 功能：功能未能确认；可见对 iswspace_l、towupper_l 的调用。
// rea decompile_all
// name: FUN_00181e08
// address: 0x181e08
// body: available
// range: 0x181e08-0x18228b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00181e08(wint_t *param_1,undefined8 *param_2,uint param_3,int param_4,__locale_t param_5)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  undefined *puVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  wint_t wVar9;
  wint_t wVar10;
  wint_t *pwVar11;
  char *pcVar12;
  ulong uVar13;
  wint_t *pwVar14;
  ulong uVar15;
  wint_t *pwVar16;
  
  pcVar12 = (char *)0x0;
  wVar10 = 0;
  if (param_4 != 0) {
    pcVar12 = *(char **)(param_5->__locales[1] + 0x50);
    if ((byte)(*pcVar12 - 1U) < 0xfe) {
      wVar10 = *(wint_t *)(param_5->__locales[1] + 0x60);
      if (wVar10 == 0) {
        pcVar12 = (char *)0x0;
      }
    }
    else {
      pcVar12 = (char *)0x0;
    }
  }
  bVar4 = param_3 == 1 || 0x24 < param_3;
  if (param_3 == 1 || 0x24 < param_3) {
    puVar5 = PTR_00246e40;
    lVar3 = tpidr_el0;
    *(undefined4 *)(puVar5 + lVar3) = 0x16;
    return 0;
  }
  pwVar16 = param_1;
  while (iVar8 = iswspace_l(*pwVar16,param_5), iVar8 != 0) {
    pwVar16 = pwVar16 + 1;
  }
  wVar9 = *pwVar16;
  if (wVar9 == 0) {
    pwVar11 = param_1;
    goto LAB_00182134;
  }
  if (wVar9 == 0x2d) {
    wVar9 = pwVar16[1];
    bVar7 = true;
    pwVar16 = pwVar16 + 1;
  }
  else {
    bVar7 = false;
    if (wVar9 == 0x2b) {
      wVar9 = pwVar16[1];
      pwVar16 = pwVar16 + 1;
      bVar7 = false;
    }
  }
  pwVar11 = pwVar16;
  if (wVar9 == 0x30) {
    if ((param_3 & 0xffffffef) == 0) {
      wVar9 = towupper_l(pwVar16[1],(__locale_t)&PTR_PTR_00246860);
      if (wVar9 == 0x58) {
        wVar9 = pwVar16[2];
        iVar8 = 0xe;
        param_3 = 0x10;
        pwVar14 = (wint_t *)0x0;
        pwVar16 = pwVar16 + 2;
      }
      else {
        wVar9 = *pwVar16;
        if (param_3 != 0) goto LAB_00181edc;
        iVar8 = 6;
        param_3 = 8;
        pwVar14 = (wint_t *)0x0;
      }
    }
    else {
      if (param_3 != 10) goto LAB_00181ee4;
      iVar8 = 8;
      pwVar14 = (wint_t *)0x0;
      if (pcVar12 != (char *)0x0) {
        if (wVar10 != 0x30) goto LAB_001820c0;
        goto LAB_00182208;
      }
    }
LAB_00181eec:
    bVar1 = (&DAT_00212230)[iVar8];
    uVar13 = *(ulong *)(&DAT_00212258 + (long)iVar8 * 8);
    if (wVar9 != 0 && pwVar14 != pwVar16) {
      uVar15 = 0;
      bVar6 = false;
      pwVar11 = pwVar16;
LAB_00181f58:
      do {
        uVar2 = wVar9 - 0x30;
        if (uVar2 < 10) {
LAB_00181f98:
          if ((int)param_3 <= (int)uVar2) break;
          if ((uVar13 < uVar15) || (!(uVar15 != uVar13 || uVar2 <= bVar1))) {
            pwVar11 = pwVar11 + 1;
            wVar9 = *pwVar11;
            bVar6 = true;
            if (!(wVar9 != 0 && pwVar14 != pwVar11)) break;
            goto LAB_00181f58;
          }
          uVar15 = (ulong)uVar2 + (long)(int)param_3 * uVar15;
        }
        else if (!bVar4 || wVar10 != wVar9) {
          iVar8 = iswalpha_l(wVar9,(__locale_t)&PTR_PTR_00246860);
          if (iVar8 != 0) {
            wVar9 = towupper_l(wVar9,(__locale_t)&PTR_PTR_00246860);
            uVar2 = wVar9 - 0x37;
            goto LAB_00181f98;
          }
          break;
        }
        pwVar11 = pwVar11 + 1;
        wVar9 = *pwVar11;
      } while (!(wVar9 == 0 || pwVar14 == pwVar11));
      if (pwVar16 != pwVar11) {
        if (param_2 != (undefined8 *)0x0) {
          *param_2 = pwVar11;
        }
        if (bVar6) {
          puVar5 = PTR_00246e40;
          lVar3 = tpidr_el0;
          uVar13 = 0x8000000000000000;
          if (!bVar7) {
            uVar13 = 0x7fffffffffffffff;
          }
          *(undefined4 *)(puVar5 + lVar3) = 0x22;
          return uVar13;
        }
        if (!bVar7) {
          if ((long)uVar15 < 0) {
            puVar5 = PTR_00246e40;
            lVar3 = tpidr_el0;
            *(undefined4 *)(puVar5 + lVar3) = 0x22;
            return 0x7fffffffffffffff;
          }
          return uVar15;
        }
        if (uVar15 < 0x8000000000000001) {
          return -uVar15;
        }
        puVar5 = PTR_00246e40;
        lVar3 = tpidr_el0;
        *(undefined4 *)(puVar5 + lVar3) = 0x22;
        return 0x8000000000000000;
      }
      goto LAB_00182134;
    }
  }
  else {
    if (param_3 != 0) {
LAB_00181edc:
      if (param_3 != 10) {
LAB_00181ee4:
        iVar8 = param_3 - 2;
        pwVar14 = (wint_t *)0x0;
        goto LAB_00181eec;
      }
    }
    if (pcVar12 == (char *)0x0) {
      iVar8 = 8;
      param_3 = 10;
      pwVar14 = (wint_t *)0x0;
      goto LAB_00181eec;
    }
    if (wVar10 != wVar9) {
      if (wVar9 != 0) {
LAB_001820c0:
        do {
          if ((9 < wVar9 - 0x30 && wVar10 != wVar9) &&
             ((iVar8 = iswalpha_l(wVar9,(__locale_t)&PTR_PTR_00246860), iVar8 == 0 ||
              (wVar9 = towupper_l(wVar9,(__locale_t)&PTR_PTR_00246860), 9 < (int)(wVar9 - 0x37)))))
          break;
          pwVar11 = pwVar11 + 1;
          wVar9 = *pwVar11;
        } while (wVar9 != 0);
      }
      pwVar14 = (wint_t *)FUN_001422d8(pwVar16,pwVar11,wVar10,pcVar12);
      param_3 = 10;
      iVar8 = 8;
      bVar4 = true;
      wVar9 = *pwVar16;
      goto LAB_00181eec;
    }
  }
LAB_00182208:
  pwVar11 = pwVar16;
LAB_00182134:
  if (param_2 != (undefined8 *)0x0) {
    if ((((long)pwVar11 - (long)param_1 < 5) ||
        (wVar10 = towupper_l(pwVar11[-1],(__locale_t)&PTR_PTR_00246860), wVar10 != 0x58)) ||
       (pwVar11[-2] != 0x30)) {
      *param_2 = param_1;
    }
    else {
      *param_2 = pwVar11 + -1;
    }
  }
  return 0;
}

