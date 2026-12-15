// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c2a0、FUN_00026992、FUN_00020326，使用字符串 "pk7_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004edd0
// 地址：0x4edd0
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0004edd0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_c;

  iVar1 = FUN_0002c2a0(*(undefined4 *)(param_1 + 0x10));
  if (param_2 == 1) {
    if (iVar1 == 0x16) {
      *(undefined4 *)(param_1 + 0xc) = param_3;
      local_c = *(int *)(param_1 + 0xc);
      if ((local_c != 0) &&
         (iVar1 = FUN_0002c2a0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x14) + 0x10)),
         iVar1 == 0x15)) {
        FUN_00026992(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x14) + 0x14));
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x14) + 0x14) = 0;
      }
    }
    else {
      FUN_00020326(0x21,0x68,0x68,"pk7_lib.c",0x58);
      local_c = 0;
    }
  }
  else if (param_2 == 2) {
    if (iVar1 == 0x16) {
      if ((*(int *)(param_1 + 0x14) == 0) ||
         (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0x14) + 0x14) == 0)) {
        local_c = 1;
      }
      else {
        local_c = 0;
      }
      *(int *)(param_1 + 0xc) = local_c;
    }
    else {
      FUN_00020326(0x21,0x68,0x68,"pk7_lib.c",0x67);
      local_c = 0;
    }
  }
  else {
    FUN_00020326(0x21,0x68,0x6e,"pk7_lib.c",0x6d);
    local_c = 0;
  }
  return local_c;
}
