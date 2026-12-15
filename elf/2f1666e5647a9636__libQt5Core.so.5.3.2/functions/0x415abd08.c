// 功能：实现 disconnect：清理、释放相关资源或注销对象；调用 QMetaObject::disconnect、FUN_415aa0bc、FUN_415ab5d4，返回处理结果。
// 名称：disconnect
// 地址：0x415abd08
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::disconnect(QObject const*, int, QObject const*, int) */

void QMetaObject::disconnect(QObject *param_1,int param_2,QObject *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 local_1c [2];

  local_1c[0] = (*(code *)**(undefined4 **)param_1)();
  uVar1 = FUN_415aa0bc(local_1c,param_2);
  FUN_415ab5d4(param_1,uVar1,local_1c[0],param_3,param_4,0,0);
  return;
}
