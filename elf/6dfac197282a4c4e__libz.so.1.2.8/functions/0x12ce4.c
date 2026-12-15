// 功能：实现 deflateResetKeep：清理、释放相关资源或注销对象；调用 crc32、adler32、FUN_00016ac8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：deflateResetKeep
// 地址：0x12ce4
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 deflateResetKeep(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if ((((param_1 == 0) || (iVar3 = *(int *)(param_1 + 0x1c), iVar3 == 0)) ||
      (*(int *)(param_1 + 0x20) == 0)) || (*(int *)(param_1 + 0x24) == 0)) {
    uVar1 = 0xfffffffe;
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 2;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar3 + 8);
    if (*(int *)(iVar3 + 0x18) < 0) {
      *(int *)(iVar3 + 0x18) = -*(int *)(iVar3 + 0x18);
    }
    iVar2 = *(int *)(iVar3 + 0x18);
    if (iVar2 == 0) {
      uVar1 = 0x71;
    }
    else {
      uVar1 = 0x2a;
    }
    *(undefined4 *)(iVar3 + 4) = uVar1;
    if (iVar2 == 2) {
      uVar1 = crc32();
    }
    else {
      uVar1 = adler32(0,0,0,iVar2,param_4);
    }
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    *(undefined4 *)(iVar3 + 0x28) = 0;
    FUN_00016ac8(iVar3);
    uVar1 = 0;
  }
  return uVar1;
}
