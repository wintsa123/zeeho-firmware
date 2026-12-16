// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00020326、FUN_0002977c，使用字符串 "evp_enc.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00041a5e
// 地址：0x41a5e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00041a5e(int *param_1,int param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint local_10;
  int local_c;

  *param_3 = 0;
  local_10 = *(uint *)(*param_1 + 4);
  if ((param_1[0x17] & 0x100U) != 0) {
    if (param_1[3] == 0) {
      *param_3 = 0;
      return 1;
    }
    FUN_00020326(6,0x65,0x8a,"evp_enc.c",0x1c2);
    return 0;
  }
  if (local_10 < 2) {
    *param_3 = 0;
  }
  else {
    if ((param_1[3] != 0) || (param_1[0x19] == 0)) {
      FUN_00020326(6,0x65,0x6d,"evp_enc.c",0x1cc);
      return 0;
    }
    if (0x20 < local_10) {
      FUN_0002977c("evp_enc.c",0x1cf,"b <= sizeof ctx->final");
    }
    uVar1 = (uint)*(byte *)((int)param_1 + local_10 + 0x6b);
    if ((uVar1 == 0) || ((int)local_10 < (int)uVar1)) {
      FUN_00020326(6,0x65,100,"evp_enc.c",0x1d3);
      return 0;
    }
    for (local_c = 0; local_c < (int)uVar1; local_c = local_c + 1) {
      if (uVar1 != *(byte *)((int)param_1 + local_10 + 0x6b)) {
        FUN_00020326(6,0x65,100,"evp_enc.c",0x1da);
        return 0;
      }
      local_10 = local_10 - 1;
    }
    iVar2 = *(int *)(*param_1 + 4) - uVar1;
    for (local_c = 0; local_c < iVar2; local_c = local_c + 1) {
      *(undefined1 *)(local_c + param_2) = *(undefined1 *)((int)param_1 + local_c + 0x6c);
    }
    *param_3 = iVar2;
  }
  return 1;
}
