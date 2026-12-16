// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00031a66、FUN_00031280、FUN_000312c0、memcpy、FUN_00033c5c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00033fbe
// 地址：0x33fbe
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00033fbe(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  undefined4 uVar4;
  byte *__src;
  byte *__src_00;
  undefined1 auStack_3ac [4];
  undefined1 auStack_3a8 [8];
  undefined4 local_3a0;
  short local_39c;
  short local_39a;
  undefined1 auStack_234 [260];
  byte local_130;
  undefined1 auStack_12f [275];

  if ((param_4 == 0) || (*(char *)(param_4 + 8) == '\0')) {
    return param_3;
  }
  __src_00 = (byte *)(param_1 + 0x1be0);
  __src = (byte *)(param_1 + 0x1ce0);
  bVar1 = *__src_00;
  bVar2 = *__src;
  FUN_00031a66(auStack_3ac,0,0,0xd,0,2,0,0,0);
  sVar3 = (ushort)bVar1 + (ushort)bVar2 + 2;
  FUN_00031280(auStack_234,param_1 + 0x1aa0);
  FUN_000312c0(auStack_234,param_4 + 0x11b4);
  local_3a0 = 0;
  memcpy(&local_130,__src_00,*__src_00 + 1);
  memcpy(auStack_12f + local_130,__src,*__src + 1);
  local_39c = sVar3;
  local_39a = sVar3;
  uVar4 = FUN_00033c5c(param_2,param_3,param_2 + 10,auStack_3a8,0,param_5);
  return uVar4;
}
