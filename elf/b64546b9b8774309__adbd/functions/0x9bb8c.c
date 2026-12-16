// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326，使用字符串 "cms_env.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009bb8c
// 地址：0x9bb8c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009bb8c(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (*param_1 == 0) {
    iVar2 = param_1[1];
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(iVar2 + 0x14);
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(iVar2 + 0x10);
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(iVar2 + 8);
    }
    uVar1 = 1;
  }
  else {
    FUN_00020326(0x2e,0x8e,0x7c,"cms_env.c",0xf3);
    uVar1 = 0;
  }
  return uVar1;
}
