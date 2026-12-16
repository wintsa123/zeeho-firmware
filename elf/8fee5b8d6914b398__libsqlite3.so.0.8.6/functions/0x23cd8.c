// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ce78，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00023cd8
// 地址：0x23cd8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00023cd8(int *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_2;
  if (iVar4 < 1) {
    return 0;
  }
  uVar5 = 0;
  iVar3 = 0;
  do {
    while( true ) {
      iVar2 = iVar3 * 0x30 + *param_1;
      iVar3 = iVar3 + 1;
      if (param_3 <= *(uint *)(iVar2 + 0x14)) break;
      if (iVar4 <= iVar3) {
        return uVar5;
      }
    }
    uVar1 = FUN_0001ce78(*(undefined4 *)(iVar2 + 0x10),param_3);
    iVar4 = *param_2;
    uVar5 = uVar5 | uVar1;
  } while (iVar3 < iVar4);
  return uVar5;
}
