// 功能：QCA6125 补丁 0x216b0，依据第二参数 +0x2f 和 +0x15 组装输出头字段并推进序号，最后将准备好的内容交给转发入口。
// 名称：FUN_000e6d30
// 地址：0xe6d30
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x216b0 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e6d30(undefined2 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined2 *puVar2;
  uint uVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 extraout_r3;
  undefined4 uVar6;
  undefined1 uVar7;
  int iVar8;

  *param_1 = param_1[0x1a];
  if (*(char *)(param_2 + 0x2f) == '\x01') {
    param_1[0x1b] = param_1[0x1b] + 1;
    *(undefined1 *)(param_1 + 4) = *(undefined1 *)((int)param_1 + 0x37);
    *(undefined1 *)((int)param_1 + 9) = *(undefined1 *)(param_1 + 0x1b);
    iVar8 = _DAT_00021960;
    if (*(char *)(param_2 + 0x15) == '\x01') {
      *(undefined1 *)(param_1 + 9) = *(undefined1 *)(_DAT_00021960 + 0x16);
    }
    if (*(char *)(param_2 + 0x2e) == '\0') {
      *(byte *)((int)param_1 + (*(char *)(iVar8 + 0x15) == '\x01') + 0x12) =
           *(byte *)(param_1 + 10) & 0xf;
    }
  }
  cVar4 = *(char *)(_DAT_0002196c + 0x1e);
  if (cVar4 != '\0') {
    puVar2 = param_1 + 1;
    uVar3 = 0;
    do {
      if ((((((uint)*(byte *)((int)param_1 + 0x3d) & 1 << (uVar3 & 0xff)) == 0) ||
           (iVar8 = *(int *)(_DAT_00021974 + uVar3 * 0x28), iVar8 == 0)) ||
          (bVar1 = *(byte *)(iVar8 + 0x2b6), -1 < (int)((uint)bVar1 << 0x1e))) || ((bVar1 & 1) == 0)
         ) {
        uVar7 = 0;
      }
      else {
        uVar7 = 1;
      }
      *(undefined1 *)puVar2 = uVar7;
      puVar2 = (undefined2 *)((int)puVar2 + 1);
      uVar3 = uVar3 + 1;
      cVar4 = cVar4 + -1;
    } while (cVar4 != '\0');
  }
  uVar3 = (uint)(ushort)param_1[0x1f];
  if ((ushort)param_1[0x18] < uVar3) {
    func_0x00055434(*(undefined4 *)(param_1 + 0x14),param_1,(uint)(ushort)param_1[0x18],0,param_4);
    uVar3 = (uint)(ushort)param_1[0x1f] - (uint)(ushort)param_1[0x18];
    puVar2 = (undefined2 *)((uint)(ushort)param_1[0x18] + (int)param_1);
    uVar5 = *(undefined4 *)(param_1 + 0x16);
    uVar6 = extraout_r3;
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x14);
    puVar2 = param_1;
    uVar6 = uVar5;
  }
  func_0x00055434(uVar5,puVar2,uVar3,uVar6,param_4);
  return;
}
