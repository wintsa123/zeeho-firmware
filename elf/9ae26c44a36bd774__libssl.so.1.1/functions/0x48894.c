// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042048、FUN_000253e8、FUN_00053064，使用字符串 "ssl/statem/statem_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00048894
// 地址：0x48894
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00048894(int param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;

  uVar3 = *(int *)(param_1 + 0x400) + 1;
  *(uint *)(param_1 + 0x400) = uVar3;
  if (0x20 < uVar3) {
    FUN_00042048(param_1,0x2f,0x206,0x84,"ssl/statem/statem_lib.c",0x25d);
    return false;
  }
  iVar2 = FUN_000253e8(param_1 + 0x638);
  if (iVar2 != 0) {
    FUN_00042048(param_1,10,0x206,0xb6,"ssl/statem/statem_lib.c",0x267);
    return false;
  }
  if (param_2[1] != 0) {
    iVar2 = param_2[1] + -1;
    bVar1 = *(byte *)*param_2;
    *param_2 = (byte *)*param_2 + 1;
    param_2[1] = iVar2;
    if (iVar2 == 0) {
      if (1 < bVar1) {
        FUN_00042048(param_1,0x2f,0x206,0x7a,"ssl/statem/statem_lib.c",0x279);
        return false;
      }
      if ((bVar1 == 1) && ((*(uint *)(param_1 + 0x28) & 1) == 0)) {
        *(undefined4 *)(param_1 + 0x5d8) = 0;
      }
      iVar2 = FUN_00053064(param_1,0);
      return iVar2 != 0;
    }
  }
  FUN_00042048(param_1,0x32,0x206,0x7a,"ssl/statem/statem_lib.c",0x26e);
  return false;
}
