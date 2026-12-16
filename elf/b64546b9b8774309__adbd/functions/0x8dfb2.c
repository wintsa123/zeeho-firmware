// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_0008e8c0、FUN_0008e9f4、FUN_0002e2f2、FUN_0002e0ee，使用字符串 "ec_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008dfb2
// 地址：0x8dfb2
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008dfb2(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    FUN_00020326(0x10,0x6f,0x43,"ec_lib.c",0x120);
    uVar2 = 0;
  }
  else {
    if (*(int *)(param_1 + 4) == 0) {
      uVar2 = FUN_0008e8c0(param_1);
      *(undefined4 *)(param_1 + 4) = uVar2;
      if (*(int *)(param_1 + 4) == 0) {
        return 0;
      }
    }
    iVar1 = FUN_0008e9f4(*(undefined4 *)(param_1 + 4),param_2);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      if (param_3 == 0) {
        FUN_0002e2f2(param_1 + 8,0);
      }
      else {
        iVar1 = FUN_0002e0ee(param_1 + 8,param_3);
        if (iVar1 == 0) {
          return 0;
        }
      }
      if (param_4 == 0) {
        FUN_0002e2f2(param_1 + 0x1c,0);
      }
      else {
        iVar1 = FUN_0002e0ee(param_1 + 0x1c,param_4);
        if (iVar1 == 0) {
          return 0;
        }
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}
