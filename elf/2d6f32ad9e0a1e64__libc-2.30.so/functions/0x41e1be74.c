// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e1cd84、FUN_41e1b6a8、FUN_41e1d274、FUN_41e1cecc、__res_randomid，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41e1be74
// 地址：0x41e1be74
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e1be74(int *param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;

  if ((param_2 == 0) ||
     (((*param_1 == 0 || *param_1 == 5 && ((param_1[1] & 0xfffffffdU) == 0)) &&
      ((param_1[2] == 0 || ((param_1[2] & 0xfffffffeU) == 0x2c0)))))) {
    iVar2 = FUN_41e1cd84();
  }
  else {
    iVar2 = FUN_41e1b6a8(param_1);
  }
  if (iVar2 != 0) {
    iVar3 = FUN_41e1d274(param_1,iVar2);
    FUN_41e1cecc(iVar2);
    if (iVar3 != 0) {
      if (param_2 == 0) {
        return 0;
      }
      uVar1 = __res_randomid();
      *(undefined2 *)(param_1 + 0x10) = uVar1;
      return 0;
    }
  }
  return 0xffffffff;
}
