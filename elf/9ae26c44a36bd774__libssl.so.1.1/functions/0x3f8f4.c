// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042048、memcmp，使用字符串 "ssl/statem/extensions_srvr.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003f8f4
// 地址：0x3f8f4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003f8f4(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  byte *__s1;
  uint uVar3;
  int iVar4;

  if (param_2[1] != 0) {
    uVar2 = param_2[1] - 1;
    __s1 = (byte *)*param_2 + 1;
    uVar3 = (uint)*(byte *)*param_2;
    *param_2 = __s1;
    param_2[1] = uVar2;
    if (uVar3 <= uVar2) {
      iVar4 = *(int *)(param_1 + 0x7c);
      param_2[1] = uVar2 - uVar3;
      *param_2 = __s1 + uVar3;
      if (*(size_t *)(iVar4 + 0x2f0) != uVar3) {
        FUN_00042048(param_1,0x28,0x1d0,0x151,"ssl/statem/extensions_srvr.c",0x39);
        return 0;
      }
      iVar1 = memcmp(__s1,(void *)(iVar4 + 0x2b0),*(size_t *)(iVar4 + 0x2f0));
      if (iVar1 == 0) {
        *(undefined4 *)(iVar4 + 0x338) = 1;
        return 1;
      }
      FUN_00042048(param_1,0x28,0x1d0,0x151,"ssl/statem/extensions_srvr.c",0x40);
      return 0;
    }
  }
  FUN_00042048(param_1,0x32,0x1d0,0x150,"ssl/statem/extensions_srvr.c",0x32);
  return 0;
}
