// 功能：实现 insert：设置、写入或发送数据；调用 QAccessibleCache::insert、acquireId、FUN_41ad736c、operator_new、QObject::connectImpl，操作全局量 DAT_41ad7235，根据条件分支处理，返回处理结果。
// 名称：insert
// 地址：0x41ad7038
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleCache::insert(QObject*, QAccessibleInterface*) const */

undefined4 __thiscall
QAccessibleCache::insert(QAccessibleCache *this,QObject *param_1,QAccessibleInterface *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  QAccessibleInterface *local_3c [2];
  undefined4 local_34;
  int local_30;
  Connection aCStack_2c [4];
  code *local_28;
  undefined4 local_24;
  code *local_20;
  undefined4 local_1c;

  local_3c[0] = param_2;
  local_34 = acquireId();
  local_30 = (**(code **)(*(int *)local_3c[0] + 0xc))();
  if (local_30 != 0) {
    FUN_41ad736c(this + 0xc,&local_30,&local_34);
    iVar1 = local_30;
    local_24 = 0;
    local_28 = QObject::destroyed;
    local_20 = objectDestroyed;
    local_1c = 0;
    puVar2 = operator_new(0x10);
    *puVar2 = 1;
    puVar2[1] = &DAT_41ad7235;
    puVar2[2] = local_20;
    puVar2[3] = local_1c;
    QObject::connectImpl
              (aCStack_2c,iVar1,&local_28,this,&local_20,puVar2,0,0,&QObject::staticMetaObject);
    QMetaObject::Connection::~Connection(aCStack_2c);
  }
  FUN_41ad7430(this + 8,&local_34,local_3c);
  return local_34;
}
