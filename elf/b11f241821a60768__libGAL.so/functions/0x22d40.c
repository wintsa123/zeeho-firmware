// 功能：实现 gcoSURF_ResetSurWH：清理、释放相关资源或注销对象；调用 FUN_0002e84c、FUN_00020638，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：gcoSURF_ResetSurWH
// 地址：0x22d40
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoSURF_ResetSurWH(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;

  *(undefined4 *)(param_1 + 0x20) = param_2;
  *(undefined4 *)(param_1 + 0x24) = param_3;
  *(undefined4 *)(param_1 + 0x28) = param_4;
  *(undefined4 *)(param_1 + 0x2c) = param_5;
  iVar1 = FUN_0002e84c(param_6,param_1 + 0x34,0,param_4,param_4);
  if (-1 < iVar1) {
    FUN_00020638(param_1);
    iVar1 = 0;
    iVar2 = *(int *)(param_1 + 0x200) * *(int *)(param_1 + 0x50);
    *(int *)(param_1 + 0x54) = iVar2;
    *(uint *)(param_1 + 0x58) = iVar2 * (uint)*(byte *)(param_1 + 0x198);
  }
  return iVar1;
}
