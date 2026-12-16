// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextFormat::QTextFormat、FUN_41b27680、QTextFormat::~QTextFormat，操作全局量 LAB_41b277fa，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b277cc
// 地址：0x41b277cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b277cc(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint *puVar9;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uVar5 = *param_2;
  uVar6 = param_2[1];
  uStack_18 = param_3;
  uStack_14 = param_4;
  QTextFormat::QTextFormat((QTextFormat *)&uStack_18,(QTextFormat *)(param_2 + 2));
  puVar9 = (uint *)*param_1;
  uVar3 = puVar9[2] & 0x7fffffff;
  uVar1 = puVar9[1] + 1;
  if (*puVar9 < 2) {
    if (uVar1 <= uVar3) goto LAB_41b277fa;
    uVar8 = 8;
  }
  else if (uVar3 < uVar1) {
    uVar8 = 8;
  }
  else {
    uVar8 = 0;
  }
  if (uVar3 < uVar1) {
    uVar3 = uVar1;
  }
  FUN_41b27680(param_1,puVar9[1],uVar3,uVar8);
LAB_41b277fa:
  iVar4 = *param_1;
  iVar7 = *(int *)(iVar4 + 0xc) + *(int *)(iVar4 + 4) * 0x10;
  iVar2 = iVar4 + iVar7;
  *(undefined4 *)(iVar4 + iVar7) = uVar5;
  *(undefined4 *)(iVar2 + 4) = uVar6;
  QTextFormat::QTextFormat((QTextFormat *)(iVar2 + 8),(QTextFormat *)&uStack_18);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  QTextFormat::~QTextFormat((QTextFormat *)&uStack_18);
  return;
}
