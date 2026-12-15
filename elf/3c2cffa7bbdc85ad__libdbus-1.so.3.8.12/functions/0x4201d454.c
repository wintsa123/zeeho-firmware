// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4201d334、FUN_4201d33c、FUN_4201d344、FUN_4201d360，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4201d454
// 地址：0x4201d454
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4201d454(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  if (param_2 == 0) {
    if (*(int *)(param_3 + 8) != -1) {
      iVar1 = FUN_4201d334();
      return iVar1 != 0;
    }
  }
  else if (param_2 == 1) {
    if (*(int *)(param_3 + 4) != -1) {
      iVar1 = FUN_4201d33c(param_1,*(int *)(param_3 + 4));
      return iVar1 != 0;
    }
  }
  else if (param_2 == 3) {
    if (*(int *)(param_3 + 0xc) != 0) {
      iVar1 = FUN_4201d344();
      return iVar1 != 0;
    }
  }
  else if ((param_2 == 2) && (*(int *)(param_3 + 0x10) != 0)) {
    iVar1 = FUN_4201d360(param_1,*(int *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x14),param_4,
                         param_4);
    return iVar1 != 0;
  }
  return true;
}
