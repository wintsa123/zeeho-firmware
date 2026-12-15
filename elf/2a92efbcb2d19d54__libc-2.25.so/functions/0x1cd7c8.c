// 功能：功能未能确认；可见对 __overflow、CallSupervisor 的调用。
// rea decompile_all
// name: putspent
// address: 0x1cd7c8
// body: available
// range: 0x1cd7c8-0x1cdc37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int putspent(long *param_1,FILE *param_2)

{
  char *pcVar1;
  bool bVar2;
  undefined *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  long lVar8;
  
  if (*param_1 == 0) {
    puVar3 = PTR_00246e40;
    lVar8 = tpidr_el0;
    *(undefined4 *)(puVar3 + lVar8) = 0x16;
    return -1;
  }
  cVar4 = FUN_001e9b20(*param_1);
  if ((cVar4 == '\0') || (cVar4 = FUN_001e9b20(param_1[1]), cVar4 == '\0')) {
    puVar3 = PTR_00246e40;
    lVar8 = tpidr_el0;
    *(undefined4 *)(puVar3 + lVar8) = 0x16;
    return -1;
  }
  if (((uint)param_2->_flags >> 0xf & 1) == 0) {
    piVar7 = param_2->_lock;
    lVar8 = tpidr_el0;
    if (*(long *)(piVar7 + 2) != lVar8 + -0x6f0) {
      do {
        iVar5 = *piVar7;
        if (iVar5 != 0) break;
        cVar4 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar2) {
          *piVar7 = 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 != 0) {
        FUN_001d5870();
      }
      piVar7 = param_2->_lock;
      *(long *)(piVar7 + 2) = lVar8 + -0x6f0;
    }
    piVar7[1] = piVar7[1] + 1;
  }
  pcVar1 = "";
  if ((char *)param_1[1] != (char *)0x0) {
    pcVar1 = (char *)param_1[1];
  }
  iVar5 = fprintf(param_2,"%s:%s:",(char *)*param_1,pcVar1);
  iVar5 = -(iVar5 >> 0x1f);
  if (param_1[2] == -1) {
LAB_001cd88c:
    pcVar1 = param_2->_IO_write_ptr;
    if (pcVar1 < param_2->_IO_write_end) {
      param_2->_IO_write_ptr = pcVar1 + 1;
      *pcVar1 = ':';
    }
    else {
      iVar6 = __overflow(param_2,0x3a);
      if (iVar6 == -1) goto LAB_001cdaf8;
    }
LAB_001cd8a8:
    lVar8 = param_1[3];
    if (lVar8 == -1) goto LAB_001cd8b4;
LAB_001cda0c:
    iVar6 = fprintf(param_2,"%ld:",lVar8);
    if (iVar6 < 0) goto LAB_001cdb18;
    if (param_1[3] == -1) goto LAB_001cd8b4;
    lVar8 = param_1[4];
    if (lVar8 != -1) goto LAB_001cda38;
LAB_001cd8dc:
    pcVar1 = param_2->_IO_write_ptr;
    if (pcVar1 < param_2->_IO_write_end) {
      param_2->_IO_write_ptr = pcVar1 + 1;
      *pcVar1 = ':';
    }
    else {
      iVar6 = __overflow(param_2,0x3a);
      if (iVar6 == -1) {
LAB_001cdb38:
        iVar5 = iVar5 + 1;
      }
    }
    lVar8 = param_1[5];
    if (lVar8 == -1) goto LAB_001cd904;
LAB_001cda64:
    iVar6 = fprintf(param_2,"%ld:",lVar8);
    if (iVar6 < 0) goto LAB_001cdb58;
    if (param_1[5] == -1) goto LAB_001cd904;
    lVar8 = param_1[6];
    if (lVar8 != -1) goto LAB_001cda90;
LAB_001cd92c:
    pcVar1 = param_2->_IO_write_ptr;
    if (pcVar1 < param_2->_IO_write_end) {
      param_2->_IO_write_ptr = pcVar1 + 1;
      *pcVar1 = ':';
    }
    else {
      iVar6 = __overflow(param_2,0x3a);
      if (iVar6 == -1) {
LAB_001cdb78:
        iVar5 = iVar5 + 1;
      }
    }
    lVar8 = param_1[7];
    if (lVar8 == -1) goto LAB_001cd954;
LAB_001cdabc:
    iVar6 = fprintf(param_2,"%ld:",lVar8);
    if (iVar6 < 0) goto LAB_001cdb98;
    if (param_1[7] == -1) goto LAB_001cd954;
  }
  else {
    iVar6 = fprintf(param_2,"%ld:",param_1[2]);
    if (iVar6 < 0) {
LAB_001cdaf8:
      iVar5 = iVar5 + 1;
      goto LAB_001cd8a8;
    }
    if (param_1[2] == -1) goto LAB_001cd88c;
    lVar8 = param_1[3];
    if (lVar8 != -1) goto LAB_001cda0c;
LAB_001cd8b4:
    pcVar1 = param_2->_IO_write_ptr;
    if (pcVar1 < param_2->_IO_write_end) {
      param_2->_IO_write_ptr = pcVar1 + 1;
      *pcVar1 = ':';
    }
    else {
      iVar6 = __overflow(param_2,0x3a);
      if (iVar6 == -1) {
LAB_001cdb18:
        iVar5 = iVar5 + 1;
      }
    }
    lVar8 = param_1[4];
    if (lVar8 == -1) goto LAB_001cd8dc;
LAB_001cda38:
    iVar6 = fprintf(param_2,"%ld:",lVar8);
    if (iVar6 < 0) goto LAB_001cdb38;
    if (param_1[4] == -1) goto LAB_001cd8dc;
    lVar8 = param_1[5];
    if (lVar8 != -1) goto LAB_001cda64;
LAB_001cd904:
    pcVar1 = param_2->_IO_write_ptr;
    if (pcVar1 < param_2->_IO_write_end) {
      param_2->_IO_write_ptr = pcVar1 + 1;
      *pcVar1 = ':';
    }
    else {
      iVar6 = __overflow(param_2,0x3a);
      if (iVar6 == -1) {
LAB_001cdb58:
        iVar5 = iVar5 + 1;
      }
    }
    lVar8 = param_1[6];
    if (lVar8 == -1) goto LAB_001cd92c;
LAB_001cda90:
    iVar6 = fprintf(param_2,"%ld:",lVar8);
    if (iVar6 < 0) goto LAB_001cdb78;
    if (param_1[6] == -1) goto LAB_001cd92c;
    lVar8 = param_1[7];
    if (lVar8 != -1) goto LAB_001cdabc;
LAB_001cd954:
    pcVar1 = param_2->_IO_write_ptr;
    if (pcVar1 < param_2->_IO_write_end) {
      param_2->_IO_write_ptr = pcVar1 + 1;
      *pcVar1 = ':';
    }
    else {
      iVar6 = __overflow(param_2,0x3a);
      if (iVar6 == -1) {
LAB_001cdb98:
        iVar5 = iVar5 + 1;
      }
    }
  }
  if (param_1[8] != -1) {
    iVar6 = fprintf(param_2,"%ld",param_1[8]);
    iVar5 = iVar5 - (iVar6 >> 0x1f);
  }
  pcVar1 = param_2->_IO_write_ptr;
  if (pcVar1 < param_2->_IO_write_end) {
    param_2->_IO_write_ptr = pcVar1 + 1;
    *pcVar1 = '\n';
LAB_001cd9ac:
    if (((uint)param_2->_flags >> 0xf & 1) != 0) goto LAB_001cd9c8;
  }
  else {
    iVar6 = __overflow(param_2,10);
    if (iVar6 != -1) goto LAB_001cd9ac;
    iVar5 = iVar5 + 1;
    if (((uint)param_2->_flags >> 0xf & 1) != 0) {
      return -1;
    }
  }
  piVar7 = param_2->_lock;
  iVar6 = piVar7[1];
  piVar7[1] = iVar6 + -1;
  if (iVar6 + -1 == 0) {
    piVar7[2] = 0;
    piVar7[3] = 0;
    do {
      iVar6 = *piVar7;
      cVar4 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar2) {
        *piVar7 = 0;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (1 < iVar6) {
      CallSupervisor(0);
    }
  }
LAB_001cd9c8:
  return -(uint)(iVar5 != 0);
}

