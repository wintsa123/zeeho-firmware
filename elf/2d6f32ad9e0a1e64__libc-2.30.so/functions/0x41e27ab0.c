// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、gethostbyname2_r、free、__rpc_thread_createerr、__libc_scratch_buffer_grow，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41e27ab0
// 地址：0x41e27ab0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e27ab0(char *param_1,undefined4 *param_2)

{
  int iVar1;
  rpc_createerr *prVar2;
  char **ppcVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  hostent *local_44c;
  int local_448;
  hostent hStack_444;
  char *local_430;
  size_t local_42c;
  char acStack_428 [1028];

  local_42c = 0x400;
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_44c = (hostent *)0x0;
  local_430 = acStack_428;
  while( true ) {
    iVar1 = gethostbyname2_r(param_1,2,&hStack_444,local_430,local_42c,&local_44c,&local_448);
    if ((iVar1 == 0) && (local_44c != (hostent *)0x0)) {
      if ((local_44c->h_addrtype == 2) && (local_44c->h_length == 4)) {
        ppcVar3 = local_44c->h_addr_list;
        *param_2 = 2;
        param_2[1] = *(undefined4 *)*ppcVar3;
        if (local_430 == acStack_428) {
          return 0;
        }
        free(local_430);
        return 0;
      }
      prVar2 = __rpc_thread_createerr();
      prVar2->cf_stat = RPC_SYSTEMERROR;
      (prVar2->cf_error).ru.RE_errno = 0x61;
      if (local_430 == acStack_428) {
        return 0xffffffff;
      }
      free(local_430);
      return 0xffffffff;
    }
    if ((local_448 != -1) || (*(int *)((undefined *)0x8 + iVar4) != 0x22)) break;
    iVar1 = __libc_scratch_buffer_grow(&local_430);
    if (iVar1 == 0) {
      prVar2 = __rpc_thread_createerr();
      prVar2->cf_stat = RPC_SYSTEMERROR;
      (prVar2->cf_error).ru.RE_errno = 0xc;
      return 0xffffffff;
    }
  }
  prVar2 = __rpc_thread_createerr();
  prVar2->cf_stat = RPC_UNKNOWNHOST;
  if (local_430 == acStack_428) {
    return 0xffffffff;
  }
  free(local_430);
  return 0xffffffff;
}
