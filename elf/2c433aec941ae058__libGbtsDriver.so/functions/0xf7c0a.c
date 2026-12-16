// 功能：QCA6125 补丁 0x3258a，仅在模式 2 时处理分段缓冲，跨段拼接长度字段，必要时消费单字节填充并检查是否要报告统计。
// 名称：FUN_000f7c0a
// 地址：0xf7c0a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3258a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f7c0a(void)

{
  ushort uVar1;
  ulonglong uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  ushort auStack_40 [2];
  ushort auStack_3c [2];
  int iStack_38;
  int iStack_34;
  ushort *puStack_30;
  undefined1 *puStack_2c;
  int iStack_28;
  uint uStack_24;
  ushort uStack_20;
  int iStack_1c;

  if (*(char *)(_DAT_00032760 + 0x18) != '\x02') {
    return;
  }
  iStack_28 = _DAT_0003275c;
  while( true ) {
    (*(code *)*_DAT_00032778)(&puStack_30,auStack_40,&puStack_2c,auStack_3c);
    uVar4 = (uint)auStack_40[0] + (uint)auStack_3c[0];
    if (uVar4 < 3) break;
    if (auStack_40[0] < 2) {
      uVar1 = CONCAT11(*puStack_2c,(char)*puStack_30);
    }
    else {
      uVar1 = *puStack_30;
    }
    if (uVar4 < uVar1 + 8) break;
    if (*(char *)(iStack_28 + 9) == '\0') {
      cVar3 = func_0x00055404((uint)*(ushort *)(_DAT_00032760 + 0x22) * 1000,_DAT_00032768);
      cVar3 = cVar3 + '\x04';
    }
    else if (*(char *)(iStack_28 + 9) == '\x01') {
      cVar3 = func_0x00055404((uint)*(ushort *)(_DAT_00032760 + 0x22) * 1000,_DAT_0003276c);
      cVar3 = cVar3 + '\x04';
    }
    else {
      (*(code *)*_DAT_00032764)(0,0x13f,1,0x85);
      func_0x000553f8();
      cVar3 = '\0';
    }
    (*(code *)*_DAT_00032788)(7,cVar3,0);
    (*(code *)*_DAT_0003278c)(2);
    iVar7 = *_DAT_0003277c;
    iStack_1c = iVar7;
    (*(code *)*_DAT_00032780)(&uStack_24,6);
    uVar2 = (ulonglong)uStack_20;
    lVar8 = func_0x00055b3c(uStack_24 & 0xffffff | (uStack_24 >> 0x18 & 0xf) << 0x18,0,_DAT_00032784
                            ,0);
    uVar5 = (uint)(lVar8 + uVar2 >> 0x20);
    uVar4 = (uint)(lVar8 + uVar2) >> 4 | uVar5 * 0x10000000;
    uVar6 = *(uint *)(_DAT_00032760 + 0x1c);
    if (iStack_1c != iVar7) {
      func_0x00055410();
    }
    iStack_38 = uVar4 + uVar6;
    iStack_34 = (uVar5 >> 4) + (uint)CARRY4(uVar4,uVar6);
    FUN_000f88be((uint)uVar1,&iStack_38);
    if ((uVar1 & 1) != 0) {
      (*(code *)*_DAT_0003278c)(1);
    }
  }
  iVar7 = FUN_000f8780();
  if (iVar7 != 0) {
    FUN_000f7996();
  }
  return;
}
