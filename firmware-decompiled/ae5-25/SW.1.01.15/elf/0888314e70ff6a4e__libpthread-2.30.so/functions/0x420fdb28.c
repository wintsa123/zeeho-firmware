// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、__clock_gettime、FUN_420ffc30，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_420fdb28
// 地址：0x420fdb28
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_420fdb28(int *param_1,undefined4 param_2,int *param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if ((uint)param_3[1] < 1000000000) {
    while( true ) {
      do {
        ExclusiveAccess(param_1);
        iVar2 = *param_1;
        bVar1 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar1);
      *param_1 = 2;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = __clock_gettime(param_2,&local_38);
      if (iVar2 != 0) break;
      local_30 = *param_3 - local_38;
      iVar2 = param_3[1] - local_34;
      local_2c = iVar2 + 1000000000;
      if (iVar2 < 0) {
        local_30 = local_30 + -1;
      }
      else {
        local_2c = iVar2;
      }
      if (local_30 < 0) {
        return 0x6e;
      }
      FUN_420ffc30(param_1,param_4 ^ 0x80,2,&local_30);
    }
  }
  return 0x16;
}
