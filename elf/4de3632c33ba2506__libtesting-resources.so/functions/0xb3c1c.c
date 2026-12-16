// 功能：释放 TestEventListeners 默认监听器与默认事件转发器持有的资源。
// 名称：Release
// 地址：0xb3c1c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestEventListeners::Release(testing::TestEventListener*) */

undefined4 __thiscall
testing::TestEventListeners::Release(TestEventListeners *this,TestEventListener *param_1)

{
  undefined4 uVar1;

  if (param_1 == *(TestEventListener **)(this + 4)) {
    *(undefined4 *)(this + 4) = 0;
  }
  else if (param_1 == *(TestEventListener **)(this + 8)) {
    *(undefined4 *)(this + 8) = 0;
  }
  uVar1 = internal::TestEventRepeater::Release(*(TestEventRepeater **)this,param_1);
  return uVar1;
}
