// 功能：功能未能确认；可见对 ERR_put_error、ERR_add_error_data 的调用。
// rea decompile_all
// name: FUN_001820d0
// address: 0x1820d0
// body: available
// range: 0x1820d0-0x182377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001820d0(char *param_1,int param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *__s1;
  int iVar7;
  undefined4 local_8;
  undefined4 uStack_4;
  
  pcVar3 = param_1;
  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  while( true ) {
    iVar2 = (int)param_1;
    if (param_2 <= (int)pcVar3 - iVar2) break;
    __s1 = pcVar3 + 1;
    if (*pcVar3 == ':') {
      iVar7 = param_2 - ((int)__s1 - iVar2);
      param_2 = (int)pcVar3 - iVar2;
      goto LAB_00182128;
    }
    pcVar3 = __s1;
  }
  __s1 = (char *)0x0;
  iVar7 = 0;
LAB_00182128:
  uVar1 = FUN_001816bc(param_1,param_2);
  if (uVar1 == 0xffffffff) {
    ERR_put_error(0xd,0xb1,0xc2,"crypto/asn1/asn1_gen.c",0x10a);
    ERR_add_error_data(2,&DAT_00295679,param_1);
    goto LAB_00182170;
  }
  if ((uVar1 >> 0x10 & 1) == 0) {
    param_3[2] = uVar1;
    *(char **)(param_3 + 4) = __s1;
    if (__s1 != (char *)0x0) {
      return uVar1 & 0x10000;
    }
    if (param_1[param_2] == '\0') {
      return uVar1 & 0x10000;
    }
    iVar7 = 0x115;
    iVar2 = 0xbd;
LAB_001821ac:
    ERR_put_error(0xd,0xb1,iVar2,"crypto/asn1/asn1_gen.c",iVar7);
    goto LAB_00182170;
  }
  switch(uVar1) {
  case 0x10001:
    if (*param_3 != -1) {
      iVar7 = 0x120;
      iVar2 = 0xb5;
      goto LAB_001821ac;
    }
    iVar2 = FUN_00181fa0(__s1,iVar7,param_3,param_3 + 1);
    goto LAB_00182218;
  case 0x10002:
    iVar2 = FUN_00181fa0(__s1,iVar7,&local_8,&uStack_4);
    if (iVar2 == 0) goto LAB_00182170;
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = 1;
    break;
  default:
    goto switchD_001821e0_caseD_10003;
  case 0x10004:
    uVar6 = 1;
    uVar4 = 0;
    uVar5 = 1;
    uStack_4 = 0;
    local_8 = 3;
    break;
  case 0x10005:
    uVar6 = 1;
    uVar5 = 0;
    uVar4 = 0;
    uStack_4 = 0;
    local_8 = 4;
    break;
  case 0x10006:
    uVar6 = 1;
    uVar5 = 0;
    uVar4 = 1;
    uStack_4 = 0;
    local_8 = 0x10;
    break;
  case 0x10007:
    uVar6 = 1;
    uVar5 = 0;
    uVar4 = 1;
    uStack_4 = 0;
    local_8 = 0x11;
    break;
  case 0x10008:
    if (__s1 == (char *)0x0) {
      iVar7 = 0x145;
LAB_001822c0:
      iVar2 = 0xa0;
      goto LAB_001821ac;
    }
    iVar2 = strncmp(__s1,"ASCII",5);
    if (iVar2 == 0) {
      param_3[3] = 1;
      return 1;
    }
    iVar2 = strncmp(__s1,"UTF8",4);
    if (iVar2 == 0) {
      iVar2 = 2;
    }
    else {
      iVar2 = strncmp(__s1,"HEX",3);
      if (iVar2 == 0) {
        iVar2 = 3;
      }
      else {
        iVar2 = strncmp(__s1,"BITLIST",7);
        if (iVar2 != 0) {
          iVar7 = 0x151;
          goto LAB_001822c0;
        }
        iVar2 = 4;
      }
    }
    param_3[3] = iVar2;
    goto switchD_001821e0_caseD_10003;
  }
  iVar2 = FUN_00181ed8(param_3,local_8,uStack_4,uVar4,uVar5,uVar6);
LAB_00182218:
  if (iVar2 == 0) {
LAB_00182170:
    uVar1 = 0xffffffff;
  }
  else {
switchD_001821e0_caseD_10003:
    uVar1 = 1;
  }
  return uVar1;
}

