// 功能：析构 Content 对象。
// 名称：~Content
// 地址：0x5a570
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECVehicleLocation>::~Content() */

Content<ECSDKFrameWork::ECVehicleLocation> * __thiscall
ECVariant::Content<ECSDKFrameWork::ECVehicleLocation>::~Content
          (Content<ECSDKFrameWork::ECVehicleLocation> *this)

{
  operator_delete(this);
  return this;
}
