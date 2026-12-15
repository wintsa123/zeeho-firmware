// 功能：构造 ProgressEvent 对象。
// 名称：ProgressEvent
// 地址：0x209ec4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ProgressEvent::ProgressEvent() */

ProgressEvent * __thiscall Aws::S3::Model::ProgressEvent::ProgressEvent(ProgressEvent *this)

{
  Progress::Progress((Progress *)this);
  this[0x30] = (ProgressEvent)0x0;
  return this;
}
