// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_crc_get_table、av_crc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006309c
// 地址：0x6309c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0006309c(int param_1,int *param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  uVar5 = param_2[8];
  if (uVar5 == 0xffffffff) {
    if (param_2[7] < 3) {
      return;
    }
    uVar5 = ((*(ushort *)(param_2[9] + 1) & 0xf) << 8 | (uint)(*(ushort *)(param_2[9] + 1) >> 8)) +
            3;
    if (0x1000 < uVar5) {
      return;
    }
    param_2[8] = uVar5;
  }
  if (param_2[7] < (int)uVar5) {
    return;
  }
  bVar1 = *(byte *)(param_2 + 10);
  *(byte *)(param_2 + 10) = bVar1 | 2;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uVar3 = av_crc_get_table(3);
    uVar5 = param_2[8];
    iVar6 = param_2[9];
    iVar4 = av_crc(uVar3,0xffffffff,iVar6,uVar5);
    if (iVar4 == 0) {
      *(undefined1 *)(*param_2 + param_1 + 0x70) = 100;
    }
    else {
      cVar2 = *(char *)(*param_2 + param_1 + 0x70);
      if (-10 < cVar2) {
        *(char *)(*param_2 + param_1 + 0x70) = cVar2 + -1;
        return;
      }
    }
  }
  else {
    iVar6 = param_2[9];
  }
                    /* WARNING: Could not recover jumptable at 0x000630d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_2[0xb])(param_2,iVar6,uVar5);
  return;
}
