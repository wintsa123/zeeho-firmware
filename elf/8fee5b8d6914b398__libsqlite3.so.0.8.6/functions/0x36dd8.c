// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00036d18、FUN_00027b68，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00036dd8
// 地址：0x36dd8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00036dd8(undefined4 *param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (*param_2 == 'w') {
    iVar2 = FUN_00036d18(param_1,0x9f,0,0,0);
    if (iVar2 == 0) {
      return 0;
    }
    *(short *)(iVar2 + 0x20) = (short)param_3;
    *(char **)(iVar2 + 0xc) = param_2;
    return iVar2;
  }
  if (*param_2 == -0x62) {
    uVar1 = *param_1;
    param_2 = *(char **)(*(int *)(*(int *)(param_2 + 0x14) + 4) + param_3 * 0x14);
    if (param_2 == (char *)0x0) {
      return 0;
    }
  }
  else {
    uVar1 = *param_1;
  }
  iVar2 = FUN_00027b68(uVar1,param_2,0);
  return iVar2;
}
