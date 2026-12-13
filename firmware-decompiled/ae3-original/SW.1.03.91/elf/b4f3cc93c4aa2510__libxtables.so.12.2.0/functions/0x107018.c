// 功能：功能未能确认；可见对 xtables_strtoui、getaddrinfo 的调用。
// rea decompile_all
// name: FUN_00107018
// address: 0x107018
// body: available
// range: 0x107018-0x107187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00107018(undefined8 *param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  void *pvVar4;
  sockaddr *__src;
  size_t __n;
  undefined8 *puVar5;
  undefined4 local_3c;
  addrinfo *local_38;
  addrinfo local_30;
  
  puVar5 = (undefined8 *)param_1[2];
  local_3c = 0x80;
  uVar2 = 0x20;
  if (*(char *)(afinfo + 0x18) != '\x02') {
    uVar2 = 0x80;
  }
  *(undefined1 *)(param_1 + 9) = uVar2;
  cVar1 = xtables_strtoui(*param_1,0,&local_3c,0);
  if (cVar1 != '\0') {
    *(char *)(param_1 + 9) = (char)local_3c;
    return;
  }
  __n = 4;
  local_30.ai_socktype = 0;
  local_30.ai_protocol = 0;
  local_30.ai_addrlen = 0;
  local_30._20_4_ = 0;
  local_30.ai_addr = (sockaddr *)0x0;
  local_30.ai_canonname = (char *)0x0;
  local_30.ai_next = (addrinfo *)0x0;
  local_30.ai_flags = 4;
  local_30.ai_family = (int)*(byte *)(afinfo + 0x18);
  iVar3 = getaddrinfo((char *)*param_1,(char *)0x0,&local_30,&local_38);
  if (iVar3 != 0) {
    (**(code **)(xt_params + 0x28))
              (2,
               "%s: bad value for option \"--%s\", neither a valid network mask nor valid CIDR (%u-%u).\n"
               ,param_1[1],*puVar5,0,*(undefined1 *)(param_1 + 9));
  }
  __src = local_38->ai_addr;
  if (local_38->ai_family == 10) {
    __src = (sockaddr *)(__src->sa_data + 6);
    __n = 0x10;
  }
  else if (local_38->ai_family == 2) {
    __src = (sockaddr *)(__src->sa_data + 2);
  }
  else {
    __n = 0;
  }
  pvVar4 = memcpy(param_1 + 7,__src,__n);
  if (*(char *)(afinfo + 0x18) == '\x02') {
    uVar2 = xtables_ipmask_to_cidr(pvVar4);
  }
  else {
    if (*(char *)(afinfo + 0x18) != '\n') goto LAB_0010712c;
    uVar2 = xtables_ip6mask_to_cidr(pvVar4);
  }
  *(undefined1 *)(param_1 + 9) = uVar2;
LAB_0010712c:
  freeaddrinfo(local_38);
  return;
}

