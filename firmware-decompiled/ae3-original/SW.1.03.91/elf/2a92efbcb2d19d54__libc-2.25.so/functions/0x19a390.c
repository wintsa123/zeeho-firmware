// 功能：功能未能确认；可见对 CallSupervisor、__overflow 的调用。
// rea decompile_all
// name: putgrent
// address: 0x19a390
// body: available
// range: 0x19a390-0x19a6bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int putgrent(group *__p,FILE *__f)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  undefined *puVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  long lVar10;
  
  if (__p == (group *)0x0 || __f == (FILE *)0x0) {
    puVar5 = PTR_00246e40;
    lVar10 = tpidr_el0;
    *(undefined4 *)(puVar5 + lVar10) = 0x16;
    return -1;
  }
  if ((((__p->gr_name == (char *)0x0) || (cVar6 = FUN_001e9b20(), cVar6 == '\0')) ||
      (cVar6 = FUN_001e9b20(__p->gr_passwd), cVar6 == '\0')) ||
     (cVar6 = FUN_001e9b50(__p->gr_mem), cVar6 == '\0')) {
    puVar5 = PTR_00246e40;
    lVar10 = tpidr_el0;
    *(undefined4 *)(puVar5 + lVar10) = 0x16;
    return -1;
  }
  if (((uint)__f->_flags >> 0xf & 1) == 0) {
    piVar8 = __f->_lock;
    lVar10 = tpidr_el0;
    if (*(long *)(piVar8 + 2) != lVar10 + -0x6f0) {
      do {
        iVar7 = *piVar8;
        if (iVar7 != 0) break;
        cVar6 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar4) {
          *piVar8 = 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar7 != 0) {
        FUN_001d5870();
      }
      piVar8 = __f->_lock;
      *(long *)(piVar8 + 2) = lVar10 + -0x6f0;
    }
    piVar8[1] = piVar8[1] + 1;
  }
  pcVar2 = __p->gr_name;
  pcVar3 = __p->gr_passwd;
  if ((*pcVar2 - 0x2bU & 0xfd) == 0) {
    pcVar1 = "";
    if (pcVar3 != (char *)0x0) {
      pcVar1 = pcVar3;
    }
    iVar7 = fprintf(__f,"%s:%s::",pcVar2,pcVar1);
  }
  else {
    pcVar1 = "";
    if (pcVar3 != (char *)0x0) {
      pcVar1 = pcVar3;
    }
    iVar7 = fprintf(__f,"%s:%s:%lu:",pcVar2,pcVar1,(ulong)__p->gr_gid);
  }
  if (iVar7 < 0) {
    if (((uint)__f->_flags >> 0xf & 1) == 0) {
      piVar8 = __f->_lock;
      iVar7 = piVar8[1];
      piVar8[1] = iVar7 + -1;
      if (iVar7 + -1 == 0) {
        piVar8[2] = 0;
        piVar8[3] = 0;
        do {
          iVar7 = *piVar8;
          cVar6 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar4) {
            *piVar8 = 0;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (1 < iVar7) {
          CallSupervisor(0);
        }
      }
    }
    return -1;
  }
  if ((__p->gr_mem != (char **)0x0) && (*__p->gr_mem != (char *)0x0)) {
    lVar10 = 0;
    do {
      pcVar2 = ",%s";
      if (lVar10 == 0) {
        pcVar2 = "%s";
      }
      lVar10 = lVar10 + 1;
      iVar7 = fprintf(__f,pcVar2);
      if (iVar7 < 0) {
        if (((uint)__f->_flags >> 0xf & 1) != 0) {
          return -1;
        }
        piVar8 = __f->_lock;
        iVar7 = piVar8[1];
        piVar8[1] = iVar7 + -1;
        if (iVar7 + -1 != 0) {
          return -1;
        }
        piVar8[2] = 0;
        piVar8[3] = 0;
        do {
          iVar7 = *piVar8;
          cVar6 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar4) {
            *piVar8 = 0;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar7 < 2) {
          return -1;
        }
        CallSupervisor(0);
        return -1;
      }
    } while (__p->gr_mem[lVar10] != (char *)0x0);
  }
  pcVar2 = __f->_IO_write_ptr;
  if (pcVar2 < __f->_IO_write_end) {
    __f->_IO_write_ptr = pcVar2 + 1;
    *pcVar2 = '\n';
    uVar9 = __f->_flags & 0x8000;
    if (((uint)__f->_flags >> 0xf & 1) != 0) {
      return 0;
    }
  }
  else {
    iVar7 = __overflow(__f,10);
    uVar9 = iVar7 >> 0x1f;
    if (((uint)__f->_flags >> 0xf & 1) != 0) {
      return uVar9;
    }
  }
  piVar8 = __f->_lock;
  iVar7 = piVar8[1];
  piVar8[1] = iVar7 + -1;
  if (iVar7 + -1 == 0) {
    piVar8[2] = 0;
    piVar8[3] = 0;
    do {
      iVar7 = *piVar8;
      cVar6 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar4) {
        *piVar8 = 0;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (1 < iVar7) {
      CallSupervisor(0);
    }
  }
  return uVar9;
}

