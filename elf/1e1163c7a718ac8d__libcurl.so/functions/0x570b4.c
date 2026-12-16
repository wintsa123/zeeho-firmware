// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cc20，操作全局量 DAT_00076d7c、DAT_00076d34，根据条件分支处理，包含循环遍历。
// 名称：FUN_000570b4
// 地址：0x570b4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000570b4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  if ((*(int *)(param_1 + 0xc) != 0) &&
     (puVar4 = *(undefined4 **)(*(int *)(param_1 + 0xc) + (param_2 + 0x48) * 4),
     puVar4 != (undefined4 *)0x0)) {
    puVar2 = puVar4;
    do {
      if ((undefined *)*puVar2 == &DAT_00076d7c) {
        iVar1 = (**(code **)(DAT_00076d34 + 0x20))
                          (puVar2,param_1,&DAT_00076d34,*(code **)(DAT_00076d34 + 0x20),param_4);
        if (iVar1 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = 0x50;
        }
        FUN_0001cc20(puVar4,puVar2,param_1);
        return uVar3;
      }
      puVar2 = (undefined4 *)puVar2[1];
    } while (puVar2 != (undefined4 *)0x0);
  }
  return 0;
}
