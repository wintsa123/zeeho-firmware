// 功能：实现 xmlAutomataNewNegTrans：初始化、分配或创建对象并建立所需关联；调用 FUN_0006ff7c、xmlStrdup、strlen、memcpy、snprintf，使用字符串 "not %s"，并访问全局量 LAB_000742bc，根据条件分支处理。
// 名称：xmlAutomataNewNegTrans
// 地址：0x74200
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlAutomataNewNegTrans
              (int param_1,int param_2,int param_3,char *param_4,char *param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  size_t __n;
  size_t __n_00;
  void *__dest;
  char acStack_f0 [199];
  undefined1 local_29;

  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  if (param_4 == (char *)0x0) {
    return 0;
  }
  iVar1 = FUN_0006ff7c(param_1,5);
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x3c) = param_6;
  *(undefined4 *)(iVar1 + 0x1c) = 1;
  if ((param_5 == (char *)0x0) || (*param_5 == '\0')) {
    uVar2 = xmlStrdup(param_4);
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  else {
    __n = strlen(param_5);
    __n_00 = strlen(param_4);
    __dest = (void *)(*xmlMallocAtomic)(__n + __n_00 + 2);
    if (__dest == (void *)0x0) goto LAB_000742bc;
    memcpy(__dest,param_4,__n_00);
    *(undefined1 *)((int)__dest + __n_00) = 0x7c;
    memcpy((void *)(__n_00 + 1 + (int)__dest),param_5,__n);
    *(undefined1 *)((int)__dest + __n + __n_00 + 1) = 0;
    *(void **)(iVar1 + 0x14) = __dest;
  }
  snprintf(acStack_f0,199,"not %s",*(char **)(iVar1 + 0x14));
  local_29 = 0;
  uVar2 = xmlStrdup(acStack_f0);
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  iVar3 = FUN_00072a56(param_1,param_2,param_3,iVar1);
  if (-1 < iVar3) {
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
    if (param_3 == 0) {
      return *(int *)(param_1 + 0x18);
    }
    return param_3;
  }
LAB_000742bc:
  FUN_00070da4(iVar1);
  return 0;
}
