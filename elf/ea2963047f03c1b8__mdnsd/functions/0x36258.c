// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 malloc、FUN_00031a66、FUN_0003132a、FUN_000311ba、FUN_000310a8，使用字符串 "local"，并访问全局量 LAB_00036c2c_1，根据条件分支处理。
// 名称：FUN_00036258
// 地址：0x36258
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00036258(undefined4 param_1,void *param_2,int param_3)

{
  undefined4 *__ptr;
  size_t __n;
  int iVar1;

  __ptr = malloc(0x388);
  FUN_00031a66(__ptr + 1,0,0xfffffffe,0xc,0x1c20,8,4,&LAB_00036c2c_1,__ptr);
  FUN_0003132a(__ptr + 0x5f,(&DAT_00046e38)[param_3]);
  FUN_000311ba(__ptr + 0x5f,"local");
  __n = FUN_000310a8(param_2,(int)param_2 + 0x100);
  if (__n < 0x101) {
    memcpy((void *)(__ptr[10] + 4),param_2,__n);
  }
  else {
    *(undefined1 *)(__ptr[10] + 4) = 0;
  }
  iVar1 = FUN_0001b950(param_1,__ptr + 1);
  if (iVar1 == 0) {
    *__ptr = DAT_0007acf4;
    DAT_0007acf4 = __ptr;
    return;
  }
  FUN_0003cd9c(0,"SetSCPrefsBrowseDomain: mDNS_Register returned error %d",iVar1);
  free(__ptr);
  return;
}
