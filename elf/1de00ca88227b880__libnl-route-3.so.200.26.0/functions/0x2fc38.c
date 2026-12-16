// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_link_af_data、memcmp，操作全局量 DAT_000712f4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002fc38
// 地址：0x2fc38
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint FUN_0002fc38(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;

  pcVar1 = (char *)rtnl_link_af_data(param_1,&DAT_000712f4);
  pcVar2 = (char *)rtnl_link_af_data(param_2,&DAT_000712f4);
  uVar4 = 0;
  if ((param_4 & 1) != 0) {
    uVar4 = (*(uint *)(pcVar1 + 0x14) ^ *(uint *)(pcVar2 + 0x14)) & 1;
    if ((uVar4 == 0) && (uVar4 = 0, (*(uint *)(pcVar1 + 0x14) & *(uint *)(pcVar2 + 0x14) & 1) != 0))
    {
      uVar4 = (uint)(*pcVar1 != *pcVar2);
    }
  }
  if ((int)(param_4 << 0x1e) < 0) {
    if (((int)((*(uint *)(pcVar1 + 0x14) ^ *(uint *)(pcVar2 + 0x14)) << 0x1e) < 0) ||
       (((int)((*(uint *)(pcVar1 + 0x14) & *(uint *)(pcVar2 + 0x14)) << 0x1e) < 0 &&
        (*(short *)(pcVar1 + 4) != *(short *)(pcVar2 + 4))))) {
      uVar4 = uVar4 | 2;
    }
  }
  if ((int)(param_4 << 0x1d) < 0) {
    if (((int)((*(uint *)(pcVar1 + 0x14) ^ *(uint *)(pcVar2 + 0x14)) << 0x1d) < 0) ||
       (((int)((*(uint *)(pcVar1 + 0x14) & *(uint *)(pcVar2 + 0x14)) << 0x1d) < 0 &&
        (*(int *)(pcVar1 + 8) != *(int *)(pcVar2 + 8))))) {
      uVar4 = uVar4 | 4;
    }
  }
  if ((int)(param_4 << 0x1b) < 0) {
    if (((int)((*(uint *)(pcVar1 + 0x14) ^ *(uint *)(pcVar2 + 0x14)) << 0x1b) < 0) ||
       (((int)((*(uint *)(pcVar1 + 0x14) & *(uint *)(pcVar2 + 0x14)) << 0x1b) < 0 &&
        (iVar3 = memcmp(pcVar1 + 0x18,pcVar2 + 0x18,0x404), iVar3 != 0)))) {
      uVar4 = uVar4 | 0x10;
    }
  }
  if ((int)(param_4 << 0x1a) < 0) {
    if (((int)((*(uint *)(pcVar1 + 0x14) ^ *(uint *)(pcVar2 + 0x14)) << 0x1a) < 0) ||
       (((int)((*(uint *)(pcVar1 + 0x14) & *(uint *)(pcVar2 + 0x14)) << 0x1a) < 0 &&
        (*(short *)(pcVar1 + 2) != *(short *)(pcVar2 + 2))))) {
      uVar4 = uVar4 | 0x20;
    }
  }
  if ((int)(param_4 << 0x19) < 0) {
    if (((int)((*(uint *)(pcVar1 + 0x14) ^ *(uint *)(pcVar2 + 0x14)) << 0x19) < 0) ||
       (((int)((*(uint *)(pcVar1 + 0x14) & *(uint *)(pcVar2 + 0x14)) << 0x19) < 0 &&
        (*(short *)(pcVar1 + 6) != *(short *)(pcVar2 + 6))))) {
      uVar4 = uVar4 | 0x40;
    }
  }
  if (param_5 << 0x1f < 0) {
    if (-1 < (int)(param_4 << 0x1c)) {
      return uVar4;
    }
    if (-1 < (int)((*(uint *)(pcVar1 + 0x14) ^ *(uint *)(pcVar2 + 0x14)) << 0x1c)) {
      if (-1 < (int)((*(uint *)(pcVar1 + 0x14) & *(uint *)(pcVar2 + 0x14)) << 0x1c)) {
        return uVar4;
      }
      if (((*(uint *)(pcVar1 + 0xc) ^ *(uint *)(pcVar2 + 0xc)) & *(uint *)(pcVar2 + 0x10)) == 0) {
        return uVar4;
      }
    }
  }
  else {
    if (-1 < (int)(param_4 << 0x1c)) {
      return uVar4;
    }
    if (-1 < (int)((*(uint *)(pcVar1 + 0x14) ^ *(uint *)(pcVar2 + 0x14)) << 0x1c)) {
      if (-1 < (int)((*(uint *)(pcVar1 + 0x14) & *(uint *)(pcVar2 + 0x14)) << 0x1c)) {
        return uVar4;
      }
      if (*(int *)(pcVar1 + 0xc) == *(int *)(pcVar2 + 0xc)) {
        return uVar4;
      }
    }
  }
  return uVar4 | 8;
}
