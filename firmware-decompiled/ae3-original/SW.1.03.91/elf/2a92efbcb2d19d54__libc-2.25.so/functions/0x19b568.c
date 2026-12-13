// 功能：功能未能确认；可见对 fgets_unlocked、CallSupervisor 的调用。
// rea decompile_all
// name: fgetgrent_r
// address: 0x19b568
// body: available
// range: 0x19b568-0x19b7d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int fgetgrent_r(FILE *__stream,group *__resultbuf,char *__buffer,size_t __buflen,group **__result)

{
  int iVar1;
  ushort uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  int *piVar9;
  byte *pbVar10;
  uint uVar11;
  ulong uVar12;
  
  lVar5 = tpidr_el0;
  if (((uint)__stream->_flags >> 0xf & 1) == 0) {
    piVar9 = __stream->_lock;
    if (*(long *)(piVar9 + 2) != lVar5 + -0x6f0) {
      do {
        iVar8 = *piVar9;
        if (iVar8 != 0) break;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar4) {
          *piVar9 = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 != 0) {
        FUN_001d5870();
      }
      piVar9 = __stream->_lock;
      *(long *)(piVar9 + 2) = lVar5 + -0x6f0;
    }
    piVar9[1] = piVar9[1] + 1;
  }
  puVar7 = PTR_00246e40;
  puVar6 = PTR_00246dc8;
  do {
    __buffer[__buflen - 1] = -1;
    pbVar10 = (byte *)fgets_unlocked(__buffer,(int)__buflen,__stream);
    if (pbVar10 == (byte *)0x0) {
      uVar11 = __stream->_flags & 0x8000;
      if (((uint)__stream->_flags >> 4 & 1) != 0) {
        if (uVar11 == 0) {
          piVar9 = __stream->_lock;
          iVar8 = piVar9[1];
          piVar9[1] = iVar8 + -1;
          if (iVar8 + -1 == 0) {
            piVar9[2] = 0;
            piVar9[3] = 0;
            do {
              iVar8 = *piVar9;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar4) {
                *piVar9 = 0;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (1 < iVar8) {
              CallSupervisor(0);
            }
          }
        }
        *__result = (group *)0x0;
        *(undefined4 *)(puVar7 + lVar5) = 2;
        return 2;
      }
LAB_0019b6bc:
      if (uVar11 == 0) {
        piVar9 = __stream->_lock;
        iVar8 = piVar9[1];
        piVar9[1] = iVar8 + -1;
        if (iVar8 + -1 == 0) {
          piVar9[2] = 0;
          piVar9[3] = 0;
          do {
            iVar8 = *piVar9;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar4) {
              *piVar9 = 0;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (1 < iVar8) {
            CallSupervisor(0);
          }
        }
      }
      *__result = (group *)0x0;
      *(undefined4 *)(puVar7 + lVar5) = 0x22;
      return 0x22;
    }
    if (__buffer[__buflen - 1] != -1) {
      uVar11 = __stream->_flags & 0x8000;
      goto LAB_0019b6bc;
    }
    uVar12 = (ulong)*pbVar10;
    uVar2 = *(ushort *)(*(long *)(puVar6 + lVar5) + uVar12 * 2);
    while ((uVar2 >> 0xd & 1) != 0) {
      pbVar10 = pbVar10 + 1;
      uVar12 = (ulong)*pbVar10;
      uVar2 = *(ushort *)(*(long *)(puVar6 + lVar5) + uVar12 * 2);
    }
    if (((int)uVar12 != 0x23 && (int)uVar12 != 0) &&
       (iVar8 = _nss_files_parse_grent(pbVar10,__resultbuf,__buffer,__buflen,puVar7 + lVar5),
       iVar8 != 0)) {
      if (((uint)__stream->_flags >> 0xf & 1) == 0) {
        piVar9 = __stream->_lock;
        iVar1 = piVar9[1];
        piVar9[1] = iVar1 + -1;
        if (iVar1 + -1 == 0) {
          piVar9[2] = 0;
          piVar9[3] = 0;
          do {
            iVar1 = *piVar9;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar4) {
              *piVar9 = 0;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (1 < iVar1) {
            CallSupervisor(0);
          }
        }
      }
      if (iVar8 == -1) {
        iVar8 = *(int *)(puVar7 + lVar5);
        *__result = (group *)0x0;
      }
      else {
        *__result = __resultbuf;
        iVar8 = 0;
      }
      return iVar8;
    }
  } while( true );
}

