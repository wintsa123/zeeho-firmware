// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_get_ex_data、FUN_00057108、FUN_00057120、FUN_000565c8、FUN_000565f0，使用字符串 "old SSL session ID is stale, removing"，并访问全局量 LAB_0005253e，根据条件分支处理。
// 名称：FUN_000524e0
// 地址：0x524e0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined1 FUN_000524e0(SSL *param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  byte local_1d;
  int local_1c [2];

  pvVar1 = SSL_get_ex_data(param_1,0);
  if (((pvVar1 == (void *)0x0) || (*(int *)((int)pvVar1 + 8) == 0)) ||
     (iVar5 = *(int *)(*(int *)((int)pvVar1 + 8) + 0x18), iVar5 == 0)) {
    return 0;
  }
  iVar2 = FUN_00057108();
  iVar3 = FUN_00057120(pvVar1,iVar5);
  if (-1 < (int)((uint)*(byte *)(iVar3 + 0x41) << 0x1c)) {
    return 0;
  }
  local_1d = 0;
  local_1c[0] = 0;
  FUN_000565c8(iVar5);
  if ((iVar2 == 0) && (iVar2 = FUN_000565f0(pvVar1,iVar5,local_1c,0), iVar2 == 0)) {
    if (local_1c[0] == param_2) {
      bVar4 = 0;
      goto LAB_0005253e;
    }
    FUN_00020e30(iVar5,"old SSL session ID is stale, removing");
    FUN_00056770(iVar5,local_1c[0]);
  }
  iVar2 = FUN_0005679c(pvVar1,iVar5,param_2,0,&local_1d);
  if (iVar2 == 0) {
    bVar4 = local_1d;
  }
  else {
    bVar4 = 0;
    FUN_00020dc4(iVar5,"failed to store ssl session");
  }
LAB_0005253e:
  FUN_000565dc(iVar5);
  return bVar4;
}
