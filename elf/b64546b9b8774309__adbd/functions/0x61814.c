// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00029df8、FUN_00020326、memset、FUN_0002e0aa、FUN_00029488，使用字符串 "bn_blind.c"，并访问全局量 LAB_000618e2，根据条件分支处理。
// 名称：FUN_00061814
// 地址：0x61814
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_00061814(int param_1,int param_2,int param_3)

{
  int *__s;
  int iVar1;

  __s = (int *)FUN_00029df8(0x2c,"bn_blind.c",0x8f);
  if (__s == (int *)0x0) {
    FUN_00020326(3,0x66,0x41,"bn_blind.c",0x91);
    return (int *)0x0;
  }
  memset(__s,0,0x2c);
  if (param_1 != 0) {
    iVar1 = FUN_0002e0aa(param_1);
    *__s = iVar1;
    if (*__s == 0) goto LAB_000618e2;
  }
  if (param_2 != 0) {
    iVar1 = FUN_0002e0aa(param_2);
    __s[1] = iVar1;
    if (__s[1] == 0) goto LAB_000618e2;
  }
  iVar1 = FUN_0002e0aa(param_3);
  __s[3] = iVar1;
  if (__s[3] != 0) {
    if ((*(uint *)(param_3 + 0x10) & 4) != 0) {
      *(uint *)(__s[3] + 0x10) = *(uint *)(__s[3] + 0x10) | 4;
    }
    __s[7] = 0x20;
    FUN_00029488(__s + 5);
    return __s;
  }
LAB_000618e2:
  if (__s != (int *)0x0) {
    FUN_000618f8(__s);
  }
  return (int *)0x0;
}
