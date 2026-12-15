// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d78c、FUN_4202d4e4、FUN_4202d858、FUN_4202cbe4、FUN_4202d844，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4202cc34
// 地址：0x4202cc34
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4
FUN_4202cc34(int *param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6,
            int *param_7)

{
  int iVar1;
  int iVar2;
  int local_34;
  undefined1 auStack_30 [16];

  iVar2 = param_1[1];
  local_34 = param_2;
  iVar1 = FUN_4202d78c(param_1,&local_34,param_6);
  if (iVar1 != 0) {
    FUN_4202d4e4(auStack_30,param_3,param_6 * param_4);
    iVar1 = FUN_4202d858(auStack_30,0,param_1,local_34);
    if (iVar1 != 0) {
      if (param_5 != 0x6c) {
        FUN_4202cbe4(*param_1 + local_34,param_4,param_6);
      }
      if (param_7 == (int *)0x0) {
        return 1;
      }
      *param_7 = local_34 + param_6 * param_4;
      return 1;
    }
  }
  FUN_4202d844(param_1,param_2,param_1[1] - iVar2);
  return 0;
}
