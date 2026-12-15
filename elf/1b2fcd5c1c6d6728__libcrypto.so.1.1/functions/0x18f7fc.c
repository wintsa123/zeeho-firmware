// 功能：功能未能确认；可见对 ERR_put_error、strlen 的调用。
// rea decompile_all
// name: BIO_lookup_ex
// address: 0x18f7fc
// body: available
// range: 0x18f7fc-0x18fa0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong BIO_lookup_ex(char *param_1,char *param_2,int param_3,ulong param_4,int param_5,int param_6,
                   addrinfo **param_7)

{
  int iVar1;
  size_t sVar2;
  addrinfo *paVar3;
  long lVar4;
  sockaddr *psVar5;
  char *pcVar6;
  int *piVar7;
  uint uVar8;
  int line;
  addrinfo local_30;
  
  uVar8 = (uint)param_4;
  if ((10 < uVar8) || ((1L << (param_4 & 0x3f) & 0x407U) == 0)) {
    line = 0x293;
    iVar1 = 0x83;
LAB_0018f850:
    ERR_put_error(0x20,0x8f,iVar1,"crypto/bio/b_addr.c",line);
    return 0;
  }
  if (uVar8 == 1) {
    sVar2 = strlen(param_1);
    paVar3 = (addrinfo *)CRYPTO_zalloc(0x30,"crypto/bio/b_addr.c",0x238);
    *param_7 = paVar3;
    if (paVar3 == (addrinfo *)0x0) {
      ERR_put_error(0x20,0x94,0x41,"crypto/bio/b_addr.c",0x239);
    }
    else {
      paVar3->ai_family = 1;
      paVar3->ai_socktype = param_5;
      paVar3->ai_protocol = 0;
      lVar4 = BIO_ADDR_new();
      if (lVar4 != 0) {
        BIO_ADDR_rawmake(lVar4,param_4 & 0xffffffff,param_1,sVar2,0);
        paVar3 = *param_7;
        psVar5 = (sockaddr *)FUN_0018f1c4(lVar4);
        paVar3->ai_addr = psVar5;
      }
      (*param_7)->ai_next = (addrinfo *)0x0;
      if ((*param_7)->ai_addr != (sockaddr *)0x0) {
        return param_4 & 0xffffffff;
      }
      BIO_ADDRINFO_free();
      *param_7 = (addrinfo *)0x0;
    }
    line = 0x29c;
    iVar1 = 0x41;
    goto LAB_0018f850;
  }
  iVar1 = BIO_sock_init();
  if (iVar1 != 1) {
    return 0;
  }
  local_30._0_8_ = param_4 << 0x20;
  local_30.ai_protocol = param_6;
  local_30.ai_socktype = param_5;
  local_30.ai_addrlen = 0;
  local_30._20_4_ = 0;
  local_30.ai_addr = (sockaddr *)0x0;
  local_30.ai_canonname = (char *)0x0;
  local_30.ai_next = (addrinfo *)0x0;
  if (param_3 == 1) {
    local_30.ai_family = uVar8;
    local_30.ai_flags = 1;
  }
  iVar1 = getaddrinfo(param_1,param_2,&local_30,param_7);
  if (iVar1 == -0xb) {
    piVar7 = __errno_location();
    ERR_put_error(2,0xc,*piVar7,"crypto/bio/b_addr.c",0x2b8);
    ERR_put_error(0x20,0x8f,2,"crypto/bio/b_addr.c",0x2b9);
  }
  else {
    uVar8 = 1;
    if (iVar1 == 0) goto LAB_0018f9ec;
    ERR_put_error(0x20,0x8f,2,"crypto/bio/b_addr.c",0x2c0);
    pcVar6 = gai_strerror(iVar1);
    ERR_add_error_data(1,pcVar6);
  }
  uVar8 = 0;
LAB_0018f9ec:
  return (ulong)uVar8;
}

