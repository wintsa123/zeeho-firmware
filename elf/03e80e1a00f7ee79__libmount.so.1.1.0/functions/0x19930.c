// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00036914，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00019930
// 地址：0x19930
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00019930(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  uVar2 = param_1[1];
  if (uVar2 != 0) {
    iVar3 = 0;
    uVar4 = 0;
    do {
      iVar5 = *param_1 + iVar3;
      if (*(int *)(iVar5 + 8) << 0x1d < 0) {
        iVar1 = FUN_00036914(param_2,*(undefined4 *)(*param_1 + iVar3));
        if (iVar1 != 0) {
          return *(undefined4 *)(iVar5 + 4);
        }
        uVar2 = param_1[1];
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0xc;
    } while (uVar4 < uVar2);
  }
  return 0;
}
