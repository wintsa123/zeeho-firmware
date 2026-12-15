// 功能：功能未能确认；可见对 dbgprintf、recv 的调用。
// rea decompile_all
// name: FUN_00104180
// address: 0x104180
// body: available
// range: 0x104180-0x10448f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 91cd7fd2d5325570e0fa4e44f67c1249fea95ed76451cdb187f19ec794ffdd74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00104180(long *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  ulong uVar6;
  int *piVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 uStack_30020;
  undefined1 auStack_30018 [24];
  undefined8 auStack_30000 [8192];
  undefined1 auStack_20000 [131072];
  
  if (_Debug != 0) {
    dbgprintf("imptcp: new activity on session socket %d\n",(int)param_1[3]);
  }
  while( true ) {
    uVar6 = recv((int)param_1[3],auStack_20000,0x20000,0);
    uVar8 = uVar6 & 0xffffffff;
    iVar2 = (int)uVar6;
    if (iVar2 < 1) break;
    if (_Debug != 0) {
      dbgprintf("imptcp: data(%d) on socket %d: %s\n",0x20000,(int)param_1[3],auStack_20000);
    }
    lVar9 = (long)iVar2;
    *(long *)(*param_1 + 0x30) = *(long *)(*param_1 + 0x30) + lVar9;
    if (*(byte *)(param_1 + 0x14) < 2) {
      uVar5 = FUN_00103be0(param_1,auStack_20000,lVar9,auStack_30000,0);
      if (uVar5 != 0) {
        return (ulong)uVar5;
      }
    }
    else {
      (*DAT_001185e0)(auStack_30018,&uStack_30020,0);
      if ((char)param_1[5] == '\0') {
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        param_1[0x10] = 0;
        iVar3 = inflateInit_(param_1 + 6,"1.2.11",0x70);
        if (iVar3 != 0) {
          if (_Debug != 0) {
            dbgprintf("imptcp: error %d returned from zlib/inflateInit()\n",iVar3);
          }
          return 0xfffff7a3;
        }
        *(undefined1 *)(param_1 + 5) = 1;
      }
      param_1[6] = (long)auStack_20000;
      *(int *)(param_1 + 7) = iVar2;
      lVar10 = 0;
      do {
        if (_Debug != 0) {
          dbgprintf("imptcp: in inflate() loop, avail_in %d, total_in %ld\n",(int)param_1[7],
                    param_1[8]);
        }
        param_1[9] = (long)auStack_30000;
        *(undefined4 *)(param_1 + 10) = 0x10000;
        uVar4 = inflate(param_1 + 6,2);
        if (_Debug != 0) {
          dbgprintf("after inflate, ret %d, avail_out %d\n",uVar4,(int)param_1[10]);
        }
        uVar5 = 0x10000 - (int)param_1[10];
        if (uVar5 != 0) {
          uVar6 = (ulong)uVar5;
          lVar10 = lVar10 + uVar6;
          *(ulong *)(*param_1 + 0x38) = *(long *)(*param_1 + 0x38) + uVar6;
          uVar5 = FUN_00103be0(param_1,auStack_30000,uVar6,auStack_30018,uStack_30020);
          if (uVar5 != 0) {
            return (ulong)uVar5;
          }
        }
      } while ((int)param_1[10] == 0);
      dbgprintf("end of DataRcvCompress, sizes: in %lld, out %llu\n",lVar9,lVar10);
    }
  }
  if (iVar2 == 0) {
    bVar1 = *(char *)(*(long *)*param_1 + 0x99) != '\0';
    if (bVar1) {
      (*DAT_00118280)(param_1[0x19],auStack_30000,auStack_30018);
      uVar8 = (ulong)*(uint *)(param_1 + 3);
    }
    *param_2 = 0;
    uVar6 = FUN_001040b0(param_1);
    if ((int)uVar6 != 0) {
      return uVar6 & 0xffffffff;
    }
    if (bVar1) {
      (*DAT_001182b0)(uVar6,0xfffff7a0,"imptcp session %d closed by remote peer %s.",uVar8,
                      auStack_30000[0]);
      return uVar6 & 0xffffffff;
    }
  }
  else {
    piVar7 = __errno_location();
    if (*piVar7 != 0xb) {
      if (_Debug != 0) {
        dbgprintf("imptcp: error on session socket %d - closed.\n",(int)param_1[3]);
      }
      *param_2 = 0;
      FUN_001040b0(param_1);
    }
  }
  return 0;
}

