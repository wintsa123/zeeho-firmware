// 功能：实现 xmlAutomataNewCountTrans2：检查条件或比较数据并返回判断结果；调用 FUN_000832d4、xmlStrdup、strlen、FUN_0008435c、memcpy，操作全局量 LAB_000884d0，根据条件分支处理，读写参数对象字段。
// 名称：xmlAutomataNewCountTrans2
// 地址：0x883cc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlAutomataNewCountTrans2
              (int param_1,int param_2,int param_3,char *param_4,char *param_5,int param_6,
              int param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  size_t __n;
  size_t __n_00;
  void *__dest;
  int iVar4;

  if ((((param_4 == (char *)0x0 || (param_1 == 0 || param_2 == 0)) || param_6 < 0) ||
      (param_7 < param_6 || param_7 < 1)) || (iVar1 = FUN_000832d4(param_1,5), iVar1 == 0)) {
LAB_000884d0:
    param_3 = 0;
  }
  else {
    if ((param_5 == (char *)0x0) || (*param_5 == '\0')) {
      uVar2 = xmlStrdup(param_4);
      *(undefined4 *)(iVar1 + 0x14) = uVar2;
    }
    else {
      __n = strlen(param_5);
      __n_00 = strlen(param_4);
      __dest = (void *)(*xmlMallocAtomic)(__n + __n_00 + 2);
      if (__dest == (void *)0x0) {
        FUN_0008435c(iVar1);
        return 0;
      }
      memcpy(__dest,param_4,__n_00);
      *(undefined1 *)((int)__dest + __n_00) = 0x7c;
      memcpy((void *)(__n_00 + 1 + (int)__dest),param_5,__n);
      *(undefined1 *)((int)__dest + __n + __n_00 + 1) = 0;
      *(void **)(iVar1 + 0x14) = __dest;
    }
    *(undefined4 *)(iVar1 + 0x3c) = param_8;
    *(int *)(iVar1 + 0x10) = param_7;
    iVar3 = param_6;
    if (param_6 == 0) {
      iVar3 = 1;
    }
    *(int *)(iVar1 + 0xc) = iVar3;
    iVar3 = FUN_0008332c(param_1);
    iVar4 = *(int *)(param_1 + 0x40);
    *(int *)(iVar4 + iVar3 * 8) = param_6;
    *(int *)(iVar4 + iVar3 * 8 + 4) = param_7;
    if (param_3 == 0) {
      param_3 = FUN_000831d8(param_1);
      FUN_00083234(param_1,param_3);
      FUN_0008341c(param_1,param_2,iVar1,param_3,iVar3,0xffffffff);
      FUN_00083760(param_1,iVar1);
      *(int *)(param_1 + 0x18) = param_3;
      if (param_3 == 0) goto LAB_000884d0;
    }
    else {
      FUN_0008341c(param_1,param_2,iVar1,param_3,iVar3,0xffffffff);
      FUN_00083760(param_1,iVar1);
      *(int *)(param_1 + 0x18) = param_3;
    }
    if (param_6 == 0) {
      FUN_000835dc(param_1,param_2,param_3);
      return param_3;
    }
  }
  return param_3;
}
