// 功能：功能未能确认；可见对 __errno_location、setsockopt 的调用。
// rea decompile_all
// name: FUN_00322be8
// address: 0x322be8
// body: available
// range: 0x322be8-0x32343b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00322be8(long *param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  ushort uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  size_t sVar10;
  int *piVar11;
  undefined8 uVar12;
  char *pcVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  undefined1 auVar17 [16];
  char *local_2f8;
  int local_2d8 [2];
  undefined8 local_2d0;
  long *local_2c8;
  undefined1 auStack_2c0 [48];
  sockaddr local_290;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  sockaddr local_210;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  int local_190;
  undefined4 uStack_18c;
  socklen_t local_184;
  sockaddr asStack_180 [8];
  undefined4 local_100;
  
  lVar14 = *param_1;
  *(undefined4 *)((long)param_1 + (long)param_3 * 4 + 0x278) = 0xffffffff;
  iVar5 = FUN_00322a70(param_1,param_2,&local_190,local_2d8);
  if (iVar5 != 0) {
    return 0;
  }
  cVar4 = FUN_003225e8(asStack_180,local_184,auStack_2c0,&local_2d0);
  if (cVar4 == '\0') {
    piVar11 = __errno_location();
    iVar5 = *piVar11;
    uVar12 = FUN_00327d08(iVar5,&local_100,0x80);
    FUN_0033cde0(lVar14,"sa_addr inet_ntop() failed with errno %d: %s",iVar5,uVar12);
    FUN_003229c0(param_1,local_2d8[0]);
    return 0;
  }
  FUN_0033cca8(lVar14,"  Trying %s:%ld...\n",auStack_2c0,local_2d0);
  if (CONCAT44(uStack_18c,local_190) == 0x100000002) {
    if ((*(byte *)(lVar14 + 0xeeb) >> 6 & 1) != 0) {
      lVar9 = *param_1;
      local_210.sa_family = 1;
      local_210.sa_data[0] = '\0';
      local_210.sa_data[1] = '\0';
      iVar5 = setsockopt(local_2d8[0],6,1,&local_210,4);
      if (iVar5 < 0) {
        piVar11 = __errno_location();
        uVar12 = FUN_00327d08(*piVar11,&local_100,0x80);
        FUN_0033cca8(lVar9,"Could not set TCP_NODELAY: %s\n",uVar12);
      }
      else {
        FUN_0033cca8(lVar9,"TCP_NODELAY set\n");
      }
    }
    iVar5 = local_2d8[0];
    if ((*(byte *)(lVar14 + 0xeec) >> 6 & 1) != 0) {
      local_100 = *(byte *)(lVar14 + 0xeec) >> 6 & 1;
      iVar6 = setsockopt(local_2d8[0],1,9,&local_100,4);
      if (iVar6 < 0) {
        FUN_0033cca8(lVar14,"Failed to set SO_KEEPALIVE on fd %d\n",iVar5);
      }
      else {
        local_100 = FUN_00329948(*(undefined8 *)(lVar14 + 0xe70));
        iVar6 = setsockopt(iVar5,6,4,&local_100,4);
        if (iVar6 < 0) {
          FUN_0033cca8(lVar14,"Failed to set TCP_KEEPIDLE on fd %d\n",iVar5);
        }
        local_100 = FUN_00329948(*(undefined8 *)(lVar14 + 0xe78));
        iVar6 = setsockopt(iVar5,6,5,&local_100,4);
        if (iVar6 < 0) {
          FUN_0033cca8(lVar14,"Failed to set TCP_KEEPINTVL on fd %d\n",iVar5);
        }
      }
    }
  }
  if (*(long *)(lVar14 + 0x728) == 0) {
    cVar3 = '\0';
  }
  else {
    FUN_00327468(lVar14,1);
    iVar5 = (**(code **)(lVar14 + 0x728))(*(undefined8 *)(lVar14 + 0x730),local_2d8[0],0);
    FUN_00327468(lVar14,0);
    cVar3 = cVar4;
    if ((iVar5 != 2) && (cVar3 = '\0', iVar5 != 0)) {
      FUN_003229c0(param_1,local_2d8[0]);
      return 0x2a;
    }
  }
  iVar5 = local_2d8[0];
  if (local_190 != 2) goto LAB_00322cfc;
  uVar7 = FUN_00341600(asStack_180);
  lVar9 = *param_1;
  local_2c8 = (long *)0x0;
  pcVar13 = *(char **)(lVar9 + 0xc50);
  uVar2 = *(ushort *)(lVar9 + 0x6e0);
  uVar15 = (uint)uVar2;
  if (uVar2 == 0 && pcVar13 == (char *)0x0) goto LAB_00322cfc;
  local_290.sa_family = 0;
  local_290.sa_data[0] = '\0';
  local_290.sa_data[1] = '\0';
  local_290.sa_data[2] = '\0';
  local_290.sa_data[3] = '\0';
  local_290.sa_data[4] = '\0';
  local_290.sa_data[5] = '\0';
  local_290.sa_data[6] = '\0';
  local_290.sa_data[7] = '\0';
  local_290.sa_data[8] = '\0';
  local_290.sa_data[9] = '\0';
  local_290.sa_data[10] = '\0';
  local_290.sa_data[0xb] = '\0';
  local_290.sa_data[0xc] = '\0';
  local_290.sa_data[0xd] = '\0';
  local_280 = 0;
  uStack_278 = 0;
  local_270 = 0;
  uStack_268 = 0;
  local_260 = 0;
  uStack_258 = 0;
  local_250 = 0;
  uStack_248 = 0;
  local_240 = 0;
  uStack_238 = 0;
  local_230 = 0;
  uStack_228 = 0;
  local_220 = 0;
  uStack_218 = 0;
  iVar6 = *(int *)(lVar9 + 0x6e4);
  if ((pcVar13 == (char *)0x0) || (sVar10 = strlen(pcVar13), 0xfe < sVar10)) {
LAB_0032306c:
    uVar2 = uVar2 >> 8 | uVar2 << 8;
    local_290.sa_data[0] = (char)uVar2;
    local_290.sa_data[1] = (char)(uVar2 >> 8);
    local_290.sa_family = 2;
    local_2f8._0_4_ = 0x10;
  }
  else {
    local_100 = local_100 & 0xffffff00;
    memset((void *)((long)&local_100 + 1),0,0xff);
    iVar8 = strncmp("if!",pcVar13,3);
    if (iVar8 != 0) {
      iVar8 = strncmp("host!",pcVar13,5);
      cVar4 = '\0';
      if (iVar8 != 0) goto LAB_00322f7c;
      pcVar13 = pcVar13 + 5;
      goto LAB_00323234;
    }
    pcVar13 = pcVar13 + 3;
LAB_00322f7c:
    sVar10 = strlen(pcVar13);
    iVar8 = setsockopt(iVar5,1,0x19,pcVar13,(int)sVar10 + 1);
    if (iVar8 == 0) goto LAB_00322cfc;
    iVar8 = FUN_00341608(2,uVar7,(int)param_1[0x17],pcVar13,&local_100,0x100);
    if (iVar8 == 1) goto LAB_003232e0;
    if (iVar8 == 0) {
      if (cVar4 != '\0') {
        FUN_0033cde0(lVar9,"Couldn\'t bind to interface \'%s\'",pcVar13);
        goto LAB_003231a0;
      }
LAB_00323234:
      lVar16 = param_1[0x78];
      param_1[0x78] = 1;
      iVar8 = FUN_00333c88(param_1,pcVar13,0,0,&local_2c8);
      if (iVar8 == 1) {
        FUN_0032ab20(param_1,&local_2c8);
      }
      param_1[0x78] = lVar16;
      if (local_2c8 == (long *)0x0) {
LAB_003233dc:
        *(byte *)(lVar9 + 0x15b4) = *(byte *)(lVar9 + 0x15b4) & 0xf7;
        FUN_0033cde0(lVar9,"Couldn\'t bind to \'%s\'",pcVar13);
        goto LAB_003231a0;
      }
      FUN_00333308(*local_2c8,&local_100,0x100);
      FUN_0033cca8(lVar9,"Name \'%s\' family %i resolved to \'%s\' family %i\n",pcVar13,2,&local_100
                   ,*(undefined4 *)(*local_2c8 + 4));
      FUN_003336f0(lVar9,local_2c8);
      if (*(int *)(*local_2c8 + 4) != 2) {
LAB_003232e0:
        FUN_003229c0(param_1,local_2d8[0]);
        return 7;
      }
    }
    else {
      if (iVar8 != 2) {
        if (cVar4 == '\0') goto LAB_00323234;
        goto LAB_003233dc;
      }
      FUN_0033cca8(lVar9,"Local Interface %s is ip %s using address family %i\n",pcVar13,&local_100,
                   2);
    }
    local_2f8 = (char *)&local_100;
    pcVar13 = local_2f8;
    local_2f8._0_4_ = 0;
    iVar8 = inet_pton(2,pcVar13,local_290.sa_data + 2);
    if (0 < iVar8) goto LAB_0032306c;
  }
  while( true ) {
    iVar6 = iVar6 + -1;
    iVar8 = bind(iVar5,&local_290,(socklen_t)local_2f8);
    if (-1 < iVar8) break;
    if (iVar6 < 1) {
      piVar11 = __errno_location();
      iVar5 = *piVar11;
      *(int *)(lVar9 + 0x1168) = iVar5;
      uVar12 = FUN_00327d08(iVar5,&local_100,0x80);
      FUN_0033cde0(lVar9,"bind failed with errno %d: %s",iVar5,uVar12);
      goto LAB_003231a0;
    }
    FUN_0033cca8(lVar9,"Bind to local port %hu failed, trying next\n",uVar15);
    uVar1 = uVar15 + 1;
    uVar15 = uVar1 & 0xffff;
    if (local_290.sa_family == 2) {
      uVar2 = (ushort)(uVar15 >> 8) | (ushort)((uVar1 & 0xff) << 8);
      local_290.sa_data[0] = (char)uVar2;
      local_290.sa_data[1] = (char)(uVar2 >> 8);
      local_290.sa_family = 2;
    }
  }
  local_1b0 = 0;
  uStack_1a8 = 0;
  local_2d8[1] = 0x80;
  local_210.sa_family = 0;
  local_210.sa_data[0] = '\0';
  local_210.sa_data[1] = '\0';
  local_210.sa_data[2] = '\0';
  local_210.sa_data[3] = '\0';
  local_210.sa_data[4] = '\0';
  local_210.sa_data[5] = '\0';
  local_210.sa_data[6] = '\0';
  local_210.sa_data[7] = '\0';
  local_210.sa_data[8] = '\0';
  local_210.sa_data[9] = '\0';
  local_210.sa_data[10] = '\0';
  local_210.sa_data[0xb] = '\0';
  local_210.sa_data[0xc] = '\0';
  local_210.sa_data[0xd] = '\0';
  local_200 = 0;
  uStack_1f8 = 0;
  local_1f0 = 0;
  uStack_1e8 = 0;
  local_1e0 = 0;
  uStack_1d8 = 0;
  local_1d0 = 0;
  uStack_1c8 = 0;
  local_1c0 = 0;
  uStack_1b8 = 0;
  local_1a0 = 0;
  uStack_198 = 0;
  iVar5 = getsockname(iVar5,&local_210,(socklen_t *)(local_2d8 + 1));
  if (-1 < iVar5) {
    FUN_0033cca8(lVar9,"Local port: %hu\n",uVar15);
    *(byte *)((long)param_1 + 0x38e) = *(byte *)((long)param_1 + 0x38e) | 0x40;
LAB_00322cfc:
    FUN_003298d0(local_2d8[0],1);
    auVar17 = FUN_00332af0();
    *(undefined1 (*) [16])(param_1 + 0x72) = auVar17;
    if (1 < (int)param_1[0x74]) {
      FUN_003250e8(lVar14,param_1[0x75],3);
    }
    if ((((cVar3 == '\0') && (*(int *)((long)param_1 + 0xbc) != 4)) &&
        (((*(byte *)((long)param_1 + 0x38f) >> 1 & 1) == 0 ||
         ((*(uint *)(param_1[0x77] + 0x84) & 1) != 0)))) &&
       (iVar5 = connect(local_2d8[0],asStack_180,local_184), iVar5 == -1)) {
      piVar11 = __errno_location();
      iVar5 = *piVar11;
      if ((iVar5 != 0xb) && (iVar5 != 0x73)) {
        uVar12 = FUN_00327d08(iVar5,&local_100,0x80);
        FUN_0033cca8(lVar14,"Immediate connect fail for %s: %s\n",auStack_2c0,uVar12);
        *(int *)(lVar14 + 0x1168) = iVar5;
        FUN_003229c0(param_1,local_2d8[0]);
        return 7;
      }
    }
    *(int *)((long)param_1 + (long)param_3 * 4 + 0x278) = local_2d8[0];
    return 0;
  }
  piVar11 = __errno_location();
  iVar5 = *piVar11;
  *(int *)(lVar9 + 0x1168) = iVar5;
  uVar12 = FUN_00327d08(iVar5,&local_100,0x80);
  FUN_0033cde0(lVar9,"getsockname() failed with errno %d: %s",iVar5,uVar12);
LAB_003231a0:
  FUN_003229c0(param_1,local_2d8[0]);
  return 0x2d;
}

