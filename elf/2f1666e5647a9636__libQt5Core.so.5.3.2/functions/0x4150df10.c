// 功能：实现 trimmed：处理相关业务逻辑；调用 QStringRef::trimmed、FUN_414e7680，操作全局量 LAB_4150df26、LAB_4150df50，根据条件分支处理，包含循环遍历。
// 名称：trimmed
// 地址：0x4150df10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::trimmed() const */

void QStringRef::trimmed(void)

{
  int *in_r0;
  int iVar1;
  int *in_r1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar4 = in_r1[2];
  piVar3 = (int *)*in_r1;
  iVar2 = in_r1[1];
  if ((iVar4 == 0) || (piVar3 == (int *)0x0)) {
    *in_r0 = (int)piVar3;
    in_r0[1] = iVar2;
    goto LAB_4150df26;
  }
  iVar4 = iVar4 + -1;
  iVar5 = *piVar3 + *(int *)(*piVar3 + 0xc) + iVar2 * 2;
  for (iVar2 = 0; iVar2 <= iVar4; iVar2 = iVar2 + 1) {
    iVar1 = FUN_414e7680(*(undefined2 *)(iVar5 + iVar2 * 2));
    if (iVar1 == 0) goto LAB_4150df50;
  }
  goto LAB_4150df60;
LAB_4150df50:
  while ((iVar4 != 0 && (iVar1 = FUN_414e7680(*(undefined2 *)(iVar5 + iVar4 * 2)), iVar1 != 0))) {
    iVar4 = iVar4 + -1;
  }
LAB_4150df60:
  iVar5 = in_r1[1];
  iVar4 = (iVar4 - iVar2) + 1;
  *in_r0 = *in_r1;
  in_r0[1] = iVar5 + iVar2;
LAB_4150df26:
  in_r0[2] = iVar4;
  return;
}
