// 功能：功能未能确认；可见移动可重叠的内存区间、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00116a8c
// address: 0x116a8c
// body: available
// range: 0x116a8c-0x116e87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x116b68 to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x116db0 to 0x1188fc FUN_001188fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_00116a8c(long param_1,ulong param_2,uint *param_3,ulong param_4)

{
  void *__src;
  byte bVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  ulong uVar4;
  code *UNRECOVERED_JUMPTABLE;
  long lVar5;
  
  iVar2 = (int)param_2;
  if (iVar2 == 0x2a) {
    uVar3 = *(uint *)(param_1 + 0x6c);
    if (param_4 == 0) {
      uVar3 = uVar3 & 0xfffffff7;
    }
    else {
      if ((uVar3 >> 2 & 1) != 0) {
        return 0x48;
      }
      uVar3 = uVar3 | 8;
    }
  }
  else {
    if (0x2a < iVar2) {
      if (iVar2 == 0x45) {
        if (*(int *)(param_1 + 0x68) != 8) {
          return 0x47;
        }
        if (param_3 == (uint *)0x0 || param_4 != 0x18) {
          return 0x2d;
        }
        uVar4 = FUN_001188fc(param_1,*(undefined8 *)param_3,*(undefined8 *)(param_3 + 2),
                             *(undefined8 *)(param_3 + 4),param_2 & 0xffffffff);
        return uVar4;
      }
      if (iVar2 < 0x46) {
        if (iVar2 != 0x3d) {
          if (iVar2 != 0x3e) {
            return 0x3d;
          }
          uVar4 = *(ulong *)(*(long *)(param_1 + 0x18) + 0x20);
          if (param_4 < uVar4 + 1) {
            return 0x42;
          }
          uVar3 = *(uint *)(param_1 + 0xb0);
          if (uVar3 == 0) {
            uVar3 = (uint)uVar4;
          }
          if (uVar4 < (ulong)(long)(int)uVar3) {
                    /* WARNING: Subroutine does not return */
            FUN_0010dd34("n <= h->spec->blocksize","cipher.c",0x5a4,"_gcry_cipher_ctl");
          }
          *(char *)param_3 = (char)uVar3;
          lVar5 = *(long *)(*(long *)(param_1 + 0x18) + 0x20);
          for (uVar4 = 0; uVar3 != uVar4; uVar4 = uVar4 + 1) {
            *(undefined1 *)((long)param_3 + uVar4 + 1) =
                 *(undefined1 *)(param_1 + 0x80 + (lVar5 - (int)uVar3) + uVar4);
          }
          return 0;
        }
        UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(param_1 + 0x18) + 0x68);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          return 0x3c;
        }
        param_4 = 0;
        param_3 = (uint *)0x0;
        param_2 = 1;
      }
      else {
        if (iVar2 != 0x49) {
          if (iVar2 != 0x4b) {
            return 0x3d;
          }
          if (param_1 == 0 || param_3 == (uint *)0x0) {
            return 0x2d;
          }
          if (param_4 != 4) {
            return 0x2d;
          }
          if (*(int *)(param_1 + 0x68) != 0xb) {
            return 0x47;
          }
          uVar3 = *param_3;
          if ((0x10 < uVar3) || ((1L << ((ulong)uVar3 & 0x3f) & 0x11100U) == 0)) {
            return 0x8b;
          }
LAB_00116c8c:
          *(char *)(param_1 + 0x231) = (char)uVar3;
          return 0;
        }
        UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(param_1 + 0x18) + 0x68);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          return 0x3c;
        }
      }
                    /* WARNING: Could not recover jumptable at 0x00116e0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*UNRECOVERED_JUMPTABLE)(param_1 + 0x240,param_2,param_3,param_4);
      return uVar4;
    }
    if (iVar2 == 5) {
      if (param_1 == 0 || param_3 != (uint *)0x0) {
        return 0x2d;
      }
      if (param_4 == 0) {
        *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) | 8;
        return 0;
      }
      return 0x2d;
    }
    if (iVar2 < 6) {
      if (iVar2 == 3) {
        if ((*(uint *)(param_1 + 0x6c) >> 1 & 1) == 0) {
          return 0;
        }
        iVar2 = *(int *)(param_1 + 0xb0);
        if (iVar2 == 0) {
          return 0;
        }
        __src = (void *)(param_1 + 0x80);
        memmove((void *)((long)__src + (long)iVar2),__src,
                *(long *)(*(long *)(param_1 + 0x18) + 0x20) - (long)iVar2);
        memcpy(__src,(void *)(param_1 + 0xa0 +
                             (*(long *)(*(long *)(param_1 + 0x18) + 0x20) -
                             (long)*(int *)(param_1 + 0xb0))),(long)*(int *)(param_1 + 0xb0));
        *(undefined4 *)(param_1 + 0xb0) = 0;
        return 0;
      }
      if (iVar2 != 4) {
        return 0x3d;
      }
      lVar5 = *(long *)(param_1 + 0x18);
      bVar1 = *(byte *)(param_1 + 0x70);
      memcpy((void *)(param_1 + 0x240),(void *)(param_1 + 0x240 + *(size_t *)(lVar5 + 0x30)),
             *(size_t *)(lVar5 + 0x30));
      *(undefined4 *)(param_1 + 0x70) = 0;
      memset((void *)(param_1 + 0x80),0,*(size_t *)(lVar5 + 0x20));
      memset((void *)(param_1 + 0xa0),0,*(size_t *)(lVar5 + 0x20));
      memset((void *)(param_1 + 0x90),0,*(size_t *)(lVar5 + 0x20));
      *(undefined4 *)(param_1 + 0xb0) = 0;
      *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) & 0xfe | bVar1 & 1;
      iVar2 = *(int *)(param_1 + 0x68);
      if (iVar2 == 10) {
        __n = 0x80;
      }
      else {
        if (10 < iVar2) {
          if (iVar2 == 0xd) {
            memcpy(*(void **)(param_1 + 0xc0),
                   (void *)((long)*(void **)(param_1 + 0xc0) + *(size_t *)(lVar5 + 0x30)),
                   *(size_t *)(lVar5 + 0x30));
            return 0;
          }
          if (iVar2 == 0x10001) {
            *(byte *)(param_1 + 0xc0) = *(byte *)(param_1 + 0xc0) & 0xfe;
            return 0;
          }
          if (iVar2 != 0xb) {
            return 0;
          }
          memset((void *)(param_1 + 0xc0),0,0x178);
          uVar3 = 0x10;
          goto LAB_00116c8c;
        }
        if (iVar2 == 8) {
          *(undefined8 *)(param_1 + 0xc0) = 0;
          *(undefined8 *)(param_1 + 200) = 0;
          *(undefined8 *)(param_1 + 0xd0) = 0;
          *(undefined8 *)(param_1 + 0xd8) = 0;
          *(undefined8 *)(param_1 + 0xe0) = 0;
          *(undefined8 *)(param_1 + 0xe8) = 0;
          *(undefined8 *)(param_1 + 0xf0) = 0;
          *(undefined8 *)(param_1 + 0xf8) = 0;
          return 0;
        }
        if (iVar2 != 9) {
          return 0;
        }
        __n = 0x50;
      }
      memset((void *)(param_1 + 0xc0),0,__n);
      return 0;
    }
    if (iVar2 == 0xc) {
      if ((param_1 != 0 || param_3 == (uint *)0x0) || (param_4 != 4)) {
        return param_2 & 0xffffffff;
      }
      lVar5 = FUN_00115870(*param_3);
      if (lVar5 == 0) {
        return 0;
      }
      *(byte *)(lVar5 + 4) = *(byte *)(lVar5 + 4) | 1;
      return 0;
    }
    if (iVar2 != 0x29) {
      return 0x3d;
    }
    uVar3 = *(uint *)(param_1 + 0x6c);
    if (param_4 == 0) {
      uVar3 = uVar3 & 0xfffffffb;
    }
    else {
      if ((uVar3 >> 3 & 1) != 0) {
        return 0x48;
      }
      uVar3 = uVar3 | 4;
    }
  }
  *(uint *)(param_1 + 0x6c) = uVar3;
  return 0;
}

