// 功能：功能未能确认；可见对 gnutls_x509_crt_get_dn3、gnutls_strerror 的调用。
// rea decompile_all
// name: FUN_00194060
// address: 0x194060
// body: available
// range: 0x194060-0x19447f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00194060(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  char *pcVar2;
  tm *ptVar3;
  undefined8 uVar4;
  size_t sVar5;
  char *pcVar6;
  char *pcVar7;
  int local_bc;
  char *local_b8;
  undefined8 local_b0 [6];
  tm local_80 [2];
  
  local_bc = gnutls_x509_crt_get_dn3(param_2,local_80,0);
  if (local_bc == -0x38) {
    FUN_0015d368(param_1,"no subject,");
  }
  else if (local_bc < 0) {
    uVar4 = gnutls_strerror();
    FUN_0015d368(param_1,"unknown subject (%s), ",uVar4);
  }
  else {
    FUN_0015d368(param_1,"subject `%s\', ",CONCAT44(local_80[0].tm_min,local_80[0].tm_sec));
    (*(code *)gnutls_free)(CONCAT44(local_80[0].tm_min,local_80[0].tm_sec));
  }
  local_bc = gnutls_x509_crt_get_issuer_dn3(param_2,local_80,0);
  if (local_bc == -0x38) {
    FUN_0015d368(param_1,"no issuer,");
  }
  else if (local_bc < 0) {
    uVar4 = gnutls_strerror();
    FUN_0015d368(param_1,"unknown issuer (%s), ",uVar4);
  }
  else {
    FUN_0015d368(param_1,"issuer `%s\', ",CONCAT44(local_80[0].tm_min,local_80[0].tm_sec));
    (*(code *)gnutls_free)(CONCAT44(local_80[0].tm_min,local_80[0].tm_sec));
  }
  local_b0[0] = 0x80;
  local_bc = gnutls_x509_crt_get_serial(param_2,local_80,local_b0);
  if (-1 < local_bc) {
    _gnutls_buffer_append_str(param_1,"serial 0x");
    FUN_0015e5f4(param_1,local_80,local_b0[0]);
    _gnutls_buffer_append_str(param_1,", ");
  }
  pcVar2 = (char *)FUN_00193ef4(param_2,local_80);
  pcVar7 = "unknown";
  if (pcVar2 != (char *)0x0) {
    pcVar7 = pcVar2;
  }
  FUN_0015d368(param_1,"%s key %d bits, ",pcVar7,local_80[0].tm_sec);
  (*(code *)gnutls_free)(pcVar2);
  pcVar2 = (char *)FUN_00193fcc(param_2,&local_bc);
  pcVar7 = "unknown";
  if (pcVar2 != (char *)0x0) {
    pcVar7 = pcVar2;
  }
  if ((local_bc == 0) || (iVar1 = gnutls_sign_is_secure2(local_bc,1), iVar1 != 0)) {
    pcVar6 = "signed using %s, ";
  }
  else {
    pcVar6 = "signed using %s (broken!), ";
  }
  FUN_0015d368(param_1,pcVar6,pcVar7);
  (*(code *)gnutls_free)(pcVar2);
  local_b8 = (char *)gnutls_x509_crt_get_activation_time(param_2);
  ptVar3 = gmtime_r((time_t *)&local_b8,local_80);
  if (ptVar3 == (tm *)0x0) {
    pcVar2 = "unknown activation (%ld), ";
    pcVar7 = local_b8;
  }
  else {
    sVar5 = strftime((char *)local_b0,0x2a,"%Y-%m-%d %H:%M:%S UTC",local_80);
    if (sVar5 == 0) {
      pcVar2 = "failed activation (%ld), ";
      pcVar7 = local_b8;
    }
    else {
      pcVar2 = "activated `%s\', ";
      pcVar7 = (char *)local_b0;
    }
  }
  FUN_0015d368(param_1,pcVar2,pcVar7);
  local_b8 = (char *)gnutls_x509_crt_get_expiration_time(param_2);
  ptVar3 = gmtime_r((time_t *)&local_b8,local_80);
  if (ptVar3 == (tm *)0x0) {
    pcVar2 = "unknown expiry (%ld), ";
    pcVar7 = local_b8;
  }
  else {
    sVar5 = strftime((char *)local_b0,0x2a,"%Y-%m-%d %H:%M:%S UTC",local_80);
    if (sVar5 == 0) {
      pcVar2 = "failed expiry (%ld), ";
      pcVar7 = local_b8;
    }
    else {
      pcVar2 = "expires `%s\', ";
      pcVar7 = (char *)local_b0;
    }
  }
  FUN_0015d368(param_1,pcVar2,pcVar7);
  local_bc = gnutls_x509_crt_get_proxy(param_2,0,local_b0,local_80,0,0);
  if (local_bc != 0) goto LAB_001942b0;
  FUN_0015d368(param_1,"proxy certificate (policy=");
  pcVar7 = (char *)CONCAT44(local_80[0].tm_min,local_80[0].tm_sec);
  iVar1 = strcmp(pcVar7,"1.3.6.1.5.5.7.21.1");
  if (iVar1 == 0) {
    pcVar7 = "id-ppl-inheritALL";
LAB_00194280:
    FUN_0015d368(param_1,pcVar7);
  }
  else {
    iVar1 = strcmp(pcVar7,"1.3.6.1.5.5.7.21.2");
    if (iVar1 == 0) {
      pcVar7 = "id-ppl-independent";
      goto LAB_00194280;
    }
    FUN_0015d368(param_1,&DAT_00217686,pcVar7);
  }
  if ((int)local_b0[0] < 0) {
    FUN_0015d368(param_1,"), ");
  }
  else {
    FUN_0015d368(param_1,", pathlen=%d), ");
  }
  (*(code *)gnutls_free)(CONCAT44(local_80[0].tm_min,local_80[0].tm_sec));
LAB_001942b0:
  local_b0[0] = 0x40;
  local_bc = gnutls_x509_crt_get_key_id(param_2,1,local_80,local_b0);
  if (-1 < local_bc) {
    FUN_0015d368(param_1,"pin-sha256=\"");
    FUN_0015e654(param_1,local_80,local_b0[0]);
    _gnutls_buffer_append_str(param_1,&DAT_0020ae79);
  }
  return;
}

