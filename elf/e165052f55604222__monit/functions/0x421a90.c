// 功能：功能未能确认；可见对 lseek64、pthread_getspecific 的调用。
// rea decompile_all
// name: State_restore
// address: 0x421a90
// body: available
// range: 0x421a90-0x42219b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void State_restore(void)

{
  undefined4 uVar1;
  pthread_key_t __key;
  int iVar2;
  __off64_t _Var3;
  ssize_t sVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  undefined4 *puVar8;
  int local_a1c;
  int local_a18;
  int local_a14;
  undefined1 auStack_a10 [260];
  undefined4 local_90c;
  undefined4 local_908;
  undefined1 local_904;
  undefined1 auStack_8f8 [256];
  uint local_7f8;
  undefined1 local_7f4;
  undefined4 local_7f0;
  undefined4 local_7ec;
  undefined8 local_7e8;
  undefined8 local_7e0;
  undefined1 auStack_7d8 [256];
  uint local_6d8;
  undefined1 local_6d4;
  undefined4 local_6d0;
  undefined4 local_6cc;
  undefined4 local_6c8;
  undefined4 uStack_6c4;
  undefined4 local_6c0;
  undefined4 uStack_6bc;
  undefined8 local_6b8;
  undefined4 local_6a8;
  undefined1 auStack_6a4 [68];
  undefined1 auStack_660 [256];
  uint local_560;
  undefined1 local_55c;
  undefined4 local_558;
  undefined4 local_554;
  undefined4 local_550;
  undefined4 uStack_54c;
  undefined4 local_548;
  undefined4 uStack_544;
  undefined8 local_540;
  undefined4 local_530;
  undefined1 auStack_52c [68];
  undefined1 auStack_4e8 [256];
  uint local_3e8;
  undefined1 local_3e4;
  undefined4 local_3e0;
  undefined4 local_3dc;
  undefined4 local_3d8;
  undefined4 uStack_3d4;
  undefined8 local_3d0;
  undefined8 local_3c8;
  undefined4 local_3c0;
  undefined4 uStack_3bc;
  undefined8 local_3b8;
  undefined8 local_3b0;
  undefined4 local_3a8;
  undefined1 auStack_3a4 [68];
  undefined4 local_360 [2];
  __jmp_buf_tag _Stack_358;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  void *local_208;
  undefined1 local_200 [512];
  
  _Var3 = lseek64(DAT_004a1f98,0,2);
  if (_Var3 != 0) {
    local_200[0] = 0;
    local_208 = pthread_getspecific(Exception_Stack);
    pthread_setspecific(Exception_Stack,local_360);
    iVar2 = _setjmp(&_Stack_358);
    if (iVar2 == 0) {
      _Var3 = lseek64(DAT_004a1f98,0,0);
      if (_Var3 == -1) {
        Exception_throw(&IOException,"State_restore","src/state.c",0x26c,"Unable to seek",0);
      }
      sVar4 = read(DAT_004a1f98,&local_a18,4);
      if (sVar4 != 4) {
        Exception_throw(&IOException,"State_restore","src/state.c",0x270,"Unable to read magic",0);
      }
      local_a1c = 0;
      if (local_a18 < 1) {
        sVar4 = read(DAT_004a1f98,&local_a14,4);
        if (sVar4 != 4) {
          Exception_throw(&IOException,"State_restore","src/state.c",0x279,"Unable to read version",
                          0);
        }
        switch(local_a14) {
        case 1:
          DAT_004a2980 = DAT_004a60f8;
          while (sVar4 = read(DAT_004a1f98,auStack_8f8,0x120), sVar4 == 0x120) {
            lVar5 = Util_getService(auStack_8f8);
            if ((lVar5 != 0) && (*(byte *)(lVar5 + 0x11) == local_7f8)) {
              *(undefined4 *)(lVar5 + 0x18) = local_7ec;
              *(undefined4 *)(lVar5 + 0x1c) = local_7f0;
              lVar7 = FUN_0042145c(lVar5,local_7f4);
              if (*(char *)(lVar7 + 0x11) == '\x02') {
                lVar5 = *(long *)(lVar5 + 400);
                *(undefined8 *)(lVar5 + 0x30) = local_7e0;
                *(undefined8 *)(lVar5 + 0x38) = local_7e8;
              }
            }
          }
          break;
        case 2:
          DAT_004a2980 = DAT_004a60f8;
switchD_00421e3c_caseD_3:
          sVar4 = read(DAT_004a1f98,auStack_7d8,0x178);
          if (sVar4 == 0x178) {
            lVar5 = Util_getService(auStack_7d8);
            if ((lVar5 != 0) && (*(byte *)(lVar5 + 0x11) == local_6d8)) {
              *(undefined4 *)(lVar5 + 0x18) = local_6cc;
              *(undefined4 *)(lVar5 + 0x1c) = local_6d0;
              lVar7 = FUN_0042145c(lVar5,local_6d4);
              switch(*(undefined1 *)(lVar7 + 0x11)) {
              case 0:
                uVar1 = local_6c8;
                break;
              case 1:
              case 6:
                uVar1 = local_6c0;
                break;
              case 2:
                FUN_00421510(*(undefined8 *)(lVar5 + 0x88),local_6a8);
                lVar7 = *(long *)(lVar5 + 400);
                *(ulong *)(lVar7 + 0x30) = CONCAT44(uStack_6bc,local_6c0);
                *(ulong *)(lVar7 + 0x38) = CONCAT44(uStack_6c4,local_6c8);
                FUN_00421528(*(undefined8 *)(lVar5 + 0xa8),local_6b8);
                FUN_004215b8(*(undefined8 *)(lVar5 + 0x70),auStack_6a4);
              default:
                goto switchD_00421e3c_caseD_3;
              case 8:
                for (puVar8 = *(undefined4 **)(lVar5 + 0x128); puVar8 != (undefined4 *)0x0;
                    puVar8 = *(undefined4 **)(puVar8 + 6)) {
                  *puVar8 = local_6c8;
                  *(ulong *)(puVar8 + 2) = CONCAT44(uStack_6bc,local_6c0);
                }
                goto switchD_00421e3c_caseD_3;
              }
              FUN_00421510(*(undefined8 *)(lVar5 + 0x88),uVar1);
            }
            goto switchD_00421e3c_caseD_3;
          }
          break;
        case 3:
          sVar4 = read(DAT_004a1f98,&DAT_004a2980,8);
          if (sVar4 != 8) {
            Exception_throw(&IOException,"_restoreV3","src/state.c",0x175,
                            "Unable to read system boot time",0);
          }
switchD_00421f48_caseD_3:
          sVar4 = read(DAT_004a1f98,auStack_660,0x178);
          if (sVar4 == 0x178) {
            lVar5 = Util_getService(auStack_660);
            if ((lVar5 != 0) && (*(byte *)(lVar5 + 0x11) == local_560)) {
              *(undefined4 *)(lVar5 + 0x18) = local_554;
              *(undefined4 *)(lVar5 + 0x1c) = local_558;
              lVar7 = FUN_0042145c(lVar5,local_55c);
              switch(*(undefined1 *)(lVar7 + 0x11)) {
              case 0:
                uVar1 = local_550;
                break;
              case 1:
              case 6:
                uVar1 = local_548;
                break;
              case 2:
                FUN_00421510(*(undefined8 *)(lVar5 + 0x88),local_530);
                lVar7 = *(long *)(lVar5 + 400);
                *(ulong *)(lVar7 + 0x30) = CONCAT44(uStack_544,local_548);
                *(ulong *)(lVar7 + 0x38) = CONCAT44(uStack_54c,local_550);
                FUN_00421528(*(undefined8 *)(lVar5 + 0xa8),local_540);
                FUN_004215b8(*(undefined8 *)(lVar5 + 0x70),auStack_52c);
              default:
                goto switchD_00421f48_caseD_3;
              case 8:
                for (puVar8 = *(undefined4 **)(lVar5 + 0x128); puVar8 != (undefined4 *)0x0;
                    puVar8 = *(undefined4 **)(puVar8 + 6)) {
                  *puVar8 = local_550;
                  *(ulong *)(puVar8 + 2) = CONCAT44(uStack_544,local_548);
                }
                goto switchD_00421f48_caseD_3;
              }
              FUN_00421510(*(undefined8 *)(lVar5 + 0x88),uVar1);
            }
            goto switchD_00421f48_caseD_3;
          }
          break;
        case 4:
          sVar4 = read(DAT_004a1f98,&DAT_004a2980,8);
          if (sVar4 != 8) {
            Exception_throw(&IOException,"_restoreV4","src/state.c",0x146,
                            "Unable to read system boot time",0);
          }
          while (sVar4 = read(DAT_004a1f98,auStack_4e8,0x188), sVar4 == 0x188) {
            lVar5 = Util_getService(auStack_4e8);
            if ((lVar5 != 0) && (*(byte *)(lVar5 + 0x11) == local_3e8)) {
              *(undefined4 *)(lVar5 + 0x18) = local_3dc;
              *(undefined4 *)(lVar5 + 0x1c) = local_3e0;
              lVar7 = FUN_0042145c(lVar5,local_3e4);
              switch(*(undefined1 *)(lVar7 + 0x11)) {
              case 0:
                FUN_00421510(*(undefined8 *)(lVar5 + 0x88),local_3d8);
                break;
              case 1:
              case 6:
                FUN_00421510(*(undefined8 *)(lVar5 + 0x88),local_3c0);
                FUN_004214b0(*(undefined8 *)(lVar5 + 200),CONCAT44(uStack_3d4,local_3d8),local_3d0,
                             local_3c8);
                break;
              case 2:
                FUN_00421510(*(undefined8 *)(lVar5 + 0x88),local_3a8);
                FUN_004214b0(*(undefined8 *)(lVar5 + 200),CONCAT44(uStack_3bc,local_3c0),local_3b8,
                             local_3b0);
                lVar7 = *(long *)(lVar5 + 400);
                *(undefined8 *)(lVar7 + 0x30) = local_3d0;
                *(ulong *)(lVar7 + 0x38) = CONCAT44(uStack_3d4,local_3d8);
                FUN_00421528(*(undefined8 *)(lVar5 + 0xa8),local_3c8);
                FUN_004215b8(*(undefined8 *)(lVar5 + 0x70),auStack_3a4);
                break;
              case 8:
                for (puVar8 = *(undefined4 **)(lVar5 + 0x128); puVar8 != (undefined4 *)0x0;
                    puVar8 = *(undefined4 **)(puVar8 + 6)) {
                  *puVar8 = local_3d8;
                  *(undefined8 *)(puVar8 + 2) = local_3d0;
                }
              }
            }
          }
          break;
        default:
          LogWarning("State file \'%s\': incompatible version %d\n",DAT_004a5cb8);
        }
        if ((local_a14 != 4) || (DAT_004a60f8 != DAT_004a2980)) {
          DAT_004a2988 = 1;
        }
      }
      else {
        iVar2 = 0;
        DAT_004a2980 = DAT_004a60f8;
        do {
          sVar4 = read(DAT_004a1f98,auStack_a10,0x118);
          if (sVar4 != 0x118) {
            Exception_throw(&IOException,"_restoreV0","src/state.c",0x1e0,
                            "Unable to read service state",0);
          }
          lVar5 = Util_getService(auStack_a10);
          if (lVar5 != 0) {
            *(undefined4 *)(lVar5 + 0x18) = local_908;
            *(undefined4 *)(lVar5 + 0x1c) = local_90c;
            FUN_0042145c(lVar5,local_904);
          }
          iVar2 = iVar2 + 1;
        } while (local_a18 != iVar2);
      }
    }
    else {
      local_a1c = 2;
      LogError("State file \'%s\': %s\n",DAT_004a5cb8,local_200);
    }
    __key = Exception_Stack;
    if (local_a1c == 0) {
      pvVar6 = pthread_getspecific(Exception_Stack);
      pthread_setspecific(__key,*(void **)((long)pvVar6 + 0x158));
    }
    if (local_a1c == 1) {
      Exception_throw(local_210,local_220,local_218,local_360[0],local_200);
    }
  }
  return;
}

