// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ade74、FUN_000b29bc，使用字符串 "NULL definition list"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b2f78
// 地址：0xb2f78
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000b2f78(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (param_2 == 0) {
    uVar2 = 0xffffffff;
    FUN_000ade74(param_1,0x25,"NULL definition list",0,0);
  }
  else {
    do {
      if ((*(int *)(param_1 + 0x3c) == 0) && (*(int *)(param_1 + 0x40) == 0)) {
        FUN_000ade74(param_1,6,0,0,0);
        return 0xffffffff;
      }
      iVar1 = FUN_000b29bc(param_1,param_2);
      if ((iVar1 < 0) && (uVar2 = 0xffffffff, iVar1 == -1)) {
        return 0xffffffff;
      }
      param_2 = *(int *)(param_2 + 0x20);
    } while (param_2 != 0);
  }
  return uVar2;
}
