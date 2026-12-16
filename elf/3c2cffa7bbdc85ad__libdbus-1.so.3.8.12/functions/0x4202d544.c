// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_realloc、FUN_4202d308，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4202d544
// 地址：0x4202d544
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202d544(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar4 = param_1[1] + 8;
  if (param_2 < param_1[2] - iVar4) {
    uVar3 = (*(byte *)(param_1 + 3) & 0x3f) >> 3;
    iVar2 = dbus_realloc(*param_1 - uVar3,iVar4,param_3,uVar3,param_4);
    uVar1 = 0;
    if (iVar2 != 0) {
      param_1[2] = iVar4;
      *param_1 = iVar2 + ((*(byte *)(param_1 + 3) & 0x3f) >> 3);
      FUN_4202d308(param_1);
      return 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
