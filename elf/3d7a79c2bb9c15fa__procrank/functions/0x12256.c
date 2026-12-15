// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000132e0、malloc、__errno_location、lseek64、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00012256
// 地址：0x12256
// 组件：procrank
// 反编译器：Ghidra 12.2

int FUN_00012256(int *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6
                ,undefined4 *param_7,int *param_8)

{
  int iVar1;
  void *__buf;
  int *piVar2;
  ssize_t sVar3;
  bool bVar4;
  longlong lVar5;
  __off64_t _Var6;

  if (param_1 != (int *)0x0) {
    bVar4 = param_4 <= param_6;
    if (param_6 == param_4) {
      bVar4 = param_3 <= param_5;
    }
    if (((bVar4) && (param_7 != (undefined4 *)0x0)) && (param_8 != (int *)0x0)) {
      if (param_4 == param_6 && param_3 == param_5) {
        *param_7 = 0;
        *param_8 = 0;
        return 0;
      }
      lVar5 = FUN_000132e0(param_3,param_4,*(int *)(*param_1 + 8),*(int *)(*param_1 + 8) >> 0x1f);
      iVar1 = FUN_000132e0(param_5 - param_3,(param_6 - param_4) - (uint)(param_5 < param_3),
                           *(int *)(*param_1 + 8),*(int *)(*param_1 + 8) >> 0x1f);
      __buf = malloc(iVar1 << 3);
      if (__buf == (void *)0x0) {
        piVar2 = __errno_location();
        return *piVar2;
      }
      _Var6 = lseek64(param_1[4],lVar5 << 3,0);
      if ((int)_Var6 == -1) {
        piVar2 = __errno_location();
        iVar1 = *piVar2;
        free(__buf);
        return iVar1;
      }
      sVar3 = read(param_1[4],__buf,iVar1 << 3);
      if (sVar3 == 0) {
        *param_8 = 0;
        free(__buf);
        *param_7 = 0;
        return 0;
      }
      if ((-1 < sVar3) && ((sVar3 < 1 || (iVar1 * 8 <= sVar3)))) {
        *param_7 = __buf;
        *param_8 = iVar1;
        return 0;
      }
      if (sVar3 < 0) {
        piVar2 = __errno_location();
        iVar1 = *piVar2;
      }
      else {
        iVar1 = -1;
      }
      free(__buf);
      return iVar1;
    }
  }
  return -1;
}
