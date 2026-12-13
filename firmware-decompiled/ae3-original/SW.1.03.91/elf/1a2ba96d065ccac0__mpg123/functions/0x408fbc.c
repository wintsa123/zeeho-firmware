// 功能：功能未能确认；可见对 mpg123_init_string、mpg123_grow_string 的调用。
// rea decompile_all
// name: FUN_00408fbc
// address: 0x408fbc
// body: available
// range: 0x408fbc-0x409603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00408fbc(undefined8 param_1,long param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int __fd;
  long lVar5;
  ssize_t sVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 uVar9;
  size_t __n;
  undefined4 local_c4;
  char *local_c0 [2];
  char *local_b0;
  char *local_a8 [2];
  long local_98;
  undefined1 auStack_90 [24];
  char *local_78 [3];
  char *local_60 [2];
  long local_50;
  char *local_48 [2];
  char *local_38;
  char *local_30 [3];
  undefined1 auStack_18 [16];
  undefined8 local_8;
  
  local_c4 = 0;
  mpg123_init_string(local_c0);
  mpg123_init_string(local_a8);
  mpg123_init_string(auStack_90);
  mpg123_init_string(local_78);
  mpg123_init_string(local_60);
  mpg123_init_string(local_48);
  mpg123_init_string(local_30);
  mpg123_init_string(auStack_18);
  if ((*(int *)(param_2 + 0x80) == 0) && (iVar3 = FUN_00408a08(param_2), iVar3 == 0)) {
LAB_0040915c:
    __fd = -1;
  }
  else {
    iVar3 = FUN_00408b38(param_1,local_c0);
    if ((iVar3 != 0) && (iVar3 = FUN_00409628(local_c0,auStack_18,0,0,0), iVar3 != 0)) {
      lVar5 = FUN_00408994();
      iVar3 = mpg123_grow_string(local_60,local_b0 + lVar5 + 0x5c);
      if ((iVar3 != 0) && (iVar3 = mpg123_grow_string(local_48,0x1000), iVar3 != 0)) {
        iVar3 = 0;
        __fd = -1;
LAB_00409098:
        iVar4 = strncasecmp(local_c0[0],"http://",7);
        if (iVar4 == 0) {
          pcVar8 = "";
        }
        else {
          pcVar8 = "http://";
        }
        mpg123_set_string(local_30,pcVar8);
        mpg123_chomp_string(local_c0);
        mpg123_add_string(local_30,local_c0[0]);
        iVar4 = FUN_00409628(local_c0,0,local_a8,auStack_90,local_78);
        if (iVar4 == 0) goto LAB_00409134;
        if (*(uint *)(param_2 + 0x80) < 2) {
          iVar4 = mpg123_set_string(local_60,&DAT_0040fece);
          if (iVar4 == 0) goto LAB_00409134;
          pcVar8 = local_78[0];
        }
        else {
          iVar4 = mpg123_set_string(local_60,&DAT_0040fece);
          if (iVar4 == 0) goto LAB_00409134;
          pcVar8 = local_30[0];
        }
        iVar4 = mpg123_add_string(local_60,pcVar8);
        if (((iVar4 == 0) ||
            (iVar4 = FUN_00408c80(local_60,local_a8,auStack_90,auStack_18,&local_c4), iVar4 == 0))
           || ((local_8 = 0, 1 < *(uint *)(param_2 + 0x80) &&
               ((iVar4 = mpg123_copy_string(param_2 + 0x50,local_a8), iVar4 == 0 ||
                (iVar4 = mpg123_copy_string(param_2 + 0x68,auStack_90), iVar4 == 0))))))
        goto LAB_00409134;
        __fd = FUN_004098d4(local_a8,auStack_90);
        if (__fd < 0) {
          pcVar8 = "";
          if (local_98 != 0) {
            pcVar8 = local_a8[0];
          }
          fprintf(stderr,"[src/httpget.c:%i] error: Unable to establish connection to %s\n",0x25e,
                  pcVar8);
          goto LAB_004091d4;
        }
        if (2 < DAT_00425b28) {
          fprintf(stderr,"HTTP request:\n%s\n",local_60[0]);
        }
        if (local_50 != 0) {
          pcVar8 = local_60[0];
          for (__n = local_50 - 1; __n != 0; __n = __n - sVar6) {
            sVar6 = write(__fd,pcVar8,__n);
            if (sVar6 == 0) {
              pcVar8 = "[src/httpget.c:%i] error: write: socket closed unexpectedly\n";
              uVar9 = 0x9a;
              goto LAB_004092e8;
            }
            pcVar8 = pcVar8 + sVar6;
          }
        }
        FUN_00408500(local_48,__fd);
        if ((char *)0xfffffffffffffff < local_38) {
          uVar9 = 0x274;
LAB_004092a8:
          pcVar8 = "[src/httpget.c:%i] error: HTTP response line exceeds max. length\n";
LAB_004092e8:
          fprintf(stderr,pcVar8,uVar9);
          goto LAB_00409388;
        }
        if (local_38 == (char *)0x0) {
          uVar9 = 0x274;
LAB_00409304:
          pcVar8 = "[src/httpget.c:%i] error: readstring failed\n";
          goto LAB_004092e8;
        }
        if (2 < DAT_00425b28) {
          fprintf(stderr,"HTTP in: %s",local_48[0]);
        }
        pcVar8 = local_48[0];
        pcVar7 = strchr(local_48[0],0x20);
        if (pcVar7 == (char *)0x0) {
LAB_004093a4:
          bVar1 = false;
        }
        else {
          if (local_38 <= pcVar7 + (2 - (long)pcVar8)) {
            pcVar8 = "[src/httpget.c:%i] error: Too short response,\n";
            uVar9 = 0x285;
            goto LAB_004092e8;
          }
          if (pcVar7[1] == '2') goto LAB_004093a4;
          if (pcVar7[1] != '3') {
            fprintf(stderr,"HTTP request failed: %s",pcVar7 + 1);
            goto LAB_00409388;
          }
          bVar1 = true;
        }
        bVar2 = false;
        do {
          FUN_00408500(local_48,__fd);
          if ((char *)0xfffffffffffffff < local_38) {
            uVar9 = 0x28e;
            goto LAB_004092a8;
          }
          if (local_38 == (char *)0x0) {
            uVar9 = 0x28e;
            goto LAB_00409304;
          }
          if (2 < DAT_00425b28) {
            fprintf(stderr,"HTTP in: %s",local_48[0]);
          }
          iVar4 = strncasecmp(local_48[0],"Location: ",10);
          if (iVar4 == 0) {
            iVar4 = mpg123_copy_string(local_30,local_c0);
            if (iVar4 != 0) {
              iVar4 = strncasecmp(local_48[0],"Location: http://",0x11);
              if (iVar4 == 0) {
                local_b0 = (char *)0x0;
              }
              else {
                fputs("NOTE: no complete URL in redirect, constructing one\n",stderr);
                pcVar8 = local_c0[0];
                if (local_48[0][10] == '/') {
                  pcVar7 = strchr(local_c0[0] + 7,0x2f);
                  if (pcVar7 != (char *)0x0) {
                    local_b0 = pcVar7 + (1 - (long)pcVar8);
LAB_0040948c:
                    pcVar8[(long)(local_b0 + -1)] = '\0';
                  }
                }
                else {
                  pcVar7 = strrchr(local_c0[0] + 7,0x2f);
                  if (pcVar7 != (char *)0x0) {
                    local_b0 = pcVar7 + (2 - (long)pcVar8);
                    goto LAB_0040948c;
                  }
                }
              }
              iVar4 = mpg123_add_string(local_c0,local_48[0] + 10);
              if (iVar4 != 0) {
                iVar4 = strcmp(local_c0[0],local_30[0]);
                if (iVar4 == 0) {
                  bVar2 = true;
                  fprintf(stderr,
                          "[src/httpget.c:%i] warning: relocated to very same place! trying request again without host port\n"
                          ,0x295);
                  local_c4 = 1;
                }
                else {
                  bVar2 = true;
                }
                goto LAB_004094c0;
              }
            }
            close(__fd);
            goto LAB_0040955c;
          }
          FUN_0040892c(local_48,"content-type",param_2);
          FUN_0040892c(local_48,"icy-name",param_2 + 0x18);
          FUN_0040892c(local_48,"icy-url",param_2 + 0x30);
          pcVar8 = (char *)FUN_00408888("icy-metaint",local_48);
          if (pcVar8 != (char *)0x0) {
            lVar5 = atol(pcVar8);
            *(long *)(param_2 + 0x48) = lVar5;
          }
LAB_004094c0:
        } while (*local_48[0] != '\r' && *local_48[0] != '\n');
        if (bVar1) {
          close(__fd);
          mpg123_free_string(param_2);
          mpg123_init_string(param_2);
          __fd = -1;
        }
        if ((bool)(bVar1 & bVar2)) {
          if ((local_b0 == (char *)0x0) || (iVar3 = iVar3 + 1, iVar3 == 0x15)) goto LAB_00409510;
          goto LAB_00409098;
        }
        if (!bVar1) goto LAB_004091d4;
        if (!bVar2) {
          pcVar8 = 
          "[src/httpget.c:%i] error: Server meant to redirect but failed to provide a location!\n";
          uVar9 = 0x2b9;
          goto LAB_004092e8;
        }
LAB_00409510:
        fprintf(stderr,"[src/httpget.c:%i] error: Too many HTTP relocations (%i).\n",699,iVar3);
LAB_00409388:
        close(__fd);
        goto LAB_0040915c;
      }
    }
LAB_0040955c:
    __fd = -1;
LAB_00409134:
    fprintf(stderr,
            "[src/httpget.c:%i] error: Apparently, I ran out of memory or had some bad input data...\n"
            ,0x2c1);
  }
LAB_004091d4:
  mpg123_free_string(local_c0);
  mpg123_free_string(local_a8);
  mpg123_free_string(auStack_90);
  mpg123_free_string(local_78);
  mpg123_free_string(local_60);
  mpg123_free_string(local_48);
  mpg123_free_string(local_30);
  mpg123_free_string(auStack_18);
  return __fd;
}

