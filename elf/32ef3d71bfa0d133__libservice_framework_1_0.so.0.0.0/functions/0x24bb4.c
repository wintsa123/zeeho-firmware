// 功能：构造 ServiceNotifyListenerUtilBinder 对象。
// 名称：ServiceNotifyListenerUtilBinder
// 地址：0x24bb4
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceNotifyListenerUtilBinder::ServiceNotifyListenerUtilBinder(accessory::ServiceClientUtilBinder*)
    */

void __thiscall
accessory::ServiceNotifyListenerUtilBinder::ServiceNotifyListenerUtilBinder
          (ServiceNotifyListenerUtilBinder *this,ServiceClientUtilBinder *param_1)

{
  undefined4 in_r2;
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = uVar2;
  iVar1 = *(int *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = uVar2;
  *(undefined4 *)(this + 4) = in_r2;
  return;
}
