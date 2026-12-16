// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsnprintf，根据条件分支处理，返回处理结果。
// 名称：FUN_0001fa14
// 地址：0x1fa14
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0001fa14(char *param_1,size_t param_2,char *param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uStack_4;

  if ((param_2 == 0) ||
     (uStack_4 = param_4, uVar1 = vsnprintf(param_1,param_2,param_3,&uStack_4), (int)uVar1 < 0)) {
    uVar1 = 0;
  }
  else if (param_2 <= uVar1) {
    uVar1 = param_2 - 1;
  }
  return uVar1;
}
