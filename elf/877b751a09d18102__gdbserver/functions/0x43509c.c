// 功能：功能未能确认；可见对 strcmp、strtok 的调用。
// rea decompile_all
// name: FUN_0043509c
// address: 0x43509c
// body: available
// range: 0x43509c-0x436ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043509c(char *param_1,undefined4 param_2,undefined8 param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  size_t sVar6;
  char *pcVar7;
  ulong uVar8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 local_198;
  undefined4 local_18c;
  char *local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined1 auStack_158 [8];
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  ulong local_130 [4];
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined1 auStack_a8 [8];
  undefined8 local_a0;
  long local_98;
  int local_90;
  int local_8c;
  void *local_88;
  undefined4 local_7c;
  long local_78;
  undefined4 local_6c;
  char *local_68;
  long local_60;
  long local_58;
  long local_50;
  int local_44;
  char *local_40;
  int local_38;
  int local_34;
  char *local_30;
  int local_24;
  int local_20;
  int local_1c;
  void *local_18;
  int local_c;
  char *local_8;
  
  local_198 = param_3;
  local_18c = param_2;
  local_188 = param_1;
  local_58 = FUN_00430988();
  if (((DAT_004d0e08 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_004d0e08), iVar3 != 0)) {
    FUN_0043c068(&DAT_004d0e00);
    __cxa_guard_release(&DAT_004d0e08);
  }
  iVar3 = strcmp("qC",local_188);
  if ((iVar3 == 0) && (DAT_004d0760 == 0)) {
    iVar3 = FUN_00430c68();
    if (iVar3 == 0) {
      FUN_0042e574(local_188);
    }
    else {
      cVar1 = FUN_00409ecc(local_58 + 0x18,&DAT_004cb8f8);
      if ((cVar1 == '\0') || (cVar1 = FUN_00409ecc(local_58 + 0x18,&DAT_004ca8c8), cVar1 == '\0')) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        local_e0 = *(undefined8 *)(local_58 + 0x18);
        uStack_d8 = *(undefined8 *)(local_58 + 0x20);
        local_d0 = *(undefined8 *)(local_58 + 0x28);
      }
      else {
        local_c0 = FUN_00425fac(&DAT_004ce6e8);
        FUN_0043c084(&local_c8,&local_c0);
        DAT_004d0e00 = local_c8;
        puVar4 = (undefined8 *)FUN_0043c0ac(&DAT_004d0e00);
        puVar4 = (undefined8 *)*puVar4;
        local_e0 = *puVar4;
        uStack_d8 = puVar4[1];
        local_d0 = puVar4[2];
      }
      local_188[0] = 'Q';
      local_188[1] = 'C';
      local_188[2] = '\0';
      local_188 = local_188 + 2;
      local_1c0 = local_e0;
      uStack_1b8 = uStack_d8;
      local_1b0 = local_d0;
      FUN_0042d5c4(local_188,&local_1c0);
    }
  }
  else {
    iVar3 = strcmp("qSymbol::",local_188);
    if (iVar3 == 0) {
      local_98 = DAT_004ce700;
      if (DAT_004ce700 == 0) {
        FUN_00425a0c(local_58 + 0x18);
        DAT_004ce700 = FUN_00424f5c();
        if (DAT_004ce700 == 0) {
          FUN_0042e574(local_188);
          DAT_004ce700 = local_98;
          return;
        }
      }
      FUN_00429efc();
      if ((*(long *)(DAT_004d0e18 + 0x178) == 0) ||
         (iVar3 = (**(code **)(DAT_004d0e18 + 0x178))(), iVar3 == 0)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        FUN_00442500();
      }
      if ((DAT_004ce700 != 0) && (*(long *)(DAT_004d0e18 + 0x80) != 0)) {
        (**(code **)(DAT_004d0e18 + 0x80))();
      }
      DAT_004ce700 = local_98;
      local_188[0] = 'O';
      local_188[1] = 'K';
      local_188[2] = '\0';
    }
    else {
      if (DAT_004d0764 == 0) {
        iVar3 = strcmp("qfThreadInfo",local_188);
        if (iVar3 == 0) {
          iVar3 = FUN_00430c68();
          if (iVar3 == 0) {
            FUN_0042e574(local_188);
            return;
          }
          local_b0 = FUN_00425fac(&DAT_004ce6e8);
          FUN_0043c084(&local_b8,&local_b0);
          DAT_004d0e00 = local_b8;
          *local_188 = 'm';
          local_188 = local_188 + 1;
          puVar4 = (undefined8 *)FUN_0043c0ac(&DAT_004d0e00);
          puVar4 = (undefined8 *)*puVar4;
          local_1c0 = *puVar4;
          uStack_1b8 = puVar4[1];
          local_1b0 = puVar4[2];
          local_f8 = local_1c0;
          uStack_f0 = uStack_1b8;
          local_e8 = local_1b0;
          FUN_0042d5c4(local_188,&local_1c0);
          FUN_0043c0cc(&DAT_004d0e00,0);
          return;
        }
        iVar3 = strcmp("qsThreadInfo",local_188);
        if (iVar3 == 0) {
          iVar3 = FUN_00430c68();
          if (iVar3 == 0) {
            FUN_0042e574(local_188);
            return;
          }
          local_a0 = FUN_00425f24(&DAT_004ce6e8);
          FUN_0043c084(auStack_a8,&local_a0);
          cVar1 = FUN_0043c104(&DAT_004d0e00,auStack_a8);
          if (cVar1 == '\0') {
            local_188[0] = 'l';
            local_188[1] = '\0';
            return;
          }
          *local_188 = 'm';
          local_188 = local_188 + 1;
          puVar4 = (undefined8 *)FUN_0043c0ac(&DAT_004d0e00);
          puVar4 = (undefined8 *)*puVar4;
          local_1c0 = *puVar4;
          uStack_1b8 = puVar4[1];
          local_1b0 = puVar4[2];
          local_110 = local_1c0;
          uStack_108 = uStack_1b8;
          local_100 = local_1b0;
          FUN_0042d5c4(local_188,&local_1c0);
          FUN_0043c0cc(&DAT_004d0e00,0);
          return;
        }
      }
      if ((*(long *)(DAT_004d0e18 + 0xe8) == 0) ||
         (iVar3 = strcmp("qOffsets",local_188), iVar3 != 0)) {
        iVar3 = FUN_0042ffec(local_188,"qSupported");
        if ((iVar3 == 0) || ((local_188[10] != ':' && (local_188[10] != '\0')))) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          local_8 = local_188 + 10;
          local_c = 0;
          if (*local_8 == ':') {
            local_18 = (void *)0x0;
            local_1c = 0;
            local_20 = 0;
            local_8 = strtok(local_188 + 0xb,";");
            while (local_8 != (char *)0x0) {
              local_1c = local_1c + 1;
              local_18 = (void *)FUN_0043b5f4(local_18,(long)local_1c);
              puVar4 = (undefined8 *)((long)local_18 + (long)local_1c * 8 + -8);
              uVar5 = FUN_0044d5e8(local_8);
              *puVar4 = uVar5;
              local_8 = strtok((char *)0x0,";");
            }
            for (local_24 = 0; local_24 < local_1c; local_24 = local_24 + 1) {
              local_8 = *(char **)((long)local_18 + (long)local_24 * 8);
              iVar3 = strcmp(local_8,"multiprocess+");
              if (iVar3 == 0) {
                iVar3 = FUN_0043d838();
                if (iVar3 != 0) {
                  *(undefined4 *)(local_58 + 0x30) = 1;
                }
              }
              else {
                iVar3 = strcmp(local_8,"qRelocInsn+");
                if (iVar3 == 0) {
                  local_c = 1;
                }
                else {
                  iVar3 = strcmp(local_8,"swbreak+");
                  if (iVar3 == 0) {
                    if ((*(long *)(DAT_004d0e18 + 0xb8) == 0) ||
                       (iVar3 = (**(code **)(DAT_004d0e18 + 0xb8))(), iVar3 == 0)) {
                      bVar2 = false;
                    }
                    else {
                      bVar2 = true;
                    }
                    if (bVar2) {
                      *(undefined4 *)(local_58 + 0x44) = 1;
                    }
                  }
                  else {
                    iVar3 = strcmp(local_8,"hwbreak+");
                    if (iVar3 == 0) {
                      if ((*(long *)(DAT_004d0e18 + 200) == 0) ||
                         (iVar3 = (**(code **)(DAT_004d0e18 + 200))(), iVar3 == 0)) {
                        bVar2 = false;
                      }
                      else {
                        bVar2 = true;
                      }
                      if (bVar2) {
                        *(undefined4 *)(local_58 + 0x48) = 1;
                      }
                    }
                    else {
                      iVar3 = strcmp(local_8,"fork-events+");
                      if (iVar3 == 0) {
                        if ((*(long *)(DAT_004d0e18 + 0x138) == 0) ||
                           (iVar3 = (**(code **)(DAT_004d0e18 + 0x138))(), iVar3 == 0)) {
                          bVar2 = false;
                        }
                        else {
                          bVar2 = true;
                        }
                        if (bVar2) {
                          *(undefined4 *)(local_58 + 0x34) = 1;
                        }
                      }
                      else {
                        iVar3 = strcmp(local_8,"vfork-events+");
                        if (iVar3 == 0) {
                          if ((*(long *)(DAT_004d0e18 + 0x140) == 0) ||
                             (iVar3 = (**(code **)(DAT_004d0e18 + 0x140))(), iVar3 == 0)) {
                            bVar2 = false;
                          }
                          else {
                            bVar2 = true;
                          }
                          if (bVar2) {
                            *(undefined4 *)(local_58 + 0x38) = 1;
                          }
                        }
                        else {
                          iVar3 = strcmp(local_8,"exec-events+");
                          if (iVar3 == 0) {
                            if ((*(long *)(DAT_004d0e18 + 0x148) == 0) ||
                               (iVar3 = (**(code **)(DAT_004d0e18 + 0x148))(), iVar3 == 0)) {
                              bVar2 = false;
                            }
                            else {
                              bVar2 = true;
                            }
                            if (bVar2) {
                              *(undefined4 *)(local_58 + 0x3c) = 1;
                            }
                          }
                          else {
                            iVar3 = strcmp(local_8,"vContSupported+");
                            if (iVar3 == 0) {
                              *(undefined4 *)(local_58 + 0x4c) = 1;
                            }
                            else {
                              iVar3 = strcmp(local_8,"QThreadEvents+");
                              if (iVar3 != 0) {
                                iVar3 = strcmp(local_8,"no-resumed+");
                                if (iVar3 == 0) {
                                  DAT_004d07ec = 1;
                                }
                                else {
                                  *(undefined8 *)((long)local_18 + (long)local_24 * 8) = 0;
                                  *(char **)((long)local_18 + (long)local_20 * 8) = local_8;
                                  local_20 = local_20 + 1;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            if (*(long *)(DAT_004d0e18 + 0x170) != 0) {
              (**(code **)(DAT_004d0e18 + 0x170))(local_18,local_20);
            }
            for (local_24 = 0; local_24 < local_1c; local_24 = local_24 + 1) {
              free(*(void **)((long)local_18 + (long)local_24 * 8));
            }
            free(local_18);
          }
          sprintf(local_188,
                  "PacketSize=%x;QPassSignals+;QProgramSignals+;QStartupWithShell+;QEnvironmentHexEncoded+;QEnvironmentReset+;QEnvironmentUnset+;QSetWorkingDir+"
                  ,0x47ff);
          if ((*(long *)(DAT_004d0e18 + 600) == 0) ||
             (iVar3 = (**(code **)(DAT_004d0e18 + 600))(), iVar3 == 0)) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          if (bVar2) {
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";QCatchSyscalls+",0x11);
          }
          if (*(long *)(DAT_004d0e18 + 0x1d8) == 0) {
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";qXfer:libraries:read+",0x17);
          }
          else {
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,
                            ";qXfer:libraries-svr4:read+;augmented-libraries-svr4-read+",0x3b);
          }
          if (*(long *)(DAT_004d0e18 + 0x90) != 0) {
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";qXfer:auxv:read+",0x12);
          }
          if (*(long *)(DAT_004d0e18 + 0xf8) != 0) {
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";qXfer:spu:read+;qXfer:spu:write+",0x22);
          }
          if (*(long *)(DAT_004d0e18 + 0x110) != 0) {
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";qXfer:siginfo:read+;qXfer:siginfo:write+",0x2a);
          }
          if (*(long *)(DAT_004d0e18 + 0x168) != 0) {
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";qXfer:fdpic:read+",0x13);
          }
          sVar6 = strlen(local_188);
          builtin_strncpy(local_188 + sVar6,";qXfer:features:read+",0x16);
          if (*(int *)(local_58 + 0x55c) != 0) {
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";QStartNoAckMode+",0x12);
          }
          if (*(long *)(DAT_004d0e18 + 0x108) != 0) {
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";qXfer:osdata:read+",0x14);
          }
          iVar3 = FUN_0043d838();
          if (iVar3 != 0) {
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";multiprocess+",0xf);
          }
          if ((*(long *)(DAT_004d0e18 + 0x138) == 0) ||
             (iVar3 = (**(code **)(DAT_004d0e18 + 0x138))(), iVar3 == 0)) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          if (bVar2) {
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";fork-events+",0xe);
          }
          if ((*(long *)(DAT_004d0e18 + 0x140) == 0) ||
             (iVar3 = (**(code **)(DAT_004d0e18 + 0x140))(), iVar3 == 0)) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          if (bVar2) {
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";vfork-events+",0xf);
          }
          if ((*(long *)(DAT_004d0e18 + 0x148) == 0) ||
             (iVar3 = (**(code **)(DAT_004d0e18 + 0x148))(), iVar3 == 0)) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          if (bVar2) {
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";exec-events+",0xe);
          }
          if ((*(long *)(DAT_004d0e18 + 0x118) == 0) ||
             (iVar3 = (**(code **)(DAT_004d0e18 + 0x118))(), iVar3 == 0)) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          if (bVar2) {
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";QNonStop+",0xb);
          }
          if ((*(long *)(DAT_004d0e18 + 0x1c8) == 0) ||
             (iVar3 = (**(code **)(DAT_004d0e18 + 0x1c8))(), iVar3 == 0)) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          if (bVar2) {
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";QDisableRandomization+",0x18);
          }
          sVar6 = strlen(local_188);
          builtin_strncpy(local_188 + sVar6,";qXfer:threads:read+",0x15);
          if ((*(long *)(DAT_004d0e18 + 0x178) == 0) ||
             (iVar3 = (**(code **)(DAT_004d0e18 + 0x178))(), iVar3 == 0)) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          if (bVar2) {
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";ConditionalTracepoints+",0x19);
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";TraceStateVariables+",0x16);
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";TracepointSource+",0x13);
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";DisconnectedTracing+",0x16);
            if ((local_c != 0) && (*(long *)(DAT_004d0e18 + 0x1b8) != 0)) {
              sVar6 = strlen(local_188);
              builtin_strncpy(local_188 + sVar6,";FastTracepoints+",0x12);
            }
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";StaticTracepoints+",0x14);
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";InstallInTrace+",0x11);
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";qXfer:statictrace:read+",0x19);
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";qXfer:traceframe-info:read+",0x1d);
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";EnableDisableTracepoints+",0x1b);
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";QTBuffer:size+",0x10);
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";tracenz+",10);
          }
          if (((*(long *)(DAT_004d0e18 + 0xd0) == 0) ||
              (iVar3 = (**(code **)(DAT_004d0e18 + 0xd0))(), iVar3 == 0)) &&
             ((*(long *)(DAT_004d0e18 + 0x250) == 0 ||
              (iVar3 = (**(code **)(DAT_004d0e18 + 0x250))(), iVar3 == 0)))) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          if (bVar2) {
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";ConditionalBreakpoints+",0x19);
          }
          sVar6 = strlen(local_188);
          builtin_strncpy(local_188 + sVar6,";BreakpointCommands+",0x15);
          if ((*(long *)(DAT_004d0e18 + 0x1e0) == 0) ||
             (iVar3 = (**(code **)(DAT_004d0e18 + 0x1e0))(), iVar3 == 0)) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          if (bVar2) {
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";QAgent+",9);
          }
          FUN_00434f18(local_188);
          if ((*(long *)(DAT_004d0e18 + 0xb8) == 0) ||
             (iVar3 = (**(code **)(DAT_004d0e18 + 0xb8))(), iVar3 == 0)) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          if (bVar2) {
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";swbreak+",10);
          }
          if ((*(long *)(DAT_004d0e18 + 200) == 0) ||
             (iVar3 = (**(code **)(DAT_004d0e18 + 200))(), iVar3 == 0)) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          if (bVar2) {
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";hwbreak+",10);
          }
          if (*(long *)(DAT_004d0e18 + 0x210) != 0) {
            sVar6 = strlen(local_188);
            builtin_strncpy(local_188 + sVar6,";qXfer:exec-file:read+",0x17);
          }
          sVar6 = strlen(local_188);
          builtin_strncpy(local_188 + sVar6,";vContSupported+",0x11);
          sVar6 = strlen(local_188);
          builtin_strncpy(local_188 + sVar6,";QThreadEvents+",0x10);
          sVar6 = strlen(local_188);
          builtin_strncpy(local_188 + sVar6,";no-resumed+",0xd);
          FUN_004240d0();
          if (*(long *)(DAT_004d0e18 + 0x150) != 0) {
            (**(code **)(DAT_004d0e18 + 0x150))();
          }
        }
        else {
          if ((*(long *)(DAT_004d0e18 + 0xf0) == 0) ||
             (iVar3 = FUN_0042ffec(local_188,"qGetTLSAddr:"), iVar3 == 0)) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          if (bVar2) {
            local_30 = local_188 + 0xc;
            local_138 = 0;
            local_150 = DAT_004cb8f8;
            uStack_148 = DAT_004cb900;
            local_140 = DAT_004cb908;
            iVar3 = FUN_00430c68();
            if (iVar3 == 0) {
              FUN_0042e574(local_188);
              return;
            }
            local_34 = 0;
            while ((local_34 < 3 && (local_30 != (char *)0x0))) {
              local_40 = strchr(local_30,0x2c);
              if (local_40 == (char *)0x0) {
                sVar6 = strlen(local_30);
                local_44 = (int)sVar6;
                local_40 = (char *)0x0;
              }
              else {
                local_44 = (int)local_40 - (int)local_30;
                local_40 = local_40 + 1;
              }
              if (local_34 == 0) {
                FUN_0042d770(&local_1c0,local_30,0);
                local_150 = local_1c0;
                uStack_148 = uStack_1b8;
                local_140 = local_1b0;
              }
              else {
                FUN_0042d318(local_130 + (local_34 + -1),local_30,local_44);
              }
              local_34 = local_34 + 1;
              local_30 = local_40;
            }
            if ((local_30 == (char *)0x0) && (2 < local_34)) {
              local_1c0 = local_150;
              uStack_1b8 = uStack_148;
              local_1b0 = local_140;
              local_60 = FUN_00424f00(&local_1c0);
              if (local_60 == 0) {
                local_38 = 2;
              }
              else {
                local_38 = (**(code **)(DAT_004d0e18 + 0xf0))
                                     (local_60,local_130[0],local_130[1],&local_138);
              }
            }
            else {
              local_38 = 1;
            }
            if (local_38 == 0) {
              pcVar7 = (char *)FUN_0044d914(local_138);
              strcpy(local_188,pcVar7);
              return;
            }
            if (0 < local_38) {
              FUN_0042e574(local_188);
              return;
            }
          }
          if ((*(long *)(DAT_004d0e18 + 0x198) == 0) ||
             (iVar3 = FUN_0042ffec(local_188,"qGetTIBAddr:"), iVar3 == 0)) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          if (bVar2) {
            FUN_0042d770(&local_178,local_188 + 0xc,auStack_158);
            local_1c0 = local_178;
            uStack_1b8 = uStack_170;
            local_1b0 = local_168;
            local_90 = (**(code **)(DAT_004d0e18 + 0x198))(&local_1c0,&local_160);
            if (local_90 == 1) {
              pcVar7 = (char *)FUN_0044d914(local_160);
              strcpy(local_188,pcVar7);
            }
            else if (local_90 == 0) {
              FUN_0042e574(local_188);
            }
          }
          else {
            iVar3 = FUN_0042ffec(local_188,"qRcmd,");
            if (iVar3 == 0) {
              iVar3 = FUN_0042ffec(local_188,"qSearch:memory:");
              if (iVar3 == 0) {
                iVar3 = strcmp(local_188,"qAttached");
                if ((iVar3 == 0) || (iVar3 = FUN_0042ffec(local_188,"qAttached:"), iVar3 != 0)) {
                  bVar2 = true;
                }
                else {
                  bVar2 = false;
                }
                if (bVar2) {
                  if (local_188[9] == '\0') {
                    iVar3 = FUN_00430c68();
                    if (iVar3 == 0) {
                      FUN_0042e574(local_188);
                      return;
                    }
                    local_50 = FUN_0042530c();
                  }
                  else {
                    uVar8 = strtoul(local_188 + 10,(char **)0x0,0x10);
                    local_7c = (undefined4)uVar8;
                    local_50 = FUN_00425204(uVar8 & 0xffffffff);
                  }
                  if (local_50 == 0) {
                    FUN_0042e574(local_188);
                  }
                  else {
                    if (*(int *)(local_50 + 4) == 0) {
                      pcVar7 = "0";
                    }
                    else {
                      pcVar7 = "1";
                    }
                    strcpy(local_188,pcVar7);
                  }
                }
                else {
                  iVar3 = FUN_0042ffec(local_188,"qCRC:");
                  if (iVar3 == 0) {
                    iVar3 = FUN_00434aac(local_188,local_18c,local_198);
                    if (iVar3 == 0) {
                      if (((*(long *)(DAT_004d0e18 + 0x178) == 0) ||
                          (iVar3 = (**(code **)(DAT_004d0e18 + 0x178))(), iVar3 == 0)) ||
                         (iVar3 = FUN_00449128(local_188), iVar3 == 0)) {
                        bVar2 = false;
                      }
                      else {
                        bVar2 = true;
                      }
                      if (!bVar2) {
                        *local_188 = '\0';
                      }
                    }
                  }
                  else {
                    iVar3 = FUN_00430c68();
                    if (iVar3 == 0) {
                      FUN_0042e574(local_188);
                    }
                    else {
                      pcVar7 = (char *)FUN_00417714(local_188 + 5,&local_180);
                      local_68 = pcVar7 + 1;
                      if (*pcVar7 == ',') {
                        uVar8 = strtoul(local_68,(char **)0x0,0x10);
                        local_6c = (undefined4)uVar8;
                        local_78 = FUN_00434e80(local_180,uVar8 & 0xffffffff,0xffffffff);
                        if (local_78 == -1) {
                          FUN_0042e574(local_188);
                        }
                        else {
                          sprintf(local_188,"C%lx",local_78);
                        }
                      }
                      else {
                        FUN_0042e574(local_188);
                      }
                    }
                  }
                }
              }
              else {
                iVar3 = FUN_00430c68();
                if (iVar3 == 0) {
                  FUN_0042e574(local_188);
                }
                else {
                  FUN_00432ae8(local_188,local_18c);
                }
              }
            }
            else {
              local_88 = malloc(0x4800);
              sVar6 = strlen(local_188 + 6);
              local_8c = (int)sVar6;
              if (local_88 == (void *)0x0) {
                FUN_0042e574(local_188);
              }
              else {
                if (((sVar6 & 1) == 0) &&
                   (iVar3 = FUN_004177a4(local_188 + 6,local_88,local_8c / 2), iVar3 == local_8c / 2
                   )) {
                  bVar2 = false;
                }
                else {
                  bVar2 = true;
                }
                if (bVar2) {
                  FUN_0042e574(local_188);
                  free(local_88);
                }
                else {
                  *(undefined1 *)((long)local_88 + (long)(local_8c / 2)) = 0;
                  FUN_0042e538(local_188);
                  if ((*(long *)(DAT_004d0e18 + 0x158) == 0) ||
                     (iVar3 = (**(code **)(DAT_004d0e18 + 0x158))(local_88), iVar3 == 0)) {
                    bVar2 = true;
                  }
                  else {
                    bVar2 = false;
                  }
                  if (bVar2) {
                    FUN_00433240(local_88,local_188);
                  }
                  free(local_88);
                }
              }
            }
          }
        }
      }
      else {
        iVar3 = FUN_00430c68();
        if (iVar3 == 0) {
          FUN_0042e574(local_188);
        }
        else {
          iVar3 = (**(code **)(DAT_004d0e18 + 0xe8))(local_130 + 3,local_130 + 2);
          if (iVar3 == 0) {
            FUN_0042e574(local_188);
          }
          else {
            sprintf(local_188,"Text=%lX;Data=%lX;Bss=%lX",local_130[3],local_130[2],local_130[2]);
          }
        }
      }
    }
  }
  return;
}

