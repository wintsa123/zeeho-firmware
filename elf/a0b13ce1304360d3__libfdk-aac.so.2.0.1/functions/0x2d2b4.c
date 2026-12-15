// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cebc、FUN_000a8b30、FUN_0002ce8c、FUN_00043b58、FUN_00043bf4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002d2b4
// 地址：0x2d2b4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0002d2b4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    return 0x2020;
  }
  iVar1 = FUN_0002cebc(0);
  if (iVar1 != 0) {
    FUN_000a8b30(iVar1,0x10c);
    iVar2 = FUN_0002ce8c(0);
    *(int *)(iVar1 + 0xf8) = iVar2;
    if (iVar2 != 0) {
      iVar3 = FUN_00043b58(iVar1 + 0xe4,param_2,param_3,iVar2);
      if (iVar3 == 0) {
        iVar3 = FUN_00043bf4(iVar1 + 0xe0,param_2,param_3,param_4,iVar2);
        if (iVar3 == 0) {
          iVar3 = FUN_00043d04(iVar1 + 0xdc,param_2,param_3,param_4,iVar2);
          if ((iVar3 == 0) && (iVar3 = FUN_000450c0(iVar1 + 0xd8,param_2,iVar2), iVar3 == 0)) {
            *(undefined4 *)(iVar1 + 0xfc) = param_3;
            *(undefined4 *)(iVar1 + 0x100) = param_2;
            *(undefined4 *)(iVar1 + 0x104) = param_4;
          }
        }
      }
      *param_1 = iVar1;
      return iVar3;
    }
  }
  *param_1 = iVar1;
  return 0x3120;
}
