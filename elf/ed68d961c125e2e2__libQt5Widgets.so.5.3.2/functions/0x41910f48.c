// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41910e16、FUN_41910e34、QTextFormat::~QTextFormat，操作全局量 LAB_41910f6a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41910f48
// 地址：0x41910f48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41910f48(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  piStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  FUN_41910e16(&piStack_20);
  puVar5 = (uint *)*param_1;
  uVar3 = puVar5[2] & 0x7fffffff;
  uVar1 = puVar5[1] + 1;
  if (*puVar5 < 2) {
    if (uVar1 <= uVar3) goto LAB_41910f6a;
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
  FUN_41910e34(param_1,puVar5[1],uVar3,uVar4);
LAB_41910f6a:
  iVar2 = *param_1;
  FUN_41910e16(iVar2 + *(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 4) * 0x10,&piStack_20);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  QTextFormat::~QTextFormat((QTextFormat *)&uStack_18);
  return;
}
