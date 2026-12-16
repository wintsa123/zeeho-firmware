// 功能：析构 Content 对象。
// 名称：~Content
// 地址：0x5a594
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECAccelerometerStatus>::~Content() */

Content<ECSDKFrameWork::ECAccelerometerStatus> * __thiscall
ECVariant::Content<ECSDKFrameWork::ECAccelerometerStatus>::~Content
          (Content<ECSDKFrameWork::ECAccelerometerStatus> *this)

{
  operator_delete(this);
  return this;
}
