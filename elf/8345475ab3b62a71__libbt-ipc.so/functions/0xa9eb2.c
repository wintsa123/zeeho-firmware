// 功能：BW2231 内嵌 QCA 补丁 0x2173e，检查关联记录 +0x8e 的标志后读取对象状态，值变化时更新 +0xe5，并通过两个表槽继续处理。
// 名称：FUN_000a9eb2
// 地址：0xa9eb2
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x2173e 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a9eb2(byte *param_1,undefined4 param_2,undefined4 param_3)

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
  uVar2 = (*(code *)*_DAT_00021964)(*(undefined4 *)(param_1 + 0x78),_DAT_00021960);
  if (param_1[0xe5] == uVar2) goto LAB_000217e2;
  param_1[0xe5] = (byte)uVar2;
  puVar1 = _DAT_00021968;
  (*(code *)*_DAT_00021968)
            (param_1,*(char *)(*(int *)(*(int *)(param_1 + 0x78) + 0xc) + 0xed) != '\0',0x2d,1,uVar2
             ,0,pbVar5);
  if ((*(ushort *)(param_1 + 0xec) & 1) == 0) goto LAB_000217e2;
  (**(code **)(_DAT_0002196c + (uint)*param_1 * 8))(param_1);
  if (*param_1 == 1) {
    bVar3 = param_1[0xe0] * '\b' + 2;
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x78) + 0xc) + 0xed) != '\0') goto LAB_000217b8;
LAB_000217d6:
    uVar4 = 0;
  }
  else {
    bVar3 = param_1[0xe0] | 0x28;
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x78) + 0xc) + 0xed) == '\0') goto LAB_000217d6;
LAB_000217b8:
    uVar4 = 1;
  }
  (*(code *)*puVar1)(param_1,uVar4,0x24,1,bVar3,0);
LAB_000217e2:
  (*(code *)*_DAT_00021970)(param_1,param_2,param_3);
  (*(code *)*_DAT_00021974)(*(undefined4 *)(param_1 + 0x78));
  return;
}
