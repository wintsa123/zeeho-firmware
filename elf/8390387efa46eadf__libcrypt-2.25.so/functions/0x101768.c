// 功能：功能未能确认；可见对 strncmp、strtoul 的调用。
// rea decompile_all
// name: FUN_00101768
// address: 0x101768
// body: available
// range: 0x101768-0x101fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e58b8f26c66bafc669c1aaaa5d5e9b3730cd639777fe290c45b193c0f882215e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x116fb0 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00101768(char *param_1,char *param_2,char *param_3,int param_4)

{
  char *pcVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  bool bVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  int iVar9;
  size_t __n;
  size_t __n_00;
  char *pcVar10;
  char *pcVar11;
  undefined1 *puVar12;
  size_t sVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 auStack_2d0 [128];
  char *local_1f0;
  char *local_1e8;
  undefined1 *local_1e0;
  char *local_1d8;
  ulong local_1c0;
  int local_1b4 [3];
  char *local_1a8;
  byte local_1a0;
  undefined1 local_19f;
  undefined1 local_19e;
  undefined1 local_19d;
  undefined1 local_19c;
  undefined1 local_19b;
  undefined1 local_19a;
  undefined1 local_199;
  undefined1 local_198;
  undefined1 local_197;
  undefined1 local_196;
  undefined1 local_195;
  undefined1 local_194;
  undefined1 local_193;
  undefined1 local_192;
  undefined1 local_191;
  undefined1 local_190;
  undefined1 local_18f;
  undefined1 local_18e;
  undefined1 local_18d;
  undefined1 local_18c;
  undefined1 local_18b;
  undefined1 local_18a;
  undefined1 local_189;
  undefined1 local_188;
  undefined1 local_187;
  undefined1 local_186;
  undefined1 local_185;
  undefined1 local_184;
  undefined1 local_183;
  undefined1 local_182;
  undefined1 local_181;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [176];
  char *local_b0 [22];
  
  puVar8 = auStack_2d0 + 0x80;
  local_1b4[0] = param_4;
  iVar9 = strncmp("$5$",param_2,3);
  pcVar10 = param_2 + 3;
  if (iVar9 != 0) {
    pcVar10 = param_2;
  }
  bVar5 = false;
  iVar9 = strncmp(pcVar10,"rounds=",7);
  local_1c0 = 5000;
  if (iVar9 == 0) {
    uVar15 = strtoul(pcVar10 + 7,local_b0,10);
    if (*local_b0[0] == '$') {
      pcVar10 = local_b0[0] + 1;
      if (999999999 < uVar15) {
        uVar15 = 999999999;
      }
      if (uVar15 < 1000) {
        uVar15 = 1000;
      }
      bVar5 = true;
      local_1c0 = uVar15;
    }
  }
  __n = strcspn(pcVar10,"$");
  if (0xf < __n) {
    __n = 0x10;
  }
  __n_00 = strlen(param_1);
  if (((ulong)param_1 & 3) == 0) {
    local_1e8 = (char *)0x0;
    local_1e0 = (undefined1 *)0x0;
    uVar15 = 0;
    puVar8 = auStack_2d0 + 0x80;
  }
  else {
    uVar15 = __n_00 + 4;
    if ((uVar15 < 0x8001) || (iVar9 = __libc_alloca_cutoff(uVar15), iVar9 != 0)) {
      local_1e0 = (undefined1 *)0x0;
      lVar3 = -(__n_00 + 0x22 & 0xfffffffffffffff0);
      puVar8 = auStack_2d0 + lVar3 + 0x80;
      puVar12 = auStack_2d0 + lVar3 + 0x80;
    }
    else {
      puVar12 = malloc(uVar15);
      if (puVar12 == (undefined1 *)0x0) {
        return (char *)0x0;
      }
      uVar15 = 0;
      local_1e0 = puVar12;
    }
    param_1 = memcpy(puVar12 + 4,param_1,__n_00);
    local_1e8 = param_1;
  }
  puVar12 = puVar8;
  local_1d8 = (char *)0x0;
  if (((ulong)pcVar10 & 3) != 0) {
    uVar15 = uVar15 + __n + 4;
    lVar3 = -(__n + 0x22 & 0xfffffffffffffff0);
    puVar12 = puVar8 + lVar3;
    pcVar10 = memcpy(puVar8 + lVar3 + 4,pcVar10,__n);
    local_1d8 = pcVar10;
  }
  FUN_001048d8(auStack_160);
  FUN_00104bc0(param_1,__n_00,auStack_160);
  FUN_00104bc0(pcVar10,__n,auStack_160);
  FUN_001048d8(local_b0);
  FUN_00104bc0(param_1,__n_00,local_b0);
  FUN_00104bc0(pcVar10,__n,local_b0);
  FUN_00104bc0(param_1,__n_00,local_b0);
  FUN_00104b00(local_b0,&local_1a0);
  if (__n_00 < 0x21) {
    FUN_00104bc0(&local_1a0,__n_00,auStack_160);
    if (__n_00 == 0) {
      FUN_00104b00(auStack_160,&local_1a0);
      FUN_001048d8(local_b0);
      FUN_00104b00(local_b0,&local_180);
      goto joined_r0x00101f8c;
    }
  }
  else {
    sVar13 = __n_00;
    do {
      sVar13 = sVar13 - 0x20;
      FUN_00104bc0(&local_1a0,0x20,auStack_160);
    } while (0x20 < sVar13);
    FUN_00104bc0(&local_1a0,(__n_00 - 0x20) + (__n_00 - 0x21 >> 5) * -0x20,auStack_160);
  }
  sVar13 = __n_00;
  do {
    while (uVar14 = sVar13, (uVar14 & 1) == 0) {
      FUN_00104bc0(param_1,__n_00,auStack_160);
      sVar13 = uVar14 >> 1;
      if (uVar14 >> 1 == 0) goto LAB_00101988;
    }
    FUN_00104bc0(&local_1a0,0x20,auStack_160);
    sVar13 = uVar14 >> 1;
  } while (uVar14 >> 1 != 0);
LAB_00101988:
  sVar13 = uVar14 >> 1;
  FUN_00104b00(auStack_160,&local_1a0);
  FUN_001048d8(local_b0);
  do {
    sVar13 = sVar13 + 1;
    FUN_00104bc0(param_1,__n_00,local_b0);
  } while (__n_00 != sVar13);
  FUN_00104b00(local_b0,&local_180);
  uVar15 = uVar15 + __n_00;
joined_r0x00101f8c:
  if ((uVar15 < 0x8001) || (iVar9 = __libc_alloca_cutoff(), iVar9 != 0)) {
    local_1f0 = (char *)0x0;
    lVar3 = -(__n_00 + 0x1e & 0xfffffffffffffff0);
    local_1a8 = puVar12 + lVar3;
    puVar12 = puVar12 + lVar3;
  }
  else {
    local_1f0 = malloc(__n_00);
    local_1a8 = local_1f0;
    if (local_1f0 == (char *)0x0) {
      free(local_1e0);
      return (char *)0x0;
    }
  }
  pcVar6 = local_1a8;
  if (__n_00 < 0x20) {
    pcVar11 = local_1a8;
    uVar15 = __n_00;
  }
  else {
    pcVar11 = local_1a8;
    do {
      uVar7 = uStack_178;
      pcVar1 = pcVar11 + 0x20;
      *(undefined8 *)pcVar11 = local_180;
      *(undefined8 *)(pcVar11 + 8) = uVar7;
      uVar7 = uStack_168;
      *(undefined8 *)(pcVar11 + 0x10) = local_170;
      *(undefined8 *)(pcVar11 + 0x18) = uVar7;
      pcVar11 = pcVar1;
    } while (local_1a8 + (__n_00 - 0x20 & 0xffffffffffffffe0) + 0x20 != pcVar1);
    pcVar11 = local_1a8 + (__n_00 - 0x20 & 0xffffffffffffffe0) + 0x20;
    uVar15 = __n_00 & 0x1f;
    local_1a8 = pcVar1;
  }
  memcpy(pcVar11,&local_180,uVar15);
  uVar15 = 0;
  FUN_001048d8(local_b0);
  do {
    FUN_00104bc0(pcVar10,__n,local_b0);
    uVar15 = uVar15 + 1;
  } while (uVar15 < (ulong)local_1a0 + 0x10);
  FUN_00104b00(local_b0,&local_180);
  uVar15 = 0;
  lVar3 = -(__n + 0x1e & 0xfffffffffffffff0);
  local_1a8 = puVar12 + lVar3;
  memcpy(puVar12 + lVar3,&local_180,__n);
  do {
    while( true ) {
      FUN_001048d8(auStack_160);
      if ((uVar15 & 1) == 0) {
        FUN_00104bc0(&local_1a0,0x20,auStack_160);
      }
      else {
        FUN_00104bc0(pcVar6,__n_00,auStack_160);
      }
      if (uVar15 != (uVar15 / 3) * 3) {
        FUN_00104bc0((long)puVar12 + lVar3,__n,auStack_160);
      }
      if (uVar15 != ((long)uVar15 / 7) * 7) {
        FUN_00104bc0(pcVar6,__n_00,auStack_160);
      }
      if ((uVar15 & 1) != 0) break;
      FUN_00104bc0(pcVar6,__n_00,auStack_160);
      uVar15 = uVar15 + 1;
      FUN_00104b00(auStack_160,&local_1a0);
      if (local_1c0 == uVar15) goto LAB_00101bb0;
    }
    FUN_00104bc0(&local_1a0,0x20,auStack_160);
    uVar15 = uVar15 + 1;
    FUN_00104b00(auStack_160,&local_1a0);
  } while (local_1c0 != uVar15);
LAB_00101bb0:
  iVar9 = local_1b4[0];
  if (local_1b4[0] < 0) {
    iVar9 = 0;
  }
  local_1a8 = __stpncpy(param_3,"$5$",(long)iVar9);
  local_1b4[0] = local_1b4[0] + -3;
  if (bVar5) {
    iVar9 = local_1b4[0];
    if (local_1b4[0] < 0) {
      iVar9 = 0;
    }
    iVar9 = __snprintf(local_1a8,(long)iVar9,"%s%zu$","rounds=",local_1c0);
    local_1a8 = local_1a8 + iVar9;
    local_1b4[0] = local_1b4[0] - iVar9;
  }
  iVar9 = local_1b4[0];
  if (local_1b4[0] < 0) {
    iVar9 = 0;
  }
  sVar13 = (long)iVar9;
  if (__n < (ulong)(long)iVar9) {
    sVar13 = __n;
  }
  pcVar10 = __stpncpy(local_1a8,pcVar10,sVar13);
  iVar9 = local_1b4[0];
  if (local_1b4[0] < 0) {
    iVar9 = 0;
  }
  sVar13 = (long)iVar9;
  if (__n < (ulong)(long)iVar9) {
    sVar13 = __n;
  }
  local_1b4[0] = local_1b4[0] - (int)sVar13;
  local_1a8 = pcVar10;
  if (0 < local_1b4[0]) {
    local_1a8 = pcVar10 + 1;
    *pcVar10 = '$';
    local_1b4[0] = local_1b4[0] + -1;
  }
  FUN_00103a50(&local_1a8,local_1b4,local_1a0,local_196,local_18c,4);
  FUN_00103a50(&local_1a8,local_1b4,local_18b,local_19f,local_195,4);
  FUN_00103a50(&local_1a8,local_1b4,local_194,local_18a,local_19e,4);
  FUN_00103a50(&local_1a8,local_1b4,local_19d,local_193,local_189,4);
  FUN_00103a50(&local_1a8,local_1b4,local_188,local_19c,local_192,4);
  FUN_00103a50(&local_1a8,local_1b4,local_191,local_187,local_19b,4);
  FUN_00103a50(&local_1a8,local_1b4,local_19a,local_190,local_186,4);
  FUN_00103a50(&local_1a8,local_1b4,local_185,local_199,local_18f,4);
  FUN_00103a50(&local_1a8,local_1b4,local_18e,local_184,local_198,4);
  FUN_00103a50(&local_1a8,local_1b4,local_197,local_18d,local_183,4);
  FUN_00103a50(&local_1a8,local_1b4,0,local_181,local_182,3);
  if (local_1b4[0] < 1) {
    puVar4 = PTR_00116fb0;
    lVar2 = tpidr_el0;
    param_3 = (char *)0x0;
    *(undefined4 *)(puVar4 + lVar2) = 0x22;
  }
  else {
    *local_1a8 = '\0';
  }
  FUN_001048d8(auStack_160);
  FUN_00104b00(auStack_160,&local_1a0);
  __explicit_bzero_chk(auStack_160,0xb0);
  __explicit_bzero_chk(local_b0,0xb0);
  __explicit_bzero_chk(&local_180,0x20);
  __explicit_bzero_chk(pcVar6,__n_00,0xffffffffffffffff);
  __explicit_bzero_chk((long)puVar12 + lVar3,__n,0xffffffffffffffff);
  if (local_1e8 != (char *)0x0) {
    __explicit_bzero_chk(local_1e8,__n_00,0xffffffffffffffff);
  }
  if (local_1d8 != (char *)0x0) {
    __explicit_bzero_chk(local_1d8,__n,0xffffffffffffffff);
  }
  free(local_1e0);
  free(local_1f0);
  return param_3;
}

