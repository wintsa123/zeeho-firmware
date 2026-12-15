// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sk_num、sk_value、strlen、strncasecmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001cdf84
// 地址：0x1cdf84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001cdf84(undefined4 param_1,_STACK *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  void *pvVar2;
  size_t __n;
  int iVar3;
  int iVar4;
  char *__s;
  int local_2c [2];

  if (param_4[1] == 0) {
    iVar3 = 0;
    do {
      do {
        iVar1 = sk_num(param_2);
        iVar4 = iVar3 + 1;
        if (iVar1 <= iVar3) {
          return;
        }
        pvVar2 = sk_value(param_2,iVar3);
        (**(code **)((int)pvVar2 + 0x30))(pvVar2,local_2c,0,param_1);
        iVar1 = local_2c[0];
        iVar3 = iVar4;
      } while (local_2c[0] == 0);
      __s = *(char **)(local_2c[0] + 0xc);
      __n = strlen(__s);
    } while ((__n != param_4[3]) || (iVar4 = strncasecmp(__s,(char *)param_4[2],__n), iVar4 != 0));
    *param_4 = pvVar2;
    param_4[1] = iVar1;
  }
  return;
}
