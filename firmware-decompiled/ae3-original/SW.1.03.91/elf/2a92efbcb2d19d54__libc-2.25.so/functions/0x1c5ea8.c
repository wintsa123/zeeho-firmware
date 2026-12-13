// 功能：功能未能确认；可见对 ABS、snprintf 的调用。
// rea decompile_all
// name: fcvt_r
// address: 0x1c5ea8
// body: available
// range: 0x1c5ea8-0x1c617b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int fcvt_r(double __value,int __ndigit,int *__decpt,int *__sign,char *__buf,size_t __len)

{
  undefined *puVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  char *__dest;
  char *__src;
  long lVar5;
  long lVar6;
  int iVar7;
  double param4;
  double dVar8;
  
  if (__buf == (char *)0x0) {
    puVar1 = PTR_00246e40;
    lVar6 = tpidr_el0;
    *(undefined4 *)(puVar1 + lVar6) = 0x16;
    return -1;
  }
  if (ABS(__value) <= 1.79769313486232e+308) {
    iVar7 = -(int)((long)__value >> 0x3f);
    *__sign = iVar7;
    param4 = -__value;
    if (iVar7 == 0) {
      param4 = __value;
    }
    if (__ndigit < 0) {
      iVar4 = -__ndigit;
      iVar7 = 0;
      do {
        dVar8 = param4 * 0.1;
        if (dVar8 < 1.0) {
          __ndigit = 0;
          goto LAB_001c5efc;
        }
        iVar7 = iVar7 + 1;
        param4 = dVar8;
      } while (iVar7 != iVar4);
      __ndigit = 0;
      iVar7 = iVar4;
    }
    else {
      if (0x11 < __ndigit) {
        __ndigit = 0x11;
      }
      iVar7 = 0;
    }
  }
  else {
    if (0x11 < __ndigit) {
      __ndigit = 0x11;
    }
    *__sign = 0;
    param4 = __value;
    iVar7 = 0;
  }
LAB_001c5efc:
  iVar4 = snprintf(__buf,__len,"%.*f",__ndigit,param4);
  lVar6 = (long)iVar4;
  if (lVar6 < (long)__len) {
    if ((lVar6 < 1) || (9 < (byte)*__buf - 0x30)) {
      *__decpt = 0;
      return 0;
    }
    lVar5 = 0;
    do {
      lVar5 = lVar5 + 1;
      if (lVar6 == lVar5) {
        *__decpt = iVar4;
        goto LAB_001c5f64;
      }
    } while ((byte)__buf[lVar5] - 0x30 < 10);
    iVar4 = (int)lVar5;
    *__decpt = iVar4;
    do {
      lVar5 = lVar5 + 1;
      __src = __buf + lVar5;
      if (lVar6 <= lVar5) break;
    } while (9 < (byte)__buf[lVar5] - 0x30);
    if (iVar4 == 1) {
      bVar3 = true;
      if ((*__buf == '0') && (bVar3 = false, !NAN(param4))) {
        bVar3 = param4 == 0.0;
      }
      if (bVar3) {
        __dest = __buf + 1;
      }
      else {
        *__decpt = 0;
        if ((lVar5 < lVar6) && (*__src == '0')) {
          iVar2 = -1;
          do {
            iVar4 = iVar2;
            *__decpt = iVar4;
            lVar5 = lVar5 + 1;
            __src = __buf + lVar5;
            if (lVar6 == lVar5) goto LAB_001c6038;
            iVar2 = iVar4 + -1;
          } while (__buf[lVar5] == '0');
          if (iVar4 < 0) {
            iVar4 = 0;
          }
          __dest = __buf + iVar4;
        }
        else {
          __dest = __buf;
        }
      }
    }
    else {
LAB_001c6038:
      if (iVar4 < 0) {
        iVar4 = 0;
      }
      __dest = __buf + iVar4;
    }
    memmove(__dest,__src,lVar6 - lVar5);
    iVar4 = *__decpt;
    if (iVar4 < 0) {
      iVar4 = 0;
    }
    __buf[lVar6 - (lVar5 - iVar4)] = '\0';
LAB_001c5f64:
    if (iVar7 != 0) {
      *__decpt = *__decpt + iVar7;
      if (lVar6 < (long)(__len - 1)) {
        do {
          iVar7 = iVar7 + -1;
          lVar5 = lVar6 + 1;
          __buf[lVar6] = '0';
          lVar6 = lVar5;
        } while (lVar5 < (long)(__len - 1) && 0 < iVar7);
        __buf[lVar5] = '\0';
      }
    }
    iVar7 = 0;
  }
  else {
    iVar7 = -1;
  }
  return iVar7;
}

