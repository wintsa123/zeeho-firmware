// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418ffdd4、FUN_418ffefc、FUN_418ffdfa，操作全局量 LAB_41900038，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41900014
// 地址：0x41900014
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41900014(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined1 auStack_28 [24];

  FUN_418ffdd4(auStack_28);
  puVar5 = (uint *)*param_1;
  uVar3 = puVar5[2] & 0x7fffffff;
  uVar1 = puVar5[1] + 1;
  if (*puVar5 < 2) {
    if (uVar1 <= uVar3) goto LAB_41900038;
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
  FUN_418ffefc(param_1,puVar5[1],uVar3,uVar4);
LAB_41900038:
  iVar2 = *param_1;
  FUN_418ffdd4(iVar2 + *(int *)(iVar2 + 4) * 0x18 + *(int *)(iVar2 + 0xc),auStack_28);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  FUN_418ffdfa(auStack_28);
  return;
}
