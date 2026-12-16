// 功能：Value：复制 Payload。
// 名称：copyPayload
// 地址：0x776dc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::copyPayload(Json::Value const&) */

void __thiscall Json::Value::copyPayload(Value *this,Value *param_1)

{
  releasePayload(this);
  dupPayload(this,param_1);
  return;
}
