// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414de02c、FUN_4156adc4、FUN_4156aef4、FUN_414d552c、FUN_4156ccec，操作全局量 PTR_FUN_4156d68c_1_41782fac、DAT_4178d6a4，根据条件分支处理，包含循环遍历。
// 名称：FUN_4156d68c
// 地址：0x4156d68c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4156d68c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  void *pvVar6;
  undefined4 uStack_2c;
  undefined4 uStack_28;

  piVar4 = param_1 + 0x19;
  *param_1 = &PTR_FUN_4156d68c_1_41782fac;
  uStack_2c = param_2;
  uStack_28 = param_3;
  FUN_414de02c(&uStack_2c,&DAT_4178d6a4,param_3,&PTR_FUN_4156d68c_1_41782fac,param_1);
  iVar1 = FUN_4156adc4();
  iVar2 = FUN_4156aef4();
  do {
    piVar4 = piVar4 + 1;
    if ((*piVar4 != 0) && (iVar3 = FUN_414d552c(*piVar4 + 0x20), iVar3 == 0)) {
      pvVar6 = (void *)*piVar4;
      if (*(int *)((int)pvVar6 + 0xc) == 0 && *(int *)((int)pvVar6 + 8) == 0) {
        *piVar4 = 0;
LAB_4156d768:
        FUN_4156ccec(pvVar6);
        operator_delete(pvVar6);
      }
      else {
        if (iVar1 != 0) {
          FUN_4156f3b4(iVar1,pvVar6);
        }
        pvVar6 = (void *)*piVar4;
        if (iVar2 == 0) {
          *piVar4 = 0;
          if (pvVar6 != (void *)0x0) goto LAB_4156d768;
        }
        else {
          iVar3 = *(int *)(*(int *)((int)pvVar6 + 0x14) + 4);
          if (iVar3 < 0) {
            iVar3 = iVar3 + 3;
          }
          FUN_415701c6(iVar2,pvVar6,pvVar6,(iVar3 >> 2) + 10);
        }
      }
    }
    *piVar4 = 0;
    if (param_1 + 0x1d == piVar4) {
      puVar5 = param_1 + 0x1e;
      FUN_4156ad7a(&uStack_2c);
      FUN_414d7bdc(param_1 + 0x20);
      while (param_1 + 0x1a != puVar5) {
        puVar5 = puVar5 + -1;
        FUN_4156fdc6(puVar5);
      }
      FUN_4156c0a0(param_1);
      return param_1;
    }
  } while( true );
}
