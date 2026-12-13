// 功能：功能未能确认；可见对 adb_set_transport、strcmp 的调用。
// rea decompile_all
// name: adbCommand
// address: 0x2c7bb0
// body: available
// range: 0x2c7bb0-0x2c8ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 adbCommand(undefined8 *param_1,int param_2,char *param_3,uint param_4)

{
  FILE *param0;
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  ssize_t sVar7;
  void *pvVar8;
  size_t sVar9;
  size_t sVar10;
  size_t sVar11;
  size_t sVar12;
  size_t sVar13;
  undefined8 *puVar14;
  int iVar15;
  char *pcVar16;
  char *pcVar17;
  undefined8 *puVar18;
  int local_21b8;
  int local_21b4;
  char local_21a0 [104];
  char local_2138 [104];
  char local_20d0 [104];
  char local_2068 [104];
  char local_2000 [4096];
  undefined8 local_1000;
  undefined8 uStack_ff8;
  undefined8 local_ff0;
  undefined8 uStack_fe8;
  undefined8 local_fe0;
  undefined8 uStack_fd8;
  undefined8 local_fd0;
  undefined8 uStack_fc8;
  undefined8 local_fc0;
  undefined8 uStack_fb8;
  undefined8 local_fb0;
  undefined8 uStack_fa8;
  undefined4 local_fa0;
  
  adb_set_transport(2,0);
  memset(param_3,0,(ulong)param_4);
  pcVar17 = (char *)*param_1;
  iVar2 = strcmp(pcVar17,"devices");
  if (iVar2 != 0) {
    iVar2 = strcmp(pcVar17,"forward");
    if (iVar2 != 0) {
      iVar2 = strcmp(pcVar17,"push");
      if (iVar2 == 0) {
        if (param_2 == 3) {
          uVar4 = do_sync_push((char *)param_1[1],(char *)param_1[2],0);
          return uVar4;
        }
        return 0xfffffffe;
      }
      iVar2 = strcmp(pcVar17,"connect");
      if (iVar2 == 0) {
        if (param_2 != 2) {
          fwrite("invalid command\n",1,0x10,_stderr);
          return 1;
        }
        snprintf(local_2000,0x1000,"host:connect:%s",(char *)param_1[1]);
        pcVar17 = (char *)adb_query(local_2000);
        if (pcVar17 == (char *)0x0) {
          return 1;
        }
      }
      else {
        iVar2 = strcmp(pcVar17,"shell");
        if (iVar2 == 0) {
          if (param_2 < 2) {
            strncpy(param_3,"less params\n",(ulong)(param_4 - 1));
            return 0xfffffffe;
          }
          puVar14 = param_1 + 2;
          snprintf(local_2000,0x1000,"shell:%s",(char *)param_1[1]);
          while (puVar18 = puVar14, param_1 + (ulong)(param_2 - 2) + 2 != puVar14) {
            while( true ) {
              sVar9 = strlen(local_2000);
              puVar14 = puVar18 + 1;
              pcVar16 = (char *)*puVar18;
              pcVar17 = local_2000 + sVar9;
              pcVar17[0] = ' ';
              pcVar17[1] = '\0';
              if ((*pcVar16 != '\0') && (pcVar17 = strchr(pcVar16,0x20), pcVar17 == (char *)0x0))
              break;
              local_2000[sVar9 + 1] = '\"';
              strcpy(local_2000 + sVar9 + 2,pcVar16);
              sVar9 = strlen(local_2000);
              pcVar17 = local_2000 + sVar9;
              pcVar17[0] = '\"';
              pcVar17[1] = '\0';
              puVar18 = puVar14;
              if (param_1 + (ulong)(param_2 - 2) + 2 == puVar14) goto LAB_002c8264;
            }
            strcpy(local_2000 + sVar9 + 1,pcVar16);
          }
LAB_002c8264:
          iVar2 = adb_connect(local_2000);
          if (-1 < iVar2) {
            iVar5 = 0;
LAB_002c8298:
            do {
              sVar7 = read(iVar2,&local_1000,0x1000);
              if (sVar7 != -1) {
                if ((int)sVar7 == 0) goto LAB_002c83dc;
                if (-1 < (int)sVar7) {
                  if ((int)param_4 <= iVar5) goto LAB_002c83dc;
                  iVar3 = snprintf(param_3 + iVar5,(long)(int)(param_4 - iVar5),"%s",
                                   (char *)&local_1000);
                  iVar5 = iVar5 + iVar3;
                  goto LAB_002c8298;
                }
              }
              piVar6 = __errno_location();
              if (*piVar6 != 4) {
LAB_002c83dc:
                close(iVar2);
                return 0;
              }
            } while( true );
          }
          pcVar17 = (char *)adb_error();
          strncpy(param_3,pcVar17,(ulong)(param_4 - 1));
          sVar9 = strlen(pcVar17);
          if (param_4 - 2 <= sVar9) {
            return 0xffffffff;
          }
          goto LAB_002c8618;
        }
        iVar2 = strcmp(pcVar17,"ghost");
        if (iVar2 == 0) {
          if (param_2 < 2) {
            fwrite("ghost: need at least two parameters\n",1,0x24,_stderr);
            return 1;
          }
          memset(local_2000,0,0x1000);
          puVar14 = param_1 + 2;
          snprintf(local_2000,0x1000,"host:%s:%s",pcVar17,(char *)param_1[1]);
          while (puVar18 = puVar14, puVar14 != param_1 + (ulong)(param_2 - 2) + 2) {
            while( true ) {
              sVar9 = strlen(local_2000);
              puVar14 = puVar18 + 1;
              pcVar16 = (char *)*puVar18;
              pcVar17 = local_2000 + sVar9;
              pcVar17[0] = ' ';
              pcVar17[1] = '\0';
              if ((*pcVar16 != '\0') && (pcVar17 = strchr(pcVar16,0x20), pcVar17 == (char *)0x0))
              break;
              local_2000[sVar9 + 1] = '\"';
              strcpy(local_2000 + sVar9 + 2,pcVar16);
              sVar9 = strlen(local_2000);
              pcVar17 = local_2000 + sVar9;
              pcVar17[0] = '\"';
              pcVar17[1] = '\0';
              puVar18 = puVar14;
              if (puVar14 == param_1 + (ulong)(param_2 - 2) + 2) goto LAB_002c8008;
            }
            strcpy(local_2000 + sVar9 + 1,pcVar16);
          }
LAB_002c8008:
          piVar6 = __errno_location();
          iVar2 = *piVar6;
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          ecLog(2,1,"DEBUG","interactive ghost loop. buff=%s\n",local_2000);
          *piVar6 = iVar2;
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          *piVar6 = iVar2;
          iVar2 = adb_connect(local_2000);
          param0 = _stderr;
          if (iVar2 < 0) {
            uVar4 = 0xffffffff;
            pcVar17 = (char *)adb_error();
            fprintf(param0,"error: %s\n",pcVar17);
          }
          else {
            iVar5 = *piVar6;
            pthread_mutex_lock((pthread_mutex_t *)D_lock);
            ecLog(2,1,"DEBUG","about to read_and_dump(fd=%d)\n",iVar2);
            *piVar6 = iVar5;
            pthread_mutex_unlock((pthread_mutex_t *)D_lock);
            *piVar6 = iVar5;
            FUN_002c4758(iVar2);
            iVar5 = *piVar6;
            pthread_mutex_lock((pthread_mutex_t *)D_lock);
            ecLog(2,1,"DEBUG","read_and_dump() done.\n");
            *piVar6 = iVar5;
            pthread_mutex_unlock((pthread_mutex_t *)D_lock);
            *piVar6 = iVar5;
            close(iVar2);
            uVar4 = 0;
          }
          iVar2 = *piVar6;
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          ecLog(2,1,"DEBUG","interactive ghost loop. return r=%d\n",uVar4);
          *piVar6 = iVar2;
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          *piVar6 = iVar2;
          return uVar4;
        }
        iVar2 = strcmp(pcVar17,"addDevice");
        if (iVar2 != 0) {
          iVar2 = strcmp(pcVar17,"advance");
          if (iVar2 == 0) {
            if (param_2 != 2) {
              fwrite("advance: must be two param\n",1,0x1b,_stderr);
              return 1;
            }
            memset(local_2000,0,0x1000);
            snprintf(local_2000,0x1000,"host:%s:%s",pcVar17,(char *)param_1[1]);
            pvVar8 = (void *)adb_query(local_2000);
          }
          else {
            iVar2 = strcmp(pcVar17,"stop-aoa");
            if (iVar2 != 0) {
              iVar2 = strcmp(pcVar17,"switch-aoa");
              if (iVar2 == 0) {
                local_21a0[0] = '\0';
                local_21a0[1] = '\0';
                local_21a0[2] = '\0';
                local_21a0[3] = '\0';
                local_21a0[4] = '\0';
                local_21a0[5] = '\0';
                local_21a0[6] = '\0';
                local_21a0[7] = '\0';
                local_21a0[8] = '\0';
                local_21a0[9] = '\0';
                local_21a0[10] = '\0';
                local_21a0[0xb] = '\0';
                local_21a0[0xc] = '\0';
                local_21a0[0xd] = '\0';
                local_21a0[0xe] = '\0';
                local_21a0[0xf] = '\0';
                local_21a0[0x10] = '\0';
                local_21a0[0x11] = '\0';
                local_21a0[0x12] = '\0';
                local_21a0[0x13] = '\0';
                local_21a0[0x14] = '\0';
                local_21a0[0x15] = '\0';
                local_21a0[0x16] = '\0';
                local_21a0[0x17] = '\0';
                local_21a0[0x18] = '\0';
                local_21a0[0x19] = '\0';
                local_21a0[0x1a] = '\0';
                local_21a0[0x1b] = '\0';
                local_21a0[0x1c] = '\0';
                local_21a0[0x1d] = '\0';
                local_21a0[0x1e] = '\0';
                local_21a0[0x1f] = '\0';
                local_2138[0x20] = '\0';
                local_2138[0x21] = '\0';
                local_2138[0x22] = '\0';
                local_2138[0x23] = '\0';
                local_2138[0x24] = '\0';
                local_2138[0x25] = '\0';
                local_2138[0x26] = '\0';
                local_2138[0x27] = '\0';
                local_2138[0x28] = '\0';
                local_2138[0x29] = '\0';
                local_2138[0x2a] = '\0';
                local_2138[0x2b] = '\0';
                local_2138[0x2c] = '\0';
                local_2138[0x2d] = '\0';
                local_2138[0x2e] = '\0';
                local_2138[0x2f] = '\0';
                local_2138[0x30] = '\0';
                local_2138[0x31] = '\0';
                local_2138[0x32] = '\0';
                local_2138[0x33] = '\0';
                local_2138[0x34] = '\0';
                local_2138[0x35] = '\0';
                local_2138[0x36] = '\0';
                local_2138[0x37] = '\0';
                local_2138[0x38] = '\0';
                local_2138[0x39] = '\0';
                local_2138[0x3a] = '\0';
                local_2138[0x3b] = '\0';
                local_2138[0x3c] = '\0';
                local_2138[0x3d] = '\0';
                local_2138[0x3e] = '\0';
                local_2138[0x3f] = '\0';
                local_21a0[0x20] = '\0';
                local_21a0[0x21] = '\0';
                local_21a0[0x22] = '\0';
                local_21a0[0x23] = '\0';
                local_21a0[0x24] = '\0';
                local_21a0[0x25] = '\0';
                local_21a0[0x26] = '\0';
                local_21a0[0x27] = '\0';
                local_21a0[0x28] = '\0';
                local_21a0[0x29] = '\0';
                local_21a0[0x2a] = '\0';
                local_21a0[0x2b] = '\0';
                local_21a0[0x2c] = '\0';
                local_21a0[0x2d] = '\0';
                local_21a0[0x2e] = '\0';
                local_21a0[0x2f] = '\0';
                local_21a0[0x30] = '\0';
                local_21a0[0x31] = '\0';
                local_21a0[0x32] = '\0';
                local_21a0[0x33] = '\0';
                local_21a0[0x34] = '\0';
                local_21a0[0x35] = '\0';
                local_21a0[0x36] = '\0';
                local_21a0[0x37] = '\0';
                local_21a0[0x38] = '\0';
                local_21a0[0x39] = '\0';
                local_21a0[0x3a] = '\0';
                local_21a0[0x3b] = '\0';
                local_21a0[0x3c] = '\0';
                local_21a0[0x3d] = '\0';
                local_21a0[0x3e] = '\0';
                local_21a0[0x3f] = '\0';
                local_2138[0x40] = '\0';
                local_2138[0x41] = '\0';
                local_2138[0x42] = '\0';
                local_2138[0x43] = '\0';
                local_2138[0x44] = '\0';
                local_2138[0x45] = '\0';
                local_2138[0x46] = '\0';
                local_2138[0x47] = '\0';
                local_2138[0x48] = '\0';
                local_2138[0x49] = '\0';
                local_2138[0x4a] = '\0';
                local_2138[0x4b] = '\0';
                local_2138[0x4c] = '\0';
                local_2138[0x4d] = '\0';
                local_2138[0x4e] = '\0';
                local_2138[0x4f] = '\0';
                local_2138[0x50] = '\0';
                local_2138[0x51] = '\0';
                local_2138[0x52] = '\0';
                local_2138[0x53] = '\0';
                local_2138[0x54] = '\0';
                local_2138[0x55] = '\0';
                local_2138[0x56] = '\0';
                local_2138[0x57] = '\0';
                local_2138[0x58] = '\0';
                local_2138[0x59] = '\0';
                local_2138[0x5a] = '\0';
                local_2138[0x5b] = '\0';
                local_2138[0x5c] = '\0';
                local_2138[0x5d] = '\0';
                local_2138[0x5e] = '\0';
                local_2138[0x5f] = '\0';
                local_2068[0] = '\0';
                local_2068[1] = '\0';
                local_2068[2] = '\0';
                local_2068[3] = '\0';
                local_2068[4] = '\0';
                local_2068[5] = '\0';
                local_2068[6] = '\0';
                local_2068[7] = '\0';
                local_2068[8] = '\0';
                local_2068[9] = '\0';
                local_2068[10] = '\0';
                local_2068[0xb] = '\0';
                local_2068[0xc] = '\0';
                local_2068[0xd] = '\0';
                local_2068[0xe] = '\0';
                local_2068[0xf] = '\0';
                local_2068[0x10] = '\0';
                local_2068[0x11] = '\0';
                local_2068[0x12] = '\0';
                local_2068[0x13] = '\0';
                local_2068[0x14] = '\0';
                local_2068[0x15] = '\0';
                local_2068[0x16] = '\0';
                local_2068[0x17] = '\0';
                local_2068[0x18] = '\0';
                local_2068[0x19] = '\0';
                local_2068[0x1a] = '\0';
                local_2068[0x1b] = '\0';
                local_2068[0x1c] = '\0';
                local_2068[0x1d] = '\0';
                local_2068[0x1e] = '\0';
                local_2068[0x1f] = '\0';
                local_2068[0x20] = '\0';
                local_2068[0x21] = '\0';
                local_2068[0x22] = '\0';
                local_2068[0x23] = '\0';
                local_2068[0x24] = '\0';
                local_2068[0x25] = '\0';
                local_2068[0x26] = '\0';
                local_2068[0x27] = '\0';
                local_2068[0x28] = '\0';
                local_2068[0x29] = '\0';
                local_2068[0x2a] = '\0';
                local_2068[0x2b] = '\0';
                local_2068[0x2c] = '\0';
                local_2068[0x2d] = '\0';
                local_2068[0x2e] = '\0';
                local_2068[0x2f] = '\0';
                local_2068[0x30] = '\0';
                local_2068[0x31] = '\0';
                local_2068[0x32] = '\0';
                local_2068[0x33] = '\0';
                local_2068[0x34] = '\0';
                local_2068[0x35] = '\0';
                local_2068[0x36] = '\0';
                local_2068[0x37] = '\0';
                local_2068[0x38] = '\0';
                local_2068[0x39] = '\0';
                local_2068[0x3a] = '\0';
                local_2068[0x3b] = '\0';
                local_2068[0x3c] = '\0';
                local_2068[0x3d] = '\0';
                local_2068[0x3e] = '\0';
                local_2068[0x3f] = '\0';
                local_2068[0x40] = '\0';
                local_2068[0x41] = '\0';
                local_2068[0x42] = '\0';
                local_2068[0x43] = '\0';
                local_2068[0x44] = '\0';
                local_2068[0x45] = '\0';
                local_2068[0x46] = '\0';
                local_2068[0x47] = '\0';
                local_2068[0x48] = '\0';
                local_2068[0x49] = '\0';
                local_2068[0x4a] = '\0';
                local_2068[0x4b] = '\0';
                local_2068[0x4c] = '\0';
                local_2068[0x4d] = '\0';
                local_2068[0x4e] = '\0';
                local_2068[0x4f] = '\0';
                local_2068[0x50] = '\0';
                local_2068[0x51] = '\0';
                local_2068[0x52] = '\0';
                local_2068[0x53] = '\0';
                local_2068[0x54] = '\0';
                local_2068[0x55] = '\0';
                local_2068[0x56] = '\0';
                local_2068[0x57] = '\0';
                local_2068[0x58] = '\0';
                local_2068[0x59] = '\0';
                local_2068[0x5a] = '\0';
                local_2068[0x5b] = '\0';
                local_2068[0x5c] = '\0';
                local_2068[0x5d] = '\0';
                local_2068[0x5e] = '\0';
                local_2068[0x5f] = '\0';
                local_21a0[0x40] = '\0';
                local_21a0[0x41] = '\0';
                local_21a0[0x42] = '\0';
                local_21a0[0x43] = '\0';
                local_21a0[0x44] = '\0';
                local_21a0[0x45] = '\0';
                local_21a0[0x46] = '\0';
                local_21a0[0x47] = '\0';
                local_21a0[0x48] = '\0';
                local_21a0[0x49] = '\0';
                local_21a0[0x4a] = '\0';
                local_21a0[0x4b] = '\0';
                local_21a0[0x4c] = '\0';
                local_21a0[0x4d] = '\0';
                local_21a0[0x4e] = '\0';
                local_21a0[0x4f] = '\0';
                local_21a0[0x50] = '\0';
                local_21a0[0x51] = '\0';
                local_21a0[0x52] = '\0';
                local_21a0[0x53] = '\0';
                local_21a0[0x54] = '\0';
                local_21a0[0x55] = '\0';
                local_21a0[0x56] = '\0';
                local_21a0[0x57] = '\0';
                local_21a0[0x58] = '\0';
                local_21a0[0x59] = '\0';
                local_21a0[0x5a] = '\0';
                local_21a0[0x5b] = '\0';
                local_21a0[0x5c] = '\0';
                local_21a0[0x5d] = '\0';
                local_21a0[0x5e] = '\0';
                local_21a0[0x5f] = '\0';
                local_1000 = 0;
                uStack_ff8 = 0;
                local_ff0 = 0;
                uStack_fe8 = 0;
                local_fe0 = 0;
                uStack_fd8 = 0;
                local_21a0[0x60] = '\0';
                local_21a0[0x61] = '\0';
                local_21a0[0x62] = '\0';
                local_21a0[99] = '\0';
                local_2138[0] = '\0';
                local_2138[1] = '\0';
                local_2138[2] = '\0';
                local_2138[3] = '\0';
                local_2138[4] = '\0';
                local_2138[5] = '\0';
                local_2138[6] = '\0';
                local_2138[7] = '\0';
                local_2138[8] = '\0';
                local_2138[9] = '\0';
                local_2138[10] = '\0';
                local_2138[0xb] = '\0';
                local_2138[0xc] = '\0';
                local_2138[0xd] = '\0';
                local_2138[0xe] = '\0';
                local_2138[0xf] = '\0';
                local_2138[0x10] = '\0';
                local_2138[0x11] = '\0';
                local_2138[0x12] = '\0';
                local_2138[0x13] = '\0';
                local_2138[0x14] = '\0';
                local_2138[0x15] = '\0';
                local_2138[0x16] = '\0';
                local_2138[0x17] = '\0';
                local_2138[0x18] = '\0';
                local_2138[0x19] = '\0';
                local_2138[0x1a] = '\0';
                local_2138[0x1b] = '\0';
                local_2138[0x1c] = '\0';
                local_2138[0x1d] = '\0';
                local_2138[0x1e] = '\0';
                local_2138[0x1f] = '\0';
                local_2138[0x60] = '\0';
                local_2138[0x61] = '\0';
                local_2138[0x62] = '\0';
                local_2138[99] = '\0';
                local_20d0[0] = '\0';
                local_20d0[1] = '\0';
                local_20d0[2] = '\0';
                local_20d0[3] = '\0';
                local_20d0[4] = '\0';
                local_20d0[5] = '\0';
                local_20d0[6] = '\0';
                local_20d0[7] = '\0';
                local_20d0[8] = '\0';
                local_20d0[9] = '\0';
                local_20d0[10] = '\0';
                local_20d0[0xb] = '\0';
                local_20d0[0xc] = '\0';
                local_20d0[0xd] = '\0';
                local_20d0[0xe] = '\0';
                local_20d0[0xf] = '\0';
                local_20d0[0x10] = '\0';
                local_20d0[0x11] = '\0';
                local_20d0[0x12] = '\0';
                local_20d0[0x13] = '\0';
                local_20d0[0x14] = '\0';
                local_20d0[0x15] = '\0';
                local_20d0[0x16] = '\0';
                local_20d0[0x17] = '\0';
                local_20d0[0x18] = '\0';
                local_20d0[0x19] = '\0';
                local_20d0[0x1a] = '\0';
                local_20d0[0x1b] = '\0';
                local_20d0[0x1c] = '\0';
                local_20d0[0x1d] = '\0';
                local_20d0[0x1e] = '\0';
                local_20d0[0x1f] = '\0';
                local_20d0[0x20] = '\0';
                local_20d0[0x21] = '\0';
                local_20d0[0x22] = '\0';
                local_20d0[0x23] = '\0';
                local_20d0[0x24] = '\0';
                local_20d0[0x25] = '\0';
                local_20d0[0x26] = '\0';
                local_20d0[0x27] = '\0';
                local_20d0[0x28] = '\0';
                local_20d0[0x29] = '\0';
                local_20d0[0x2a] = '\0';
                local_20d0[0x2b] = '\0';
                local_20d0[0x2c] = '\0';
                local_20d0[0x2d] = '\0';
                local_20d0[0x2e] = '\0';
                local_20d0[0x2f] = '\0';
                local_20d0[0x30] = '\0';
                local_20d0[0x31] = '\0';
                local_20d0[0x32] = '\0';
                local_20d0[0x33] = '\0';
                local_20d0[0x34] = '\0';
                local_20d0[0x35] = '\0';
                local_20d0[0x36] = '\0';
                local_20d0[0x37] = '\0';
                local_20d0[0x38] = '\0';
                local_20d0[0x39] = '\0';
                local_20d0[0x3a] = '\0';
                local_20d0[0x3b] = '\0';
                local_20d0[0x3c] = '\0';
                local_20d0[0x3d] = '\0';
                local_20d0[0x3e] = '\0';
                local_20d0[0x3f] = '\0';
                local_20d0[0x40] = '\0';
                local_20d0[0x41] = '\0';
                local_20d0[0x42] = '\0';
                local_20d0[0x43] = '\0';
                local_20d0[0x44] = '\0';
                local_20d0[0x45] = '\0';
                local_20d0[0x46] = '\0';
                local_20d0[0x47] = '\0';
                local_20d0[0x48] = '\0';
                local_20d0[0x49] = '\0';
                local_20d0[0x4a] = '\0';
                local_20d0[0x4b] = '\0';
                local_20d0[0x4c] = '\0';
                local_20d0[0x4d] = '\0';
                local_20d0[0x4e] = '\0';
                local_20d0[0x4f] = '\0';
                local_20d0[0x50] = '\0';
                local_20d0[0x51] = '\0';
                local_20d0[0x52] = '\0';
                local_20d0[0x53] = '\0';
                local_20d0[0x54] = '\0';
                local_20d0[0x55] = '\0';
                local_20d0[0x56] = '\0';
                local_20d0[0x57] = '\0';
                local_20d0[0x58] = '\0';
                local_20d0[0x59] = '\0';
                local_20d0[0x5a] = '\0';
                local_20d0[0x5b] = '\0';
                local_20d0[0x5c] = '\0';
                local_20d0[0x5d] = '\0';
                local_20d0[0x5e] = '\0';
                local_20d0[0x5f] = '\0';
                local_20d0[0x60] = '\0';
                local_20d0[0x61] = '\0';
                local_20d0[0x62] = '\0';
                local_20d0[99] = '\0';
                local_2068[0x60] = '\0';
                local_2068[0x61] = '\0';
                local_2068[0x62] = '\0';
                local_2068[99] = '\0';
                local_fd0 = 0;
                uStack_fc8 = 0;
                local_fc0 = 0;
                uStack_fb8 = 0;
                local_fb0 = 0;
                uStack_fa8 = 0;
                local_fa0 = 0;
                memset(local_2000,0,0x1000);
                if (0 < param_2) {
                  iVar2 = 0;
                  puVar14 = param_1 + 1;
                  while( true ) {
                    iVar5 = strcmp(pcVar17,"-manufacturer");
                    if (iVar5 == 0) {
                      iVar2 = iVar2 + 1;
                      strcpy(local_21a0,(char *)*puVar14);
                    }
                    else {
                      iVar5 = strcmp(pcVar17,"-model");
                      if (iVar5 == 0) {
                        iVar2 = iVar2 + 1;
                        strcpy(local_2138,(char *)*puVar14);
                      }
                      else {
                        iVar5 = strcmp(pcVar17,"-version");
                        if (iVar5 == 0) {
                          iVar2 = iVar2 + 1;
                          strcpy(local_20d0,(char *)*puVar14);
                        }
                        else {
                          iVar5 = strcmp(pcVar17,"-uri");
                          if (iVar5 == 0) {
                            iVar2 = iVar2 + 1;
                            strcpy(local_2068,(char *)*puVar14);
                          }
                          else {
                            iVar5 = strcmp(pcVar17,"-description");
                            if (iVar5 == 0) {
                              iVar2 = iVar2 + 1;
                              strcpy((char *)&local_1000,(char *)*puVar14);
                            }
                          }
                        }
                      }
                    }
                    if (puVar14 == param_1 + 1 + (param_2 - 1)) break;
                    pcVar17 = (char *)*puVar14;
                    puVar14 = puVar14 + 1;
                  }
                  if (iVar2 == 5) {
                    sVar9 = strlen(local_21a0);
                    sVar10 = strlen(local_2138);
                    sVar11 = strlen(local_20d0);
                    sVar12 = strlen(local_2068);
                    sVar13 = strlen((char *)&local_1000);
                    snprintf(local_2000,0x1000,"host:aoa:%04x%s%04x%s%04x%s%04x%s%04x%s",(uint)sVar9
                             ,local_21a0,(uint)sVar10,local_2138,(uint)sVar11,local_20d0,
                             (uint)sVar12,local_2068,(uint)sVar13,(char *)&local_1000);
                    pvVar8 = (void *)adb_query(local_2000);
                    if (pvVar8 == (void *)0x0) {
                      return 1;
                    }
                    free(pvVar8);
                    return 0;
                  }
                }
                fwrite("switch-aoa: less param\n",1,0x17,_stderr);
                return 1;
              }
              iVar2 = strcmp(pcVar17,"kill-server");
              if (iVar2 == 0) {
                iVar2 = _adb_connect("host:kill");
              }
              else {
                iVar2 = strcmp(pcVar17,"kill-server2");
                if (iVar2 != 0) {
                  return 0xffffffff;
                }
                iVar2 = _adb_connect("host:kill2");
              }
              if (iVar2 == -1) {
                fwrite("* server not running *\n",1,0x17,_stderr);
                return 1;
              }
              return 0;
            }
            memset(local_2000,0,0x1000);
            snprintf(local_2000,0x1000,"host:%s",pcVar17);
            pvVar8 = (void *)adb_query(local_2000);
          }
          if (pvVar8 == (void *)0x0) {
            return 1;
          }
          free(pvVar8);
          return 0;
        }
        builtin_strncpy(local_2000,"host:addDevice",0xf);
        pcVar17 = (char *)adb_query(local_2000);
        if (pcVar17 == (char *)0x0) {
          return 1;
        }
      }
      strncpy(param_3,pcVar17,(ulong)(param_4 - 1));
      sVar9 = strlen(pcVar17);
      if (sVar9 < param_4 - 2) {
        sVar9 = strlen(param_3);
        (param_3 + sVar9)[0] = '\n';
        (param_3 + sVar9)[1] = '\0';
      }
      free(pcVar17);
      return 0;
    }
    if ((param_2 < 2) || (pcVar17 = (char *)param_1[1], *pcVar17 != '-')) {
      local_1000 = CONCAT35(local_1000._5_3_,0x74736f68);
      if (param_2 != 3) {
        return 0xfffffffe;
      }
      pcVar17 = "forward";
    }
    else {
      iVar2 = 0;
      local_21b8 = 0;
      local_21b4 = 0;
      iVar5 = 0;
      uVar1 = local_1000;
      do {
        local_1000 = uVar1;
        iVar15 = param_2;
        puVar14 = param_1;
        iVar3 = strcmp(pcVar17,"--list");
        if (iVar3 == 0) {
          iVar2 = 1;
          uVar1 = local_1000;
        }
        else {
          iVar3 = strcmp(pcVar17,"--remove");
          if (iVar3 == 0) {
            iVar5 = 1;
          }
          else {
            iVar3 = strcmp(pcVar17,"--remove-all");
            if (iVar3 == 0) {
              local_21b4 = 1;
            }
            else {
              local_21b8 = 1;
              iVar3 = strcmp(pcVar17,"--no-rebind");
              if (iVar3 != 0) {
                return 0xfffffffe;
              }
            }
          }
          uVar1 = local_1000;
        }
        if (iVar15 == 2) break;
        local_1000._4_4_ = (undefined4)((ulong)uVar1 >> 0x20);
        pcVar17 = (char *)puVar14[2];
        param_1 = puVar14 + 1;
        param_2 = iVar15 + -1;
      } while (*pcVar17 == '-');
      param_1 = puVar14 + 1;
      if (1 < (uint)(iVar2 + iVar5 + local_21b4 + local_21b8)) {
        return 0xfffffffe;
      }
      local_1000 = CONCAT35(local_1000._5_3_,0x74736f68);
      if (iVar2 != 0) {
        if (iVar15 != 2) {
          return 0xfffffffe;
        }
        snprintf(local_2000,0x1000,"%s:list-forward",(char *)&local_1000);
        pcVar17 = (char *)adb_query(local_2000);
        if (pcVar17 != (char *)0x0) {
          strncpy(param_3,pcVar17,(ulong)(param_4 - 1));
          free(pcVar17);
          return 0;
        }
        pcVar17 = (char *)adb_error();
        strncpy(param_3,pcVar17,(ulong)(param_4 - 1));
        sVar9 = strlen(pcVar17);
        if (param_4 - 2 <= sVar9) {
          return 0xffffffff;
        }
LAB_002c8618:
        sVar9 = strlen(param_3);
        (param_3 + sVar9)[0] = '\n';
        (param_3 + sVar9)[1] = '\0';
        return 0xffffffff;
      }
      if (local_21b4 != 0) {
        if (iVar15 != 2) {
          return 0xfffffffe;
        }
        snprintf(local_2000,0x1000,"%s:killforward-all",(char *)&local_1000);
        goto LAB_002c8350;
      }
      if (iVar5 != 0) {
        if (iVar15 != 3) {
          return 0xfffffffe;
        }
        snprintf(local_2000,0x1000,"%s:killforward:%s",(char *)&local_1000,(char *)puVar14[2]);
        goto LAB_002c8350;
      }
      if (iVar15 != 4) {
        return 0xfffffffe;
      }
      pcVar17 = "forward";
      if (local_21b8 != 0) {
        pcVar17 = "forward:norebind";
      }
    }
    snprintf(local_2000,0x1000,"%s:%s:%s;%s",(char *)&local_1000,pcVar17,(char *)param_1[1],
             (char *)param_1[2]);
LAB_002c8350:
    iVar2 = adb_command(local_2000);
    if (iVar2 == 0) {
      return 0;
    }
    pcVar17 = (char *)adb_error();
    strncpy(param_3,pcVar17,(ulong)(param_4 - 1));
    sVar9 = strlen(pcVar17);
    if (sVar9 < param_4 - 2) {
      sVar9 = strlen(param_3);
      (param_3 + sVar9)[0] = '\n';
      (param_3 + sVar9)[1] = '\0';
      return 0xffffffff;
    }
    return 0xffffffff;
  }
  piVar6 = __errno_location();
  iVar2 = *piVar6;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(2,1,"DEBUG","isAdbSubProcess = %d",isAdbSubProcess);
  *piVar6 = iVar2;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar6 = iVar2;
  if (isAdbSubProcess == 0) {
    uVar4 = checkDevice(param_3,param_4);
    return uVar4;
  }
  if (param_2 < 2) {
    pcVar17 = "";
LAB_002c7e50:
    snprintf(local_2000,0x1000,"host:%s%s",(char *)*param_1,pcVar17);
    pcVar17 = (char *)adb_query(local_2000);
    if (pcVar17 == (char *)0x0) {
      uVar4 = 0xffffffff;
    }
    else {
      strncpy(param_3,pcVar17,(ulong)(param_4 - 1));
      sVar9 = strlen(pcVar17);
      if (sVar9 < param_4 - 2) {
        sVar9 = strlen(param_3);
        (param_3 + sVar9)[0] = '\n';
        (param_3 + sVar9)[1] = '\0';
      }
      free(pcVar17);
      uVar4 = 0;
    }
  }
  else {
    if (param_2 == 2) {
      pcVar17 = (char *)param_1[1];
      iVar2 = strcmp(pcVar17,"-l");
      if (iVar2 == 0) goto LAB_002c7e50;
    }
    uVar4 = 0xffffffff;
    fwrite("invalid command\n",1,0x10,_stderr);
  }
  return uVar4;
}

