// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000111fc、FUN_00011684、FUN_000116f4、FUN_00010f80，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000117dc
// 地址：0x117dc
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

undefined4 FUN_000117dc(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_000111fc(*(undefined4 *)(param_1 + 4),param_2,*param_3,param_4,param_4);
  uVar3 = 0;
  if (iVar1 != 0) {
    if (*param_3 != '\0') {
      param_3 = param_3 + 1;
    }
    iVar2 = FUN_00011684(*(undefined4 *)(param_1 + 8),param_3);
    FUN_000116f4(*(undefined4 *)(param_1 + 8),iVar2,param_4);
    FUN_00010f80(*(undefined4 *)(param_1 + 4),iVar1,-iVar2);
    uVar3 = 1;
    *(undefined4 *)(param_1 + 0xc) = 1;
  }
  return uVar3;
}
