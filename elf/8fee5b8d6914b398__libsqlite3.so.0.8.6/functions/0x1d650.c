// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d63c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001d650
// 地址：0x1d650
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001d650(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  ushort uVar3;

  uVar3 = *(ushort *)(param_1 + 6);
  iVar2 = (uint)uVar3 * 0x28 + 0x38;
  if ((int)((-param_2 & 7U) + param_3) < iVar2) {
    piVar1 = (int *)FUN_0001d63c(*(undefined4 *)(param_1 + 0xc),param_2,iVar2,0,param_4);
    *param_4 = piVar1;
    if (piVar1 == (int *)0x0) {
      return;
    }
    uVar3 = *(ushort *)(param_1 + 6);
  }
  else {
    piVar1 = (int *)((-param_2 & 7U) + param_2);
    *param_4 = 0;
  }
  *piVar1 = param_1;
  *(ushort *)(piVar1 + 2) = uVar3 + 1;
  piVar1[1] = (int)(piVar1 + 4);
  return;
}
