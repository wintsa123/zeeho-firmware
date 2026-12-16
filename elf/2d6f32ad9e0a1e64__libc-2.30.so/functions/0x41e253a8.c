// 功能：实现 key_gendes：处理相关业务逻辑；调用 clntudp_bufcreate、close，根据条件分支处理，返回处理结果。
// 名称：key_gendes
// 地址：0x41e253a8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int key_gendes(des_block *param_1)

{
  CLIENT *pCVar1;
  clnt_stat cVar2;
  int iVar3;
  int local_2c;
  sockaddr_in sStack_28;

  sStack_28.sin_zero[0] = '\0';
  sStack_28.sin_zero[1] = '\0';
  sStack_28.sin_zero[2] = '\0';
  sStack_28.sin_zero[3] = '\0';
  sStack_28.sin_zero[4] = '\0';
  sStack_28.sin_zero[5] = '\0';
  sStack_28.sin_zero[6] = '\0';
  sStack_28.sin_zero[7] = '\0';
  sStack_28.sin_addr.s_addr = 0x100007f;
  local_2c = -1;
  sStack_28.sin_family = 2;
  sStack_28.sin_port = 0;
  pCVar1 = clntudp_bufcreate(&sStack_28,0x186bd,1,(timeval)0x5,&local_2c,400,400);
  if (pCVar1 == (CLIENT *)0x0) {
    iVar3 = -1;
  }
  else {
    cVar2 = (*pCVar1->cl_ops->cl_call)
                      (pCVar1,4,xdr_void + 1,(caddr_t)0x0,xdr_des_block + 1,param_1->c,(timeval)0x3c
                      );
    (*pCVar1->cl_ops->cl_destroy)(pCVar1);
    close(local_2c);
    iVar3 = -(uint)(cVar2 != RPC_SUCCESS);
  }
  return iVar3;
}
