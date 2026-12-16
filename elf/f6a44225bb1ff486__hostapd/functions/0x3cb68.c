// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_00033bd0、FUN_0003bb0c，使用字符串 "Removing pending RADIUS authentication messag…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003cb68
// 地址：0x3cb68
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003cb68(undefined4 *param_1,void *param_2,undefined4 param_3)

{
  int iVar1;
  void *__s1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;

  pvVar3 = (void *)param_1[0xc];
  pvVar2 = (void *)0x0;
  pvVar4 = param_2;
  while (__s1 = pvVar3, __s1 != (void *)0x0) {
    if ((*(int *)((int)__s1 + 0xc) == 0) && (iVar1 = memcmp(__s1,param_2,6), iVar1 == 0)) {
      FUN_00033bd0(*param_1,param_2,4,1,
                   "Removing pending RADIUS authentication message for removed client",pvVar4,
                   param_3);
      if (pvVar2 == (void *)0x0) {
        param_1[0xc] = *(undefined4 *)((int)__s1 + 0x34);
      }
      else {
        *(undefined4 *)((int)pvVar2 + 0x34) = *(undefined4 *)((int)__s1 + 0x34);
      }
      pvVar3 = *(void **)((int)__s1 + 0x34);
      FUN_0003bb0c(__s1);
      param_1[0xd] = param_1[0xd] + -1;
    }
    else {
      pvVar3 = *(void **)((int)__s1 + 0x34);
      pvVar2 = __s1;
    }
  }
  return;
}
