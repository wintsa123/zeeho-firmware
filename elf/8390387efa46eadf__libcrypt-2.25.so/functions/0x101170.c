// 功能：功能未能确认；可见对 strncmp、strcspn 的调用。
// rea decompile_all
// name: FUN_00101170
// address: 0x101170
// body: available
// range: 0x101170-0x1016d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e58b8f26c66bafc669c1aaaa5d5e9b3730cd639777fe290c45b193c0f882215e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x116fb0 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00101170(char *param_1,char *param_2,char *param_3,int param_4)

{
  char *pcVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  int iVar5;
  size_t __n;
  size_t __n_00;
  char *pcVar6;
  undefined1 *puVar7;
  size_t sVar8;
  ulong uVar9;
  undefined1 auStack_270 [128];
  char *local_188;
  undefined1 *local_180;
  char *local_178;
  int local_164 [3];
  char *local_158;
  char local_150;
  undefined1 local_14f;
  undefined1 local_14e;
  undefined1 local_14d;
  undefined1 local_14c;
  undefined1 local_14b;
  undefined1 local_14a;
  undefined1 local_149;
  undefined1 local_148;
  undefined1 local_147;
  undefined1 local_146;
  undefined1 local_145;
  undefined1 local_144;
  undefined1 local_143;
  undefined1 local_142;
  undefined1 local_141;
  undefined1 auStack_140 [160];
  undefined1 auStack_a0 [160];
  
  puVar4 = auStack_270 + 0x80;
  local_164[0] = param_4;
  iVar5 = strncmp("$1$",param_2,3);
  pcVar6 = param_2 + 3;
  if (iVar5 != 0) {
    pcVar6 = param_2;
  }
  __n = strcspn(pcVar6,"$");
  if (7 < __n) {
    __n = 8;
  }
  __n_00 = strlen(param_1);
  if (((ulong)param_1 & 3) == 0) {
    local_188 = (char *)0x0;
    local_180 = (undefined1 *)0x0;
    puVar4 = auStack_270 + 0x80;
  }
  else {
    uVar9 = __n_00 + 4;
    if ((uVar9 < 0x8001) || (iVar5 = __libc_alloca_cutoff(uVar9), iVar5 != 0)) {
      local_180 = (undefined1 *)0x0;
      lVar2 = -(__n_00 + 0x22 & 0xfffffffffffffff0);
      puVar4 = auStack_270 + lVar2 + 0x80;
      puVar7 = auStack_270 + lVar2 + 0x80;
    }
    else {
      puVar7 = malloc(uVar9);
      if (puVar7 == (undefined1 *)0x0) {
        return (char *)0x0;
      }
      local_180 = puVar7;
    }
    param_1 = memcpy(puVar7 + 4,param_1,__n_00);
    local_188 = param_1;
  }
  local_178 = (char *)0x0;
  if (((ulong)pcVar6 & 3) != 0) {
    pcVar6 = memcpy(puVar4 + (4 - (__n + 0x22 & 0xfffffffffffffff0)),pcVar6,__n);
    local_178 = pcVar6;
  }
  FUN_00103ac0(auStack_140);
  FUN_00104620(param_1,__n_00,auStack_140);
  FUN_00104620(&DAT_00105240,3,auStack_140);
  FUN_00104620(pcVar6,__n,auStack_140);
  FUN_00103ac0(auStack_a0);
  FUN_00104620(param_1,__n_00,auStack_a0);
  FUN_00104620(pcVar6,__n,auStack_a0);
  FUN_00104620(param_1,__n_00,auStack_a0);
  FUN_00104558(auStack_a0,&local_150);
  if (__n_00 < 0x11) {
    FUN_00104620(&local_150,__n_00,auStack_140);
    local_150 = '\0';
    if (__n_00 == 0) goto LAB_0010132c;
  }
  else {
    sVar8 = __n_00;
    do {
      sVar8 = sVar8 - 0x10;
      FUN_00104620(&local_150,0x10,auStack_140);
    } while (0x10 < sVar8);
    FUN_00104620(&local_150,(__n_00 - 0x10) + (__n_00 - 0x11 >> 4) * -0x10,auStack_140);
  }
  local_150 = '\0';
  sVar8 = __n_00;
  do {
    uVar9 = sVar8 & 1;
    sVar8 = sVar8 >> 1;
    pcVar1 = &local_150;
    if (uVar9 == 0) {
      pcVar1 = param_1;
    }
    FUN_00104620(pcVar1,1,auStack_140);
  } while (sVar8 != 0);
LAB_0010132c:
  uVar9 = 0;
  FUN_00104558(auStack_140,&local_150);
  do {
    while( true ) {
      FUN_00103ac0(auStack_140);
      if ((uVar9 & 1) != 0) break;
      FUN_00104620(&local_150,0x10,auStack_140);
      if (uVar9 == (uVar9 / 3) * 3) goto LAB_00101378;
LAB_001013f4:
      FUN_00104620(pcVar6,__n,auStack_140);
      if (uVar9 == ((long)uVar9 / 7) * 7) goto LAB_00101394;
LAB_00101420:
      FUN_00104620(param_1,__n_00,auStack_140);
      if ((uVar9 & 1) != 0) goto LAB_0010139c;
LAB_00101438:
      FUN_00104620(param_1,__n_00,auStack_140);
      uVar9 = uVar9 + 1;
      FUN_00104558(auStack_140,&local_150);
      if (uVar9 == 1000) goto LAB_0010145c;
    }
    FUN_00104620(param_1,__n_00,auStack_140);
    if (uVar9 != (uVar9 / 3) * 3) goto LAB_001013f4;
LAB_00101378:
    if (uVar9 != ((long)uVar9 / 7) * 7) goto LAB_00101420;
LAB_00101394:
    if ((uVar9 & 1) == 0) goto LAB_00101438;
LAB_0010139c:
    FUN_00104620(&local_150,0x10,auStack_140);
    uVar9 = uVar9 + 1;
    FUN_00104558(auStack_140,&local_150);
  } while (uVar9 != 1000);
LAB_0010145c:
  iVar5 = local_164[0];
  if (local_164[0] < 0) {
    iVar5 = 0;
  }
  local_158 = __stpncpy(param_3,"$1$",(long)iVar5);
  local_164[0] = local_164[0] + -3;
  iVar5 = local_164[0];
  if (local_164[0] < 0) {
    iVar5 = 0;
  }
  sVar8 = (long)iVar5;
  if (__n < (ulong)(long)iVar5) {
    sVar8 = __n;
  }
  pcVar6 = __stpncpy(local_158,pcVar6,sVar8);
  iVar5 = local_164[0];
  if (local_164[0] < 0) {
    iVar5 = 0;
  }
  sVar8 = (long)iVar5;
  if (__n < (ulong)(long)iVar5) {
    sVar8 = __n;
  }
  local_164[0] = local_164[0] - (int)sVar8;
  local_158 = pcVar6;
  if (0 < local_164[0]) {
    local_158 = pcVar6 + 1;
    *pcVar6 = '$';
    local_164[0] = local_164[0] + -1;
  }
  FUN_00103a50(&local_158,local_164,local_150,local_14a,local_144,4);
  FUN_00103a50(&local_158,local_164,local_14f,local_149,local_143,4);
  FUN_00103a50(&local_158,local_164,local_14e,local_148,local_142,4);
  FUN_00103a50(&local_158,local_164,local_14d,local_147,local_141,4);
  FUN_00103a50(&local_158,local_164,local_14c,local_146,local_14b,4);
  FUN_00103a50(&local_158,local_164,0,0,local_145,2);
  if (local_164[0] < 1) {
    puVar3 = PTR_00116fb0;
    lVar2 = tpidr_el0;
    param_3 = (char *)0x0;
    *(undefined4 *)(puVar3 + lVar2) = 0x22;
  }
  else {
    *local_158 = '\0';
  }
  FUN_00103ac0(auStack_140);
  FUN_00104558(auStack_140,&local_150);
  __explicit_bzero_chk(auStack_140,0x9c);
  __explicit_bzero_chk(auStack_a0,0x9c);
  if (local_188 != (char *)0x0) {
    __explicit_bzero_chk(local_188,__n_00,0xffffffffffffffff);
  }
  if (local_178 != (char *)0x0) {
    __explicit_bzero_chk(local_178,__n,0xffffffffffffffff);
  }
  free(local_180);
  return param_3;
}

