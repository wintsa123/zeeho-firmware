// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 calloc、nis_local_principal、strdup、key_secretkey_is_set、svcudp_bufcreate，使用字符串 "inet"，并访问全局量 LAB_00019db8，根据条件分支处理。
// 名称：FUN_00019c58
// 地址：0x19c58
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

int * FUN_00019c58(int param_1,int param_2,uint param_3)

{
  int *__ptr;
  nis_name __s;
  char *pcVar1;
  void *pvVar2;
  SVCXPRT *__xprt;
  bool_t bVar3;
  int iVar4;
  undefined4 *puVar5;
  char **param0;
  socklen_t local_34;
  sockaddr_in sStack_30;

  local_34 = 0x10;
  __ptr = calloc(1,0x34);
  if (__ptr == (int *)0x0) goto LAB_00019db8;
  *__ptr = (int)(__ptr + 7);
  __s = nis_local_principal();
  puVar5 = (undefined4 *)*__ptr;
  pcVar1 = strdup(__s);
  *puVar5 = pcVar1;
  if (pcVar1 != (char *)0x0) {
    pvVar2 = calloc(2,0xc);
    puVar5[2] = pvVar2;
    if (pvVar2 != (void *)0x0) {
      puVar5[1] = 1;
      pcVar1 = strdup("inet");
      *(char **)((int)pvVar2 + 4) = pcVar1;
      if (pcVar1 != (char *)0x0) {
        __ptr[5] = param_1;
        __ptr[6] = param_2;
        if ((param_3 & 0x20000) == 0) {
          iVar4 = key_secretkey_is_set();
          if (iVar4 == 0) {
            puVar5 = (undefined4 *)*__ptr;
            pvVar2 = (void *)puVar5[2];
            goto LAB_00019cbc;
          }
          iVar4 = *__ptr;
          pvVar2 = *(void **)(iVar4 + 8);
          *(undefined4 *)(iVar4 + 0x10) = 0;
          *(undefined4 *)(iVar4 + 0x14) = 0;
          *(undefined4 *)(iVar4 + 0xc) = 0;
        }
        else {
LAB_00019cbc:
          puVar5[3] = 0;
          puVar5[4] = 0;
          puVar5[5] = 0;
        }
        if ((int)(param_3 << 0xf) < 0) {
          pcVar1 = strdup("udp");
          *(char **)((int)pvVar2 + 8) = pcVar1;
          if (pcVar1 != (char *)0x0) {
            __xprt = svcudp_bufcreate(-1,100,0x2000);
            __ptr[1] = (int)__xprt;
            goto joined_r0x00019d74;
          }
        }
        else {
          pcVar1 = strdup("tcp");
          *(char **)((int)pvVar2 + 8) = pcVar1;
          if (pcVar1 != (char *)0x0) {
            __xprt = svctcp_create(-1,100,0x2000);
            __ptr[1] = (int)__xprt;
joined_r0x00019d74:
            if (__xprt == (SVCXPRT *)0x0) {
              xdr_free((xdrproc_t)&DAT_000174a5,(char *)*__ptr);
              free(__ptr);
              return (int *)0x0;
            }
            __ptr[2] = __xprt->xp_sock;
            bVar3 = svc_register(__xprt,0x187ce,1,(__dispatch_fn_t)&LAB_000198ec_1,0);
            if (bVar3 == 0) {
              xprt_unregister((SVCXPRT *)__ptr[1]);
              (**(code **)(*(int *)(__ptr[1] + 8) + 0x14))();
              xdr_free((xdrproc_t)&DAT_000174a5,(char *)*__ptr);
              free(__ptr);
              syslog(3,"NIS+: failed to register callback dispatcher");
              return (int *)0x0;
            }
            iVar4 = getsockname(__ptr[2],(sockaddr *)&sStack_30,&local_34);
            if (iVar4 == -1) {
              xprt_unregister((SVCXPRT *)__ptr[1]);
              (**(code **)(*(int *)(__ptr[1] + 8) + 0x14))();
              xdr_free((xdrproc_t)&DAT_000174a5,(char *)*__ptr);
              free(__ptr);
              syslog(3,"NIS+: failed to read local socket info");
              return (int *)0x0;
            }
            get_myaddress(&sStack_30);
            param0 = *(char ***)(*__ptr + 8);
            pcVar1 = inet_ntoa(sStack_30.sin_addr);
            iVar4 = asprintf(param0,"%s.%d.%d",pcVar1,sStack_30.sin_port & 0xff,
                             (uint)(byte)(sStack_30.sin_port >> 8));
            if (-1 < iVar4) {
              return __ptr;
            }
          }
        }
      }
    }
  }
  if (__ptr[1] == 0) {
    xdr_free((xdrproc_t)&DAT_000174a5,(char *)*__ptr);
    free(__ptr);
  }
  else {
    (**(code **)(*(int *)(__ptr[1] + 8) + 0x14))();
    xdr_free((xdrproc_t)&DAT_000174a5,(char *)*__ptr);
    free(__ptr);
  }
LAB_00019db8:
  syslog(3,"NIS+: out of memory allocating callback");
  return (int *)0x0;
}
