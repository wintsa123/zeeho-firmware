// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005044c、FUN_000484cc，操作全局量 LAB_000487fe，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000487c4
// 地址：0x487c4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000487c4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  if (param_1 == 0) {
    return 0xffffd8f2;
  }
  if (*(int *)(param_1 + 4) == 2) {
    return 0xffffd8f0;
  }
  switch(param_2) {
  case 0:
    iVar1 = FUN_0005044c(*(undefined4 *)(param_1 + 0x10),0xb,param_3,param_1 + 0x14);
    break;
  case 1:
    iVar1 = FUN_0005044c(*(undefined4 *)(param_1 + 0x10),0xc,param_3,param_1 + 0x14);
    break;
  case 2:
    iVar1 = FUN_0005044c(*(undefined4 *)(param_1 + 0x10),0,param_3,param_1 + 0x14);
    break;
  case 3:
    iVar1 = FUN_0005044c(*(undefined4 *)(param_1 + 0x10),2,param_3,param_1 + 0x14);
    break;
  case 4:
    iVar1 = FUN_0005044c(*(undefined4 *)(param_1 + 0x10),3,param_3,param_1 + 0x14);
    break;
  default:
    return 0xffffd8f5;
  case 6:
    iVar1 = FUN_0005044c(*(undefined4 *)(param_1 + 0x10),5,param_3,param_1 + 0x14);
    break;
  case 7:
    iVar1 = FUN_0005044c(*(undefined4 *)(param_1 + 0x10),6,param_3,param_1 + 0x14);
    break;
  case 8:
    iVar1 = FUN_0005044c(*(undefined4 *)(param_1 + 0x10),8,param_3,param_1 + 0x14);
    break;
  case 9:
    iVar1 = FUN_0005044c(*(undefined4 *)(param_1 + 0x10),9,param_3,param_1 + 0x14);
    if (iVar1 != 0) {
      return 0xffffd8f0;
    }
    goto LAB_000487fe;
  }
  if (iVar1 != 0) {
    return 0xffffd8f4;
  }
LAB_000487fe:
  FUN_000484cc(param_1);
  return 0;
}
