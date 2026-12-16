// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRegExp::QRegExp、FUN_415540a0、QRegExp::~QRegExp，操作全局量 LAB_4155426a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41554248
// 地址：0x41554248
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41554248(int *param_1,QRegExp *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *piVar6;
  QRegExp *pQStack_14;

  piVar6 = param_1;
  pQStack_14 = param_2;
  QRegExp::QRegExp((QRegExp *)&pQStack_14,param_2);
  puVar5 = (uint *)*param_1;
  uVar3 = puVar5[2] & 0x7fffffff;
  uVar1 = puVar5[1] + 1;
  if (*puVar5 < 2) {
    if (uVar1 <= uVar3) goto LAB_4155426a;
    uVar4 = 8;
  }
  else if (uVar3 < uVar1) {
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar3 < uVar1) {
    uVar3 = uVar1;
  }
  FUN_415540a0(param_1,puVar5[1],uVar3,uVar4,piVar6);
LAB_4155426a:
  iVar2 = *param_1;
  QRegExp::QRegExp((QRegExp *)(iVar2 + *(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 4) * 4),
                   (QRegExp *)&pQStack_14);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  QRegExp::~QRegExp((QRegExp *)&pQStack_14);
  return;
}
