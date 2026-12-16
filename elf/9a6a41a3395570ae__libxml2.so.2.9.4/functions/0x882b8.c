// 功能：实现 xmlAutomataNewNegTrans：初始化、分配或创建对象并建立所需关联；调用 FUN_000832d4、xmlStrdup、strlen、FUN_0008435c、memcpy，使用字符串 "not %s"，根据条件分支处理，读写参数对象字段。
// 名称：xmlAutomataNewNegTrans
// 地址：0x882b8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlAutomataNewNegTrans
              (int param_1,int param_2,int param_3,char *param_4,char *param_5,undefined4 param_6)

{
  int iVar1;
  char *param3;
  undefined4 uVar2;
  int iVar3;
  size_t __n;
  size_t __n_00;
  char acStack_f0 [199];
  undefined1 local_29;

  if (param_1 == 0 || (param_2 == 0 || param_4 == (char *)0x0)) {
    return 0;
  }
  iVar1 = FUN_000832d4(param_1,5);
  if (iVar1 == 0) {
    param_3 = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 0x3c) = param_6;
    *(undefined4 *)(iVar1 + 0x1c) = 1;
    if ((param_5 == (char *)0x0) || (*param_5 == '\0')) {
      param3 = (char *)xmlStrdup(param_4);
      *(char **)(iVar1 + 0x14) = param3;
    }
    else {
      __n = strlen(param_5);
      __n_00 = strlen(param_4);
      param3 = (char *)(*xmlMallocAtomic)(__n + __n_00 + 2);
      if (param3 == (char *)0x0) {
        FUN_0008435c(iVar1);
        return 0;
      }
      memcpy(param3,param_4,__n_00);
      param3[__n_00] = '|';
      memcpy(param3 + __n_00 + 1,param_5,__n);
      param3[__n + __n_00 + 1] = param_1 == 0 || (param_2 == 0 || param_4 == (char *)0x0);
      *(char **)(iVar1 + 0x14) = param3;
    }
    snprintf(acStack_f0,199,"not %s",param3);
    local_29 = 0;
    uVar2 = xmlStrdup(acStack_f0);
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
    iVar3 = FUN_0008651c(param_1,param_2,param_3,iVar1);
    if (iVar3 < 0) {
      param_3 = 0;
      FUN_0008435c(iVar1);
    }
    else {
      *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
      if (param_3 == 0) {
        param_3 = *(int *)(param_1 + 0x18);
      }
    }
  }
  return param_3;
}
