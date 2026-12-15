// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013178、FUN_000130e4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011ff0
// 地址：0x11ff0
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

int FUN_00011ff0(int *param_1,int *param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  int local_28;
  int local_24;

  iVar1 = FUN_00013178(*param_1,*param_1 + 0xa4,0xe,0,param_3,&local_28);
  if (iVar1 == 0) {
    if (local_28 == 0) {
      iVar1 = 2;
      *param_4 = 1;
    }
    else {
      local_24 = iVar1;
      iVar1 = FUN_000130e4(*param_1,*param_1 + 0x10,1,0,&local_24);
      if (iVar1 == 0) {
        do {
          if (param_3 == local_28) {
            return 2;
          }
          if (*param_2 == local_28 - local_24) {
            return 0;
          }
          iVar1 = FUN_00013178(*param_1,*param_1 + 0xa4,0xe,0,local_28,&local_28);
        } while (iVar1 == 0);
      }
    }
  }
  return iVar1;
}
