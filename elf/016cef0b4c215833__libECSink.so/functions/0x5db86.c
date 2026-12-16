// 功能：ECSink：注册 CarCmds。
// 名称：registerCarCmds
// 地址：0x5db86
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECSink::registerCarCmds(char const*, char const*, char const*, bool, unsigned int) */

undefined4 __thiscall
ECSink::registerCarCmds
          (ECSink *this,char *param_1,char *param_2,char *param_3,bool param_4,uint param_5)

{
  undefined4 uVar1;

  uVar1 = ECIntegration::registerCarCmds
                    (*(ECIntegration **)this,param_1,param_2,param_3,param_4,param_5);
  return uVar1;
}
