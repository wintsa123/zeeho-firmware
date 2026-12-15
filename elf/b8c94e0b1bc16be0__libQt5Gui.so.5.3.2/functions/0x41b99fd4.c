// 功能：实现 putPoints：设置、写入或发送数据；调用 QPolygon::putPoints、FUN_41b9a5da、FUN_41b9a60a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：putPoints
// 地址：0x41b99fd4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPolygon::putPoints(int, int, int, int, ...) */

void QPolygon::putPoints(int param_1,int param_2,int param_3,int param_4,...)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  undefined4 *puVar5;
  undefined4 *puVar6;

  iVar2 = param_2 + param_3;
  if (*(int *)(*(int *)param_1 + 4) < iVar2) {
    FUN_41b9a5da(param_1,iVar2,param_3,*(int *)(*(int *)param_1 + 4),param_1,param_2);
  }
  if (0 < param_3) {
    iVar1 = FUN_41b9a60a(param_1);
    *(int *)(iVar1 + param_2 * 8) = param_4;
    *(undefined4 *)(iVar1 + param_2 * 8 + 4) = in_stack_00000000;
    puVar5 = &uStack00000004;
    while (param_2 = param_2 + 1, iVar2 != param_2) {
      uVar3 = puVar5[1];
      puVar6 = puVar5 + 2;
      uVar4 = *puVar5;
      iVar1 = FUN_41b9a60a(param_1);
      *(undefined4 *)(iVar1 + param_2 * 8) = uVar4;
      *(undefined4 *)(iVar1 + param_2 * 8 + 4) = uVar3;
      puVar5 = puVar6;
    }
  }
  return;
}
