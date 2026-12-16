// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00030798
// 地址：0x30798
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00030798(uint *param_1)

{
  void *__src;
  uint uVar1;
  int iVar2;
  uint uVar3;

  __src = (void *)*param_1;
  uVar3 = ((byte)param_1[3] & 0x3f) >> 3;
  iVar2 = (int)__src - uVar3;
  uVar1 = iVar2 + 7U & 0xfffffff8;
  *param_1 = uVar1;
  uVar1 = uVar1 - iVar2 & 7;
  *(byte *)(param_1 + 3) = (byte)param_1[3] & 199 | (byte)(uVar1 << 3);
  if (uVar3 == uVar1) {
    return;
  }
  memmove((void *)(iVar2 + uVar1),__src,param_1[1] + 1);
  return;
}
