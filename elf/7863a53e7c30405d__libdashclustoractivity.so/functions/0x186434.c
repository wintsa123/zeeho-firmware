// 功能：DeviceListView：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x186434
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListView::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
DeviceListView::qt_metacall(DeviceListView *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  puVar3 = param_4;
  iVar1 = QTableView::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 2) {
        FUN_0018631c(this,0,iVar1,param_4,puVar3);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 2) {
        puVar3 = (undefined4 *)*param_4;
        if ((iVar1 == 1) && (*(int *)param_4[1] == 0)) {
          uVar2 = QMetaTypeId<DeviceListItemData*>::qt_metatype_id();
          *puVar3 = uVar2;
        }
        else {
          *puVar3 = 0xffffffff;
        }
      }
    }
    iVar1 = iVar1 + -2;
  }
  return iVar1;
}
