// 功能：功能未能确认；可见对 matherr、fwrite 的调用。
// rea decompile_all
// name: FUN_001062e0
// address: 0x1062e0
// body: available
// range: 0x1062e0-0x108907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x108904 to 0x105ba0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_001062e0(double param_1,double param_2,int param_3)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  double dVar4;
  undefined1 auVar5 [16];
  exception local_28;
  
  local_28.arg1 = param_1;
  local_28.arg2 = param_2;
  switch(param_3) {
  case 1:
  case 0x65:
  case 0xc9:
    local_28.type = 1;
    if (param_3 < 100) {
      local_28.name = "acos";
    }
    else {
      local_28.name = "acosl";
      if (param_3 < 200) {
        local_28.name = "acosf";
      }
    }
    if (_LIB_VERSION == 0) {
      local_28.retval = 3.4028234663852886e+38;
    }
    else {
      local_28.retval = NAN;
      if (_LIB_VERSION == 2) {
LAB_00107e80:
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        local_28.retval = NAN;
        *(undefined4 *)(puVar2 + lVar1) = 0x21;
        break;
      }
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("acos: DOMAIN error\n",1,0x13,_stderr);
      }
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x21;
    }
    break;
  case 2:
  case 0x66:
  case 0xca:
    local_28.type = 1;
    if (param_3 < 100) {
      local_28.name = "asin";
    }
    else {
      local_28.name = "asinl";
      if (param_3 < 200) {
        local_28.name = "asinf";
      }
    }
    if (_LIB_VERSION == 0) {
      local_28.retval = 3.4028234663852886e+38;
    }
    else {
      local_28.retval = NAN;
      if (_LIB_VERSION == 2) goto LAB_00107e80;
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("asin: DOMAIN error\n",1,0x13,_stderr);
      }
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x21;
    }
    break;
  case 3:
  case 0x67:
  case 0xcb:
    local_28.type = 1;
    if (param_3 < 100) {
      local_28.name = "atan2";
    }
    else {
      local_28.name = "atan2l";
      if (param_3 < 200) {
        local_28.name = "atan2f";
      }
    }
    local_28.arg1 = param_2;
    local_28.arg2 = param_1;
    if (_LIB_VERSION != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("_LIB_VERSION == _SVID_","../sysdeps/ieee754/k_standard.c",0xa3,
                    "__kernel_standard");
    }
    local_28.retval = 3.4028234663852886e+38;
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("atan2: DOMAIN error\n",1,0x14,_stderr);
      }
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x21;
    }
    break;
  case 4:
  case 0x68:
  case 0xcc:
    local_28.type = 3;
    if (param_3 < 100) {
      local_28.name = "hypot";
    }
    else {
      local_28.name = "hypotl";
      if (param_3 < 200) {
        local_28.name = "hypotf";
      }
    }
    if (_LIB_VERSION == 0) {
      local_28.retval = 3.4028234663852886e+38;
    }
    else {
      local_28.retval = INFINITY;
      if (_LIB_VERSION == 2) {
LAB_00107e38:
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x22;
        local_28.retval = INFINITY;
        break;
      }
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x22;
    }
    break;
  case 5:
  case 0x69:
  case 0xcd:
    local_28.type = 3;
    if (param_3 < 100) {
      local_28.name = "cosh";
    }
    else {
      local_28.name = "coshl";
      if (param_3 < 200) {
        local_28.name = "coshf";
      }
    }
    if (_LIB_VERSION == 0) {
      local_28.retval = 3.4028234663852886e+38;
    }
    else {
      local_28.retval = INFINITY;
      if (_LIB_VERSION == 2) goto LAB_00107e38;
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x22;
    }
    break;
  case 6:
  case 0x6a:
  case 0xce:
    local_28.type = 3;
    if (param_3 < 100) {
      local_28.name = "exp";
    }
    else {
      local_28.name = "expl";
      if (param_3 < 200) {
        local_28.name = "expf";
      }
    }
    if (_LIB_VERSION == 0) {
      local_28.retval = 3.4028234663852886e+38;
    }
    else {
      local_28.retval = INFINITY;
      if (_LIB_VERSION == 2) goto LAB_00107e38;
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x22;
    }
    break;
  case 7:
  case 0x6b:
  case 0xcf:
    local_28.type = 4;
    if (param_3 < 100) {
      local_28.name = "exp";
    }
    else {
      local_28.name = "expl";
      if (param_3 < 200) {
        local_28.name = "expf";
      }
    }
    local_28.retval = 0.0;
    if (_LIB_VERSION == 2) {
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      local_28.retval = 0.0;
      *(undefined4 *)(puVar2 + lVar1) = 0x22;
    }
    else {
      iVar3 = matherr(&local_28);
      if (iVar3 == 0) {
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x22;
      }
    }
    break;
  case 8:
  case 0x6c:
  case 0xd0:
    local_28.type = 1;
    if (param_3 < 100) {
      local_28.name = "y0";
    }
    else {
      local_28.name = "y0l";
      if (param_3 < 200) {
        local_28.name = "y0f";
      }
    }
    if (_LIB_VERSION == 0) {
      local_28.retval = -3.4028234663852886e+38;
    }
    else {
      local_28.retval = -INFINITY;
      if (_LIB_VERSION == 2) {
LAB_00107d90:
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        local_28.retval = -INFINITY;
        *(undefined4 *)(puVar2 + lVar1) = 0x22;
        break;
      }
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("y0: DOMAIN error\n",1,0x11,_stderr);
      }
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x21;
    }
    break;
  case 9:
  case 0x6d:
  case 0xd1:
    local_28.type = 1;
    if (param_3 < 100) {
      local_28.name = "y0";
    }
    else {
      local_28.name = "y0l";
      if (param_3 < 200) {
        local_28.name = "y0f";
      }
    }
    if (_LIB_VERSION == 0) {
      local_28.retval = -3.4028234663852886e+38;
    }
    else {
      local_28.retval = NAN;
      if (_LIB_VERSION == 2) goto LAB_00107e80;
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("y0: DOMAIN error\n",1,0x11,_stderr);
      }
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x21;
    }
    break;
  case 10:
  case 0x6e:
  case 0xd2:
    local_28.type = 1;
    if (param_3 < 100) {
      local_28.name = "y1";
    }
    else {
      local_28.name = "y1l";
      if (param_3 < 200) {
        local_28.name = "y1f";
      }
    }
    if (_LIB_VERSION == 0) {
      local_28.retval = -3.4028234663852886e+38;
    }
    else {
      local_28.retval = -INFINITY;
      if (_LIB_VERSION == 2) goto LAB_00107d90;
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("y1: DOMAIN error\n",1,0x11,_stderr);
      }
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x21;
    }
    break;
  case 0xb:
  case 0x6f:
  case 0xd3:
    local_28.type = 1;
    if (param_3 < 100) {
      local_28.name = "y1";
    }
    else {
      local_28.name = "y1l";
      if (param_3 < 200) {
        local_28.name = "y1f";
      }
    }
    if (_LIB_VERSION == 0) {
      local_28.retval = -3.4028234663852886e+38;
    }
    else {
      local_28.retval = NAN;
      if (_LIB_VERSION == 2) goto LAB_00107e80;
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("y1: DOMAIN error\n",1,0x11,_stderr);
      }
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x21;
    }
    break;
  case 0xc:
  case 0x70:
  case 0xd4:
    local_28.type = 1;
    if (param_3 < 100) {
      local_28.name = "yn";
    }
    else {
      local_28.name = "ynl";
      if (param_3 < 200) {
        local_28.name = "ynf";
      }
    }
    if (_LIB_VERSION == 0) {
      local_28.retval = -3.4028234663852886e+38;
    }
    else {
      if (param_1 < 0.0) {
        local_28.retval = -INFINITY;
        if (((int)param_1 & 1U) != 0) {
          local_28.retval = INFINITY;
        }
      }
      else {
        local_28.retval = -INFINITY;
      }
      if (_LIB_VERSION == 2) {
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x22;
        break;
      }
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("yn: DOMAIN error\n",1,0x11,_stderr);
      }
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x21;
    }
    break;
  case 0xd:
  case 0x71:
  case 0xd5:
    local_28.type = 1;
    if (param_3 < 100) {
      local_28.name = "yn";
    }
    else {
      local_28.name = "ynl";
      if (param_3 < 200) {
        local_28.name = "ynf";
      }
    }
    if (_LIB_VERSION == 0) {
      local_28.retval = -3.4028234663852886e+38;
    }
    else {
      local_28.retval = NAN;
      if (_LIB_VERSION == 2) goto LAB_00107e80;
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("yn: DOMAIN error\n",1,0x11,_stderr);
      }
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x21;
    }
    break;
  case 0xe:
  case 0x72:
  case 0xd6:
    local_28.type = 3;
    if (param_3 < 100) {
      local_28.name = "lgamma";
    }
    else {
      local_28.name = "lgammal";
      if (param_3 < 200) {
        local_28.name = "lgammaf";
      }
    }
    if (_LIB_VERSION == 0) {
      local_28.retval = 3.4028234663852886e+38;
    }
    else {
      local_28.retval = INFINITY;
      if (_LIB_VERSION == 2) goto LAB_00107e38;
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x22;
    }
    break;
  case 0xf:
  case 0x73:
  case 0xd7:
    local_28.type = 2;
    if (param_3 < 100) {
      local_28.name = "lgamma";
    }
    else {
      local_28.name = "lgammal";
      if (param_3 < 200) {
        local_28.name = "lgammaf";
      }
    }
    if (_LIB_VERSION == 0) {
      local_28.retval = 3.4028234663852886e+38;
    }
    else {
      local_28.retval = INFINITY;
      if (_LIB_VERSION == 2) goto LAB_00107e38;
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("lgamma: SING error\n",1,0x13,_stderr);
      }
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x21;
    }
    break;
  case 0x10:
  case 0x74:
  case 0xd8:
    local_28.type = 2;
    if (param_3 < 100) {
      local_28.name = "log";
    }
    else {
      local_28.name = "logl";
      if (param_3 < 200) {
        local_28.name = "logf";
      }
    }
    if (_LIB_VERSION == 0) {
      local_28.retval = -3.4028234663852886e+38;
    }
    else {
      local_28.retval = -INFINITY;
      if (_LIB_VERSION == 2) goto LAB_00107d90;
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("log: SING error\n",1,0x10,_stderr);
      }
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x21;
    }
    break;
  case 0x11:
  case 0x75:
  case 0xd9:
    local_28.type = 1;
    if (param_3 < 100) {
      local_28.name = "log";
    }
    else {
      local_28.name = "logl";
      if (param_3 < 200) {
        local_28.name = "logf";
      }
    }
    if (_LIB_VERSION == 0) {
      local_28.retval = -3.4028234663852886e+38;
    }
    else {
      local_28.retval = NAN;
      if (_LIB_VERSION == 2) goto LAB_00107e80;
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("log: DOMAIN error\n",1,0x12,_stderr);
      }
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x21;
    }
    break;
  case 0x12:
  case 0x76:
  case 0xda:
    local_28.type = 2;
    if (param_3 < 100) {
      local_28.name = "log10";
    }
    else {
      local_28.name = "log10l";
      if (param_3 < 200) {
        local_28.name = "log10f";
      }
    }
    if (_LIB_VERSION == 0) {
      local_28.retval = -3.4028234663852886e+38;
    }
    else {
      local_28.retval = -INFINITY;
      if (_LIB_VERSION == 2) goto LAB_00107d90;
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("log10: SING error\n",1,0x12,_stderr);
      }
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x21;
    }
    break;
  case 0x13:
  case 0x77:
  case 0xdb:
    local_28.type = 1;
    if (param_3 < 100) {
      local_28.name = "log10";
    }
    else {
      local_28.name = "log10l";
      if (param_3 < 200) {
        local_28.name = "log10f";
      }
    }
    if (_LIB_VERSION == 0) {
      local_28.retval = -3.4028234663852886e+38;
    }
    else {
      local_28.retval = NAN;
      if (_LIB_VERSION == 2) goto LAB_00107e80;
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("log10: DOMAIN error\n",1,0x14,_stderr);
      }
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x21;
    }
    break;
  case 0x14:
  case 0x2a:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x78:
  case 0x8e:
  case 0x97:
  case 0x98:
  case 0x99:
  case 0x9a:
  case 0x9b:
  case 0x9c:
  case 0x9d:
  case 0x9e:
  case 0x9f:
  case 0xa0:
  case 0xa1:
  case 0xa2:
  case 0xa3:
  case 0xa4:
  case 0xa5:
  case 0xa6:
  case 0xa7:
  case 0xa8:
  case 0xa9:
  case 0xaa:
  case 0xab:
  case 0xac:
  case 0xad:
  case 0xae:
  case 0xaf:
  case 0xb0:
  case 0xb1:
  case 0xb2:
  case 0xb3:
  case 0xb4:
  case 0xb5:
  case 0xb6:
  case 0xb7:
  case 0xb8:
  case 0xb9:
  case 0xba:
  case 0xbb:
  case 0xbc:
  case 0xbd:
  case 0xbe:
  case 0xbf:
  case 0xc0:
  case 0xc1:
  case 0xc2:
  case 0xc3:
  case 0xc4:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xdc:
  case 0xf2:
  default:
    break;
  case 0x15:
  case 0x79:
  case 0xdd:
    local_28.type = 3;
    if (param_3 < 100) {
      local_28.name = "pow";
    }
    else {
      local_28.name = "powl";
      if (param_3 < 200) {
        local_28.name = "powf";
      }
    }
    param_2 = param_2 * 0.5;
    if (_LIB_VERSION == 0) {
      local_28.retval = 3.4028234663852886e+38;
      if (param_1 < 0.0) {
        dVar4 = rint(param_2);
        if (dVar4 != param_2) {
          local_28.retval = -3.4028234663852886e+38;
        }
        goto LAB_001080e4;
      }
    }
    else {
      local_28.retval = INFINITY;
      if ((param_1 < 0.0) && (dVar4 = rint(param_2), dVar4 != param_2)) {
        local_28.retval = -INFINITY;
      }
LAB_001080e4:
      if (_LIB_VERSION == 2) {
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x22;
        break;
      }
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x22;
    }
    break;
  case 0x16:
  case 0x7a:
  case 0xde:
    local_28.type = 4;
    if (param_3 < 100) {
      local_28.name = "pow";
    }
    else {
      local_28.name = "powl";
      if (param_3 < 200) {
        local_28.name = "powf";
      }
    }
    local_28.retval = 0.0;
    if ((param_1 < 0.0) && (dVar4 = rint(param_2 * 0.5), dVar4 != param_2 * 0.5)) {
      local_28.retval = -0.0;
    }
    if (_LIB_VERSION == 2) {
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x22;
    }
    else {
      iVar3 = matherr(&local_28);
      if (iVar3 == 0) {
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x22;
      }
    }
    break;
  case 0x17:
  case 0x7b:
  case 0xdf:
    local_28.type = 1;
    if (param_3 < 100) {
      local_28.name = "pow";
    }
    else {
      local_28.name = "powl";
      if (param_3 < 200) {
        local_28.name = "powf";
      }
    }
    if (_LIB_VERSION == 0) {
      local_28.retval = 0.0;
    }
    else {
      local_28.retval = -INFINITY;
      if (_LIB_VERSION == 2) goto LAB_00107d90;
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("pow(0,neg): DOMAIN error\n",1,0x19,_stderr);
      }
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x21;
    }
    break;
  case 0x18:
  case 0x7c:
  case 0xe0:
    local_28.type = 1;
    if (param_3 < 100) {
      local_28.name = "pow";
    }
    else {
      local_28.name = "powl";
      if (param_3 < 200) {
        local_28.name = "powf";
      }
    }
    if (_LIB_VERSION == 0) {
      local_28.retval = 0.0;
    }
    else {
      local_28.retval = -NAN;
      if (_LIB_VERSION == 2) {
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x21;
        local_28.retval = -NAN;
        break;
      }
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("neg**non-integral: DOMAIN error\n",1,0x20,_stderr);
      }
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x21;
    }
    else {
    }
    break;
  case 0x19:
  case 0x7d:
  case 0xe1:
    local_28.type = 3;
    if (param_3 < 100) {
      local_28.name = "sinh";
    }
    else {
      local_28.name = "sinhl";
      if (param_3 < 200) {
        local_28.name = "sinhf";
      }
    }
    if (_LIB_VERSION == 0) {
      local_28.retval = 3.4028234663852886e+38;
      if (param_1 <= 0.0) {
        local_28.retval = -3.4028234663852886e+38;
      }
    }
    else {
      local_28.retval = INFINITY;
      if (param_1 <= 0.0) {
        local_28.retval = -INFINITY;
      }
      if (_LIB_VERSION == 2) {
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x22;
        break;
      }
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x22;
    }
    else {
    }
    break;
  case 0x1a:
  case 0x7e:
  case 0xe2:
    local_28.type = 1;
    if (param_3 < 100) {
      local_28.name = "sqrt";
    }
    else {
      local_28.name = "sqrtl";
      if (param_3 < 200) {
        local_28.name = "sqrtf";
      }
    }
    if (_LIB_VERSION == 0) {
      local_28.retval = 0.0;
    }
    else {
      local_28.retval = -NAN;
      if (_LIB_VERSION == 2) {
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x21;
        local_28.retval = -NAN;
        break;
      }
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("sqrt: DOMAIN error\n",1,0x13,_stderr);
      }
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x21;
    }
    else {
    }
    break;
  case 0x1b:
  case 0x7f:
  case 0xe3:
    local_28.type = 1;
    if (param_3 < 100) {
      local_28.name = "fmod";
    }
    else {
      local_28.name = "fmodl";
      if (param_3 < 200) {
        local_28.name = "fmodf";
      }
    }
    if (_LIB_VERSION == 0) {
      local_28.retval = param_1;
    }
    else {
      local_28.retval = -NAN;
      if (_LIB_VERSION == 2) {
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x21;
        local_28.retval = -NAN;
        break;
      }
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("fmod:  DOMAIN error\n",1,0x14,_stderr);
      }
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x21;
    }
    else {
    }
    break;
  case 0x1c:
  case 0x80:
  case 0xe4:
    local_28.type = 1;
    if (param_3 < 100) {
      local_28.name = "remainder";
    }
    else {
      local_28.name = "remainderl";
      if (param_3 < 200) {
        local_28.name = "remainderf";
      }
    }
    local_28.retval = -NAN;
    if (_LIB_VERSION == 2) {
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x21;
      local_28.retval = -NAN;
    }
    else {
      iVar3 = matherr(&local_28);
      if (iVar3 == 0) {
        if (_LIB_VERSION == 0) {
          fwrite("remainder: DOMAIN error\n",1,0x18,_stderr);
        }
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x21;
      }
      else {
      }
    }
    break;
  case 0x1d:
  case 0x81:
  case 0xe5:
    local_28.type = 1;
    if (param_3 < 100) {
      local_28.name = "acosh";
    }
    else {
      local_28.name = "acoshl";
      if (param_3 < 200) {
        local_28.name = "acoshf";
      }
    }
    local_28.retval = -NAN;
    if (_LIB_VERSION == 2) {
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x21;
      local_28.retval = -NAN;
    }
    else {
      iVar3 = matherr(&local_28);
      if (iVar3 == 0) {
        if (_LIB_VERSION == 0) {
          fwrite("acosh: DOMAIN error\n",1,0x14,_stderr);
        }
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x21;
      }
      else {
      }
    }
    break;
  case 0x1e:
  case 0x82:
  case 0xe6:
    local_28.type = 1;
    if (param_3 < 100) {
      local_28.name = "atanh";
    }
    else {
      local_28.name = "atanhl";
      if (param_3 < 200) {
        local_28.name = "atanhf";
      }
    }
    local_28.retval = -NAN;
    if (_LIB_VERSION == 2) {
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x21;
      local_28.retval = -NAN;
    }
    else {
      iVar3 = matherr(&local_28);
      if (iVar3 == 0) {
        if (_LIB_VERSION == 0) {
          fwrite("atanh: DOMAIN error\n",1,0x14,_stderr);
        }
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x21;
      }
      else {
      }
    }
    break;
  case 0x1f:
  case 0x83:
  case 0xe7:
    local_28.type = 2;
    if (param_3 < 100) {
      local_28.name = "atanh";
    }
    else {
      local_28.name = "atanhl";
      if (param_3 < 200) {
        local_28.name = "atanhf";
      }
    }
    local_28.retval = param_1 / 0.0;
    if (_LIB_VERSION == 2) {
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x22;
    }
    else {
      iVar3 = matherr(&local_28);
      if (iVar3 == 0) {
        if (_LIB_VERSION == 0) {
          fwrite("atanh: SING error\n",1,0x12,_stderr);
        }
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x21;
      }
      else {
      }
    }
    break;
  case 0x20:
  case 0x84:
  case 0xe8:
    local_28.type = 3;
    if (param_3 < 100) {
      local_28.name = "scalb";
    }
    else {
      local_28.name = "scalbl";
      if (param_3 < 200) {
        local_28.name = "scalbf";
      }
    }
    local_28.retval = INFINITY;
    if (param_1 <= 0.0) {
      local_28.retval = -INFINITY;
    }
    if (_LIB_VERSION == 2) {
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x22;
    }
    else {
      iVar3 = matherr(&local_28);
      if (iVar3 == 0) {
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x22;
      }
      else {
      }
    }
    break;
  case 0x21:
  case 0x85:
  case 0xe9:
    local_28.type = 4;
    if (param_3 < 100) {
      local_28.name = "scalb";
    }
    else {
      local_28.name = "scalbl";
      if (param_3 < 200) {
        local_28.name = "scalbf";
      }
    }
    local_28.retval = (double)((ulong)param_1 & 0x8000000000000000);
    if (_LIB_VERSION == 2) {
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x22;
    }
    else {
      iVar3 = matherr(&local_28);
      if (iVar3 == 0) {
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x22;
      }
      else {
      }
    }
    break;
  case 0x22:
  case 0x86:
  case 0xea:
    local_28.type = 5;
    if (param_3 < 100) {
      local_28.name = "j0";
    }
    else {
      local_28.name = "j0l";
      if (param_3 < 200) {
        local_28.name = "j0f";
      }
    }
    local_28.retval = 0.0;
    if (_LIB_VERSION != 2) {
      iVar3 = matherr(&local_28);
      if (iVar3 == 0) {
        if (_LIB_VERSION == 0) {
          fputs(local_28.name,_stderr);
          fwrite(": TLOSS error\n",1,0xe,_stderr);
        }
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x22;
      }
      else {
      }
      break;
    }
    goto LAB_00107d04;
  case 0x23:
  case 0x87:
  case 0xeb:
    local_28.type = 5;
    if (param_3 < 100) {
      local_28.name = "y0";
    }
    else {
      local_28.name = "y0l";
      if (param_3 < 200) {
        local_28.name = "y0f";
      }
    }
    local_28.retval = 0.0;
    if (_LIB_VERSION != 2) {
      iVar3 = matherr(&local_28);
      if (iVar3 == 0) {
        if (_LIB_VERSION == 0) {
          fputs(local_28.name,_stderr);
          fwrite(": TLOSS error\n",1,0xe,_stderr);
        }
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x22;
      }
      else {
      }
      break;
    }
    goto LAB_00107d04;
  case 0x24:
  case 0x88:
  case 0xec:
    local_28.type = 5;
    if (param_3 < 100) {
      local_28.name = "j1";
    }
    else {
      local_28.name = "j1l";
      if (param_3 < 200) {
        local_28.name = "j1f";
      }
    }
    local_28.retval = 0.0;
    if (_LIB_VERSION != 2) {
      iVar3 = matherr(&local_28);
      if (iVar3 == 0) {
        if (_LIB_VERSION == 0) {
          fputs(local_28.name,_stderr);
          fwrite(": TLOSS error\n",1,0xe,_stderr);
        }
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x22;
      }
      else {
      }
      break;
    }
    goto LAB_00107d04;
  case 0x25:
  case 0x89:
  case 0xed:
    local_28.type = 5;
    if (param_3 < 100) {
      local_28.name = "y1";
    }
    else {
      local_28.name = "y1l";
      if (param_3 < 200) {
        local_28.name = "y1f";
      }
    }
    local_28.retval = 0.0;
    if (_LIB_VERSION != 2) {
      iVar3 = matherr(&local_28);
      if (iVar3 == 0) {
        if (_LIB_VERSION == 0) {
          fputs(local_28.name,_stderr);
          fwrite(": TLOSS error\n",1,0xe,_stderr);
        }
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x22;
      }
      else {
      }
      break;
    }
    goto LAB_00107d04;
  case 0x26:
  case 0x8a:
  case 0xee:
    local_28.type = 5;
    if (param_3 < 100) {
      local_28.name = "jn";
    }
    else {
      local_28.name = "jnl";
      if (param_3 < 200) {
        local_28.name = "jnf";
      }
    }
    local_28.retval = 0.0;
    if (_LIB_VERSION != 2) {
      iVar3 = matherr(&local_28);
      if (iVar3 == 0) {
        if (_LIB_VERSION == 0) {
          fputs(local_28.name,_stderr);
          fwrite(": TLOSS error\n",1,0xe,_stderr);
        }
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x22;
      }
      else {
      }
      break;
    }
    goto LAB_00107d04;
  case 0x27:
  case 0x8b:
  case 0xef:
    local_28.type = 5;
    if (param_3 < 100) {
      local_28.name = "yn";
    }
    else {
      local_28.name = "ynl";
      if (param_3 < 200) {
        local_28.name = "ynf";
      }
    }
    local_28.retval = 0.0;
    if (_LIB_VERSION != 2) {
      iVar3 = matherr(&local_28);
      if (iVar3 == 0) {
        if (_LIB_VERSION == 0) {
          fputs(local_28.name,_stderr);
          fwrite(": TLOSS error\n",1,0xe,_stderr);
        }
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x22;
      }
      else {
      }
      break;
    }
    goto LAB_00107d04;
  case 0x28:
  case 0x8c:
  case 0xf0:
    local_28.type = 3;
    if (param_3 < 100) {
      local_28.name = "tgamma";
    }
    else {
      local_28.name = "tgammal";
      if (param_3 < 200) {
        local_28.name = "tgammaf";
      }
    }
    local_28.retval = (double)((ulong)param_1 & 0x8000000000000000 | 0x7ff0000000000000);
    if (_LIB_VERSION == 2) {
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x22;
    }
    else {
      iVar3 = matherr(&local_28);
      if (iVar3 == 0) {
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x22;
      }
      else {
      }
    }
    break;
  case 0x29:
  case 0x8d:
  case 0xf1:
    local_28.type = 2;
    if (param_3 < 100) {
      local_28.name = "tgamma";
    }
    else {
      local_28.name = "tgammal";
      if (param_3 < 200) {
        local_28.name = "tgammaf";
      }
    }
    local_28.retval = NAN;
    if (_LIB_VERSION != 2) {
      iVar3 = matherr(&local_28);
      if (iVar3 == 0) {
        if (_LIB_VERSION == 0) {
          fwrite("tgamma: SING error\n",1,0x13,_stderr);
          local_28.retval = INFINITY;
        }
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x21;
      }
      else {
      }
      break;
    }
