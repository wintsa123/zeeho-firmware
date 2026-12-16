// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097188、FUN_000974ac，使用字符串 "invalid magic"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003617c
// 地址：0x3617c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0003617c(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_14;

  if (*param_1 == 0) {
    uStack_14 = param_2;
    iVar1 = FUN_00097188(param_1[2],(int)&uStack_14 + 2,2,param_4,param_1);
    if ((iVar1 == 2) && (uStack_14 >> 0x10 == param_2)) {
      *param_1 = 2;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
      FUN_000974ac("invalid magic");
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
