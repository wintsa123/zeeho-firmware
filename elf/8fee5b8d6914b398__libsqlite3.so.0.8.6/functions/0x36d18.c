// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026098、FUN_0001dae8、FUN_00025df4、FUN_000355e4、large，使用字符串 "Expression tree is too large (maximum depth %…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00036d18
// 地址：0x36d18
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00036d18(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;

  if ((param_2 == 0x1c) && (param_1[9] == 0)) {
    iVar1 = FUN_00026098(*param_1,param_3,param_4,0,param_4);
  }
  else {
    iVar1 = FUN_0001dae8(*param_1,param_2 & 0xff,param_5,1);
    FUN_00025df4(*param_1,iVar1,param_3,param_4);
  }
  if (iVar1 != 0) {
    if (*(int *)(*param_1 + 0x6c) < *(int *)(iVar1 + 0x18)) {
      FUN_000355e4(param_1,"Expression tree is too large (maximum depth %d)");
      return iVar1;
    }
  }
  return iVar1;
}
