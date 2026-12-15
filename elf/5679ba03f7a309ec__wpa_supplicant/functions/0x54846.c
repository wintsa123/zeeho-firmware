// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsnprintf，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00054846
// 地址：0x54846
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00054846(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *__arg;
  char acStack_20c [499];
  undefined1 local_19;
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (*(int *)(*param_1 + 0x8b0) != 0) {
    __arg = &uStack_8;
    uStack_8 = param_3;
    uStack_4 = param_4;
    vsnprintf(acStack_20c,500,param_2,__arg);
    local_19 = 0;
    iVar1 = *param_1;
    (**(code **)(iVar1 + 0x8b0))(*(undefined4 *)(iVar1 + 0x8ac),2,acStack_20c,iVar1,__arg);
  }
  return;
}
