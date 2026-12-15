// 功能：QCA6574 补丁 0x20126，检查关联记录 +0x8e 的标志后读取对象状态，值变化时更新 +0xe5，并通过两个表槽继续处理。
// 名称：FUN_000dfda2
// 地址：0xdfda2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6574 补丁 0x20126 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000dfda2(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  byte bVar3;
  undefined4 uVar4;
  byte *pbVar5;

  if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x38) + 0x8e) << 0x1a) < 0) {
    return;
  }
  pbVar5 = param_1;
  uVar2 = (*(code *)*_DAT_00020534)(*(undefined4 *)(param_1 + 0x78),_DAT_00020530);
  if (param_1[0xe5] == uVar2) goto LAB_000201ca;
  param_1[0xe5] = (byte)uVar2;
  puVar1 = _DAT_00020538;
  (*(code *)*_DAT_00020538)
            (param_1,*(char *)(*(int *)(*(int *)(param_1 + 0x78) + 0xc) + 0xed) != '\0',0x2d,1,uVar2
             ,0,pbVar5);
  if ((*(ushort *)(param_1 + 0xec) & 1) == 0) goto LAB_000201ca;
  (**(code **)(_DAT_0002053c + (uint)*param_1 * 8))(param_1);
  if (*param_1 == 1) {
    bVar3 = param_1[0xe0] * '\b' + 2;
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x78) + 0xc) + 0xed) != '\0') goto LAB_000201a0;
LAB_000201be:
    uVar4 = 0;
  }
  else {
    bVar3 = param_1[0xe0] | 0x28;
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x78) + 0xc) + 0xed) == '\0') goto LAB_000201be;
LAB_000201a0:
    uVar4 = 1;
  }
  (*(code *)*puVar1)(param_1,uVar4,0x24,1,bVar3,0);
LAB_000201ca:
  (*(code *)*_DAT_00020540)(param_1,param_2,param_3);
  (*(code *)*_DAT_00020544)(*(undefined4 *)(param_1 + 0x78));
  return;
}
