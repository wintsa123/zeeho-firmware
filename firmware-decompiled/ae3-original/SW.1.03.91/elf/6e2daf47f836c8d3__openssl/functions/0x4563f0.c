// 功能：功能未能确认；可见对 OBJ_txt2obj、X509_VERIFY_PARAM_add0_policy 的调用。
// rea decompile_all
// name: FUN_004563f0
// address: 0x4563f0
// body: available
// range: 0x4563f0-0x45669f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004563f0(undefined4 param_1,X509_VERIFY_PARAM *param_2)

{
  int iVar1;
  ASN1_OBJECT *policy;
  X509_PURPOSE *pXVar2;
  X509_VERIFY_PARAM *from;
  char *pcVar3;
  undefined8 uVar4;
  ulong flags;
  BIO *pBVar5;
  time_t local_8;
  
  local_8 = 0;
  switch(param_1) {
  case 2000:
  case 0x7ef:
    goto switchD_00456424_caseD_7d0;
  case 0x7d1:
    pcVar3 = (char *)FUN_004563e4();
    policy = OBJ_txt2obj(pcVar3,0);
    pBVar5 = bio_err;
    if (policy != (ASN1_OBJECT *)0x0) {
      X509_VERIFY_PARAM_add0_policy(param_2,policy);
      return true;
    }
    uVar4 = FUN_004563e4();
    pcVar3 = "%s: Invalid Policy %s\n";
    goto LAB_0045645c;
  case 0x7d2:
    pcVar3 = (char *)FUN_004563e4();
    iVar1 = X509_PURPOSE_get_by_sname(pcVar3);
    pBVar5 = bio_err;
    if (-1 < iVar1) {
      pXVar2 = X509_PURPOSE_get0(iVar1);
      iVar1 = X509_PURPOSE_get_id(pXVar2);
      iVar1 = X509_VERIFY_PARAM_set_purpose(param_2,iVar1);
      pBVar5 = bio_err;
      if (iVar1 == 0) {
        pcVar3 = (char *)FUN_004563e4();
        BIO_printf(pBVar5,"%s: Internal error setting purpose %s\n",&DAT_00494750,pcVar3);
        return false;
      }
      return true;
    }
    uVar4 = FUN_004563e4();
    pcVar3 = "%s: Invalid purpose %s\n";
    goto LAB_0045645c;
  case 0x7d3:
    pcVar3 = (char *)FUN_004563e4();
    from = X509_VERIFY_PARAM_lookup(pcVar3);
    pBVar5 = bio_err;
    if (from != (X509_VERIFY_PARAM *)0x0) {
      X509_VERIFY_PARAM_set1(param_2,from);
      return true;
    }
    uVar4 = FUN_004563e4();
    pcVar3 = "%s: Invalid verify name %s\n";
LAB_0045645c:
    BIO_printf(pBVar5,pcVar3,&DAT_00494750,uVar4);
switchD_00456424_caseD_7d0:
    return false;
  case 0x7d4:
    pcVar3 = (char *)FUN_004563e4();
    iVar1 = atoi(pcVar3);
    if (iVar1 < 0) {
      return true;
    }
    X509_VERIFY_PARAM_set_depth(param_2,iVar1);
    return true;
  case 0x7d5:
    uVar4 = FUN_004563e4();
    iVar1 = FUN_00455eec(uVar4,&local_8);
    if (iVar1 == 0) {
      return false;
    }
    X509_VERIFY_PARAM_set_time(param_2,local_8);
    return true;
  case 0x7d6:
    uVar4 = FUN_004563e4();
    iVar1 = X509_VERIFY_PARAM_set1_host(param_2,uVar4,0);
    goto LAB_004565c0;
  case 0x7d7:
    uVar4 = FUN_004563e4();
    iVar1 = X509_VERIFY_PARAM_set1_email(param_2,uVar4,0);
    goto LAB_004565c0;
  case 0x7d8:
    uVar4 = FUN_004563e4();
    iVar1 = X509_VERIFY_PARAM_set1_ip_asc(param_2,uVar4);
LAB_004565c0:
    return iVar1 != 0;
  case 0x7d9:
    flags = 0x10;
    break;
  default:
    goto switchD_00456424_caseD_7da;
  case 0x7db:
    flags = 4;
    break;
  case 0x7dc:
    flags = 0xc;
    break;
  case 0x7dd:
    flags = 0x80;
    break;
  case 0x7de:
    flags = 0x100;
    break;
  case 0x7df:
    flags = 0x200;
    break;
  case 0x7e0:
    flags = 0x400;
    break;
  case 0x7e1:
    flags = 0x20;
    break;
  case 0x7e2:
    flags = 0x1000;
    break;
  case 0x7e3:
    flags = 0x2000;
    break;
  case 0x7e4:
    flags = 0x800;
    break;
  case 0x7e5:
    flags = 0x4000;
    break;
  case 0x7e6:
    flags = 0x8000;
    break;
  case 0x7e7:
    flags = 0x10000;
    break;
  case 0x7e8:
    flags = 0x30000;
    break;
  case 0x7e9:
    flags = 0x20000;
    break;
  case 0x7ea:
    flags = 0x80000;
    break;
  case 0x7eb:
    flags = 0x100000;
    break;
  case 0x7ec:
    flags = 0x200000;
    break;
  case 0x7ed:
    pcVar3 = (char *)FUN_004563e4();
    iVar1 = atoi(pcVar3);
    if (iVar1 < 0) {
      return true;
    }
    X509_VERIFY_PARAM_set_auth_level(param_2,iVar1);
    return true;
  case 0x7ee:
    flags = 0x40;
  }
  X509_VERIFY_PARAM_set_flags(param_2,flags);
switchD_00456424_caseD_7da:
  return true;
}

