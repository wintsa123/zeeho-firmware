// 功能：实现 callrpc：处理相关业务逻辑；调用 FUN_41e25938、calloc、malloc、strcmp、close，操作全局量 LAB_41e1f428，根据条件分支处理，读写参数对象字段。
// 名称：callrpc
// 地址：0x41e1f394
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int callrpc(char *__host,u_long __prognum,u_long __versnum,u_long __procnum,xdrproc_t __inproc,
           char *__in,xdrproc_t __outproc,char *__out)

{
  int iVar1;
  rpc_createerr *prVar2;
  clnt_stat cVar3;
  CLIENT *pCVar4;
  undefined1 *puVar5;
  int *piVar6;
  sockaddr_in sStack_30;

  iVar1 = FUN_41e25938();
  piVar6 = *(int **)(iVar1 + 0xa0);
  if (piVar6 == (int *)0x0) {
    piVar6 = calloc(1,0x18);
    if (piVar6 == (int *)0x0) {
      return 0;
    }
    *(int **)(iVar1 + 0xa0) = piVar6;
    iVar1 = piVar6[5];
  }
  else {
    iVar1 = piVar6[5];
  }
  if (iVar1 == 0) {
    puVar5 = malloc(0x100);
    piVar6[5] = (int)puVar5;
    *puVar5 = 0;
    piVar6[1] = -1;
  }
  if ((((piVar6[4] == 0) || (piVar6[2] != __prognum)) || (piVar6[3] != __versnum)) ||
     (iVar1 = strcmp((char *)piVar6[5],__host), iVar1 != 0)) {
    piVar6[4] = 0;
    if (piVar6[1] != -1) {
      close(piVar6[1]);
      piVar6[1] = -1;
    }
    if (*piVar6 != 0) {
      (**(code **)(*(int *)(*piVar6 + 4) + 0x10))();
      *piVar6 = 0;
    }
    iVar1 = FUN_41e27ab0(__host,&sStack_30);
    if (iVar1 == 0) {
      pCVar4 = clntudp_create(&sStack_30,__prognum,__versnum,(timeval)0x5,piVar6 + 1);
      *piVar6 = (int)pCVar4;
      if (pCVar4 != (CLIENT *)0x0) {
        piVar6[4] = 1;
        piVar6[2] = __prognum;
        piVar6[3] = __versnum;
        strncpy((char *)piVar6[5],__host,0xff);
        *(undefined1 *)(piVar6[5] + 0xff) = 0;
        goto LAB_41e1f428;
      }
    }
    prVar2 = __rpc_thread_createerr();
    cVar3 = prVar2->cf_stat;
  }
  else {
LAB_41e1f428:
    iVar1 = (*(code *)**(undefined4 **)(*piVar6 + 4))
                      (*piVar6,__procnum,__inproc,__in,__outproc,__out,0x19,0);
    cVar3 = RPC_SUCCESS;
    if (iVar1 != 0) {
      piVar6[4] = 0;
      return iVar1;
    }
  }
  return cVar3;
}
