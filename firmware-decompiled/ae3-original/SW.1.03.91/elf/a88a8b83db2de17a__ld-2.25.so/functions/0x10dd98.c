// 功能：功能未能确认；可见对 CallSupervisor、__assert_fail 的调用。
// rea decompile_all
// name: _dl_debug_vdprintf
// address: 0x10dd98
// body: available
// range: 0x10dd98-0x10e38b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10e028 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10e280 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10e2a0 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10e2e0 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] _dl_debug_vdprintf(int param_1,int param_2,byte *param_3,undefined8 *param_4)

{
  size_t sVar1;
  undefined1 *puVar2;
  byte bVar3;
  __pid_t _Var4;
  long lVar5;
  ulong uVar6;
  size_t sVar7;
  undefined1 *puVar8;
  ulong *puVar9;
  char *pcVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  ulong uVar14;
  uint uVar15;
  char cVar16;
  int iVar17;
  ulong uVar18;
  int iVar19;
  int iVar20;
  ulong *puVar21;
  undefined1 auVar22 [16];
  undefined1 auStack_510 [128];
  char acStack_410 [9];
  char local_407;
  undefined2 local_406;
  size_t local_400 [128];
  
  puVar2 = auStack_510 + 0x80;
  uVar18 = 0;
  _Var4 = 0;
  lVar5 = param_4[1];
  bVar3 = *param_3;
  puVar21 = (ulong *)*param_4;
  iVar19 = *(int *)(param_4 + 3);
  do {
    if (bVar3 == 0) {
LAB_0010de80:
      auVar22._0_8_ = (long)param_1;
      CallSupervisor(0);
      auVar22._8_8_ = local_400;
      return auVar22;
    }
    if (param_2 == 1) goto LAB_0010dee0;
    pbVar12 = param_3;
    if (bVar3 == 0x25 || bVar3 == 0) goto LAB_0010df10;
LAB_0010de0c:
    pbVar12 = param_3;
    do {
      if (param_2 != 0 && bVar3 == 10) {
        bVar3 = 10;
        break;
      }
      pbVar12 = pbVar12 + 1;
      bVar3 = *pbVar12;
    } while (bVar3 != 0x25 && bVar3 != 0);
LAB_0010de44:
    if (0x3f < (int)uVar18) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("niov < NIOVMAX","dl-misc.c",0x7d,"_dl_debug_vdprintf");
    }
    uVar14 = -(uVar18 >> 0x1f) & 0xfffffff000000000 | uVar18 << 4;
    *(long *)((long)local_400 + uVar14 + 8) = (long)pbVar12 - (long)param_3;
    if ((long)pbVar12 - (long)param_3 != 0) {
      uVar18 = (ulong)((int)uVar18 + 1);
      *(byte **)((long)local_400 + uVar14) = param_3;
    }
    iVar17 = (int)uVar18;
    if (bVar3 != 0x25) {
      if (bVar3 != 10) {
        iVar20 = iVar19;
        goto LAB_0010de78;
      }
      if (param_3 == pbVar12) {
        uVar14 = -(uVar18 >> 0x1f) & 0xfffffff000000000 | uVar18 << 4;
        uVar18 = (ulong)(iVar17 + 1);
        *(byte **)((long)local_400 + uVar14) = pbVar12;
        *(undefined8 *)((long)local_400 + uVar14 + 8) = 1;
      }
      else {
        uVar14 = -(ulong)(iVar17 - 1U >> 0x1f) & 0xfffffff000000000 | (ulong)(iVar17 - 1U) << 4;
        *(long *)((long)local_400 + uVar14 + 8) = *(long *)((long)local_400 + uVar14 + 8) + 1;
      }
      param_3 = pbVar12 + 1;
      if (pbVar12[1] == 0) goto LAB_0010de80;
LAB_0010dee0:
      if (_Var4 == 0) {
        _Var4 = getpid();
        if (_Var4 < 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("pid >= 0 && sizeof (pid_t) <= 4","dl-misc.c",0x67,"_dl_debug_vdprintf");
        }
        pcVar10 = (char *)&local_406;
        uVar14 = (long)_Var4;
        do {
          uVar6 = uVar14 / 10;
          pcVar10 = pcVar10 + -1;
          *pcVar10 = "0123456789abcdef<program name unknown>"[uVar14 % 10];
          uVar14 = uVar6;
        } while (uVar6 != 0);
        if (acStack_410 < pcVar10) {
          do {
            pcVar10 = pcVar10 + -1;
            *pcVar10 = ' ';
          } while (pcVar10 != acStack_410);
        }
        local_406 = 0x93a;
      }
      if (0x3f < (int)uVar18) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("niov < NIOVMAX","dl-misc.c",0x70,"_dl_debug_vdprintf");
      }
      uVar14 = -(uVar18 >> 0x1f) & 0xfffffff000000000 | uVar18 << 4;
      bVar3 = *param_3;
      param_2 = -1;
      uVar18 = (ulong)((int)uVar18 + 1);
      *(undefined8 *)((long)local_400 + uVar14 + 8) = 0xc;
      *(char **)((long)local_400 + uVar14) = acStack_410;
      pbVar12 = param_3;
      if (bVar3 != 0x25 && bVar3 != 0) goto LAB_0010de0c;
LAB_0010df10:
      param_3 = pbVar12;
      goto LAB_0010de44;
    }
    bVar3 = pbVar12[1];
    if (bVar3 == 0x30) {
      bVar3 = pbVar12[2];
      cVar16 = '0';
      pbVar13 = pbVar12 + 2;
    }
    else {
      pbVar13 = pbVar12 + 1;
      cVar16 = ' ';
    }
    uVar15 = 0xffffffff;
    if (bVar3 == 0x2a) {
      puVar9 = puVar21;
      if (iVar19 < 0) {
        iVar20 = iVar19 + 8;
        if (iVar20 < 1) {
          puVar9 = (ulong *)(lVar5 + iVar19);
          iVar19 = iVar20;
        }
        else {
          puVar21 = (ulong *)((long)puVar21 + 0xbU & 0xfffffffffffffff8);
          iVar19 = iVar20;
        }
      }
      else {
        puVar21 = (ulong *)((long)puVar21 + 0xbU & 0xfffffffffffffff8);
      }
      uVar15 = (uint)*puVar9;
      pbVar13 = pbVar13 + 1;
      bVar3 = *pbVar13;
    }
    uVar11 = 0xffffffff;
    if (bVar3 == 0x2e) {
      if (pbVar13[1] != 0x2a) goto LAB_0010e00c;
      puVar9 = puVar21;
      if (iVar19 < 0) {
        iVar20 = iVar19 + 8;
        if (iVar20 < 1) {
          puVar9 = (ulong *)(lVar5 + iVar19);
          iVar19 = iVar20;
        }
        else {
          puVar21 = (ulong *)((long)puVar21 + 0xbU & 0xfffffffffffffff8);
          iVar19 = iVar20;
        }
      }
      else {
        puVar21 = (ulong *)((long)puVar21 + 0xbU & 0xfffffffffffffff8);
      }
      uVar11 = (uint)*puVar9;
      pbVar13 = pbVar13 + 2;
      bVar3 = *pbVar13;
    }
    iVar20 = iVar19;
    if (bVar3 == 0x6c || bVar3 == 0x5a) {
      bVar3 = pbVar13[1];
      pbVar13 = pbVar13 + 1;
      if (bVar3 == 0x73) goto LAB_0010e068;
      if (bVar3 < 0x74) {
        if (bVar3 != 0x25) goto LAB_0010e00c;
        goto LAB_0010df70;
      }
      if ((bVar3 != 0x75) && (bVar3 != 0x78)) goto LAB_0010e00c;
      if (iVar19 < 0) {
        iVar20 = iVar19 + 8;
        if (iVar20 < 1) {
          uVar14 = *(ulong *)(lVar5 + iVar19);
        }
        else {
          uVar14 = *puVar21;
          puVar21 = (ulong *)((long)puVar21 + 0xfU & 0xfffffffffffffff8);
        }
      }
      else {
        uVar14 = *puVar21;
        puVar21 = (ulong *)((long)puVar21 + 0xfU & 0xfffffffffffffff8);
      }
    }
    else {
      if (bVar3 == 0x73) {
LAB_0010e068:
        puVar9 = puVar21;
        if (iVar19 < 0) {
          iVar20 = iVar19 + 8;
          if (iVar20 < 1) {
            puVar9 = (ulong *)(lVar5 + iVar19);
          }
          else {
            puVar21 = (ulong *)((long)puVar21 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          puVar21 = (ulong *)((long)puVar21 + 0xfU & 0xfffffffffffffff8);
        }
        pcVar10 = (char *)*puVar9;
        uVar18 = -(uVar18 >> 0x1f) & 0xfffffff000000000 | uVar18 << 4;
        *(char **)((long)local_400 + uVar18) = pcVar10;
        sVar7 = strlen(pcVar10);
        if (uVar11 == 0xffffffff) {
          *(size_t *)((long)local_400 + uVar18 + 8) = sVar7;
        }
        else {
          sVar1 = (long)(int)uVar11;
          if (sVar7 < (ulong)(long)(int)uVar11) {
            sVar1 = sVar7;
          }
          *(size_t *)((long)local_400 + uVar18 + 8) = sVar1;
        }
        uVar18 = (ulong)(iVar17 + 1);
        pbVar12 = pbVar13 + 1;
        goto LAB_0010de78;
      }
      if (bVar3 < 0x74) {
        if (bVar3 != 0x25) goto LAB_0010e00c;
LAB_0010df70:
        uVar14 = -(uVar18 >> 0x1f) & 0xfffffff000000000 | uVar18 << 4;
        pbVar12 = pbVar13 + 1;
        uVar18 = (ulong)(iVar17 + 1);
        *(byte **)((long)local_400 + uVar14) = pbVar13;
        *(undefined8 *)((long)local_400 + uVar14 + 8) = 1;
        goto LAB_0010de78;
      }
      if ((bVar3 != 0x75) && (bVar3 != 0x78)) {
LAB_0010e00c:
                    /* WARNING: Subroutine does not return */
        __assert_fail("! \"invalid format specifier\"","dl-misc.c",0xdd,"_dl_debug_vdprintf");
      }
      puVar9 = puVar21;
      if (iVar19 < 0) {
        iVar20 = iVar19 + 8;
        if (iVar20 < 1) {
          puVar9 = (ulong *)(lVar5 + iVar19);
        }
        else {
          puVar21 = (ulong *)((long)puVar21 + 0xbU & 0xfffffffffffffff8);
        }
      }
      else {
        puVar21 = (ulong *)((long)puVar21 + 0xbU & 0xfffffffffffffff8);
      }
      bVar3 = *pbVar13;
      uVar14 = (ulong)(uint)*puVar9;
    }
    pcVar10 = puVar2 + -0x18;
    if (bVar3 == 0x78) {
      do {
        uVar6 = uVar14 & 0xf;
        uVar14 = uVar14 >> 4;
        pcVar10 = pcVar10 + -1;
        *pcVar10 = "0123456789abcdef<program name unknown>"[uVar6];
      } while (uVar14 != 0);
    }
    else {
      do {
        uVar6 = uVar14 / 10;
        pcVar10 = pcVar10 + -1;
        *pcVar10 = "0123456789abcdef<program name unknown>"[uVar14 % 10];
        uVar14 = uVar6;
      } while (uVar6 != 0);
    }
    puVar8 = puVar2 + (-0x18 - (long)pcVar10);
    if (uVar15 != 0xffffffff) {
      while ((long)puVar8 < (long)(int)uVar15) {
        pcVar10 = pcVar10 + -1;
        *pcVar10 = cVar16;
        puVar8 = puVar2 + (-0x18 - (long)pcVar10);
      }
    }
    uVar14 = -(uVar18 >> 0x1f) & 0xfffffff000000000 | uVar18 << 4;
    uVar18 = (ulong)(iVar17 + 1);
    *(char **)((long)local_400 + uVar14) = pcVar10;
    pbVar12 = pbVar13 + 1;
    *(undefined1 **)((long)local_400 + uVar14 + 8) = puVar8;
    puVar2 = puVar2 + -0x30;
LAB_0010de78:
    bVar3 = *pbVar12;
    iVar19 = iVar20;
    param_3 = pbVar12;
  } while( true );
}

