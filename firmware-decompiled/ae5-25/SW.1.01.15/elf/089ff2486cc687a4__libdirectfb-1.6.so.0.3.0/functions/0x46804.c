// 功能：功能未能确认；可见对 Core_GetIdentity、fusion_object_create 的调用。
// 名称：dfb_core_create_surface_allocation
// 地址：0x46804
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_core_create_surface_allocation
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    param_1 = core_dfb;
  }
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x1c);
  uVar1 = Core_GetIdentity();
  fusion_object_create(uVar2,uVar3,uVar1,param_4);
  return;
}
