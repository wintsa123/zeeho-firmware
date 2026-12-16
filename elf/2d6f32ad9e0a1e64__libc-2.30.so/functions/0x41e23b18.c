// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xdrmem_create、xdr_authunix_parms、gettimeofday、FUN_41e23ab0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41e23b18
// 地址：0x41e23b18
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t FUN_41e23b18(undefined4 *param_1)

{
  bool_t bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool_t bVar4;
  undefined4 *puVar5;
  timeval local_58;
  authunix_parms local_50;
  XDR local_38;

  puVar5 = (undefined4 *)param_1[9];
  if ((caddr_t)param_1[1] == (caddr_t)puVar5[1]) {
    bVar4 = 0;
  }
  else {
    puVar5[6] = puVar5[6] + 1;
    local_50.aup_machname = (char *)0x0;
    local_50.aup_gids = (__gid_t *)0x0;
    xdrmem_create(&local_38,(caddr_t)puVar5[1],puVar5[2],XDR_DECODE);
    bVar1 = xdr_authunix_parms(&local_38,&local_50);
    bVar4 = 0;
    if (bVar1 != 0) {
      gettimeofday(&local_58,(__timezone_ptr_t)0x0);
      local_38.x_op = XDR_ENCODE;
      local_50.aup_time = local_58.tv_sec;
      (*(local_38.x_ops)->x_setpostn)(&local_38,0);
      bVar4 = xdr_authunix_parms(&local_38,&local_50);
      if (bVar4 != 0) {
        uVar2 = puVar5[1];
        uVar3 = puVar5[2];
        *param_1 = *puVar5;
        param_1[1] = uVar2;
        param_1[2] = uVar3;
        FUN_41e23ab0(param_1);
      }
    }
    local_38.x_op = XDR_FREE;
    xdr_authunix_parms(&local_38,&local_50);
    if ((local_38.x_ops)->x_destroy != (_func_6239 *)0x0) {
      (*(local_38.x_ops)->x_destroy)(&local_38);
    }
  }
  return bVar4;
}
