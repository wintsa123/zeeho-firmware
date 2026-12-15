// 功能：功能未能确认；可见对 std::__detail::_Prime_rehash_policy::_M_next_bkt、strlen 的调用。
// rea decompile_all
// name: FUN_00421a50
// address: 0x421a50
// body: available
// range: 0x421a50-0x422257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00421a50(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  size_t sVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  byte *pbVar10;
  undefined8 uVar11;
  ulong uVar12;
  char *pcVar13;
  code **ppcVar14;
  code ***pppcVar15;
  ulong uVar16;
  char *pcVar17;
  long lVar18;
  char *pcVar19;
  string *this;
  undefined1 uStack0000000000000000;
  code **local_3c0;
  ulong local_3b0;
  byte *local_3a0;
  long lStack_398;
  byte local_390 [16];
  undefined1 *local_380 [2];
  undefined1 auStack_370 [16];
  code **local_360 [2];
  code *local_350;
  undefined1 *puStack_348;
  code *local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined4 local_320 [2];
  undefined8 local_318;
  undefined8 auStack_310 [2];
  undefined1 auStack_300 [32];
  undefined1 auStack_2e0 [32];
  undefined1 auStack_2c0 [32];
  undefined1 auStack_2a0 [32];
  undefined1 auStack_280 [32];
  undefined1 auStack_260 [32];
  undefined1 auStack_240 [32];
  undefined1 auStack_220 [32];
  undefined1 auStack_200 [32];
  undefined1 auStack_1e0 [32];
  undefined1 auStack_1c0 [32];
  undefined1 auStack_1a0 [32];
  undefined1 auStack_180 [32];
  undefined1 auStack_160 [32];
  undefined1 auStack_140 [32];
  undefined1 auStack_120 [32];
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [32];
  code **appcStack_20 [4];
  
  lVar18 = tpidr_el0;
  if ((*(ulong *)(lVar18 + 0x13d8) & 1) == 0) {
    ppcVar14 = &local_340;
    FUN_0040cdd8(ppcVar14,"transfer-encoding");
    FUN_0040cdd8(local_320,"content-length");
    FUN_0040cdd8(auStack_300,&DAT_0044a920);
    FUN_0040cdd8(auStack_2e0,"authorization");
    FUN_0040cdd8(auStack_2c0,"www-authenticate");
    FUN_0040cdd8(auStack_2a0,"proxy-authenticate");
    FUN_0040cdd8(auStack_280,"proxy-authorization");
    FUN_0040cdd8(auStack_260,"cookie");
    FUN_0040cdd8(auStack_240,"set-cookie");
    FUN_0040cdd8(auStack_220,"cache-control");
    FUN_0040cdd8(auStack_200,"expect");
    FUN_0040cdd8(auStack_1e0,"max-forwards");
    FUN_0040cdd8(auStack_1c0,"pragma");
    FUN_0040cdd8(auStack_1a0,"range");
    FUN_0040cdd8(auStack_180,"te");
    FUN_0040cdd8(auStack_160,&DAT_0044a9c8);
    FUN_0040cdd8(auStack_140,"expires");
    FUN_0040cdd8(auStack_120,&LAB_0044a9d8);
    FUN_0040cdd8(auStack_100,"location");
    FUN_0040cdd8(auStack_e0,"retry-after");
    FUN_0040cdd8(auStack_c0,&LAB_0044aa00);
    FUN_0040cdd8(auStack_a0,"warning");
    FUN_0040cdd8(auStack_80,"content-encoding");
    FUN_0040cdd8(auStack_60,"content-type");
    FUN_0040cdd8(auStack_40,"content-range");
    FUN_0040cdd8(appcStack_20,"trailer");
    *(long *)(lVar18 + 0x13e0) = lVar18 + 0x1410;
    *(undefined8 *)(lVar18 + 0x13e8) = 1;
    *(undefined8 *)(lVar18 + 0x13f0) = 0;
    *(undefined8 *)(lVar18 + 0x13f8) = 0;
    *(undefined8 *)(lVar18 + 0x1408) = 0;
    *(undefined8 *)(lVar18 + 0x1410) = 0;
    *(undefined4 *)(lVar18 + 0x1400) = 0x3f800000;
                    /* try { // try from 00421f24 to 00421f87 has its CatchHandler @ 004222a4 */
    uVar12 = std::__detail::_Prime_rehash_policy::_M_next_bkt(lVar18 + 0x1400);
    if (*(ulong *)(lVar18 + 0x13e8) < uVar12) {
      if (uVar12 == 1) {
        lVar8 = lVar18 + 0x1410;
        *(undefined8 *)(lVar18 + 0x1410) = 0;
      }
      else {
        lVar8 = FUN_0040bce8();
      }
      *(long *)(lVar18 + 0x13e0) = lVar8;
      *(ulong *)(lVar18 + 0x13e8) = uVar12;
    }
    do {
      local_360[0] = (code **)(lVar18 + 0x13e0);
      FUN_0041f440((code **)(lVar18 + 0x13e0),ppcVar14,local_360,0);
      ppcVar14 = ppcVar14 + 4;
    } while (ppcVar14 != (code **)&uStack0000000000000000);
    pppcVar15 = appcStack_20;
    *(undefined8 *)(lVar18 + 0x13d8) = 1;
    __cxa_thread_atexit(&LAB_0040fa80,lVar18 + 0x13e0,&DAT_0046e648);
    do {
      if ((code ***)*pppcVar15 != pppcVar15 + 2) {
        operator_delete(*pppcVar15);
      }
      pppcVar15 = pppcVar15 + -4;
    } while (pppcVar15 != local_360);
  }
  local_3c0 = &local_340;
  local_330 = 0;
  uStack_328 = 0;
  local_340 = (code *)auStack_310;
  uStack_338 = 1;
  local_320[0] = 0x3f800000;
  local_318 = 0;
  auStack_310[0] = 0;
                    /* try { // try from 00421ac8 to 00421acb has its CatchHandler @ 0042229c */
  FUN_0040cdd8(local_360,"Trailer");
                    /* try { // try from 00421ae0 to 00421ae3 has its CatchHandler @ 004222e4 */
  pcVar5 = (char *)FUN_00419e48(param_3,local_360,"",0);
  if (local_360[0] != &local_350) {
    operator_delete(local_360[0]);
  }
  if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
    sVar6 = strlen(pcVar5);
    local_360[0] = local_3c0;
    local_350 = FUN_0040a160;
    puStack_348 = &LAB_0041f550;
                    /* try { // try from 00422028 to 0042202b has its CatchHandler @ 00422300 */
    FUN_0040d588(pcVar5,pcVar5 + sVar6,0x2c,local_360);
    if (local_350 != (code *)0x0) {
      (*local_350)(local_360,local_360,3);
    }
  }
  local_3b0 = 0;
