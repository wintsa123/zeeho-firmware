// 功能：功能未能确认；可见函数指针操作。
// 名称：configSEParam
// 地址：0x4eac0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECIntegration::configSEParam(char const*, char const*) */

undefined4 __thiscall ECIntegration::configSEParam(ECIntegration *this,char *param_1,char *param_2)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(**(int **)(this + 0x1f0) + 0x158))
                    (*(undefined4 *)(this + 0x1f0),param_1,param_2);
  return uVar1;
}
