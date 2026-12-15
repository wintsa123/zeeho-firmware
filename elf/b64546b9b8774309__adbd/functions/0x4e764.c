// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004fa72、FUN_0004ff0c、FUN_0005092c，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0004e764
// 地址：0x4e764
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0004e764(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;

  switch(param_1) {
  case 10:
    iVar2 = FUN_0004fa72(param_4 + 2,*param_2);
    if (iVar2 < 1) {
      return 0;
    }
  case 0xc:
    uVar1 = FUN_0004ff0c(*param_2,*param_4);
    param_4[1] = uVar1;
    if (param_4[1] == 0) {
      return 0;
    }
    break;
  case 0xb:
  case 0xd:
    iVar2 = FUN_0005092c(*param_2,param_4[1]);
    if (iVar2 < 1) {
      return 0;
    }
  }
  return 1;
}
