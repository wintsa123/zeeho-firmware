// 功能：功能未能确认；可见对 getaddrinfo、gai_strerror 的调用。
// rea decompile_all
// name: FUN_00107bb8
// address: 0x107bb8
// body: available
// range: 0x107bb8-0x107d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00107bb8(code *param_1)

{
  code *__s1;
  undefined8 *puVar1;
  undefined8 uVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  code cVar6;
  sockaddr *psVar7;
  sockaddr *extraout_x1;
  size_t sVar8;
  addrinfo *paVar9;
  addrinfo *local_38;
  addrinfo local_30;
  
  local_30.ai_socktype = 0;
  local_30.ai_protocol = 0;
  local_30.ai_addrlen = 0;
  local_30._20_4_ = 0;
  local_30.ai_addr = (sockaddr *)0x0;
  local_30.ai_canonname = (char *)0x0;
  local_30.ai_next = (addrinfo *)0x0;
  local_30._0_8_ = (ulong)*(byte *)(afinfo + 0x18) << 0x20;
  iVar4 = getaddrinfo(*(char **)param_1,(char *)0x0,&local_30,&local_38);
  if (iVar4 != 0) {
    param_1 = *(code **)(xt_params + 0x28);
    pcVar5 = gai_strerror(iVar4);
    (*param_1)(2,"getaddrinfo: %s\n",pcVar5);
  }
  *(undefined8 *)(param_1 + 0x38) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x40) = 0xffffffffffffffff;
  __s1 = param_1 + 0x28;
  cVar6 = (code)0x80;
  if (*(char *)(afinfo + 0x18) == '\x02') {
    cVar6 = (code)0x20;
  }
  param_1[0x48] = cVar6;
  bVar3 = false;
  for (paVar9 = local_38; paVar9 != (addrinfo *)0x0; paVar9 = paVar9->ai_next) {
    if (bVar3) {
      iVar4 = paVar9->ai_family;
      psVar7 = paVar9->ai_addr;
      if (iVar4 != 10) goto LAB_00107d38;
      psVar7 = (sockaddr *)(psVar7->sa_data + 6);
      sVar8 = 0x10;
      while (iVar4 = memcmp(__s1,psVar7,sVar8), iVar4 != 0) {
        iVar4 = (**(code **)(xt_params + 0x28))
                          (2,"%s resolves to more than one address\n",*(undefined8 *)param_1);
        psVar7 = extraout_x1;
LAB_00107d38:
        if (iVar4 == 2) {
          psVar7 = (sockaddr *)(psVar7->sa_data + 2);
          sVar8 = 4;
        }
        else {
          sVar8 = 0;
        }
      }
    }
    else {
      *(undefined8 *)__s1 = 0;
      *(undefined8 *)(param_1 + 0x30) = 0;
      psVar7 = paVar9->ai_addr;
      if (paVar9->ai_family == 10) {
        psVar7 = (sockaddr *)(psVar7->sa_data + 6);
        sVar8 = 0x10;
      }
      else if (paVar9->ai_family == 2) {
        psVar7 = (sockaddr *)(psVar7->sa_data + 2);
        sVar8 = 4;
      }
      else {
        sVar8 = 0;
      }
      memcpy(__s1,psVar7,sVar8);
    }
    bVar3 = true;
  }
  freeaddrinfo(local_38);
  if ((*(uint *)(*(long *)(param_1 + 0x10) + 0x18) >> 3 & 1) != 0) {
    uVar2 = *(undefined8 *)(param_1 + 0x30);
    puVar1 = (undefined8 *)
             (*(long *)(param_1 + 0x18) + (ulong)*(uint *)(*(long *)(param_1 + 0x10) + 0x1c));
    *puVar1 = *(undefined8 *)(param_1 + 0x28);
    puVar1[1] = uVar2;
  }
  return;
}

