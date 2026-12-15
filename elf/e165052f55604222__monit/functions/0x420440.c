// 功能：功能未能确认；可见对 _resolve、Exception_throw 的调用。
// rea decompile_all
// name: FUN_00420440
// address: 0x420440
// body: available
// range: 0x420440-0x4207e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00420440(undefined8 *param_1)

{
  socklen_t sVar1;
  bool bVar2;
  pthread_key_t pVar3;
  int iVar4;
  addrinfo *__ai;
  void *pvVar5;
  undefined8 uVar6;
  sockaddr *psVar7;
  undefined8 *local_9f8;
  addrinfo *local_9f0;
  int local_9d0;
  int local_9cc;
  long local_9c8;
  undefined1 auStack_9c0 [256];
  char acStack_8c0 [512];
  undefined4 local_6c0 [2];
  __jmp_buf_tag _Stack_6b8;
  undefined8 local_580;
  undefined8 local_578;
  undefined8 local_570;
  void *local_568;
  char local_560 [512];
  undefined4 local_360 [2];
  __jmp_buf_tag _Stack_358;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  void *local_208;
  undefined1 local_200 [512];
  
  bVar2 = false;
  __ai = (addrinfo *)
         _resolve(*param_1,*(undefined4 *)(param_1 + 1),*(undefined1 *)(param_1 + 0x20),
                  *(undefined1 *)((long)param_1 + 0x101));
  if (__ai == (addrinfo *)0x0) {
    Exception_throw(&IOException,"_testIp","src/socket.c",0x272,"Cannot resolve [%s]:%d",*param_1,
                    *(undefined4 *)(param_1 + 1),0);
  }
  else {
    local_9f0 = __ai;
    do {
      if (bVar2) break;
      if (*(socklen_t *)(param_1 + 0x1c) == 0) {
        local_9f8 = (undefined8 *)0x0;
LAB_004204c0:
        local_9c8 = 0;
        local_560[0] = '\0';
        local_568 = pthread_getspecific(Exception_Stack);
        pthread_setspecific(Exception_Stack,local_6c0);
        iVar4 = _setjmp(&_Stack_6b8);
        if (iVar4 == 0) {
          local_9c8 = _createIpSocket(*param_1,local_9f0->ai_addr,local_9f0->ai_addrlen,local_9f8,
                                      *(undefined4 *)(param_1 + 0x1c),local_9f0->ai_family,
                                      local_9f0->ai_socktype,local_9f0->ai_protocol,param_1 + 2,
                                      *(undefined4 *)(param_1 + 0x1d));
          *(undefined8 **)(local_9c8 + 0x20) = param_1;
          local_200[0] = 0;
          local_208 = pthread_getspecific(Exception_Stack);
          pthread_setspecific(Exception_Stack,local_360);
          local_9cc = _setjmp(&_Stack_358);
          pVar3 = Exception_Stack;
          if (local_9cc == 0) {
            (**(code **)(param_1[0x29] + 8))(local_9c8);
            pVar3 = Exception_Stack;
            pvVar5 = pthread_getspecific(Exception_Stack);
            pthread_setspecific(pVar3,*(void **)((long)pvVar5 + 0x158));
            local_9cc = 3;
            pVar3 = Exception_Stack;
          }
          Exception_Stack = pVar3;
          if (local_9cc == 0) {
            pvVar5 = pthread_getspecific(pVar3);
            pthread_setspecific(pVar3,*(void **)((long)pvVar5 + 0x158));
          }
          if (local_9cc == 1) {
            Exception_throw(local_210,local_220,local_218,local_360[0],local_200);
          }
          bVar2 = true;
          local_9d0 = 0;
        }
        else {
          local_9d0 = 2;
          snprintf(acStack_8c0,0x200,"%s",local_560);
          sVar1 = local_9f0->ai_addrlen;
          psVar7 = local_9f0->ai_addr;
          memset(auStack_9c0,0,0x100);
          uVar6 = FUN_0041f7a4(psVar7,sVar1,auStack_9c0);
          LogDebug("Socket test failed for %s -- %s\n",uVar6,acStack_8c0);
        }
        pVar3 = Exception_Stack;
        if (local_9d0 == 0) {
          pvVar5 = pthread_getspecific(Exception_Stack);
          pthread_setspecific(pVar3,*(void **)((long)pvVar5 + 0x158));
          local_9d0 = 3;
        }
        if (local_9c8 != 0) {
          Socket_free(&local_9c8);
        }
        pVar3 = Exception_Stack;
        if (local_9d0 == 0) {
          pvVar5 = pthread_getspecific(Exception_Stack);
          pthread_setspecific(pVar3,*(void **)((long)pvVar5 + 0x158));
        }
        if (local_9d0 == 1) {
          Exception_throw(local_570,local_580,local_578,local_6c0[0],local_560);
        }
      }
      else {
        if (*(socklen_t *)(param_1 + 0x1c) == local_9f0->ai_addrlen) {
          local_9f8 = param_1 + 0xc;
          goto LAB_004204c0;
        }
        snprintf(acStack_8c0,0x200,"No IP address matching \'%s\' was found",(char *)param_1[0xb]);
      }
      local_9f0 = local_9f0->ai_next;
    } while (local_9f0 != (addrinfo *)0x0);
    freeaddrinfo(__ai);
    if (!bVar2) {
      Exception_throw(&IOException,"_testIp","src/socket.c",0x270,"%s",acStack_8c0,0);
    }
  }
  return;
}

