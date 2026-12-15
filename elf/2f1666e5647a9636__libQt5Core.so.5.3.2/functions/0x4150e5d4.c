// 功能：实现 trimmed：处理相关业务逻辑；调用 QString::trimmed、FUN_414e7680、FUN_414d5462、FUN_415125b4、QString，操作全局量 LAB_4150e628、LAB_4150e638，根据条件分支处理，包含循环遍历。
// 名称：trimmed
// 地址：0x4150e5d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::trimmed() const */

void QString::trimmed(void)

{
  QString *in_r0;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_r1;
  int iVar4;
  int iVar5;

  iVar1 = *in_r1;
  if (*(int *)(iVar1 + 4) != 0) {
    iVar5 = iVar1 + *(int *)(iVar1 + 0xc);
    iVar1 = FUN_414e7680(*(undefined2 *)(iVar1 + *(int *)(iVar1 + 0xc)));
    if ((iVar1 != 0) ||
       (iVar1 = FUN_414e7680(*(undefined2 *)(iVar5 + (*(int *)(*in_r1 + 4) + 0x7fffffff) * 2)),
       iVar1 != 0)) {
      iVar1 = *(int *)(*in_r1 + 4) + -1;
      for (iVar4 = 0; iVar4 <= iVar1; iVar4 = iVar4 + 1) {
        iVar2 = FUN_414e7680(*(undefined2 *)(iVar5 + iVar4 * 2));
        if (iVar2 == 0) goto LAB_4150e628;
      }
      goto LAB_4150e638;
    }
    iVar1 = *in_r1;
  }
  *(int *)in_r0 = iVar1;
  FUN_414d5462();
  return;
LAB_4150e628:
  while ((iVar1 != 0 && (iVar2 = FUN_414e7680(*(undefined2 *)(iVar5 + iVar1 * 2)), iVar2 != 0))) {
    iVar1 = iVar1 + -1;
  }
LAB_4150e638:
  iVar1 = (iVar1 - iVar4) + 1;
  if (iVar1 < 1) {
    uVar3 = FUN_415125b4(0);
    *(undefined4 *)in_r0 = uVar3;
  }
  else {
    QString(in_r0,(QChar *)(iVar5 + iVar4 * 2),iVar1);
  }
  return;
}
