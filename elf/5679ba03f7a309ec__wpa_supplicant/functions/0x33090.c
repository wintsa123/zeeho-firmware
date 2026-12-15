// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00032c60、FUN_000208a8、Extract、FUN_00032dcc，使用字符串 "DPP: PRK = HKDF-Extract(<>, IKM=N.x)"，根据条件分支处理，返回处理结果。
// 名称：FUN_00033090
// 地址：0x33090
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00033090(undefined4 param_1,undefined4 param_2,undefined4 param_3,size_t param_4)

{
  int iVar1;
  undefined1 auStack_98 [64];
  undefined1 auStack_58 [64];

  memset(auStack_98,0,param_4);
  iVar1 = FUN_00032c60(param_4,auStack_98,param_4,param_1,param_2,auStack_58);
  if (-1 < iVar1) {
    FUN_000208a8(2,"DPP: PRK = HKDF-Extract(<>, IKM=N.x)",auStack_58,param_4);
    iVar1 = FUN_00032dcc(param_4,auStack_58,param_4,"second intermediate key",param_3,param_4);
    memset(auStack_58,0,param_4);
    if (-1 < iVar1) {
      FUN_000208a8(2,"DPP: k2 = HKDF-Expand(PRK, info, L)",param_3,param_4);
      return 0;
    }
  }
  return 0xffffffff;
}
