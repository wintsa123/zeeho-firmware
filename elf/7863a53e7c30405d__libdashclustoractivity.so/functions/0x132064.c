// 功能：InstanceElecConsume::GetInstance：单例获取，全局 instance 为空时 new 0x28 字节并以传入 QObject 构造 InstanceElecConsume，保存到 instance 后返回。
// 名称：GetInstance
// 地址：0x132064
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* InstanceElecConsume::GetInstance(QObject*) */

InstanceElecConsume * InstanceElecConsume::GetInstance(QObject *param_1)

{
  InstanceElecConsume *this;

  if (instance == (InstanceElecConsume *)0x0) {
    this = operator_new(0x28);
    InstanceElecConsume(this,param_1);
    instance = this;
  }
  return instance;
}
