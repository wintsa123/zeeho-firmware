// 功能：Json::Value::copy：复制另一个 Value，先 copyPayload 深拷贝负载，再 dupMeta 复制注释与偏移元数据。
// 名称：copy
// 地址：0x776f4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::copy(Json::Value const&) */

void __thiscall Json::Value::copy(Value *this,Value *param_1)

{
  copyPayload(this,param_1);
  dupMeta(this,param_1);
  return;
}
