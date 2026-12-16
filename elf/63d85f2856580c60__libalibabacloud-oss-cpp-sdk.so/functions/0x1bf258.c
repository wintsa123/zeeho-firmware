// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bf114，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001bf258
// 地址：0x1bf258
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001bf258(double *param_1)

{
  byte bVar1;
  int iVar2;

  bVar1 = *(byte *)(param_1 + 1);
  if (bVar1 != 3) {
    if (bVar1 < 4) {
      if (bVar1 == 1) {
        if ((*(int *)((int)param_1 + 4) < 0) || (*(int *)((int)param_1 + 4) != 0)) {
          return false;
        }
        return true;
      }
      if (bVar1 == 2) {
        return *(int *)((int)param_1 + 4) == 0;
      }
    }
    return false;
  }
  if (((0.0 <= *param_1) && (*param_1 <= 4294967295.0)) &&
     (iVar2 = FUN_001bf114(SUB84(*param_1,0)), iVar2 != 0)) {
    return true;
  }
  return false;
}
