// 功能：实现 stripString：处理相关业务逻辑；调用 QWidgetLineControl::stripString、FUN_4186dff2、FUN_4190e958、FUN_418c7fde、FUN_4186e0ca，操作全局量 LAB_4190ef38，根据条件分支处理，包含循环遍历。
// 名称：stripString
// 地址：0x4190eee8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::stripString(QString const&) const */

QString * QWidgetLineControl::stripString(QString *param_1)

{
  undefined4 *puVar1;
  short sVar2;
  int in_r1;
  uint uVar3;
  int *in_r2;
  int iVar4;
  int iVar5;
  int iVar6;
  QString *pQVar7;
  undefined4 *local_24;

  if (*(int *)(in_r1 + 0x6c) == 0) {
    *(int *)param_1 = *in_r2;
    FUN_4186dff2();
  }
  else {
    iVar6 = 0;
    iVar5 = *(int *)(*in_r2 + 4);
    local_24 = &QArrayData::shared_null;
    pQVar7 = param_1;
    iVar4 = *(int *)(in_r1 + 0x38);
    if (iVar5 <= *(int *)(in_r1 + 0x38)) {
      iVar4 = iVar5;
    }
    for (; puVar1 = local_24, iVar6 < iVar4; iVar6 = iVar6 + 1) {
      iVar5 = *(int *)(in_r1 + 0x6c);
      if (*(char *)(iVar5 + iVar6 * 8 + 2) == '\0') {
        sVar2 = FUN_4190e958(*in_r2,iVar6,0,iVar5,pQVar7);
        if (sVar2 != *(short *)(in_r1 + 0x68)) {
          uVar3 = FUN_4190e958(*in_r2);
          goto LAB_4190ef38;
        }
      }
      else {
        uVar3 = (uint)*(ushort *)(iVar5 + iVar6 * 8);
LAB_4190ef38:
        FUN_418c7fde(&local_24,uVar3);
      }
    }
    local_24 = &QArrayData::shared_null;
    *(undefined4 **)param_1 = puVar1;
    FUN_4186e0ca(&local_24);
  }
  return param_1;
}
