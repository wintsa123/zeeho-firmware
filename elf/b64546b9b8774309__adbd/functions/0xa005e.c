// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c2a0、FUN_00020326，使用字符串 "cms_lib.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_000a005e
// 地址：0xa005e
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000a005e(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_0002c2a0(*param_1);
  if (iVar1 == 0x16) {
    iVar1 = param_1[1] + 0xc;
  }
  else if (iVar1 == 0x17) {
    iVar1 = *(int *)(param_1[1] + 4);
  }
  else {
    FUN_00020326(0x2e,0x80,0x98,"cms_lib.c",0x1b2);
    iVar1 = 0;
  }
  return iVar1;
}
