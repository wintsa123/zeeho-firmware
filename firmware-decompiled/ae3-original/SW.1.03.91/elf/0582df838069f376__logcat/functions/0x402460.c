// 功能：android：读取 LogLines。
// rea decompile_all
// name: android::readLogLines
// address: 0x402460
// body: available
// range: 0x402460-0x4028ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 535dad71f4d6e6b8fae27d41a22a701ad1fd267f5f94170a293e6e09122f6985
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4026e0 to 0x401cf0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x402718 to 0x401cf0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x402774 to 0x401cf0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void android::readLogLines(log_device_t *devices)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  timeval *__timeout;
  int *piVar5;
  queued_entry_t *this;
  ssize_t sVar6;
  log_device_t *devices_local;
  fd_set *__arr;
  timeval timeout;
  fd_set readset;
  log_device_t *dev;
  int32_t ret;
  queued_entry_t *entry;
  int32_t result;
  uint32_t __i;
  bool sleep;
  int32_t queued_lines;
  int32_t max;
  
  max = 0;
  queued_lines = 0;
  sleep = false;
  for (dev = devices; dev != (log_device_t *)0x0; dev = dev->next) {
    if (max < dev->fd) {
      max = dev->fd;
    }
  }
LAB_004024c0:
  do {
    do {
      timeout.tv_sec = 0;
      timeout.tv_usec = 5000;
      for (__i = 0; __i < 0x10; __i = __i + 1) {
        readset.fds_bits[__i] = 0;
      }
      for (dev = devices; dev != (log_device_t *)0x0; dev = dev->next) {
        iVar3 = dev->fd;
        iVar2 = iVar3 + 0x3f;
        if (-1 < iVar3) {
          iVar2 = iVar3;
        }
        uVar4 = -dev->fd;
        uVar1 = dev->fd & 0x3f;
        if (-1 < (int)uVar4) {
          uVar1 = -(uVar4 & 0x3f);
        }
        readset.fds_bits[iVar2 >> 6] = readset.fds_bits[iVar2 >> 6] | 1L << ((ulong)uVar1 & 0x3f);
      }
      if (sleep == false) {
        __timeout = &timeout;
      }
      else {
        __timeout = (timeval *)0x0;
      }
      result = select(max + 1,(fd_set *)&readset,(fd_set *)0x0,(fd_set *)0x0,(timeval *)__timeout);
    } while (((result == -1) && (piVar5 = __errno_location(), *piVar5 == 4)) || (result < 0));
    for (dev = devices; dev != (log_device_t *)0x0; dev = dev->next) {
      iVar3 = dev->fd;
      iVar2 = iVar3 + 0x3f;
      if (-1 < iVar3) {
        iVar2 = iVar3;
      }
      uVar4 = -dev->fd;
      uVar1 = dev->fd & 0x3f;
      if (-1 < (int)uVar4) {
        uVar1 = -(uVar4 & 0x3f);
      }
      if ((readset.fds_bits[iVar2 >> 6] & 1L << ((ulong)uVar1 & 0x3f)) != 0) {
        this = operator_new(0x1410);
        queued_entry_t::queued_entry_t(this);
        entry = this;
        sVar6 = read(dev->fd,this,0x1400);
        ret = (int32_t)sVar6;
        if (ret < 0) {
          piVar5 = __errno_location();
          if (*piVar5 == 4) {
            operator_delete(entry,0x1410);
            goto LAB_004024c0;
          }
          piVar5 = __errno_location();
          if (*piVar5 != 0xb) {
            perror("logcat read");
                    /* WARNING: Subroutine does not return */
            exit(1);
          }
          operator_delete(entry,0x1410);
          break;
        }
        if (ret == 0) {
          fwrite("read: Unexpected EOF!\n",1,0x16,stderr);
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        if ((ulong)(entry->field_0).entry.len != (long)ret - 0x14U) {
          fprintf(stderr,"read: unexpected length. Expected %d, got %d\n",
                  (uint)(entry->field_0).entry.len,ret + -0x14);
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        (entry->field_0).buf[(long)(int)(uint)(entry->field_0).entry.len + 0x14] = 0;
        log_device_t::enqueue(dev,entry);
        queued_lines = queued_lines + 1;
      }
    }
    if (result == 0) {
      sleep = true;
      while (chooseFirst(devices,&dev), dev != (log_device_t *)0x0) {
        if ((g_tail_lines == 0) || (queued_lines <= g_tail_lines)) {
          printNextEntry(dev);
        }
        else {
          skipNextEntry(dev);
        }
        queued_lines = queued_lines + -1;
      }
      if (g_nonblock != false) {
        return;
      }
    }
    else {
      sleep = false;
      while (((g_tail_lines == 0 || (g_tail_lines < queued_lines)) &&
             ((chooseFirst(devices,&dev), dev != (log_device_t *)0x0 &&
              (dev->queue->next != (queued_entry_t *)0x0))))) {
        if (g_tail_lines == 0) {
          printNextEntry(dev);
        }
        else {
          skipNextEntry(dev);
        }
        queued_lines = queued_lines + -1;
      }
    }
  } while( true );
}

