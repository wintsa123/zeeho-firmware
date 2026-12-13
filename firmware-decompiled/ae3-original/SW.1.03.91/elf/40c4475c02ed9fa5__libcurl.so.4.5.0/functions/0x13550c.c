// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0013550c
// address: 0x13550c
// body: available
// range: 0x13550c-0x13592b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013550c(long *param_1,long *param_2,char param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  size_t sVar5;
  char *__s;
  long lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long local_10;
  long local_8;
  
  lVar6 = *param_2;
  local_10 = 0;
  local_8 = 0;
  if ((int)param_2[0x2f] == 2) {
    lVar9 = 0x18;
    if (*(int *)((long)param_2 + 0x25c) == -1) {
      lVar9 = 0;
    }
    if (*(int *)((long)param_2 + lVar9 + 0x2c0) == 2) goto LAB_001356bc;
    lVar9 = param_2[0x2c];
LAB_00135570:
    lVar10 = 0x18;
    if (*(int *)((long)param_2 + 0x25c) == -1) {
      lVar10 = 0;
    }
    if (*(int *)((long)param_2 + lVar10 + 0x2c0) == 2) goto LAB_001356c8;
    lVar10 = param_2[0x32];
  }
  else {
LAB_001356bc:
    lVar9 = param_2[0x1a];
    if ((int)param_2[0x2f] == 2) goto LAB_00135570;
LAB_001356c8:
    lVar10 = (long)(int)param_2[0x33];
  }
  lVar11 = *(long *)(lVar6 + 0xde8);
  if (lVar11 == 0) {
    lVar11 = *(long *)*param_1;
  }
  uVar1 = *(uint *)((long)param_1 + 0xc);
  uVar2 = *(uint *)(param_1 + 2);
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  *(char *)((long)param_1 + 0x1a) = param_3;
  *param_4 = 0;
  uVar1 = uVar1 & uVar2;
  if (((uVar1 >> 5 & 1) == 0) || (*(char *)param_2[0x43] != '\0')) {
    if (*(char *)((long)param_2 + 0x39c) < '\0') {
      if (((uVar1 >> 3 & 1) == 0) || (cVar3 = FUN_00141878(), cVar3 == '\0')) {
        if ((uVar1 >> 2 & 1) == 0) {
          if (((uVar1 >> 6 & 1) == 0) || (cVar3 = FUN_001424b8(), cVar3 == '\0')) {
            if (((uVar1 >> 8 & 1) == 0) || (lVar11 = param_2[0x45], lVar11 == 0)) {
              if (((uVar1 >> 7 & 1) == 0) || (lVar9 = param_2[0x45], lVar9 == 0)) {
                if ((uVar1 >> 1 & 1) == 0) {
                  if ((uVar1 & 1) == 0) goto LAB_001356d8;
                  *(undefined4 *)((long)param_1 + 0x14) = 1;
                  if ((param_3 != '\0') || ((*(byte *)(lVar6 + 0xf25) >> 2 & 1) != 0)) {
                    uVar8 = 3;
                    uVar7 = 2;
                    __s = "LOGIN";
                    iVar4 = FUN_00140f00(lVar6,param_2[0x42],&local_10,&local_8);
                    goto LAB_00135604;
                  }
                  uVar8 = 3;
                  uVar7 = 2;
                  __s = "LOGIN";
                }
                else {
                  *(undefined4 *)((long)param_1 + 0x14) = 2;
                  if ((param_3 != '\0') || ((*(byte *)(lVar6 + 0xf25) >> 2 & 1) != 0)) {
                    uVar8 = 0x10;
                    uVar7 = 1;
                    __s = "PLAIN";
                    iVar4 = FUN_00140dd8(lVar6,param_2[0x42],param_2[0x43],&local_10,&local_8);
                    goto LAB_00135604;
                  }
                  uVar8 = 0x10;
                  uVar7 = 1;
                  __s = "PLAIN";
                }
              }
              else {
                *(undefined4 *)((long)param_1 + 0x14) = 0x80;
                if ((param_3 != '\0') || ((*(byte *)(lVar6 + 0xf25) >> 2 & 1) != 0)) {
                  uVar8 = 0x10;
                  uVar7 = 0xd;
                  iVar4 = FUN_00142cec(lVar6,param_2[0x42],0,0,lVar9,&local_10,&local_8);
                  __s = "XOAUTH2";
                  goto LAB_00135604;
                }
                uVar8 = 0x10;
                uVar7 = 0xd;
                __s = "XOAUTH2";
              }
            }
            else {
              *(undefined4 *)((long)param_1 + 0x14) = 0x100;
              if ((param_3 != '\0') || ((*(byte *)(lVar6 + 0xf25) >> 2 & 1) != 0)) {
                uVar8 = 0xe;
                uVar7 = 0xd;
                iVar4 = FUN_00142cec(lVar6,param_2[0x42],lVar9,lVar10,lVar11,&local_10,&local_8);
                __s = "OAUTHBEARER";
                goto LAB_00135604;
              }
              uVar8 = 0xe;
              uVar7 = 0xd;
              __s = "OAUTHBEARER";
            }
          }
          else {
            *(undefined4 *)((long)param_1 + 0x14) = 0x40;
            if ((param_3 != '\0') || ((*(byte *)(lVar6 + 0xf25) >> 2 & 1) != 0)) {
              uVar8 = 9;
              uVar7 = 8;
              iVar4 = FUN_00142690(lVar6,param_2[0x42],param_2[0x43],lVar11,lVar9,param_2 + 0x96,
                                   &local_10,&local_8);
              __s = "NTLM";
              goto LAB_00135604;
            }
            uVar8 = 9;
            uVar7 = 8;
            __s = "NTLM";
          }
        }
        else {
          __s = "CRAM-MD5";
          uVar8 = 0x10;
          uVar7 = 5;
          *(undefined4 *)((long)param_1 + 0x14) = 4;
        }
      }
      else {
        __s = "DIGEST-MD5";
        uVar8 = 0x10;
        uVar7 = 6;
        *(undefined4 *)((long)param_1 + 0x14) = 8;
      }
    }
    else {
LAB_001356d8:
      uVar8 = 0x10;
      uVar7 = 0;
      __s = (char *)0x0;
    }
  }
  else {
    *(undefined4 *)((long)param_1 + 0x14) = 0x20;
    if ((param_3 != '\0') || ((*(byte *)(lVar6 + 0xf25) >> 2 & 1) != 0)) {
      __s = "EXTERNAL";
      uVar8 = 0x10;
      uVar7 = 4;
      iVar4 = thunk_FUN_00140f00(lVar6,param_2[0x42],&local_10,&local_8);
      goto LAB_00135604;
    }
    uVar8 = 0x10;
    uVar7 = 4;
    __s = "EXTERNAL";
  }
  iVar4 = 0;
LAB_00135604:
  lVar6 = local_10;
  if (iVar4 == 0 && __s != (char *)0x0) {
    if (((local_10 != 0) && (uVar12 = *(ulong *)(*param_1 + 0x10), uVar12 != 0)) &&
       (sVar5 = strlen(__s), uVar12 < sVar5 + local_8)) {
      (*(code *)PTR_free_00161b20)(lVar6);
      local_10 = 0;
    }
    iVar4 = (**(code **)(*param_1 + 0x18))(param_2,__s,local_10);
    if (iVar4 == 0) {
      *param_4 = 1;
      if (local_10 != 0) {
        uVar7 = uVar8;
      }
      *(undefined4 *)(param_1 + 1) = uVar7;
    }
  }
  (*(code *)PTR_free_00161b20)(local_10);
  return iVar4;
}

