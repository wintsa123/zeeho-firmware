// 功能：构造 StorageStateChange 对象。
// 名称：StorageStateChange
// 地址：0x41f9836c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* StorageStateChange::StorageStateChange(QString, StorageChangeState, StorageNextActiontion) */

StorageStateChange * __thiscall
StorageStateChange::StorageStateChange
          (StorageStateChange *this,QString *param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 **)this = &QArrayData::shared_null;
  QString::operator=((QString *)this,param_2);
  *(undefined4 *)(this + 4) = param_3;
  *(undefined4 *)(this + 8) = param_4;
  return this;
}
