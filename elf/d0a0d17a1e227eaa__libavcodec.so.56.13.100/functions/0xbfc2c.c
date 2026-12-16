// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000bfc2c
// 地址：0xbfc2c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000bfc2c(uint *param_1,int param_2,uint param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  iVar3 = param_3 + param_4;
  if ((CARRY4(param_3,param_4)) || (param_3 + param_2 < iVar3 + 0xdU)) {
    return 0;
  }
  cVar1 = *(char *)(iVar3 + 4);
  *(char *)(param_1 + 2) = cVar1;
  uVar2 = *(uint *)(iVar3 + 5);
  uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  *param_1 = uVar2;
  uVar4 = *(uint *)(iVar3 + 9);
  param_1[1] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
               uVar4 >> 0x18;
  if (cVar1 == '\x10' && uVar2 == 0) {
    *param_1 = 0xd;
  }
  return 1;
}