LAB_00421b24:
  uVar12 = param_1[5];
  if (uVar12 == 0) {
    pcVar5 = (char *)param_1[1];
    iVar4 = strcmp(pcVar5,"\r\n");
    if (iVar4 == 0) goto LAB_00421d3c;
    uVar12 = param_1[3];
  }
  else {
    pcVar5 = (char *)param_1[4];
    iVar4 = strcmp(pcVar5,"\r\n");
    if (iVar4 == 0) {
LAB_00421d3c:
      uVar11 = 1;
      goto LAB_00421c94;
    }
  }
  if ((uVar12 < 0x2001) && (local_3b0 < 100)) {
    pcVar13 = pcVar5 + (uVar12 - 2);
    pcVar17 = pcVar5;
    if (pcVar5 < pcVar13) {
      do {
        if (pcVar13[-1] != ' ' && pcVar13[-1] != '\t') {
          if (*pcVar5 != ':') goto LAB_00421ba8;
          break;
        }
        pcVar13 = pcVar13 + -1;
      } while (pcVar13 != pcVar5);
    }
    goto LAB_00421bb4;
  }
  goto LAB_00421d18;
  while (*pcVar17 != ':') {
LAB_00421ba8:
    pcVar17 = pcVar17 + 1;
    if (pcVar13 <= pcVar17) break;
  }
