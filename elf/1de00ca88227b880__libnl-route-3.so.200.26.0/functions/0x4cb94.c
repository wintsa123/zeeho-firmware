// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004caa0、__errno_location、malloc、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004cb94
// 地址：0x4cb94
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0004cb94(undefined4 param_1,int *param_2)

{
  void *__s;
  int *piVar1;
  int iVar2;
  undefined1 auStack_70 [96];

  FUN_0004caa0(param_1,auStack_70);
  if (param_2 == (int *)0x0) {
    piVar1 = __errno_location();
    *piVar1 = 0x16;
    return 1;
  }
  __s = malloc(0x60);
  *param_2 = (int)__s;
  if (__s == (void *)0x0) {
    piVar1 = __errno_location();
    *piVar1 = 0xc;
    return 1;
  }
  memset(__s,0,0x60);
  FUN_0004caa0(param_1,*param_2);
  iVar2 = *param_2;
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(undefined4 *)(iVar2 + 0x2c) = 0;
  *(undefined4 *)(iVar2 + 0x34) = 0;
  *(undefined4 *)(iVar2 + 0x38) = 0;
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  *(undefined4 *)(iVar2 + 4) = 0;
  *(undefined4 *)(iVar2 + 8) = 0;
  return 0;
}
