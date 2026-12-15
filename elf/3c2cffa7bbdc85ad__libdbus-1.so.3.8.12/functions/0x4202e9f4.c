// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d690、FUN_4202d858、FUN_4202d824，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4202e9f4
// 地址：0x4202e9f4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202e9f4(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = param_1[1];
  if (iVar3 == 0) {
    return 1;
  }
  if (param_2[1] == 0) {
    return 1;
  }
  bVar1 = *(char *)(*param_1 + iVar3 + -1) == '/';
  if (bVar1 && *(char *)*param_2 == '/') {
    FUN_4202d690(param_1,1);
    uVar2 = FUN_4202d858(param_2,0,param_1,param_1[1]);
    return uVar2;
  }
  if (*(char *)*param_2 != '/' && !bVar1) {
    iVar3 = FUN_4202d824(param_1,0x2f);
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = param_1[1];
  }
  uVar2 = FUN_4202d858(param_2,0,param_1,iVar3);
  return uVar2;
}
