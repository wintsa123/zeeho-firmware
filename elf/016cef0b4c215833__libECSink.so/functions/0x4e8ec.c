// 功能：ECIntegration：注册 CarCmds。
// 名称：registerCarCmds
// 地址：0x4e8ec
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECIntegration::registerCarCmds(char const*, char const*, char const*, bool, unsigned int) */

undefined4 __thiscall
ECIntegration::registerCarCmds
          (ECIntegration *this,char *param_1,char *param_2,char *param_3,bool param_4,uint param_5)

{
  undefined4 uVar1;
  undefined4 *local_c;

  strcpy((char *)*local_c,param_1);
  strcpy((char *)local_c[1],param_2);
  strcpy((char *)local_c[2],param_3);
  *(bool *)(local_c + 3) = param_4;
  uVar1 = (**(code **)(**(int **)(this + 0x1f0) + 0x100))
                    (*(undefined4 *)(this + 0x1f0),local_c,param_5);
  return uVar1;
}
