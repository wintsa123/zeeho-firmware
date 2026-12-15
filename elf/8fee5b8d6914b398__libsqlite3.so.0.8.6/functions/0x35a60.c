// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000355e4，使用字符串 "access to %s.%s is prohibited"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00035a60
// 地址：0x35a60
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00035a60(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;

  iVar2 = *param_1;
  uVar1 = 0;
  if (*(char *)(iVar2 + 0x99) == '\0') {
    uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0x10) + param_4 * 0x10);
    uVar1 = (**(code **)(iVar2 + 0x128))
                      (*(undefined4 *)(iVar2 + 300),0x14,param_2,param_3,uVar3,param_1[0x70]);
    if (uVar1 == 1) {
      bVar4 = *(int *)(iVar2 + 0x14) == 2;
      if (*(int *)(iVar2 + 0x14) < 3) {
        bVar4 = param_4 == 0;
      }
      if (bVar4) {
        FUN_000355e4(param_1,"access to %s.%s is prohibited",param_2,param_3);
      }
      else {
        FUN_000355e4(param_1,"access to %s.%s.%s is prohibited",uVar3,param_2,param_3);
      }
      param_1[3] = 0x17;
      return 1;
    }
    if ((uVar1 & 0xfffffffd) != 0) {
      FUN_000355e4(param_1,"authorizer malfunction");
      param_1[3] = 1;
      return uVar1;
    }
  }
  return uVar1;
}
