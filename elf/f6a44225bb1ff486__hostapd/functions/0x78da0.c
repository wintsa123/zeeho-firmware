// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00078d70、strlen、FUN_0007862c、FUN_00033d8e、free，根据条件分支处理，返回处理结果。
// 名称：FUN_00078da0
// 地址：0x78da0
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00078da0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  size_t sVar2;
  void *__ptr;
  int iVar3;
  char *__s;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  piVar1 = (int *)FUN_00078d70();
  if ((piVar1 != (int *)0x0) && (*piVar1 == 3)) {
    __s = (char *)piVar1[3];
    sVar2 = strlen(__s);
    __ptr = (void *)FUN_0007862c(__s,sVar2,&local_14);
    if (__ptr != (void *)0x0) {
      iVar3 = FUN_00033d8e(__ptr,local_14);
      if (iVar3 == 0) {
        free(__ptr);
        return 0;
      }
      return iVar3;
    }
  }
  return 0;
}
