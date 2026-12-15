// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x800、0xfff。
// 名称：FUN_00093fc0
// 地址：0x93fc0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00093fc0(int param_1,uint param_2,ushort *param_3,int param_4,undefined1 *param_5)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;

  uVar5 = 0;
  iVar6 = 2 - (int)param_3;
  for (; (undefined1 *)(iVar6 + (int)param_3) <= param_5; param_3 = param_3 + 1) {
    uVar1 = *param_3;
    if (param_4 != 0) {
      uVar1 = CONCAT11((char)*param_3,*(undefined1 *)((int)param_3 + 1));
    }
    uVar3 = (uint)uVar1;
    if ((uVar3 == 0) || (param_2 <= uVar5 + 1)) break;
    if (0x7f < uVar3) {
      if (param_2 <= uVar5 + 2) break;
      if (uVar3 < 0x800) {
        bVar4 = 0xc0;
      }
      else {
        if (param_2 <= uVar5 + 3) break;
        *(byte *)(param_1 + uVar5) = (byte)(uVar1 >> 0xc) | 0xe0;
        bVar4 = 0x80;
        uVar5 = uVar5 + 1;
      }
      uVar2 = uVar3 & 0xfff;
      uVar3 = uVar3 & 0x3f | 0x80;
      *(byte *)(param_1 + uVar5) = bVar4 | (byte)(uVar2 >> 6);
      uVar5 = uVar5 + 1;
    }
    *(char *)(param_1 + uVar5) = (char)uVar3;
    uVar5 = uVar5 + 1;
  }
  *(undefined1 *)(param_1 + uVar5) = 0;
  return;
}
