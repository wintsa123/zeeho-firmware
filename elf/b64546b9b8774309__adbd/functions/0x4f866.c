// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023138、FUN_0004542c、FUN_00076e6a、FUN_00027a16、FUN_0004549c，使用字符串 "pk7_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004f866
// 地址：0x4f866
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004f866(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = FUN_00023138(*param_1,0);
  if (iVar1 != 0) {
    uVar4 = param_1[1];
    uVar2 = FUN_0004542c(param_2);
    iVar1 = FUN_00076e6a(uVar4,uVar2);
    if (iVar1 != 0) {
      FUN_00027a16(*(undefined4 *)(param_1[1] + 4));
      uVar2 = FUN_0004549c(param_2);
      iVar1 = param_1[1];
      uVar2 = FUN_00027854(uVar2);
      *(undefined4 *)(iVar1 + 4) = uVar2;
      if (*(int *)(iVar1 + 4) != 0) {
        iVar1 = FUN_00045742(param_2);
        if (((iVar1 == 0) || (*(int *)(iVar1 + 0xc) == 0)) ||
           (*(int *)(*(int *)(iVar1 + 0xc) + 0x54) == 0)) {
          FUN_00020326(0x21,0x82,0x96,"pk7_lib.c",0x224);
        }
        else {
          iVar3 = (**(code **)(*(int *)(iVar1 + 0xc) + 0x54))(iVar1,2,0,param_1);
          if (iVar3 == -2) {
            FUN_00020326(0x21,0x82,0x96,"pk7_lib.c",0x22d);
          }
          else {
            if (0 < iVar3) {
              FUN_000717dc(iVar1);
              FUN_0002963a(param_2 + 0x10,1,3,"pk7_lib.c",0x23a);
              param_1[4] = param_2;
              return 1;
            }
            FUN_00020326(0x21,0x82,0x95,"pk7_lib.c",0x233);
          }
        }
        if (iVar1 != 0) {
          FUN_000717dc(iVar1);
        }
      }
    }
  }
  return 0;
}
