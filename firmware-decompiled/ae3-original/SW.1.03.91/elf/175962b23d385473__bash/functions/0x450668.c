// 功能：功能未能确认；可见对 sh_stat、find_variable_noref 的调用。
// rea decompile_all
// name: unary_test
// address: 0x450668
// body: available
// range: 0x450668-0x4509bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool unary_test(long param_1,byte *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long local_80 [2];
  uint local_70;
  int local_68;
  int local_64;
  long local_50;
  long local_38;
  long local_28;
  
  switch(*(undefined1 *)(param_1 + 1)) {
  case 0x47:
    iVar3 = sh_stat(param_2,local_80);
    if (iVar3 != 0) {
      return false;
    }
    iVar3 = DAT_004a78c4;
    local_68 = local_64;
    goto LAB_004506fc;
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4d:
  case 0x50:
  case 0x51:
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
  case 0x69:
  case 0x6a:
  case 0x6c:
  case 0x6d:
  case 0x71:
  case 0x79:
    goto switchD_0045069c_caseD_48;
  case 0x4c:
  case 0x68:
    if (*param_2 == 0) {
      return false;
    }
    iVar3 = FUN_0047efa0(param_2,local_80);
    if (iVar3 == 0) {
      return (local_70 & 0xf000) == 0xa000;
    }
    return false;
  case 0x4e:
    iVar3 = sh_stat(param_2,local_80);
    if (iVar3 != 0) {
      return false;
    }
    if (local_28 < local_38) {
      return false;
    }
    return true;
  case 0x4f:
    iVar3 = sh_stat(param_2,local_80);
    if (iVar3 != 0) {
      return false;
    }
    iVar3 = DAT_004a78bc;
LAB_004506fc:
    bVar1 = iVar3 == local_68;
    break;
  case 0x52:
    lVar4 = find_variable_noref(param_2);
    if (lVar4 == 0) {
      return false;
    }
    if ((*(uint *)(lVar4 + 0x28) >> 0xc & 1) != 0) {
      return false;
    }
    if (*(long *)(lVar4 + 8) == 0) {
      return false;
    }
    local_70 = *(uint *)(lVar4 + 0x28) >> 0xb;
    goto joined_r0x00450870;
  case 0x53:
    iVar3 = sh_stat(param_2,local_80);
    if (iVar3 != 0) {
      return false;
    }
    bVar1 = (local_70 & 0xf000) == 0xc000;
    break;
  case 0x61:
  case 0x65:
    uVar2 = sh_stat(param_2,local_80);
    goto LAB_004506ac;
  case 0x62:
    iVar3 = sh_stat(param_2,local_80);
    if (iVar3 != 0) {
      return false;
    }
    bVar1 = (local_70 & 0xf000) == 0x6000;
    break;
  case 99:
    iVar3 = sh_stat(param_2,local_80);
    if (iVar3 != 0) {
      return false;
    }
    bVar1 = (local_70 & 0xf000) == 0x2000;
    break;
  case 100:
    iVar3 = sh_stat(param_2,local_80);
    if (iVar3 != 0) {
      return false;
    }
    bVar1 = (local_70 & 0xf000) == 0x4000;
    break;
  case 0x66:
    iVar3 = sh_stat(param_2,local_80);
    if (iVar3 < 0) {
      return false;
    }
    return (local_70 & 0x7000) == 0;
  case 0x67:
    iVar3 = sh_stat(param_2,local_80);
    if (iVar3 != 0) {
      return false;
    }
    local_70 = local_70 >> 10;
    goto joined_r0x00450870;
  case 0x6b:
    iVar3 = sh_stat(param_2,local_80);
    if (iVar3 != 0) {
      return false;
    }
    local_70 = local_70 >> 9;
    goto joined_r0x00450870;
  case 0x6e:
    uVar2 = (uint)*param_2;
    goto LAB_004508d0;
  case 0x6f:
    iVar3 = minus_o_option_value(param_2);
    return iVar3 == 1;
  case 0x70:
    iVar3 = sh_stat(param_2,local_80);
    if (iVar3 != 0) {
      return false;
    }
    bVar1 = (local_70 & 0xf000) == 0x1000;
    break;
  case 0x72:
    uVar5 = 4;
    goto LAB_004506c4;
  case 0x73:
    iVar3 = sh_stat(param_2,local_80);
    if (iVar3 != 0) {
      return false;
    }
    if (local_50 < 1) {
      return false;
    }
    return true;
  case 0x74:
    iVar3 = legal_number(param_2,local_80);
    if (iVar3 == 0) {
      return false;
    }
    if (local_80[0] != (int)local_80[0]) {
      return false;
    }
    uVar2 = isatty((int)local_80[0]);
LAB_004508d0:
    bVar1 = uVar2 == 0;
LAB_004508d4:
    return !bVar1;
  case 0x75:
    iVar3 = sh_stat(param_2,local_80);
    if (iVar3 != 0) {
      return false;
    }
    local_70 = local_70 >> 0xb;
joined_r0x00450870:
    if ((local_70 & 1) == 0) {
      return false;
    }
    return true;
  case 0x76:
    lVar4 = find_variable(param_2);
    if (lVar4 == 0) {
      iVar3 = valid_array_reference(param_2,0);
      if (iVar3 == 0) {
        return false;
      }
      lVar4 = array_value(param_2,0,0,0,0);
    }
    else {
      uVar2 = *(uint *)(lVar4 + 0x28);
      if ((uVar2 & 0x1004) == 4) {
        lVar4 = array_reference(*(undefined8 *)(lVar4 + 8),0);
      }
      else {
        if ((uVar2 & 0x1040) != 0x40) {
          if ((uVar2 >> 0xc & 1) != 0) {
            return false;
          }
          if (*(long *)(lVar4 + 8) == 0) {
            return false;
          }
          return true;
        }
        lVar4 = assoc_reference(*(undefined8 *)(lVar4 + 8),&DAT_004947c1);
      }
    }
    bVar1 = lVar4 == 0;
    goto LAB_004508d4;
  case 0x77:
    uVar5 = 2;
    goto LAB_004506c4;
  case 0x78:
    uVar5 = 1;
LAB_004506c4:
    uVar2 = sh_eaccess(param_2,uVar5);
LAB_004506ac:
    return uVar2 == 0;
  case 0x7a:
    uVar2 = (uint)*param_2;
    goto LAB_004506ac;
  default:
    return false;
  }
  if (bVar1) {
    return true;
  }
switchD_0045069c_caseD_48:
  return false;
}

