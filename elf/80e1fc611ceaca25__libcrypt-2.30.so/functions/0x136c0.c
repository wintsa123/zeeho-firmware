// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、memcpy、FUN_00012ebc，操作全局量 DAT_000161fc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000136c0
// 地址：0x136c0
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_000136c0(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  size_t __n;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r8;

  uVar2 = param_1[4];
  uVar1 = param_1[6];
  param_1[4] = uVar2 + uVar1;
  if (CARRY4(uVar2,uVar1)) {
    param_1[5] = param_1[5] + 1;
  }
  if (uVar1 < 0x38) {
    __n = 0x38 - uVar1;
  }
  else {
    __n = 0x78 - uVar1;
    unaff_r8 = 0x80;
  }
  if (uVar1 < 0x38) {
    unaff_r8 = 0x40;
    iVar3 = 0xf;
    iVar4 = 0xe;
  }
  else {
    iVar3 = 0x1f;
    iVar4 = 0x1e;
  }
  memcpy((void *)(uVar1 + 0x1c + (int)param_1),&DAT_000161fc,__n);
  uVar1 = param_1[4];
  param_1[iVar4 + 7] = uVar1 << 3;
  param_1[iVar3 + 7] = uVar1 >> 0x1d | param_1[5] << 3;
  FUN_00012ebc(param_1 + 7,unaff_r8,param_1);
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  param_2[3] = param_1[3];
  return param_2;
}
