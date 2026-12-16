// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qHash、__aeabi_uidivmod、memcmp、QFont::QFont，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418cda5e
// 地址：0x418cda5e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QFont * FUN_418cda5e(QFont *param_1,int *param_2,QByteArray *param_3,QFont *param_4)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  iVar2 = *param_2;
  if (*(int *)(iVar2 + 0xc) != 0) {
    iVar1 = 0;
    if (*(int *)(iVar2 + 0x18) != 0) {
      iVar1 = qHash(param_3,*(uint *)(iVar2 + 0x1c));
    }
    piVar4 = (int *)*param_2;
    if (piVar4[6] != 0) {
      __aeabi_uidivmod(iVar1);
      param_2 = (int *)(piVar4[1] + extraout_r1 * 4);
      while (piVar5 = (int *)*param_2, piVar4 != piVar5) {
        if (iVar1 == piVar5[1]) {
          iVar2 = *(int *)param_3;
          iVar3 = piVar5[2];
          if ((*(size_t *)(iVar2 + 4) == *(size_t *)(iVar3 + 4)) &&
             (iVar2 = memcmp((void *)(iVar2 + *(int *)(iVar2 + 0xc)),
                             (void *)(*(int *)(iVar3 + 0xc) + iVar3),*(size_t *)(iVar2 + 4)),
             iVar2 == 0)) break;
        }
        param_2 = piVar5;
      }
    }
    if ((int *)*param_2 != piVar4) {
      param_4 = (QFont *)((int *)*param_2 + 3);
    }
  }
  QFont::QFont(param_1,param_4);
  return param_1;
}
