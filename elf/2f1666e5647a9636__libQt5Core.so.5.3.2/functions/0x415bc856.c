// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qHash、__aeabi_uidivmod、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415bc856
// 地址：0x415bc856
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415bc856(int *param_1,QByteArray *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  int *piVar4;
  int *piVar5;

  if ((*(int *)(*param_1 + 0x18) == 0) && (param_3 == (int *)0x0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = qHash(param_2,*(uint *)(*param_1 + 0x1c));
    if (param_3 != (int *)0x0) {
      *param_3 = iVar1;
    }
  }
  piVar5 = (int *)*param_1;
  if (piVar5[6] != 0) {
    __aeabi_uidivmod(iVar1);
    param_1 = (int *)(piVar5[1] + extraout_r1 * 4);
    while (piVar4 = (int *)*param_1, piVar5 != piVar4) {
      if (iVar1 == piVar4[1]) {
        iVar2 = *(int *)param_2;
        iVar3 = piVar4[2];
        if ((*(size_t *)(iVar2 + 4) == *(size_t *)(iVar3 + 4)) &&
           (iVar2 = memcmp((void *)(iVar2 + *(int *)(iVar2 + 0xc)),
                           (void *)(*(int *)(iVar3 + 0xc) + iVar3),*(size_t *)(iVar2 + 4)),
           iVar2 == 0)) {
          return param_1;
        }
      }
      param_1 = piVar4;
    }
  }
  return param_1;
}
