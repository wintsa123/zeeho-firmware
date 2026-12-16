// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00053f58、FUN_0009a400、FUN_00099df8、FUN_0009a48c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005ce14
// 地址：0x5ce14
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0005ce14(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;

  if (*param_1 == 2) {
    uVar1 = FUN_00053f58(param_1 + 0x1a,param_1 + 0xf);
    return uVar1;
  }
  if (*param_1 != 0xc) {
    return 0xffffffff;
  }
  puVar2 = (uint *)(param_1 + 0xf);
  FUN_0009a400();
  iVar3 = param_1[0x10];
  uVar5 = 8 - iVar3;
  if ((int)uVar5 < 1) {
    uVar5 = *puVar2;
    uVar4 = 0;
  }
  else {
    if (uVar5 == 0x20) {
      uVar4 = 0;
    }
    else {
      uVar4 = (ushort)(*puVar2 << (uVar5 & 0xff));
    }
    uVar5 = FUN_00099df8(param_1 + 0x11);
    iVar3 = param_1[0x10] + 0x20;
    *puVar2 = uVar5;
  }
  param_1[0x10] = iVar3 - 8U;
  *(ushort *)(param_1 + 0x2c) = ((ushort)(uVar5 >> (iVar3 - 8U & 0xff)) | uVar4) & 0xff;
  uVar1 = FUN_0009a48c(param_1 + 0x1a,puVar2,param_2);
  return uVar1;
}
