// 功能：实现 clnt_broadcast：处理相关业务逻辑；调用 authunix_create_default、socket、dcgettext、perror、setsockopt，使用字符串 "Cannot create socket for broadcast rpc"，并访问全局量 LAB_41e1fc06，根据条件分支处理。
// 名称：clnt_broadcast
// 地址：0x41e1fa58
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

clnt_stat clnt_broadcast(u_long __prog,u_long __vers,u_long __proc,xdrproc_t __xargs,caddr_t __argsp
                        ,xdrproc_t __xresults,caddr_t __resultsp,resultproc_t __eachresult)

{
  AUTH *pAVar1;
  int __fd;
  int iVar2;
  u_long uVar3;
  bool_t bVar4;
  u_int __n;
  u_int uVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  clnt_stat cVar9;
  u_int *puVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_2928;
  int local_2920;
  socklen_t local_28f4 [2];
  uint local_28ec;
  pollfd local_28e8;
  sockaddr local_28e0;
  sockaddr_in sStack_28d0;
  uint *apuStack_28c0 [2];
  caddr_t local_28b8;
  xdrproc_t local_28b4;
  XDR local_28b0;
  rmtcallargs rStack_2898;
  rpc_msg local_2880;
  undefined4 local_2850 [20];
  char acStack_2800 [1400];
  int *apiStack_2288 [2201];

  pAVar1 = authunix_create_default();
  local_28f4[1] = 1;
  __fd = socket(2,2,0x11);
  if (__fd < 0) {
    cVar9 = RPC_CANTSEND;
    pcVar6 = (char *)dcgettext(&_libc_intl_domainname,"Cannot create socket for broadcast rpc",5);
    perror(pcVar6);
  }
  else {
    iVar2 = setsockopt(__fd,1,6,local_28f4 + 1,4);
    if (iVar2 < 0) {
      cVar9 = RPC_CANTSEND;
      pcVar6 = (char *)dcgettext(&_libc_intl_domainname,"Cannot set socket option SO_BROADCAST",5);
      perror(pcVar6);
    }
    else {
      local_28e8.events = 1;
      local_28e8.fd = __fd;
      iVar2 = getifaddrs(apiStack_2288);
      if (iVar2 == 0) {
        local_2928 = 0;
        if (apiStack_2288[0] != (int *)0x0) {
          iVar2 = local_2928;
          piVar8 = apiStack_2288[0];
          do {
            local_2928 = iVar2;
            if ((((piVar8[2] & 3U) == 3) && ((short *)piVar8[3] != (short *)0x0)) &&
               (*(short *)piVar8[3] == 2)) {
              local_2928 = iVar2 + 1;
              local_2850[iVar2] = *(undefined4 *)(piVar8[5] + 4);
            }
            piVar8 = (int *)*piVar8;
            iVar2 = local_2928;
          } while (piVar8 != (int *)0x0 && local_2928 < 0x14);
        }
        freeifaddrs();
      }
      else {
        local_2928 = 0;
        perror("broadcast: getifaddrs");
      }
      local_28e0.sa_data[6] = '\0';
      local_28e0.sa_data[7] = '\0';
      local_28e0.sa_data[8] = '\0';
      local_28e0.sa_data[9] = '\0';
      local_28e0.sa_data[10] = '\0';
      local_28e0.sa_data[0xb] = '\0';
      local_28e0.sa_data[0xc] = '\0';
      local_28e0.sa_data[0xd] = '\0';
      local_28e0.sa_data[2] = '\0';
      local_28e0.sa_data[3] = '\0';
      local_28e0.sa_data[4] = '\0';
      local_28e0.sa_data[5] = '\0';
      local_28e0.sa_family = 2;
      local_28e0.sa_data[0] = '\0';
      local_28e0.sa_data[1] = 'o';
      uVar3 = FUN_41e235b4();
      local_2880.ru.RM_cmb.cb_cred.oa_flavor = (pAVar1->ah_cred).oa_flavor;
      local_2880.ru.RM_cmb.cb_cred.oa_base = (pAVar1->ah_cred).oa_base;
      local_2880.ru.RM_cmb.cb_cred.oa_length = (pAVar1->ah_cred).oa_length;
      local_2880.ru.RM_cmb.cb_verf.oa_flavor = (pAVar1->ah_verf).oa_flavor;
      local_2880.ru.RM_cmb.cb_verf.oa_base = (pAVar1->ah_verf).oa_base;
      local_2880.ru.RM_cmb.cb_verf.oa_length = (pAVar1->ah_verf).oa_length;
      local_2880.rm_direction = CALL;
      local_2880.ru.RM_cmb.cb_prog = 100000;
      rStack_2898.args_ptr = __argsp;
      local_2880.ru.RM_cmb.cb_proc = 5;
      local_28b4 = __xresults;
      apuStack_28c0[0] = &local_28ec;
      local_2880.ru.RM_cmb.cb_rpcvers = 2;
      local_2880.ru.RM_cmb.cb_vers = 2;
      local_28b8 = __resultsp;
      rStack_2898.prog = __prog;
      rStack_2898.vers = __vers;
      rStack_2898.proc = __proc;
      rStack_2898.xdr_args = __xargs;
      local_2880.rm_xid = uVar3;
      xdrmem_create(&local_28b0,acStack_2800,0x578,XDR_ENCODE);
      bVar4 = xdr_callmsg(&local_28b0,&local_2880);
      if ((bVar4 == 0) || (bVar4 = xdr_rmtcall_args(&local_28b0,&rStack_2898), bVar4 == 0)) {
        cVar9 = RPC_CANTENCODEARGS;
      }
      else {
        __n = (*(local_28b0.x_ops)->x_getpostn)(&local_28b0);
        if ((local_28b0.x_ops)->x_destroy != (_func_6239 *)0x0) {
          (*(local_28b0.x_ops)->x_destroy)(&local_28b0);
        }
        local_2920 = 4000;
        iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        do {
          if (local_2928 != 0) {
            puVar10 = &local_2880.ru.RM_cmb.cb_verf.oa_length;
            do {
              puVar10 = puVar10 + 1;
              local_28e0.sa_data._2_4_ = *puVar10;
              uVar5 = sendto(__fd,acStack_2800,__n,0,&local_28e0,0x10);
              if (__n != uVar5) {
                cVar9 = RPC_CANTSEND;
                pcVar6 = (char *)dcgettext(&_libc_intl_domainname,"Cannot send broadcast packet",5);
                perror(pcVar6);
                goto LAB_41e1fc06;
              }
            } while (local_2850 + local_2928 + -1 != puVar10);
          }
          if (__eachresult == (resultproc_t)0x0) {
LAB_41e1fe82:
            cVar9 = RPC_SUCCESS;
            goto LAB_41e1fc06;
          }
          while( true ) {
            while( true ) {
              local_2880.ru.RM_cmb.cb_proc = _null_auth._8_4_;
              local_2880.ru.RM_cmb.cb_vers = _null_auth._4_4_;
              local_2880.ru.RM_cmb.cb_prog = _null_auth._0_4_;
              local_2880.ru.RM_cmb.cb_cred.oa_length = 0x41e1f8d9;
              local_2880.ru.RM_cmb.cb_cred.oa_base = (caddr_t)apuStack_28c0;
              iVar7 = poll(&local_28e8,1,local_2920);
              if (iVar7 != -1) break;
              if (*(int *)((undefined *)0x8 + iVar2) != 4) {
                cVar9 = RPC_CANTRECV;
                pcVar6 = (char *)dcgettext(&_libc_intl_domainname,"Broadcast poll problem",5);
                perror(pcVar6);
                goto LAB_41e1fc06;
              }
            }
            if (iVar7 == 0) break;
            while( true ) {
              local_28f4[0] = 0x10;
              uVar5 = recvfrom(__fd,apiStack_2288,0x2260,0,(sockaddr *)&sStack_28d0,local_28f4);
              if (-1 < (int)uVar5) break;
              if (*(int *)((undefined *)0x8 + iVar2) != 4) {
                cVar9 = RPC_CANTRECV;
                pcVar6 = (char *)dcgettext(&_libc_intl_domainname,
                                           "Cannot receive reply to broadcast",5);
                perror(pcVar6);
                goto LAB_41e1fc06;
              }
            }
            if (3 < (int)uVar5) {
              xdrmem_create(&local_28b0,(caddr_t)apiStack_2288,uVar5,XDR_DECODE);
              bVar4 = xdr_replymsg(&local_28b0,&local_2880);
              if (((bVar4 == 0) || (local_2880.rm_xid != uVar3)) ||
                 (local_2880.ru.RM_cmb.cb_cred.oa_flavor != 0 ||
                  local_2880.ru.RM_cmb.cb_rpcvers != 0)) {
                local_28b0.x_op = XDR_FREE;
                local_2880.ru.RM_cmb.cb_cred.oa_length = 0x41e26ea1;
                xdr_replymsg(&local_28b0,&local_2880);
                (*__xresults)(&local_28b0,__resultsp);
                if ((local_28b0.x_ops)->x_destroy != (_func_6239 *)0x0) {
                  (*(local_28b0.x_ops)->x_destroy)(&local_28b0);
                }
              }
              else {
                sStack_28d0.sin_port =
                     (ushort)((local_28ec & 0xff) << 8) | (ushort)(local_28ec >> 8) & 0xff;
                bVar4 = (*__eachresult)(__resultsp,&sStack_28d0);
                local_2880.ru.RM_cmb.cb_cred.oa_length = 0x41e26ea1;
                local_28b0.x_op = XDR_FREE;
                xdr_replymsg(&local_28b0,&local_2880);
                (*__xresults)(&local_28b0,__resultsp);
                if ((local_28b0.x_ops)->x_destroy != (_func_6239 *)0x0) {
                  (*(local_28b0.x_ops)->x_destroy)(&local_28b0);
                }
                if (bVar4 != 0) goto LAB_41e1fe82;
              }
            }
          }
          local_2920 = local_2920 + 2000;
        } while (local_2920 != 16000);
        cVar9 = RPC_TIMEDOUT;
      }
    }
  }
LAB_41e1fc06:
  close(__fd);
  (*pAVar1->ah_ops->ah_destroy)(pAVar1);
  return cVar9;
}
