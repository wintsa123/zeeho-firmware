// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00021ea8、FUN_00029be0、FUN_000296f0、sqlite3_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00029ccc
// 地址：0x29ccc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00029ccc(int *param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5,
                undefined4 param_6,int param_7)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  int *local_28;
  int local_24;

  local_24 = 0;
  uVar3 = FUN_00021ea8(param_5,param_6,param_7);
  if ((int)uVar3 == 0) {
    local_28 = (int *)0x0;
  }
  else {
    local_28 = *(int **)((int)uVar3 + 8);
    if (local_28 != (int *)0x0) {
      *param_1 = (*param_1 + -0x14) - (*local_28 + param_7);
    }
  }
  iVar1 = FUN_00029be0(&local_28,(int)((ulonglong)uVar3 >> 0x20),*param_2,param_2[1],param_3,
                       param_3 >> 0x1f,param_4,param_4 >> 0x1f,&local_24);
  if ((iVar1 != 0) &&
     (piVar2 = (int *)FUN_000296f0(param_5,param_6,param_7,local_28), local_28 == piVar2)) {
    sqlite3_free();
    return 7;
  }
  if (local_24 == 0) {
    *param_1 = param_7 + *local_28 + *param_1 + 0x14;
  }
  return local_24;
}