LAB_00107d34:
    puVar2 = PTR_001aef80;
    lVar1 = tpidr_el0;
    *(undefined4 *)(puVar2 + lVar1) = 0x21;
    local_28.retval = NAN;
    break;
  case 0x2b:
  case 0x8f:
  case 0xf3:
    local_28.type = 1;
    if (param_3 < 100) {
      local_28.name = "pow";
    }
    else {
      local_28.name = "powl";
      if (param_3 < 200) {
        local_28.name = "powf";
      }
    }
    if (_LIB_VERSION == 0) {
      local_28.retval = 0.0;
    }
    else {
      local_28.retval = INFINITY;
      if (_LIB_VERSION == 2) goto LAB_00107e38;
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("pow(0,neg): DOMAIN error\n",1,0x19,_stderr);
      }
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x21;
    }
    else {
    }
    break;
  case 0x2c:
  case 0x90:
  case 0xf4:
    local_28.type = 3;
    if (param_3 < 100) {
      local_28.name = "exp2";
    }
    else {
      local_28.name = "exp2l";
      if (param_3 < 200) {
        local_28.name = "exp2f";
      }
    }
    if (_LIB_VERSION == 0) {
      local_28.retval = 3.4028234663852886e+38;
    }
    else {
      local_28.retval = INFINITY;
      if (_LIB_VERSION == 2) {
LAB_00108000:
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x22;
        local_28.retval = INFINITY;
        break;
      }
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x22;
    }
    else {
    }
    break;
  case 0x2d:
  case 0x91:
  case 0xf5:
    local_28.type = 4;
    if (param_3 < 100) {
      local_28.name = "exp2";
    }
    else {
      local_28.name = "exp2l";
      if (param_3 < 200) {
        local_28.name = "exp2f";
      }
    }
    local_28.retval = 0.0;
    if (_LIB_VERSION != 2) {
      iVar3 = matherr(&local_28);
      if (iVar3 == 0) {
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x22;
      }
      else {
      }
      break;
    }
    goto LAB_00107d04;
  case 0x2e:
  case 0x92:
  case 0xf6:
    local_28.type = 3;
    if (param_3 < 100) {
      local_28.name = "exp10";
    }
    else {
      local_28.name = "exp10l";
      if (param_3 < 200) {
        local_28.name = "exp10f";
      }
    }
    if (_LIB_VERSION == 0) {
      local_28.retval = 3.4028234663852886e+38;
    }
    else {
      local_28.retval = INFINITY;
      if (_LIB_VERSION == 2) goto LAB_00108000;
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x22;
    }
    else {
    }
    break;
  case 0x2f:
  case 0x93:
  case 0xf7:
    local_28.type = 4;
    if (param_3 < 100) {
      local_28.name = "exp10";
    }
    else {
      local_28.name = "exp10l";
      if (param_3 < 200) {
        local_28.name = "exp10f";
      }
    }
    local_28.retval = 0.0;
    if (_LIB_VERSION != 2) {
      iVar3 = matherr(&local_28);
      if (iVar3 == 0) {
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x22;
      }
      else {
      }
      break;
    }
