// 功能：功能未能确认；可见对 authunix_create_default、socket 的调用。
// rea decompile_all
// name: clnt_broadcast
// address: 0x1eb7c8
// body: available
// range: 0x1eb7c8-0x1ebd37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


clnt_stat clnt_broadcast(u_long __prog,u_long __vers,u_long __proc,xdrproc_t __xargs,caddr_t __argsp
                        ,xdrproc_t __xresults,caddr_t __resultsp,resultproc_t __eachresult)

{
  long *plVar1;
  long lVar2;
  undefined *puVar3;
  int __fd;
  int iVar4;
  bool_t bVar5;
  u_int uVar6;
  int iVar7;
  uint __size;
  AUTH *pAVar8;
  u_long uVar9;
  size_t sVar10;
  ssize_t sVar11;
  char *pcVar12;
  long *plVar13;
  clnt_stat cVar14;
  long lVar15;
  int local_2974;
  int local_2970;
  socklen_t local_2940 [2];
  pollfd local_2938;
  undefined1 local_2930 [8];
  sockaddr local_2928;
  sockaddr_in sStack_2918;
  undefined1 *local_2908 [2];
  caddr_t local_28f8;
  xdrproc_t local_28f0;
  XDR local_28e8;
  rmtcallargs local_28b8;
  undefined4 local_2888 [20];
  undefined1 local_2838 [96];
  char acStack_27d8 [1400];
  long *local_2260 [1100];
  
  pAVar8 = authunix_create_default();
  local_2940[1] = 1;
  __fd = socket(2,2,0x11);
  pcVar12 = "Cannot create socket for broadcast rpc";
  if (-1 < __fd) {
    iVar4 = setsockopt(__fd,1,6,local_2940 + 1,4);
    if (-1 < iVar4) {
      local_2938.events = 1;
      local_2938.fd = __fd;
      iVar4 = getifaddrs();
      if (iVar4 == 0) {
        iVar4 = 0;
        if (local_2260[0] != (long *)0x0) {
          iVar4 = 0;
          plVar13 = local_2260[0];
          do {
            while ((((*(uint *)(plVar13 + 2) & 3) == 3 && ((short *)plVar13[3] != (short *)0x0)) &&
                   (*(short *)plVar13[3] == 2))) {
              plVar1 = plVar13 + 5;
              plVar13 = (long *)*plVar13;
              local_2888[iVar4] = *(undefined4 *)(*plVar1 + 4);
              iVar4 = iVar4 + 1;
              if (plVar13 == (long *)0x0 || 0x13 < iVar4) goto LAB_001eb8d8;
            }
            plVar13 = (long *)*plVar13;
          } while (plVar13 != (long *)0x0 && iVar4 < 0x14);
        }
LAB_001eb8d8:
        freeifaddrs(local_2260[0]);
      }
      else {
        iVar4 = 0;
        perror("broadcast: getifaddrs");
      }
      local_2928.sa_data[2] = '\0';
      local_2928.sa_data[3] = '\0';
      local_2928.sa_data[4] = '\0';
      local_2928.sa_data[5] = '\0';
      local_2928.sa_data[6] = '\0';
      local_2928.sa_data[7] = '\0';
      local_2928.sa_data[8] = '\0';
      local_2928.sa_data[9] = '\0';
      local_2928.sa_family = 2;
      local_2928.sa_data[0] = '\0';
      local_2928.sa_data[1] = 'o';
      local_2928.sa_data[10] = '\0';
      local_2928.sa_data[0xb] = '\0';
      local_2928.sa_data[0xc] = '\0';
      local_2928.sa_data[0xd] = '\0';
      uVar9 = FUN_001f14a0();
      local_2838._64_8_ = *(undefined8 *)&(pAVar8->ah_cred).oa_length;
      local_2838._72_8_ = *(undefined8 *)&pAVar8->ah_verf;
      local_2838._80_8_ = (pAVar8->ah_verf).oa_base;
      local_2838._48_8_ = *(undefined8 *)&pAVar8->ah_cred;
      local_2838._56_8_ = (pAVar8->ah_cred).oa_base;
      local_2838._16_8_ = 2;
      local_2838._32_8_ = 2;
      local_2838._88_8_ = *(undefined8 *)&(pAVar8->ah_verf).oa_length;
      local_2838._40_8_ = 5;
      local_2908[0] = local_2930;
      local_2838._8_4_ = CALL;
      local_2838._24_8_ = 100000;
      local_28f8 = __resultsp;
      local_28f0 = __xresults;
      local_28b8.prog = __prog;
      local_28b8.vers = __vers;
      local_28b8.proc = __proc;
      local_28b8.args_ptr = __argsp;
      local_28b8.xdr_args = __xargs;
      local_2838._0_8_ = uVar9;
      xdrmem_create(&local_28e8,acStack_27d8,0x578,XDR_ENCODE);
      bVar5 = xdr_callmsg(&local_28e8,(rpc_msg *)local_2838);
      if ((bVar5 == 0) || (bVar5 = xdr_rmtcall_args(&local_28e8,&local_28b8), bVar5 == 0)) {
        cVar14 = RPC_CANTENCODEARGS;
      }
      else {
        uVar6 = (*(local_28e8.x_ops)->x_getpostn)(&local_28e8);
        if ((local_28e8.x_ops)->x_destroy != (_func_6239 *)0x0) {
          (*(local_28e8.x_ops)->x_destroy)(&local_28e8);
        }
        puVar3 = PTR_00246e40;
        lVar2 = tpidr_el0;
        local_2974 = 4000;
        do {
          if (iVar4 != 0) {
            lVar15 = 0;
            do {
              local_2928.sa_data._2_4_ = local_2888[lVar15];
              lVar15 = lVar15 + 1;
              sVar10 = sendto(__fd,acStack_27d8,(long)(int)uVar6,0,&local_2928,0x10);
              if ((long)(int)uVar6 != sVar10) {
                cVar14 = RPC_CANTSEND;
                pcVar12 = (char *)dcgettext(&_libc_intl_domainname,"Cannot send broadcast packet",5)
                ;
                perror(pcVar12);
                goto LAB_001eb9ac;
              }
            } while ((int)lVar15 < iVar4);
          }
          if (__eachresult == (resultproc_t)0x0) {
LAB_001ebd2c:
            cVar14 = RPC_SUCCESS;
            goto LAB_001eb9ac;
          }
LAB_001ebb10:
          while( true ) {
            local_2838._64_8_ = xdr_rmtcallres;
            local_2838._24_8_ = _null_auth;
            local_2838._32_8_ = DAT_0024b7a8;
            local_2838._40_8_ = DAT_0024b7b0;
            local_2838._56_8_ = local_2908;
            iVar7 = poll(&local_2938,1,local_2974);
            if (iVar7 != -1) break;
            if (*(int *)(puVar3 + lVar2) != 4) {
              pcVar12 = "Broadcast poll problem";
LAB_001ebc60:
              cVar14 = RPC_CANTRECV;
              pcVar12 = (char *)dcgettext(&_libc_intl_domainname,pcVar12,5);
              perror(pcVar12);
              goto LAB_001eb9ac;
            }
          }
          if (iVar7 != 0) {
            while( true ) {
              local_2940[0] = 0x10;
              sVar11 = recvfrom(__fd,local_2260,0x2260,0,(sockaddr *)&sStack_2918,local_2940);
              __size = (uint)sVar11;
              if (-1 < (int)__size) break;
              if (*(int *)(puVar3 + lVar2) != 4) {
                pcVar12 = "Cannot receive reply to broadcast";
                goto LAB_001ebc60;
              }
            }
            if (7 < __size) {
              xdrmem_create(&local_28e8,(caddr_t)local_2260,__size,XDR_DECODE);
              bVar5 = xdr_replymsg(&local_28e8,(rpc_msg *)local_2838);
              if (((bVar5 == 0) || (local_2970 = (int)uVar9, local_2838._0_4_ != local_2970)) ||
                 ((local_2838._16_4_ != MSG_ACCEPTED || (local_2838._48_4_ != 0)))) {
                local_28e8.x_op = XDR_FREE;
                local_2838._64_8_ = xdr_void;
                xdr_replymsg(&local_28e8,(rpc_msg *)local_2838);
                (*__xresults)(&local_28e8,__resultsp);
                if ((local_28e8.x_ops)->x_destroy != (_func_6239 *)0x0) {
                  (*(local_28e8.x_ops)->x_destroy)(&local_28e8);
                }
              }
              else {
                sStack_2918.sin_port =
                     local_2930._1_2_ & 0xff | (ushort)((local_2930._0_4_ & 0xff00ff) << 8);
                bVar5 = (*__eachresult)(__resultsp,&sStack_2918);
                local_28e8.x_op = XDR_FREE;
                local_2838._64_8_ = xdr_void;
                xdr_replymsg(&local_28e8,(rpc_msg *)local_2838);
                (*__xresults)(&local_28e8,__resultsp);
                if ((local_28e8.x_ops)->x_destroy != (_func_6239 *)0x0) {
                  (*(local_28e8.x_ops)->x_destroy)(&local_28e8);
                }
                if (bVar5 != 0) goto LAB_001ebd2c;
              }
            }
            goto LAB_001ebb10;
          }
          local_2974 = local_2974 + 2000;
        } while (local_2974 != 16000);
        cVar14 = RPC_TIMEDOUT;
      }
      goto LAB_001eb9ac;
    }
    pcVar12 = "Cannot set socket option SO_BROADCAST";
  }
  cVar14 = RPC_CANTSEND;
  pcVar12 = (char *)dcgettext(&_libc_intl_domainname,pcVar12,5);
  perror(pcVar12);
LAB_001eb9ac:
  close(__fd);
  (*pAVar8->ah_ops->ah_destroy)(pAVar8);
  return cVar14;
}

