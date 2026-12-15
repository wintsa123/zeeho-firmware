// 功能：功能未能确认；可见对 builtin_strncpy、strlen 的调用。
// rea decompile_all
// name: FUN_00141880
// address: 0x141880
// body: available
// range: 0x141880-0x141f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00141880(undefined8 param_1,char *param_2,char *param_3,char *param_4,undefined8 param_5,
                undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  size_t sVar6;
  char *pcVar7;
  char *pcVar8;
  long lVar9;
  bool bVar10;
  char local_218 [8];
  char local_210 [16];
  char local_200 [16];
  undefined1 local_1f0 [16];
  undefined1 auStack_1e0 [40];
  undefined1 auStack_1b8 [40];
  long local_190 [5];
  char *local_168 [5];
  char acStack_140 [64];
  char acStack_100 [64];
  undefined1 auStack_c0 [64];
  char acStack_80 [128];
  
  builtin_strncpy(local_210,"00000001",9);
  builtin_strncpy(local_200,"AUTHENTICATE",0xd);
  builtin_strncpy(local_218,"auth",5);
  local_190[0] = 0;
  local_168[0] = (char *)0x0;
  sVar6 = strlen(param_2);
  if (((sVar6 != 0) && (*param_2 != '=')) &&
     (iVar4 = FUN_0010b230(param_2,local_190,local_168), iVar4 != 0)) {
    return iVar4;
  }
  if (local_190[0] == 0) {
    return 0x3d;
  }
  cVar3 = FUN_00141220(local_190[0],&DAT_0014e0cd,acStack_140,0x40,0x22);
  if (cVar3 != '\0') {
    cVar3 = FUN_00141220(local_190[0],"realm=\"",acStack_80,0x80,0x22);
    if (cVar3 == '\0') {
      strcpy(acStack_80,"");
    }
    cVar3 = FUN_00141220(local_190[0],"algorithm=",acStack_100,0x40,0x2c);
    if (cVar3 != '\0') {
      cVar3 = FUN_00141220(local_190[0],"qop=\"",auStack_c0,0x40,0x22);
      if (cVar3 != '\0') {
        (*(code *)PTR_free_00161b20)(local_190[0]);
        iVar4 = strcmp(acStack_100,"md5-sess");
        if (iVar4 != 0) {
          return 0x3d;
        }
        local_168[0] = (char *)0x0;
        pcVar7 = (char *)(*(code *)PTR_strdup_00161b30)(auStack_c0);
        if (pcVar7 != (char *)0x0) {
          pcVar8 = strtok_r(pcVar7,",",local_168);
          bVar10 = false;
          while (pcVar8 != (char *)0x0) {
            iVar4 = FUN_00121f5c(pcVar8,&DAT_0014e054);
            if (iVar4 == 0) {
              iVar4 = FUN_00121f5c(pcVar8,"auth-int");
              if (iVar4 == 0) {
                FUN_00121f5c(pcVar8,"auth-conf");
              }
            }
            else {
              bVar10 = true;
            }
            pcVar8 = strtok_r((char *)0x0,",",local_168);
          }
          (*(code *)PTR_free_00161b20)(pcVar7);
          if (!bVar10) {
            return 0x3d;
          }
          iVar4 = FUN_00135ee8(param_1,local_168,0x21);
          if (iVar4 != 0) {
            return iVar4;
          }
          lVar9 = FUN_00129c14(&PTR_MD5_Init_00160b98);
          if (lVar9 != 0) {
            strlen(param_3);
            uVar5 = FUN_00133270();
            FUN_00129c94(lVar9,param_3,uVar5);
            FUN_00129c94(lVar9,&DAT_0014f26c,1);
            strlen(acStack_80);
            uVar5 = FUN_00133270();
            FUN_00129c94(lVar9,acStack_80,uVar5);
            FUN_00129c94(lVar9,&DAT_0014f26c,1);
            strlen(param_4);
            uVar5 = FUN_00133270();
            FUN_00129c94(lVar9,param_4,uVar5);
            FUN_00129cb4(lVar9,local_1f0);
            lVar9 = FUN_00129c14(&PTR_MD5_Init_00160b98);
            if (lVar9 != 0) {
              FUN_00129c94(lVar9,local_1f0,0x10);
              FUN_00129c94(lVar9,&DAT_0014f26c,1);
              strlen(acStack_140);
              uVar5 = FUN_00133270();
              FUN_00129c94(lVar9,acStack_140,uVar5);
              FUN_00129c94(lVar9,&DAT_0014f26c,1);
              strlen((char *)local_168);
              uVar5 = FUN_00133270();
              FUN_00129c94(lVar9,local_168,uVar5);
              FUN_00129cb4(lVar9,local_1f0);
              lVar9 = 0;
              do {
                puVar2 = local_1f0 + lVar9;
                lVar1 = lVar9 * 2;
                lVar9 = lVar9 + 1;
                curl_msnprintf(auStack_1e0 + lVar1,3,&DAT_0014df75,*puVar2);
              } while (lVar9 != 0x10);
              pcVar7 = (char *)FUN_00140d14(param_5,acStack_80,0);
              if (pcVar7 != (char *)0x0) {
                lVar9 = FUN_00129c14(&PTR_MD5_Init_00160b98);
                if (lVar9 != 0) {
                  strlen(local_200);
                  uVar5 = FUN_00133270();
                  FUN_00129c94(lVar9,local_200,uVar5);
                  FUN_00129c94(lVar9,&DAT_0014f26c,1);
                  strlen(pcVar7);
                  uVar5 = FUN_00133270();
                  FUN_00129c94(lVar9,pcVar7,uVar5);
                  FUN_00129cb4(lVar9,local_1f0);
                  lVar9 = 0;
                  do {
                    puVar2 = local_1f0 + lVar9;
                    lVar1 = lVar9 * 2;
                    lVar9 = lVar9 + 1;
                    curl_msnprintf(auStack_1b8 + lVar1,3,&DAT_0014df75,*puVar2);
                  } while (lVar9 != 0x10);
                  lVar9 = FUN_00129c14(&PTR_MD5_Init_00160b98);
                  if (lVar9 != 0) {
                    FUN_00129c94(lVar9,auStack_1e0,0x20);
                    FUN_00129c94(lVar9,&DAT_0014f26c,1);
                    strlen(acStack_140);
                    uVar5 = FUN_00133270();
                    FUN_00129c94(lVar9,acStack_140,uVar5);
                    FUN_00129c94(lVar9,&DAT_0014f26c,1);
                    strlen(local_210);
                    uVar5 = FUN_00133270();
                    FUN_00129c94(lVar9,local_210,uVar5);
                    FUN_00129c94(lVar9,&DAT_0014f26c,1);
                    strlen((char *)local_168);
                    uVar5 = FUN_00133270();
                    FUN_00129c94(lVar9,local_168,uVar5);
                    FUN_00129c94(lVar9,&DAT_0014f26c,1);
                    strlen(local_218);
                    uVar5 = FUN_00133270();
                    FUN_00129c94(lVar9,local_218,uVar5);
                    FUN_00129c94(lVar9,&DAT_0014f26c,1);
                    FUN_00129c94(lVar9,auStack_1b8,0x20);
                    FUN_00129cb4(lVar9,local_1f0);
                    lVar9 = 0;
                    do {
                      puVar2 = local_1f0 + lVar9;
                      lVar1 = lVar9 * 2;
                      lVar9 = lVar9 + 1;
                      curl_msnprintf((long)local_190 + lVar1,3,&DAT_0014df75,*puVar2);
                    } while (lVar9 != 0x10);
                    lVar9 = curl_maprintf("username=\"%s\",realm=\"%s\",nonce=\"%s\",cnonce=\"%s\",nc=\"%s\",digest-uri=\"%s\",response=%s,qop=%s"
                                          ,param_3,acStack_80,acStack_140,local_168,local_210,pcVar7
                                          ,local_190,local_218);
                    (*(code *)PTR_free_00161b20)(pcVar7);
                    if (lVar9 == 0) {
                      return 0x1b;
                    }
                    iVar4 = FUN_0010b3f4(param_1,lVar9,0,param_6,param_7);
                    (*(code *)PTR_free_00161b20)(lVar9);
                    return iVar4;
                  }
                }
                (*(code *)PTR_free_00161b20)(pcVar7);
              }
            }
          }
        }
        return 0x1b;
      }
    }
  }
  (*(code *)PTR_free_00161b20)(local_190[0]);
  return 0x3d;
}

