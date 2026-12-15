// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097786，使用字符串 "FBIOPUTCMAP"，包含循环遍历。
// 名称：FUN_0007b8fc
// 地址：0x7b8fc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007b8fc(undefined4 param_1)

{
  ushort uVar1;
  short *psVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined4 local_630;
  uint uStack_62c;
  undefined2 *local_628;
  undefined2 *puStack_624;
  short *local_620;
  undefined4 uStack_61c;
  short asStack_618 [256];
  undefined2 auStack_418 [256];
  undefined2 auStack_218 [258];

  local_628 = auStack_218;
  puStack_624 = auStack_418;
  local_620 = asStack_618;
  uStack_62c = 0;
  psVar2 = local_620;
  puVar3 = puStack_624;
  puVar4 = local_628;
  do {
    *puVar4 = (short)((uStack_62c >> 5) * 0x9249 >> 2);
    *puVar3 = (short)(((uStack_62c & 0x1f) >> 2) * 0x9249 >> 2);
    uVar1 = (ushort)uStack_62c;
    uStack_62c = uStack_62c + 1;
    *psVar2 = (uVar1 & 3) * 0x5555;
    psVar2 = psVar2 + 1;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (uStack_62c != 0x100);
  local_630 = 0;
  uStack_61c = 0;
  FUN_00097786(param_1,0x4605,&local_630,"FBIOPUTCMAP");
  return;
}
