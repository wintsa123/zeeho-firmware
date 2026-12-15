// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本、移动可重叠的内存区间的操作。
// rea decompile_all
// name: qfcvt_r
// address: 0x1c6420
// body: available
// range: 0x1c6420-0x1c679b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int qfcvt_r(double __value,int __ndigit,int *__decpt,int *__sign,char *__buf,size_t __len)

{
  char cVar1;
  undefined *puVar2;
  undefined1 auVar3 [16];
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char *__dest;
  long lVar8;
  ulong uVar9;
  long lVar10;
  char *__src;
  ulong in_register_00005008;
  undefined1 auVar11 [16];
  
  if (__buf == (char *)0x0) {
    puVar2 = PTR_00246e40;
    lVar10 = tpidr_el0;
    *(undefined4 *)(puVar2 + lVar10) = 0x16;
    return -1;
  }
  iVar5 = FUN_00203fa0(__value,0xffffffffffffffff);
  if ((iVar5 == 0) && (iVar5 = FUN_00202930(__value,0xffffffffffffffff), iVar5 < 1)) {
    iVar5 = -(int)((long)in_register_00005008 >> 0x3f);
    *__sign = iVar5;
    uVar9 = in_register_00005008 ^ 0x8000000000000000;
    if (iVar5 == 0) {
      uVar9 = in_register_00005008;
    }
    if (__ndigit < 0) {
      iVar7 = 0;
      do {
        iVar5 = iVar7;
        auVar3._8_8_ = uVar9;
        auVar3._0_8_ = __value;
        auVar11 = FUN_00202bc0(__value,0xa000000000000000);
        uVar9 = auVar11._8_8_;
        __value = auVar11._0_8_;
        iVar7 = FUN_00202a78(__value,0);
        if (iVar7 < 0) break;
        iVar7 = iVar5 + 1;
        iVar5 = -__ndigit;
        auVar3 = auVar11;
      } while (iVar7 != -__ndigit);
      uVar9 = auVar3._8_8_;
      __value = auVar3._0_8_;
      __ndigit = 0;
    }
    else {
      iVar5 = 0;
      if (0x24 < __ndigit) {
        __ndigit = 0x24;
      }
    }
  }
  else {
    if (0x24 < __ndigit) {
      __ndigit = 0x24;
    }
    iVar5 = 0;
    *__sign = 0;
    uVar9 = in_register_00005008;
  }
  uVar6 = snprintf(__buf,__len,"%.*Lf",__ndigit,(longdouble)__value);
  lVar10 = (long)(int)uVar6;
  if (lVar10 < (long)__len) {
    if ((lVar10 < 1) || (9 < (byte)*__buf - 0x30)) {
      *__decpt = 0;
      return 0;
    }
    lVar8 = 0;
    do {
      lVar8 = lVar8 + 1;
      if (lVar10 == lVar8) {
        *__decpt = uVar6;
        goto LAB_001c6524;
      }
    } while ((byte)__buf[lVar8] - 0x30 < 10);
    iVar7 = (int)lVar8;
    *__decpt = iVar7;
    do {
      lVar8 = lVar8 + 1;
      __src = __buf + lVar8;
      if (lVar10 <= lVar8) break;
      uVar6 = (byte)__buf[lVar8] - 0x30;
    } while (9 < uVar6);
    if (iVar7 == 1) {
      cVar1 = *__buf;
      iVar7 = FUN_00202820(__value,0,uVar6,uVar9);
      if (iVar7 == 0 || cVar1 != '0') {
        __dest = __buf + 1;
      }
      else {
        *__decpt = 0;
        if ((lVar8 < lVar10) && (*__src == '0')) {
          iVar4 = -1;
          do {
            iVar7 = iVar4;
            *__decpt = iVar7;
            lVar8 = lVar8 + 1;
            __src = __buf + lVar8;
            if (lVar10 == lVar8) goto LAB_001c65f4;
            iVar4 = iVar7 + -1;
          } while (__buf[lVar8] == '0');
          if (iVar7 < 0) {
            iVar7 = 0;
          }
          __dest = __buf + iVar7;
        }
        else {
          __dest = __buf;
        }
      }
    }
    else {
LAB_001c65f4:
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      __dest = __buf + iVar7;
    }
    memmove(__dest,__src,lVar10 - lVar8);
    iVar7 = *__decpt;
    if (iVar7 < 0) {
      iVar7 = 0;
    }
    __buf[lVar10 - (lVar8 - iVar7)] = '\0';
LAB_001c6524:
    if (iVar5 != 0) {
      *__decpt = *__decpt + iVar5;
      if (lVar10 < (long)(__len - 1)) {
        do {
          iVar5 = iVar5 + -1;
          lVar8 = lVar10 + 1;
          __buf[lVar10] = '0';
          lVar10 = lVar8;
        } while (lVar8 < (long)(__len - 1) && 0 < iVar5);
        __buf[lVar8] = '\0';
      }
    }
    iVar5 = 0;
  }
  else {
    iVar5 = -1;
  }
  return iVar5;
}

