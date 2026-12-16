// 功能：实现 Core_Resource_CheckSurface：检查条件或比较数据并返回判断结果；调用 Core_GetIdentity、Core_Resource_GetClient，根据条件分支处理。
// 名称：Core_Resource_CheckSurface
// 地址：0x46b18
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
Core_Resource_CheckSurface
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = Core_GetIdentity();
  if (iVar1 == *(int *)(core_dfb + 8)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    if (*(int *)(core_dfb + 0x2c) != 0) {
      Core_GetIdentity();
      iVar1 = Core_Resource_GetClient();
      if (iVar1 == 0) {
        uVar2 = 0x192fa3ac;
      }
      else {
        uVar2 = (**(code **)(iVar1 + 0x14))
                          (iVar1,param_1,param_2,*(code **)(iVar1 + 0x14),param_3,param_4,param_5);
      }
    }
  }
  return uVar2;
}
