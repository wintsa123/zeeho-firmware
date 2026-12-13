// 功能：功能未能确认；可见对 builtin_strncpy、strlen 的调用。
// rea decompile_all
// name: FUN_00331d00
// address: 0x331d00
// body: available
// range: 0x331d00-0x3324bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00331d00(undefined8 param_1,char *param_2,char *param_3,char *param_4,undefined8 param_5,
                undefined8 param_6,undefined8 param_7)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  size_t sVar5;
  char *__s;
  char *pcVar6;
  long lVar7;
  bool bVar8;
  long lVar9;
  undefined1 *puVar10;
  char **ppcVar11;
  char local_218 [8];
  char local_210 [16];
  char local_200 [16];
  undefined1 local_1f0 [16];
  undefined1 auStack_1e0 [40];
  undefined1 auStack_1b8 [40];
  char *local_190 [5];
  char *local_168 [5];
  char acStack_140 [64];
  char acStack_100 [64];
  undefined1 auStack_c0 [64];
  char local_80 [128];
  
  builtin_strncpy(local_200,"AUTHENTICATE",0xd);
  builtin_strncpy(local_218,"auth",5);
  builtin_strncpy(local_210,"00000001",9);
  local_190[0] = (char *)0x0;
  local_168[0] = (char *)0x0;
  sVar5 = strlen(param_2);
  if ((sVar5 != 0) && (*param_2 != '=')) {
    iVar3 = FUN_00332e70(param_2,local_190,local_168);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (local_190[0] != (char *)0x0) {
      cVar2 = FUN_003315d0(local_190[0],"nonce=\"",acStack_140,0x40,0x22);
      if (cVar2 != '\0') {
        cVar2 = FUN_003315d0(local_190[0],"realm=\"",local_80,0x80,0x22);
        if (cVar2 == '\0') {
          local_80[0] = '\0';
        }
        cVar2 = FUN_003315d0(local_190[0],"algorithm=",acStack_100,0x40,0x2c);
        if (cVar2 != '\0') {
          cVar2 = FUN_003315d0(local_190[0],"qop=\"",auStack_c0,0x40,0x22);
          if (cVar2 == '\0') {
            iVar3 = 0x3d;
            __s = local_190[0];
          }
          else {
            (*(code *)PTR_free_004f1838)(local_190[0]);
            iVar3 = strcmp(acStack_100,"md5-sess");
            if (iVar3 != 0) {
              return 0x3d;
            }
            local_168[0] = (char *)0x0;
            __s = (char *)(*(code *)PTR_strdup_004f1848)(auStack_c0);
            if (__s == (char *)0x0) {
              return 0x1b;
            }
            pcVar6 = strtok_r(__s,",",local_168);
            if (pcVar6 != (char *)0x0) {
              bVar8 = false;
              do {
                while (iVar3 = FUN_003447b8(pcVar6,&DAT_00417868), iVar3 != 0) {
                  bVar8 = true;
LAB_00331f84:
                  pcVar6 = strtok_r((char *)0x0,",",local_168);
                  if (pcVar6 == (char *)0x0) goto LAB_00331fd8;
                }
                iVar3 = FUN_003447b8(pcVar6,"auth-int");
                if (iVar3 == 0) {
                  FUN_003447b8(pcVar6,"auth-conf");
                  goto LAB_00331f84;
                }
                pcVar6 = strtok_r((char *)0x0,",",local_168);
              } while (pcVar6 != (char *)0x0);
LAB_00331fd8:
              (*(code *)PTR_free_004f1838)(__s);
              if (!bVar8) {
                return 0x3d;
              }
              iVar3 = FUN_003483f0(param_1,local_168,0x21);
              if (iVar3 != 0) {
                return iVar3;
              }
              lVar7 = FUN_00346d98(&DAT_004aafe0);
              if (lVar7 != 0) {
                strlen(param_3);
                uVar4 = FUN_00329940();
                FUN_00346e18(lVar7,param_3,uVar4);
                FUN_00346e18(lVar7,":",1);
                strlen(local_80);
                uVar4 = FUN_00329940();
                FUN_00346e18(lVar7,local_80,uVar4);
                FUN_00346e18(lVar7,":",1);
                strlen(param_4);
                uVar4 = FUN_00329940();
                FUN_00346e18(lVar7,param_4,uVar4);
                FUN_00346e38(lVar7,local_1f0);
                lVar7 = FUN_00346d98(&DAT_004aafe0);
                if (lVar7 != 0) {
                  FUN_00346e18(lVar7,local_1f0,0x10);
                  FUN_00346e18(lVar7,":",1);
                  lVar9 = 0;
                  strlen(acStack_140);
                  uVar4 = FUN_00329940();
                  FUN_00346e18(lVar7,acStack_140,uVar4);
                  FUN_00346e18(lVar7,":",1);
                  strlen((char *)local_168);
                  uVar4 = FUN_00329940();
                  FUN_00346e18(lVar7,local_168,uVar4);
                  FUN_00346e38(lVar7,local_1f0);
                  puVar10 = auStack_1e0;
                  do {
                    puVar1 = local_1f0 + lVar9;
                    lVar9 = lVar9 + 1;
                    FUN_00320010(puVar10,3,&LAB_003fab88,*puVar1);
                    puVar10 = puVar10 + 2;
                  } while (lVar9 != 0x10);
                  pcVar6 = (char *)FUN_0034c190(param_5,local_80,0);
                  if (pcVar6 != (char *)0x0) {
                    lVar7 = FUN_00346d98(&DAT_004aafe0);
                    if (lVar7 != 0) {
                      strlen(local_200);
                      uVar4 = FUN_00329940();
                      FUN_00346e18(lVar7,local_200,uVar4);
                      FUN_00346e18(lVar7,":",1);
                      strlen(pcVar6);
                      uVar4 = FUN_00329940();
                      FUN_00346e18(lVar7,pcVar6,uVar4);
                      lVar9 = 0;
                      FUN_00346e38(lVar7,local_1f0);
                      puVar10 = auStack_1b8;
                      do {
                        puVar1 = local_1f0 + lVar9;
                        lVar9 = lVar9 + 1;
                        FUN_00320010(puVar10,3,&LAB_003fab88,*puVar1);
                        puVar10 = puVar10 + 2;
                      } while (lVar9 != 0x10);
                      lVar7 = FUN_00346d98(&DAT_004aafe0);
                      if (lVar7 != 0) {
                        FUN_00346e18(lVar7,auStack_1e0,0x20);
                        FUN_00346e18(lVar7,":",1);
                        strlen(acStack_140);
                        uVar4 = FUN_00329940();
                        FUN_00346e18(lVar7,acStack_140,uVar4);
                        FUN_00346e18(lVar7,":",1);
                        strlen(local_210);
                        uVar4 = FUN_00329940();
                        FUN_00346e18(lVar7,local_210,uVar4);
                        FUN_00346e18(lVar7,":",1);
                        strlen((char *)local_168);
                        uVar4 = FUN_00329940();
                        FUN_00346e18(lVar7,local_168,uVar4);
                        FUN_00346e18(lVar7,":",1);
                        strlen(local_218);
                        uVar4 = FUN_00329940();
                        FUN_00346e18(lVar7,local_218,uVar4);
                        FUN_00346e18(lVar7,":",1);
                        FUN_00346e18(lVar7,auStack_1b8,0x20);
                        lVar9 = 0;
                        FUN_00346e38(lVar7,local_1f0);
                        ppcVar11 = local_190;
                        do {
                          puVar10 = local_1f0 + lVar9;
                          lVar9 = lVar9 + 1;
                          FUN_00320010(ppcVar11,3,&LAB_003fab88,*puVar10);
                          ppcVar11 = (char **)((long)ppcVar11 + 2);
                        } while (lVar9 != 0x10);
                        __s = (char *)FUN_003214b0(
                                                  "username=\"%s\",realm=\"%s\",nonce=\"%s\",cnonce=\"%s\",nc=\"%s\",digest-uri=\"%s\",response=%s,qop=%s"
                                                  ,param_3,local_80,acStack_140,local_168,local_210,
                                                  pcVar6,local_190,local_218);
                        (*(code *)PTR_free_004f1838)(pcVar6);
                        if (__s == (char *)0x0) {
                          return 0x1b;
                        }
                        iVar3 = FUN_003330c8(param_1,__s,0,param_6,param_7);
                        goto LAB_00332098;
                      }
                    }
                    iVar3 = 0x1b;
                    __s = pcVar6;
                    goto LAB_00332098;
                  }
                }
              }
              return 0x1b;
            }
            iVar3 = 0x3d;
          }
LAB_00332098:
          (*(code *)PTR_free_004f1838)(__s);
          return iVar3;
        }
      }
      (*(code *)PTR_free_004f1838)(local_190[0]);
      return 0x3d;
    }
  }
  return 0x3d;
}

