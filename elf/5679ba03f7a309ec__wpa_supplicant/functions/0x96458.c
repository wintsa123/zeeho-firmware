// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsnprintf、malloc、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00096458
// 地址：0x96458
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00096458(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *__s;
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (((param_1 != 0) && (*(int *)(param_1 + 0xa8) != 0)) &&
     (*(int *)(*(int *)(param_1 + 0xa8) + 8) != 0)) {
    uStack_8 = param_3;
    uStack_4 = param_4;
    iVar1 = vsnprintf((char *)0x0,0,param_2,&uStack_8);
    __s = malloc(iVar1 + 1U);
    if (__s != (char *)0x0) {
      vsnprintf(__s,iVar1 + 1U,param_2,&uStack_8);
      (**(code **)(*(int *)(param_1 + 0xa8) + 8))(*(undefined4 *)(param_1 + 0xa4),__s);
      free(__s);
    }
  }
  return;
}
