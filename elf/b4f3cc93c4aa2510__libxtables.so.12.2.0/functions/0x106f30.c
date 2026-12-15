// 功能：功能未能确认；可见对 strtoul、xtables_strtoui 的调用。
// rea decompile_all
// name: FUN_00106f30
// address: 0x106f30
// body: available
// range: 0x106f30-0x107017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00106f30(undefined8 *param_1)

{
  undefined1 *puVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  ulong uVar5;
  undefined8 *puVar6;
  void *pvVar7;
  sockaddr *__src;
  undefined8 in_x7;
  char *__nptr;
  long lVar8;
  size_t __n;
  undefined8 *puVar9;
  code *pcVar10;
  char **__endptr;
  undefined4 uStack_7c;
  addrinfo *paStack_78;
  addrinfo aStack_70;
  char *local_8;
  
  puVar1 = (undefined1 *)((long)register0x00000008 + -0x40);
  __nptr = (char *)*param_1;
  __endptr = &local_8;
  lVar8 = 0;
  do {
    uVar5 = strtoul(__nptr,__endptr,0x10);
    *(char *)((long)param_1 + lVar8 + 0x28) = (char)uVar5;
    if ((*local_8 != ':') || (__nptr = local_8 + -(long)__nptr, 2 < (long)__nptr))
    goto LAB_00106ff8;
    lVar8 = lVar8 + 1;
    __nptr = local_8 + 1;
  } while (lVar8 != 5);
  uVar5 = strtoul(__nptr,__endptr,0x10);
  *(char *)((long)param_1 + 0x2d) = (char)uVar5;
  if ((*local_8 == '\0') && (__nptr = local_8 + -(long)__nptr, (long)__nptr < 3)) {
    if ((*(uint *)(param_1[2] + 0x18) >> 3 & 1) != 0) {
      uVar5 = (ulong)*(uint *)(param_1[2] + 0x1c);
      lVar8 = param_1[3];
      *(undefined4 *)(lVar8 + uVar5) = *(undefined4 *)(param_1 + 5);
      *(undefined4 *)(lVar8 + uVar5 + 2) = *(undefined4 *)((long)param_1 + 0x2a);
    }
    return;
  }
LAB_00106ff8:
  puVar6 = (undefined8 *)(**(code **)(xt_params + 0x28))(2,"Invalid MAC address specified.");
  pcVar10 = FUN_00107018;
  puVar9 = (undefined8 *)puVar6[2];
  uStack_7c = 0x80;
  uVar3 = 0x20;
  if (*(char *)(afinfo + 0x18) != '\x02') {
    uVar3 = 0x80;
  }
  *(undefined1 *)(puVar6 + 9) = uVar3;
  cVar2 = xtables_strtoui(*puVar6,0,&uStack_7c,0);
  if (cVar2 != '\0') {
    *(char *)(puVar6 + 9) = (char)uStack_7c;
    return;
  }
  __n = 4;
  aStack_70.ai_socktype = 0;
  aStack_70.ai_protocol = 0;
  aStack_70.ai_addrlen = 0;
  aStack_70._20_4_ = 0;
  aStack_70.ai_addr = (sockaddr *)0x0;
  aStack_70.ai_canonname = (char *)0x0;
  aStack_70.ai_next = (addrinfo *)0x0;
  aStack_70.ai_flags = 4;
  aStack_70.ai_family = (int)*(byte *)(afinfo + 0x18);
  iVar4 = getaddrinfo((char *)*puVar6,(char *)0x0,&aStack_70,&paStack_78);
  if (iVar4 != 0) {
    (**(code **)(xt_params + 0x28))
              (2,
               "%s: bad value for option \"--%s\", neither a valid network mask nor valid CIDR (%u-%u).\n"
               ,puVar6[1],*puVar9,0,*(undefined1 *)(puVar6 + 9),*(code **)(xt_params + 0x28),in_x7,
               puVar1,pcVar10,param_1,__nptr,lVar8,__endptr);
  }
  __src = paStack_78->ai_addr;
  if (paStack_78->ai_family == 10) {
    __src = (sockaddr *)(__src->sa_data + 6);
    __n = 0x10;
  }
  else if (paStack_78->ai_family == 2) {
    __src = (sockaddr *)(__src->sa_data + 2);
  }
  else {
    __n = 0;
  }
  pvVar7 = memcpy(puVar6 + 7,__src,__n);
  if (*(char *)(afinfo + 0x18) == '\x02') {
    uVar3 = xtables_ipmask_to_cidr(pvVar7);
  }
  else {
    if (*(char *)(afinfo + 0x18) != '\n') goto LAB_0010712c;
    uVar3 = xtables_ip6mask_to_cidr(pvVar7);
  }
  *(undefined1 *)(puVar6 + 9) = uVar3;
LAB_0010712c:
  freeaddrinfo(paStack_78);
  return;
}

