// 功能：功能未能确认；可见对 __profile_frequency、strlen 的调用。
// rea decompile_all
// name: _dl_start_profile
// address: 0x10ef60
// body: available
// range: 0x10ef60-0x10f603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10f600 to 0x116448 _exit (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

void _dl_start_profile(void)

{
  ushort *__sample_buffer;
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int __fildes;
  int iVar5;
  ulong *puVar6;
  size_t sVar7;
  size_t sVar8;
  char *pcVar9;
  char *pcVar10;
  undefined8 uVar11;
  long *__addr;
  void *pvVar12;
  __off64_t _Var13;
  ssize_t sVar14;
  ulong uVar15;
  ulong __size;
  long lVar16;
  ulong uVar17;
  long lVar18;
  uint uVar19;
  ulong *puVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  char acStack_360 [128];
  long local_260;
  long local_258;
  stat asStack_210 [3];
  
  puVar6 = (ulong *)DAT_0012ca30[0x54];
  puVar20 = puVar6 + (ulong)*(ushort *)(DAT_0012ca30 + 0x56) * 7;
  if (puVar6 < puVar20) {
    uVar22 = 0xffffffffffffffff;
    uVar21 = 0;
    do {
      if ((*puVar6 & 0x1ffffffff) == 0x100000001) {
        uVar17 = puVar6[2] & -DAT_0012bce0;
        uVar15 = puVar6[2] + puVar6[5] + (DAT_0012bce0 - 1) & -DAT_0012bce0;
        if (uVar17 < uVar22) {
          uVar22 = uVar17;
        }
        if (uVar21 < uVar15) {
          uVar21 = uVar15;
        }
      }
      puVar6 = puVar6 + 7;
    } while (puVar6 < puVar20);
  }
  else {
    uVar21 = 0;
    uVar22 = 0xffffffffffffffff;
  }
  lowpc = *DAT_0012ca30 + uVar22 & 0xfffffffffffffffc;
  uVar17 = *DAT_0012ca30 + 3 + uVar21 & 0xfffffffffffffffc;
  uVar23 = uVar17 - lowpc;
  running = 0;
  log_hashfraction = 5;
  uVar15 = (uVar23 * 3) / 100;
  fromlimit = (uint)uVar15;
  if (fromlimit < 0x32) {
    fromlimit = 0x32;
    local_260 = 800;
    local_258 = 0x3ec8;
  }
  else if (fromlimit < 0x100001) {
    uVar15 = uVar15 & 0xffffffff;
    local_260 = uVar15 * 0x10;
    local_258 = uVar15 * 0x140 + 0x48;
  }
  else {
    fromlimit = 0x100000;
    local_260 = 0x1000000;
    local_258 = 0x14000048;
  }
  uVar3 = (undefined4)(uVar23 >> 2);
  textsize = uVar23;
  uVar4 = __profile_frequency();
  pcVar9 = DAT_0012bd58;
  sVar7 = strlen(DAT_0012bd58);
  pcVar10 = DAT_0012bd50;
  sVar8 = strlen(DAT_0012bd50);
  lVar2 = -(sVar7 + sVar8 + 0x28 & 0xfffffffffffffff0);
  pcVar9 = stpcpy(acStack_360 + lVar2 + 0x80,pcVar9);
  *pcVar9 = '/';
  pcVar10 = stpcpy(pcVar9 + 1,pcVar10);
  builtin_strncpy(pcVar10,".profile",9);
  __fildes = open(acStack_360 + lVar2 + 0x80,0x8042,0x1b6);
  if (__fildes == -1) {
    pcVar10 = "%s: cannot open file: %s\n";
    iVar5 = rtld_errno;
  }
  else {
    iVar5 = __fxstat(0,__fildes,asStack_210);
    sVar7 = DAT_0012bce0;
    if ((iVar5 < 0) || (((uint)asStack_210[0].st_nlink & 0xf000) != 0x8000)) {
      pcVar10 = "%s: cannot stat file: %s\n";
    }
    else {
      __size = uVar23 >> 1;
      uVar15 = __size + local_258;
      if (asStack_210[0].st_size == 0) {
        lVar18 = -(DAT_0012bce0 + 0xf & 0xfffffffffffffff0);
        memset(acStack_360 + lVar18 + lVar2 + 0x80,0,DAT_0012bce0);
        _Var13 = lseek64(__fildes,-sVar7 & uVar15,0);
        if (_Var13 != -1) {
          do {
            sVar14 = write(__fildes,acStack_360 + lVar18 + lVar2 + 0x80,DAT_0012bce0 - 1 & uVar15);
            if (sVar14 != -1) {
              if (-1 < sVar14) goto LAB_0010f25c;
              break;
            }
          } while (rtld_errno == 4);
        }
        pcVar10 = "%s: cannot create file: %s\n";
      }
      else {
        if (asStack_210[0].st_size != uVar15) {
          close(__fildes);
LAB_0010f3f8:
          _dl_dprintf(2,"%s: file is no correct profile data file for `%s\'\n",
                      acStack_360 + lVar2 + 0x80,DAT_0012bd50);
          return;
        }
LAB_0010f25c:
        __addr = mmap64((void *)0x0,uVar15,3,1,__fildes,0);
        if (__addr != (long *)0xffffffffffffffff) {
          close(__fildes);
          lVar18 = __size + 4;
          __sample_buffer = (ushort *)(__addr + 8);
          lVar1 = (long)__sample_buffer + lVar18;
          data = lVar1 + 4;
          narcsp = lVar1;
          if (asStack_210[0].st_size == 0) {
            *__addr = 0x1ffff6e6f6d67;
            __addr[1] = 0;
            *(undefined4 *)(__addr + 2) = 0;
            *(undefined4 *)((long)__addr + 0x14) = 0;
            __addr[3] = uVar22;
            __addr[4] = uVar21;
            __addr[5] = CONCAT44(uVar4,uVar3);
            *(char (*) [8])(__addr + 6) = (char  [8])0x73646e6f636573;
            __addr[7] = 0x7300000000000000;
            *(undefined4 *)(lVar1 + -4) = 1;
          }
          else if ((((((*__addr != 0x1ffff6e6f6d67) || (__addr[1] != 0)) || ((int)__addr[2] != 0))
                    || ((*(int *)((long)__addr + 0x14) != 0 || (__addr[3] != uVar22)))) ||
                   ((__addr[4] != uVar21 ||
                    ((__addr[5] != CONCAT44(uVar4,uVar3) ||
                     (*(char (*) [8])(__addr + 6) != (char  [8])0x73646e6f636573)))))) ||
                  ((__addr[7] != 0x7300000000000000 || (*(int *)(lVar1 + -4) != 1)))) {
            munmap(__addr,uVar15);
            goto LAB_0010f3f8;
          }
          pvVar12 = calloc(__size + local_260,1);
          tos = pvVar12;
          if (pvVar12 == (void *)0x0) {
            munmap(__addr,uVar15);
            _dl_dprintf(2,"Out of memory while initializing profiler\n");
                    /* WARNING: Subroutine does not return */
            _exit(0x7f);
          }
          fromidx = 0;
          lVar2 = (long)pvVar12 + __size;
          narcs = fromlimit;
          if (*(uint *)((long)__sample_buffer + lVar18) < fromlimit) {
            narcs = *(uint *)((long)__sample_buffer + lVar18);
          }
          froms = lVar2;
          if (narcs != 0) {
            lVar18 = lVar1 + (ulong)narcs * 0x14 + -0x10;
            do {
              uVar19 = fromidx;
              uVar22 = (ulong)fromidx;
              fromidx = fromidx + 1;
              lVar16 = (*(ulong *)(lVar18 + 8) >> 2) * 2;
              *(long *)(lVar2 + uVar22 * 0x10) = lVar18;
              lVar18 = lVar18 + -0x14;
              *(undefined2 *)(lVar2 + uVar22 * 0x10 + 8) = *(undefined2 *)((long)pvVar12 + lVar16);
              *(short *)((long)pvVar12 + lVar16) = (short)uVar19;
            } while (lVar1 + -0x10 != lVar18);
          }
          uVar19 = 0x10000;
          uVar17 = uVar17 - lowpc;
          if (__size < uVar17) {
            uVar22 = 0;
            if (__size != 0) {
              uVar22 = uVar17 / __size;
            }
            uVar19 = 1;
            if (uVar22 < 0x10000) {
              if (uVar22 < 0x100) {
                if (uVar17 < 0x100000000000000) {
                  uVar22 = 0;
                  if (__size != 0) {
                    uVar22 = (uVar17 * 0x100) / __size;
                  }
                  uVar19 = 0;
                  if (uVar22 != 0) {
                    uVar19 = (uint)(0x1000000 / uVar22);
                  }
                }
                else {
                  uVar22 = 0;
                  if (uVar23 >> 9 != 0) {
                    uVar22 = uVar17 / (uVar23 >> 9);
                  }
                  uVar19 = 0;
                  if (uVar22 != 0) {
                    uVar19 = (uint)(0x1000000 / uVar22);
                  }
                }
              }
              else {
                uVar19 = 0;
                if (uVar22 != 0) {
                  uVar19 = (uint)(0x10000 / uVar22);
                }
              }
            }
          }
          profil(__sample_buffer,__size,lowpc,uVar19);
          running = 1;
          return;
        }
        pcVar10 = "%s: cannot map file: %s\n";
      }
    }
    iVar5 = rtld_errno;
    close(__fildes);
  }
  uVar11 = __strerror_r(iVar5,asStack_210[0].__unused + 1,400);
  _dl_dprintf(2,pcVar10,acStack_360 + lVar2 + 0x80,uVar11);
  return;
}

