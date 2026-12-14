// 功能：实现 CoreGraphicsStateClient_Update：设置、写入或发送数据；调用 CoreGraphicsStateClient_SetState，根据条件分支处理，读写参数对象字段。
// 名称：CoreGraphicsStateClient_Update
// 地址：0x3c5d4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreGraphicsStateClient_Update(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = *(uint *)(param_3 + 0x30);
  *(undefined4 *)(param_3 + 0x30) = 0;
  uVar2 = *(uint *)(param_3 + 0x2c) | uVar2;
  *(uint *)(param_3 + 0x2c) = uVar2;
  uVar3 = 0x20010104;
  if ((*(uint *)(param_3 + 0x118) & 4) != 0) {
    uVar3 = 0x20030104;
  }
  if ((param_2 & 0xffff) == 0) {
    if (param_2 == 0x80000) {
      uVar4 = 0x10100202;
    }
    else {
      uVar4 = 0x10000202;
    }
    uVar3 = uVar4 | uVar3;
    uVar4 = *(uint *)(param_3 + 0x38);
    if ((uVar4 & 0x206) != 0) {
      uVar3 = uVar3 | 8;
    }
    if ((uVar4 & 3) != 0) {
      uVar3 = uVar3 | 0x30;
    }
    if ((int)(uVar4 << 0x1c) < 0) {
      uVar3 = uVar3 | 0x40;
    }
    if ((int)(uVar4 << 0x1b) < 0) {
      uVar3 = uVar3 | 0x80;
    }
    if ((uVar4 & 0x300000) != 0) {
      uVar3 = uVar3 | 0x10000c00;
    }
    if ((int)(uVar4 << 0x14) < 0) {
      uVar3 = uVar3 | 0x1000;
    }
    if ((int)(uVar4 << 0xf) < 0) {
      uVar3 = uVar3 | 0x2000;
    }
    if ((int)(uVar4 << 3) < 0) {
      uVar3 = uVar3 | 0x200000;
    }
  }
  else {
    if (*(int *)(param_3 + 0x34) << 0x1f < 0) {
      uVar3 = uVar3 | 0x39;
    }
    else {
      uVar3 = uVar3 | 9;
    }
    if (*(int *)(param_3 + 0x34) << 0x1e < 0) {
      uVar3 = uVar3 | 0x80;
    }
  }
  iVar1 = CoreGraphicsStateClient_SetState(param_1,param_3,uVar2 & uVar3);
  if (iVar1 == 0) {
    *(uint *)(param_3 + 0x2c) = *(uint *)(param_3 + 0x2c) & ~uVar3;
  }
  return;
}
