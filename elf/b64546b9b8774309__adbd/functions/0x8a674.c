// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e0ee、FUN_0002dd30、FUN_00020326、FUN_0002f2e2、FUN_0002f4d6，使用字符串 "bn_mod.c"，并访问全局量 LAB_0008a73c，根据条件分支处理。
// 名称：FUN_0008a674
// 地址：0x8a674
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008a674(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int local_24;
  int local_14;

  local_24 = param_3;
  if (param_1 == param_2) goto LAB_0008a73c;
  iVar1 = FUN_0002e0ee(param_1,param_2);
  do {
    if (iVar1 == 0) {
      return 0;
    }
LAB_0008a73c:
    do {
      if (local_24 < 1) {
        return 1;
      }
      local_14 = FUN_0002dd30(param_4);
      iVar1 = FUN_0002dd30(param_1);
      local_14 = local_14 - iVar1;
      if (local_14 < 0) {
        FUN_00020326(3,0x77,0x6e,"bn_mod.c",0x111);
        return 0;
      }
      if (local_24 < local_14) {
        local_14 = local_24;
      }
      if (local_14 == 0) {
        iVar1 = FUN_0002f2e2(param_1,param_1);
        if (iVar1 == 0) {
          return 0;
        }
        local_24 = local_24 + -1;
      }
      else {
        iVar1 = FUN_0002f4d6(param_1,param_1,local_14);
        if (iVar1 == 0) {
          return 0;
        }
        local_24 = local_24 - local_14;
      }
      iVar1 = FUN_0002e584(param_1,param_4);
    } while (iVar1 < 0);
    iVar1 = FUN_0002da22(param_1,param_1,param_4);
  } while( true );
}