LAB_00107d04:
    puVar2 = PTR_001aef80;
    lVar1 = tpidr_el0;
    *(undefined4 *)(puVar2 + lVar1) = 0x22;
    local_28.retval = 0.0;
    break;
  case 0x30:
  case 0x94:
  case 0xf8:
    local_28.type = 2;
    if (param_3 < 100) {
      local_28.name = "log2";
    }
    else {
      local_28.name = "log2l";
      if (param_3 < 200) {
        local_28.name = "log2f";
      }
    }
    if (_LIB_VERSION == 0) {
      local_28.retval = -3.4028234663852886e+38;
    }
    else {
      local_28.retval = -INFINITY;
      if (_LIB_VERSION == 2) {
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x22;
        local_28.retval = -INFINITY;
        break;
      }
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x21;
    }
    else {
    }
    break;
  case 0x31:
  case 0x95:
  case 0xf9:
    local_28.type = 1;
    if (param_3 < 100) {
      local_28.name = "log2";
    }
    else {
      local_28.name = "log2l";
      if (param_3 < 200) {
        local_28.name = "log2f";
      }
    }
    if (_LIB_VERSION == 0) {
      local_28.retval = -3.4028234663852886e+38;
    }
    else {
      local_28.retval = NAN;
      if (_LIB_VERSION == 2) goto LAB_00107d34;
    }
    iVar3 = matherr(&local_28);
    if (iVar3 == 0) {
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x21;
    }
    else {
    }
    break;
  case 0x32:
  case 0x96:
  case 0xfa:
    local_28.type = 2;
    if (param_3 < 100) {
      local_28.name = "tgamma";
    }
    else {
      local_28.name = "tgammal";
      if (param_3 < 200) {
        local_28.name = "tgammaf";
      }
    }
    local_28.retval = (double)((ulong)param_1 & 0x8000000000000000 | 0x7ff0000000000000);
    if (_LIB_VERSION == 2) {
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x22;
    }
    else {
      iVar3 = matherr(&local_28);
      if (iVar3 == 0) {
        if (_LIB_VERSION == 0) {
          fwrite("tgamma: SING error\n",1,0x13,_stderr);
        }
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x22;
      }
      else {
      }
    }
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = local_28.retval;
  return auVar5;
}

