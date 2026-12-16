// 功能：实现 extendObjectLifetime：处理相关业务逻辑；调用 android::RefBase::extendObjectLifetime，操作全局量 LAB_0001ae5c，返回处理结果。
// 名称：extendObjectLifetime
// 地址：0x1c024
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::RefBase::extendObjectLifetime(int) */

void __thiscall android::RefBase::extendObjectLifetime(RefBase *this,int param_1)

{
  (*(code *)&LAB_0001ae5c)(param_1,*(int *)(this + 4) + 0xc);
  return;
}
