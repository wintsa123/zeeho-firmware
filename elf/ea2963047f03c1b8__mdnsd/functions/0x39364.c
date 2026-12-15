// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_0003cd9c、FUN_000310a8、memcpy、FUN_0003928c，使用字符串 "ERROR: malloc"，并访问全局量 DAT_00084e70，根据条件分支处理。
// 名称：FUN_00039364
// 地址：0x39364
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00039364(undefined4 param_1,void *param_2)

{
  undefined4 *puVar1;
  size_t __n;

  puVar1 = malloc(0x108);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0003cd9c(0,"ERROR: malloc");
    return;
  }
  __n = FUN_000310a8(param_2,(int)param_2 + 0x100);
  if (__n < 0x101) {
    memcpy(puVar1 + 2,param_2,__n);
  }
  else {
    *(undefined1 *)(puVar1 + 2) = 0;
  }
  puVar1[1] = param_1;
  *puVar1 = DAT_00084e70;
  DAT_00084e70 = puVar1;
  FUN_0003928c(puVar1,1);
  return;
}
