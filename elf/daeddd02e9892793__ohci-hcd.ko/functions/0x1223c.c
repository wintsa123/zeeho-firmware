// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000154a4，根据条件分支处理，读写参数对象字段，使用常量 0x100、0x200、0xf0000000。
// 名称：FUN_0001223c
// 地址：0x1223c
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0001223c(int param_1,uint *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;

  uVar5 = param_2[0xc];
  puVar1 = (uint *)param_2[0xd];
  uVar3 = *param_2;
  *(uint **)(uVar5 + 4) = puVar1;
  *puVar1 = uVar5;
  param_2[0xc] = 0x100;
  param_2[0xd] = 0x200;
  if ((int)(uVar3 << 0xf) < 0) {
    if ((uVar3 & 0xf0000000) == 0) {
      uVar3 = (uint)(ushort)((ushort)param_2[4] >> 0xc);
      if (*(int *)(param_1 + 0x30) << 0x18 < 0) {
        uVar5 = (ushort)param_2[4] & 0x3ff;
        uVar4 = 0;
        if (uVar3 != 9) {
          uVar4 = (&DAT_000154a4)[uVar3];
        }
      }
      else {
        uVar4 = (&DAT_000154a4)[uVar3];
        uVar5 = *(uint *)(param_1 + (uint)(byte)param_2[5] * 0x10 + 0x80);
      }
      uVar2 = 0xffffff8d;
      *(uint *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + uVar5;
      *(uint *)(param_1 + (uint)(byte)param_2[5] * 0x10 + 0x84) = uVar5;
      *(undefined4 *)(param_1 + (uint)(byte)param_2[5] * 0x10 + 0x88) = uVar4;
    }
    else {
      uVar2 = 0xffffff8d;
    }
  }
  else {
    uVar3 = uVar3 >> 0x1c;
    if (uVar3 == 9) {
      if ((*(uint *)(param_1 + 0x3c) & 1) == 0) {
        uVar2 = 0xffffff8d;
      }
      else {
        uVar2 = 0xffffff87;
      }
    }
    else if (uVar3 == 0 || 0xd < uVar3) {
      uVar2 = 0xffffff8d;
    }
    else {
      uVar2 = (&DAT_000154a4)[uVar3];
    }
    if (((*(uint *)(param_1 + 0x30) >> 0x1e != 2) || ((char)param_2[5] != '\0')) &&
       (param_2[3] != 0)) {
      if (param_2[1] == 0) {
        *(uint *)(param_1 + 0x58) = (param_2[3] + *(int *)(param_1 + 0x58) + 1) - param_2[0xb];
        return uVar2;
      }
      *(uint *)(param_1 + 0x58) = (param_2[1] + *(int *)(param_1 + 0x58)) - param_2[0xb];
      return uVar2;
    }
  }
  return uVar2;
}
