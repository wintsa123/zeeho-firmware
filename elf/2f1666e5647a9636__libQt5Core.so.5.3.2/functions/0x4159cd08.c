// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7b48、FUN_414d7bbc、FUN_414d5462、FUN_4159c7da、FUN_4159c856，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4159cd08
// 地址：0x4159cd08
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4159cd08(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_30;
  int local_2c [2];

  iVar5 = (param_2 + 1) * 4;
  if (*(int *)(*(int *)(param_1 + 8) + (param_2 + 1) * 4) == param_4) {
    local_2c[0] = *(int *)(param_1 + 4) + *(int *)(*(int *)(param_1 + 8) + iVar5 + -4) * 0x10;
    iVar1 = FUN_414d7b48(local_2c,param_3);
    FUN_414d7bbc(local_2c);
    if (iVar1 != 0) {
      iVar6 = 0;
      iVar5 = *(int *)(*(int *)(param_1 + 8) + iVar5 + 4) << 2;
      do {
        if (param_4 <= iVar6) {
          return iVar1;
        }
        iVar5 = iVar5 + 4;
        uVar3 = *(undefined4 *)(*(int *)(param_1 + 8) + iVar5);
        iVar4 = *(int *)(param_5 + iVar6 * 8);
        if (iVar4 == 0) {
          local_30 = *(undefined4 *)(param_5 + 4 + iVar6 * 8);
          FUN_414d5462();
          FUN_4159c7da(local_2c,param_1,uVar3);
          iVar4 = FUN_414d7b48(&local_30,local_2c);
          FUN_414d7bbc(local_2c);
          FUN_414d7bbc(&local_30);
          if (iVar4 == 0) {
            return 0;
          }
        }
        else {
          iVar2 = FUN_4159c856(param_1,uVar3);
          if (iVar2 != iVar4) {
            return 0;
          }
        }
        iVar6 = iVar6 + 1;
      } while( true );
    }
  }
  return 0;
}
