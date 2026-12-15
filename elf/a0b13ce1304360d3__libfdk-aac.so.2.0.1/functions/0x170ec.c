// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000170ec
// 地址：0x170ec
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000170ec(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;

  uVar2 = param_1[1];
  uVar1 = 1 - uVar2;
  if ((int)uVar1 < 1) {
    uVar1 = *param_1;
    bVar3 = 0;
  }
  else {
    if (uVar1 == 0x20) {
      bVar3 = 0;
    }
    else {
      bVar3 = (byte)(*param_1 << (uVar1 & 0xff));
    }
    uVar1 = FUN_00099df8(param_1 + 2);
    uVar2 = param_1[1] + 0x20;
    *param_1 = uVar1;
  }
  param_1[1] = uVar2 - 1;
  *(byte *)(param_2 + 0x260) = ((byte)(uVar1 >> (uVar2 - 1 & 0xff)) | bVar3) & 1;
  return;
}
