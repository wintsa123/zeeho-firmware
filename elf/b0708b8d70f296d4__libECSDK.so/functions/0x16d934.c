// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0016df48、FUN_0016deb0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0016d934
// 地址：0x16d934
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0016d934(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  byte abStack_20 [8];
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  local_14 = param_1 * 4 + 0x11;
  iVar2 = local_14 * local_14 + 7;
  iVar1 = local_14 * local_14 + 0xe;
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  memset(param_2,0,(iVar1 >> 3) + 1);
  *param_2 = (char)local_14;
  FUN_0016df48(6,0,1,local_14,param_2);
  FUN_0016df48(0,6,local_14,1,param_2);
  FUN_0016df48(0,0,9,9,param_2);
  FUN_0016df48(local_14 + -8,0,8,9,param_2);
  FUN_0016df48(0,local_14 + -8,9,8,param_2);
  local_18 = FUN_0016deb0(param_1,abStack_20);
  for (local_c = 0; local_c < local_18; local_c = local_c + 1) {
    for (local_10 = 0; local_10 < local_18; local_10 = local_10 + 1) {
      if ((((local_c != 0) || (local_10 != 0)) && ((local_c != 0 || (local_10 != local_18 + -1))))
         && ((local_c != local_18 + -1 || (local_10 != 0)))) {
        FUN_0016df48(abStack_20[local_c] - 2,abStack_20[local_10] - 2,5,5,param_2);
      }
    }
  }
  if (6 < param_1) {
    FUN_0016df48(local_14 + -0xb,0,3,6,param_2);
    FUN_0016df48(0,local_14 + -0xb,6,3,param_2);
  }
  return;
}