LAB_00421bb4:
  local_3a0 = local_390;
                    /* try { // try from 00421bc8 to 00421bcb has its CatchHandler @ 0042229c */
  FUN_0040bb60(&local_3a0,pcVar5,pcVar17);
  if (lStack_398 != 0) {
    if (local_3a0 != local_3a0 + lStack_398) {
      pbVar10 = local_3a0;
      do {
        bVar1 = *pbVar10;
        if (((((9 < (byte)(bVar1 - 0x30)) && (0x19 < (byte)(bVar1 + 0xbf))) &&
             (bVar1 != 0x21 && 4 < (byte)(bVar1 - 0x23))) &&
            ((1 < (byte)(bVar1 - 0x2a) && (1 < (byte)(bVar1 - 0x2d))))) &&
           ((0x1c < (byte)(bVar1 + 0xa2) && ((bVar1 & 0xfd) != 0x7c)))) goto LAB_00421d08;
        pbVar10 = pbVar10 + 1;
      } while (local_3a0 + lStack_398 != pbVar10);
    }
    if ((pcVar13 != pcVar17) && (*pcVar17 == ':')) {
      pcVar19 = pcVar17 + 1;
      if (pcVar19 < pcVar13) {
        if (pcVar17[1] == ' ' || pcVar17[1] == '\t') {
          do {
            pcVar19 = pcVar19 + 1;
            if (pcVar13 == pcVar19) {
              pcVar19 = pcVar13;
              break;
            }
          } while (*pcVar19 == ' ' || *pcVar19 == '\t');
        }
      }
      else if (pcVar13 < pcVar19) goto LAB_00421c80;
      if (pcVar17 == pcVar5) {
LAB_00421d08:
        if (local_3a0 != local_390) {
          operator_delete(local_3a0);
        }
      }
      else {
        local_380[0] = auStack_370;
                    /* try { // try from 0042205c to 0042205f has its CatchHandler @ 00422294 */
        FUN_0040bb60(local_380,pcVar5,pcVar17);
        local_360[0] = &local_350;
                    /* try { // try from 00422074 to 00422077 has its CatchHandler @ 00422258 */
        FUN_0040bb60(local_360,pcVar19,pcVar13);
        cVar3 = FUN_0040db78(local_360);
        if ((cVar3 != '\0') && (lVar18 = FUN_0041dd90(local_3c0,local_380), lVar18 != 0)) {
                    /* try { // try from 00422224 to 00422227 has its CatchHandler @ 00422320 */
          FUN_004206e0(param_2,0,local_380,local_360);
          local_3b0 = local_3b0 + 1;
        }
        if (local_360[0] != &local_350) {
          operator_delete(local_360[0]);
        }
        if (local_380[0] != auStack_370) {
          operator_delete(local_380[0]);
        }
        if (local_3a0 != local_390) {
          operator_delete(local_3a0);
        }
        if (cVar3 != '\0') {
          param_1[3] = 0;
          param_1[5] = 0;
          lVar18 = 0;
          this = (string *)(param_1 + 4);
          **(undefined1 **)this = 0;
          cVar3 = '\0';
          while( true ) {
            uVar12 = param_1[5];
            if (uVar12 == 0) {
              uVar12 = param_1[3];
            }
            if (0x7fff < uVar12) goto LAB_00421d18;
                    /* try { // try from 00422164 to 004221ef has its CatchHandler @ 0042229c */
            lVar8 = (**(code **)(*(long *)*param_1 + 0x30))((long *)*param_1,local_360,1);
            if (lVar8 < 0) goto LAB_00421d18;
            if (lVar8 == 0) break;
            uVar12 = param_1[3];
            cVar2 = (char)local_360[0];
            if (uVar12 < param_1[2] - 1) {
              param_1[3] = uVar12 + 1;
              *(char *)(param_1[1] + uVar12) = (char)local_360[0];
              *(undefined1 *)(param_1[1] + param_1[3]) = 0;
            }
            else {
              uVar16 = param_1[5];
              if (uVar16 == 0) {
                std::__cxx11::string::_M_replace(this,0,0,(char *)param_1[1],uVar12);
                uVar16 = param_1[5];
              }
              puVar7 = (undefined8 *)param_1[4];
              uVar12 = uVar16 + 1;
              uVar9 = 0xf;
              if (puVar7 != param_1 + 6) {
                uVar9 = param_1[6];
              }
              if (uVar9 < uVar12) {
                std::__cxx11::string::_M_mutate(this,uVar16,0,(char *)0x0,1);
                puVar7 = (undefined8 *)param_1[4];
              }
              *(char *)((long)puVar7 + uVar16) = cVar2;
              param_1[5] = uVar12;
              *(undefined1 *)(param_1[4] + uVar12) = 0;
            }
            if ((cVar3 == '\r') && ((char)local_360[0] == '\n')) goto LAB_00421b24;
            lVar18 = lVar18 + 1;
            cVar3 = (char)local_360[0];
          }
          if (lVar18 == 0) {
            uVar11 = 0;
            goto LAB_00421c94;
          }
          goto LAB_00421b24;
        }
      }
      goto LAB_00421d18;
    }
  }
LAB_00421c80:
  if (local_3a0 != local_390) {
    uVar11 = 0;
    operator_delete(local_3a0);
    goto LAB_00421c94;
  }
LAB_00421d18:
  uVar11 = 0;
LAB_00421c94:
  FUN_0040f9f0(local_3c0);
  return uVar11;
}

