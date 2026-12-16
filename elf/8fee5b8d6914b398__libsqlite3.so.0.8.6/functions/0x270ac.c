// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027028、FUN_0001cfe0，操作全局量 LAB_000270de，根据条件分支处理，包含循环遍历。
// 名称：FUN_000270ac
// 地址：0x270ac
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000270ac(undefined4 param_1,uint param_2,int param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;

  if ((param_2 != 0) && (uVar4 = param_3 * 0x14 + param_2, param_2 < uVar4)) {
    uVar3 = param_2;
    do {
      while (pcVar1 = (char *)(uVar3 + 1), *pcVar1 != 0) {
        puVar2 = (undefined4 *)(uVar3 + 0x10);
        uVar3 = uVar3 + 0x14;
        FUN_00027028(param_1,(int)*pcVar1,*puVar2);
        if (uVar4 <= uVar3) goto LAB_000270de;
      }
      uVar3 = uVar3 + 0x14;
    } while (uVar3 < uVar4);
  }
LAB_000270de:
  FUN_0001cfe0(param_1,param_2);
  return;
}
