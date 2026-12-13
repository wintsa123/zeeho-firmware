// 功能：功能未能确认；可见对 __errno_location、ecLog 的调用。
// rea decompile_all
// name: FUN_002cde64
// address: 0x2cde64
// body: available
// range: 0x2cde64-0x2ce47f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002cde64(long param_1,apacket *param_2)

{
  apacket *__src;
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  long lVar7;
  ssize_t sVar8;
  long lVar9;
  undefined8 uVar10;
  code *pcVar11;
  asocket *paVar12;
  undefined4 uVar13;
  ulong __n;
  char *__s1;
  char *pcVar14;
  char *local_20;
  undefined8 uStack_18;
  char local_10 [16];
  
  local_20 = local_10;
  uStack_18 = 0;
  local_10[0] = '\0';
  piVar5 = __errno_location();
  iVar4 = *piVar5;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
                    /* try { // try from 002cded4 to 002ce47b has its CatchHandler @ 002ce480 */
  ecLog(2,1,"DEBUG","SS(%d): enqueue %d",*(undefined4 *)(param_1 + 0x10),
        *(undefined4 *)(param_2 + 8));
  *piVar5 = iVar4;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  lVar9 = *(long *)(param_1 + 0x60);
  *piVar5 = iVar4;
  if (lVar9 == 0) {
    *(apacket **)(param_1 + 0x60) = param_2;
    *(apacket **)(param_1 + 0x68) = param_2;
LAB_002cdf98:
    if (*(uint *)(param_2 + 8) < 4) {
LAB_002cdfa4:
      uVar13 = 0;
      goto LAB_002cdfa8;
    }
    uVar3 = unhex((uchar *)(param_2 + 0x30),4);
    __n = (ulong)uVar3;
    iVar4 = *piVar5;
    if (0x3ff < uVar3 - 1) {
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      ecLog(2,1,"DEBUG","SS(%d): bad size (%d)",*(undefined4 *)(param_1 + 0x10),uVar3);
      *piVar5 = iVar4;
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar5 = iVar4;
      goto LAB_002cdf50;
    }
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","SS(%d): len is %d",*(undefined4 *)(param_1 + 0x10),__n);
    *piVar5 = iVar4;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar5 = iVar4;
    if (*(uint *)(param_2 + 8) < uVar3 + 4) {
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      ecLog(2,1,"DEBUG","SS(%d): waiting for %d more bytes",*(undefined4 *)(param_1 + 0x10),
            (uVar3 - *(int *)(param_2 + 8)) + 4);
      uVar13 = 0;
      *piVar5 = iVar4;
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar5 = iVar4;
      goto LAB_002cdfa8;
    }
    __src = param_2 + 0x34;
    param_2[(ulong)(uVar3 + 4) + 0x30] = (apacket)0x0;
    iVar4 = *piVar5;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","SS(%d): \'%s\'",*(undefined4 *)(param_1 + 0x10),__src);
    *piVar5 = iVar4;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar5 = iVar4;
    std::__cxx11::string::resize((string *)&local_20,__n,'\0');
    memcpy(local_20,__src,__n);
    pcVar1 = local_20;
    iVar4 = strncmp(local_20,"host-serial:",0xc);
    if (iVar4 == 0) {
      pcVar1 = pcVar1 + 0xc;
      puVar6 = (undefined1 *)skip_host_serial(pcVar1);
      if (puVar6 == (undefined1 *)0x0) {
        uVar10 = 2;
        pcVar14 = (char *)0x0;
        lVar9 = *(long *)(param_1 + 0x20);
        __s1 = pcVar1;
      }
      else {
        uVar10 = 2;
        *puVar6 = 0;
        lVar9 = *(long *)(param_1 + 0x20);
        __s1 = puVar6 + 1;
        pcVar14 = pcVar1;
      }
LAB_002ce17c:
      if (__s1 != (char *)0x0) {
        iVar4 = handle_host_request(__s1,uVar10,pcVar14,*(undefined4 *)(lVar9 + 0x58),param_1);
        if (iVar4 == 0) {
          iVar4 = *piVar5;
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          ecLog(2,1,"DEBUG","SS(%d): handled host service \'%s\'",*(undefined4 *)(param_1 + 0x10),
                __s1);
          *piVar5 = iVar4;
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          *piVar5 = iVar4;
        }
        else {
          iVar4 = strncmp(__s1,"transport",9);
          if (iVar4 == 0) {
            iVar4 = *piVar5;
            pthread_mutex_lock((pthread_mutex_t *)D_lock);
            ecLog(2,1,"DEBUG","SS(%d): okay transport",*(undefined4 *)(param_1 + 0x10));
            *piVar5 = iVar4;
            pthread_mutex_unlock((pthread_mutex_t *)D_lock);
            *piVar5 = iVar4;
            *(undefined4 *)(param_2 + 8) = 0;
            uVar13 = 0;
            goto LAB_002cdfa8;
          }
          lVar9 = host_service_to_socket(__s1,pcVar14);
          iVar4 = *piVar5;
          if (lVar9 != 0) {
            pthread_mutex_lock((pthread_mutex_t *)D_lock);
            ecLog(2,1,"DEBUG","LS(%d) bound to \'%s\'",*(undefined4 *)(lVar9 + 0x10),__s1);
            *piVar5 = iVar4;
            pthread_mutex_unlock((pthread_mutex_t *)D_lock);
            lVar7 = *(long *)(param_1 + 0x20);
            *piVar5 = iVar4;
            iVar4 = *(int *)(lVar7 + 0x58);
            do {
              sVar8 = write(iVar4,&DAT_004008f0,4);
              iVar2 = *piVar5;
              if (sVar8 != -1) break;
            } while (iVar2 == 4);
            lVar7 = *(long *)(param_1 + 0x20);
            *(long *)(lVar7 + 0x20) = lVar9;
            *(undefined8 *)(lVar7 + 0x78) = 0x2cc410;
            *(code **)(lVar7 + 0x80) = FUN_002cd658;
            *(undefined8 *)(lVar9 + 0x20) = *(undefined8 *)(param_1 + 0x20);
            *(undefined8 *)(param_1 + 0x20) = 0;
            pthread_mutex_lock((pthread_mutex_t *)D_lock);
            ecLog(2,1,"DEBUG","SS(%d): okay",*(undefined4 *)(param_1 + 0x10));
            *piVar5 = iVar2;
            pthread_mutex_unlock((pthread_mutex_t *)D_lock);
            pcVar11 = *(code **)(param_1 + 0x80);
            *piVar5 = iVar2;
            (*pcVar11)(param_1);
            (**(code **)(lVar9 + 0x78))(lVar9);
            goto LAB_002cdfa4;
          }
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          ecLog(2,1,"DEBUG","SS(%d): couldn\'t create host service \'%s\'",
                *(undefined4 *)(param_1 + 0x10),__s1);
          *piVar5 = iVar4;
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          lVar9 = *(long *)(param_1 + 0x20);
          *piVar5 = iVar4;
          sendfailmsg(*(int *)(lVar9 + 0x58),"unknown host service");
        }
        goto LAB_002cdf50;
      }
    }
    else {
      iVar4 = strncmp(pcVar1,"host-usb:",9);
      lVar9 = *(long *)(param_1 + 0x20);
      if (iVar4 == 0) {
        uVar10 = 0;
        __s1 = pcVar1 + 9;
        pcVar14 = (char *)0x0;
        goto LAB_002ce17c;
      }
      iVar4 = strncmp(pcVar1,"host-local:",0xb);
      if (iVar4 == 0) {
        uVar10 = 1;
        __s1 = pcVar1 + 0xb;
        pcVar14 = (char *)0x0;
        goto LAB_002ce17c;
      }
      iVar4 = strncmp(pcVar1,"host:",5);
      if (iVar4 == 0) {
        uVar10 = 2;
        __s1 = pcVar1 + 5;
        pcVar14 = (char *)0x0;
        goto LAB_002ce17c;
      }
    }
    lVar7 = *(long *)(param_1 + 0x88);
    if ((lVar7 != 0) && (*(int *)(lVar7 + 0x70) != 0)) {
      *(undefined8 *)(lVar9 + 0x20) = 0;
      paVar12 = *(asocket **)(param_1 + 0x20);
      *(undefined8 *)(lVar9 + 0x78) = 0x2cc7a8;
      *(undefined8 *)(lVar9 + 0x80) = 0x2cd0a0;
      *(long *)(paVar12 + 0x88) = lVar7;
      connect_to_remote(paVar12,(char *)__src);
      *(undefined8 *)(param_1 + 0x20) = 0;
      (**(code **)(param_1 + 0x80))(param_1);
      uVar13 = 1;
      goto LAB_002cdfa8;
    }
    sendfailmsg(*(int *)(lVar9 + 0x58),"device offline (x)");
  }
  else {
    if (*(uint *)(lVar9 + 8) + *(uint *)(param_2 + 8) <= max_payload) {
      memcpy((void *)(lVar9 + 0x30 + (ulong)*(uint *)(lVar9 + 8)),param_2 + 0x30,
             (ulong)*(uint *)(param_2 + 8));
      *(int *)(*(long *)(param_1 + 0x60) + 8) =
           *(int *)(*(long *)(param_1 + 0x60) + 8) + *(int *)(param_2 + 8);
      put_apacket(param_2);
      param_2 = *(apacket **)(param_1 + 0x60);
      goto LAB_002cdf98;
    }
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","SS(%d): overflow",*(undefined4 *)(param_1 + 0x10));
    *piVar5 = iVar4;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar5 = iVar4;
    put_apacket(param_2);
  }
LAB_002cdf50:
  (**(code **)(param_1 + 0x80))(param_1);
  uVar13 = 0xffffffff;
LAB_002cdfa8:
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  return uVar13;
}

