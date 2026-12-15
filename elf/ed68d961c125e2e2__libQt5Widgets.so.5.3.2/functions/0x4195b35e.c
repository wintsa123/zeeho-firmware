// 功能：实现 data：处理相关业务逻辑；调用 QGraphicsItem::data、FUN_41954604、FUN_41960360、FUN_41960e28、FUN_41960526，操作全局量 LAB_4195b3ac，根据条件分支处理，读写参数对象字段。
// 名称：data
// 地址：0x4195b35e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::data(int) const */

int QGraphicsItem::data(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  QVariant *pQVar4;
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined4 *local_2c;
  undefined4 local_28 [2];
  undefined4 local_20;

  piVar1 = (int *)FUN_41954604();
  piVar2 = (int *)FUN_41960360(piVar1,(QVariant *)local_28,0);
  if (*piVar2 == *piVar1) {
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    *(undefined4 *)param_1 = 0;
    return param_1;
  }
  if (*(int *)(*piVar1 + 0xc) != 0) {
    piVar2 = (int *)FUN_41960360(piVar1,local_30,0);
    if (*piVar2 != *piVar1) {
      FUN_41960e28(&local_2c,*piVar2 + 0xc);
      goto LAB_4195b3ac;
    }
  }
  local_2c = &QMapDataBase::shared_null;
LAB_4195b3ac:
  local_20 = 0x80000000;
  local_28[0] = 0;
  iVar3 = FUN_41960526(local_2c,local_34);
  if (iVar3 == 0) {
    pQVar4 = (QVariant *)local_28;
  }
  else {
    pQVar4 = (QVariant *)(iVar3 + 0x10);
  }
  ::QVariant::QVariant((QVariant *)param_1,pQVar4);
  ::QVariant::~QVariant((QVariant *)local_28);
  FUN_41960e88(&local_2c);
  return param_1;
}
