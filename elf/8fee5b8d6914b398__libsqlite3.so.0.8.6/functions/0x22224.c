// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_00022224
// 地址：0x22224
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00022224(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  switch(param_3) {
  case 0x61:
  case 0x6c:
  case 0x73:
    return *param_1;
  case 0x62:
    break;
  case 99:
  case 0x6e:
  case 0x70:
    return 1;
  default:
    return *param_2 * *param_1 * 3;
  case 0x79:
    return *param_2 * *param_1;
  }
  iVar1 = *param_1 + 0x1f;
  iVar2 = *param_1 + 0x3e;
  if (-1 < iVar1) {
    iVar2 = iVar1;
  }
  return *param_2 * (iVar2 >> 5);
}
