// 功能：功能未能确认；可见对 getaddrinfo、SUB82 的调用。
// rea decompile_all
// name: FUN_004421d0
// address: 0x4421d0
// body: available
// range: 0x4421d0-0x442603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004421d0(long *param_1,undefined8 *param_2,ulong param_3,int param_4,int param_5,
                char param_6,uint param_7,long param_8,undefined8 param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  socklen_t __len;
  ulong uVar4;
  addrinfo *paVar5;
  char *pcVar6;
  undefined4 local_f4;
  uint local_f0;
  int local_ec;
  int local_e8;
  undefined4 local_e4;
  addrinfo *local_e0;
  sockaddr *local_d8;
  undefined1 local_d0 [16];
  addrinfo *local_c0;
  sockaddr *local_b8;
  undefined1 local_b0 [16];
  undefined1 local_a0 [8];
  sockaddr *local_98;
  char *local_90;
  addrinfo *local_88;
  char *local_80;
  addrinfo *paStack_78;
  undefined1 local_70 [50];
  undefined8 local_3e;
  undefined8 uStack_36;
  undefined8 local_2e;
  undefined8 uStack_26;
  undefined8 local_1e;
  undefined8 uStack_16;
  undefined8 local_e;
  undefined4 local_6;
  
  local_98 = (sockaddr *)0x1;
  local_90 = (char *)0x0;
  local_88 = (addrinfo *)0x0;
  local_80 = (char *)0x0;
  paStack_78 = (addrinfo *)0x0;
  if (param_2[1] != 0) {
    pcVar6 = (char *)*param_2;
    local_a0._0_4_ = 4;
    local_a0._4_4_ = 0;
LAB_00442218:
    __gnu_cxx::__to_xstring<std::__cxx11::string,char>
              (vsnprintf,0x10,"%d",&local_c0,param_3 & 0xffffffff);
                    /* try { // try from 0044224c to 0044224f has its CatchHandler @ 00442628 */
    iVar1 = getaddrinfo(pcVar6,(char *)local_c0,(addrinfo *)local_a0,&local_e0);
    if (iVar1 == 0) {
      local_70._0_2_ = SUB82(&local_e0,0);
      local_70._2_6_ = SUB86((ulong)&local_e0 >> 0x10,0);
      local_70._8_2_ = 0;
      local_70._10_6_ = 0;
      local_70._16_2_ = 0x1868;
      local_70._18_6_ = 0x44;
      local_70._24_2_ = 0x1978;
      local_70._26_6_ = 0x44;
      local_70[0x20] = 1;
      for (paVar5 = local_e0; paVar5 != (addrinfo *)0x0; paVar5 = paVar5->ai_next) {
        iVar1 = socket(paVar5->ai_family,paVar5->ai_socktype | 0x80000,paVar5->ai_protocol);
        if (iVar1 != -1) {
          if (param_6 != '\0') {
            local_f4 = 1;
            setsockopt(iVar1,6,1,&local_f4,4);
          }
          if (paVar5->ai_family == 10) {
            local_f0 = param_7 & 0xff;
            setsockopt(iVar1,0x29,0x1a,&local_f0,4);
          }
          if (*(long *)(param_8 + 0x10) != 0) {
            local_ec = iVar1;
                    /* try { // try from 004422e0 to 004422e3 has its CatchHandler @ 0044264c */
            (**(code **)(param_8 + 0x18))(param_8,&local_ec);
          }
          iVar2 = bind(iVar1,paVar5->ai_addr,paVar5->ai_addrlen);
          if (iVar2 == 0) {
            iVar2 = listen(iVar1,5);
            if (iVar2 == 0) goto LAB_00442308;
            local_e4 = 0x1d;
                    /* try { // try from 00442514 to 00442517 has its CatchHandler @ 0044264c */
            FUN_0040dd90(param_9,&local_e4,0);
          }
          else {
            local_e8 = 3;
                    /* try { // try from 004424c8 to 004424cb has its CatchHandler @ 0044264c */
            FUN_0040dd90(param_9,&local_e8,0);
          }
          close(iVar1);
        }
      }
      iVar1 = -1;
LAB_00442308:
      FUN_0040d3f0(local_70);
    }
    else {
      __res_init();
      iVar1 = -1;
    }
    if (local_c0 != (addrinfo *)local_b0) {
      operator_delete(local_c0);
    }
    return iVar1;
  }
  pcVar6 = (char *)0x0;
  uVar4 = param_1[1];
  if (uVar4 != 0) {
    pcVar6 = (char *)*param_1;
  }
  local_a0._4_4_ = param_4;
  local_a0._0_4_ = param_5;
  if (param_4 != 1) goto LAB_00442218;
  if ((0x6c < uVar4) || (iVar1 = socket(1,0x80001,0), iVar1 == -1)) {
    return -1;
  }
  local_70._0_2_ = 1;
  pcVar6 = (char *)*param_1;
  local_70._2_6_ = 0;
  local_70._8_2_ = 0;
  local_70._10_6_ = 0;
  local_70._16_2_ = 0;
  local_70._18_6_ = 0;
  local_70._24_2_ = 0;
  local_70._26_6_ = 0;
  local_70[0x20] = 0;
  local_70[0x21] = 0;
  local_70._34_8_ = 0;
  local_70._42_8_ = 0;
  local_3e = 0;
  uStack_36 = 0;
  local_2e = 0;
  uStack_26 = 0;
  local_1e = 0;
  uStack_16 = 0;
  local_e = 0;
  local_6 = 0;
  if (((ulong)param_1[1] < 2) || (*pcVar6 != '@')) {
    local_e0 = (addrinfo *)local_d0;
    FUN_00441d10(&local_e0,pcVar6,pcVar6 + param_1[1]);
  }
  else {
    local_c0 = (addrinfo *)local_b0;
    FUN_00441d10(&local_c0,pcVar6,pcVar6 + param_1[1]);
    local_e0 = (addrinfo *)local_d0;
    *(char *)&local_c0->ai_flags = '\0';
    if (local_c0 == (addrinfo *)local_b0) {
      local_d0._8_8_ = local_b0._8_8_;
    }
    else {
      local_e0 = local_c0;
    }
    local_d8 = local_b8;
  }
  if (local_d8 != (sockaddr *)0x0) {
    memmove(local_70 + 2,local_e0,(size_t)local_d8);
  }
  __len = (int)uVar4 + 2;
  local_90 = (char *)CONCAT44(local_90._4_4_,__len);
  local_88 = (addrinfo *)local_70;
  if (*(long *)(param_8 + 0x10) != 0) {
    local_e8 = iVar1;
                    /* try { // try from 00442434 to 00442437 has its CatchHandler @ 00442604 */
    (**(code **)(param_8 + 0x18))(param_8);
    __len = (socklen_t)local_90;
  }
  iVar2 = bind(iVar1,(sockaddr *)local_88,__len);
  if (iVar2 == 0) {
    iVar3 = listen(iVar1,5);
    iVar2 = iVar1;
    if (iVar3 == 0) goto LAB_0044245c;
    local_c0 = (addrinfo *)CONCAT44(local_c0._4_4_,0x1d);
                    /* try { // try from 0044259c to 0044259f has its CatchHandler @ 00442604 */
    FUN_0040dd90(param_9,&local_c0,0);
  }
  else {
    local_e4 = 3;
                    /* try { // try from 0044253c to 0044253f has its CatchHandler @ 00442604 */
    FUN_0040dd90(param_9,&local_e4,0);
  }
  iVar2 = -1;
  close(iVar1);
LAB_0044245c:
  if (local_e0 == (addrinfo *)local_d0) {
    return iVar2;
  }
  operator_delete(local_e0);
  return iVar2;
}

