// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，使用常量 0x7a8、0xd14、0xd18，返回处理结果。
// 名称：FUN_002672c8
// 地址：0x2672c8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002672c8(int param_1)

{
  int iVar1;

  switch(*(undefined4 *)(param_1 + 0x7a8)) {
  case 1:
    return 0x10;
  case 2:
  case 4:
    return *(int *)(param_1 + 0xd14) + 0xf;
  case 3:
    break;
  default:
    return -1;
  }
  iVar1 = *(int *)(param_1 + 0xd14);
  if (*(int *)(param_1 + 0xd14) < *(int *)(param_1 + 0xd18)) {
    iVar1 = *(int *)(param_1 + 0xd18);
  }
  if (iVar1 < 2) {
    iVar1 = 2;
  }
  return iVar1 + 0xf;
}
