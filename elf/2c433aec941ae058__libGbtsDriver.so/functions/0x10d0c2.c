// 功能：QCA6125 补丁 0x47a42，检查 0xfb4 的状态位并按需清除 0xf3c，依据消息 +0x14 类型选择路径，最后交由 0x132d0 回收。
// 名称：FUN_0010d0c2
// 地址：0x10d0c2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x47a42 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010d0c2(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uStack_20;
  int iStack_1c;

  iVar3 = _DAT_00047eec;
  puVar2 = _DAT_00047ae0;
  iVar9 = *_DAT_00047a80;
  iStack_1c = iVar9;
  if ((int)((uint)*(byte *)(_DAT_00047adc + 0x15) << 0x1e) < 0) {
    *_DAT_00047ae0 = 0;
    if (*(char *)(param_1 + 0x14) == 'K') {
      *_DAT_00047ae4 = 0;
    }
    (*(code *)*_DAT_00047ee4)(param_1);
    uVar7 = 0;
  }
  else {
    if ((~*(byte *)(_DAT_00047ee8 + 0x10) & 0x82) == 0) {
      uVar7 = *(undefined4 *)(_DAT_00047eec + 100);
      uVar6 = *(undefined4 *)(_DAT_00047eec + 0x68);
      uVar8 = *(undefined4 *)(_DAT_00047eec + 0x6c);
      _DAT_00047ae0[0x18] = *(undefined4 *)(_DAT_00047eec + 0x60);
      puVar2[0x19] = uVar7;
      puVar2[0x1a] = uVar6;
      puVar2[0x1b] = uVar8;
      puVar2[0x1c] = *(undefined4 *)(iVar3 + 0x70);
    }
    else {
      uVar7 = *(undefined4 *)(_DAT_00047eec + 0x38);
      uVar6 = *(undefined4 *)(_DAT_00047eec + 0x3c);
      uVar8 = *(undefined4 *)(_DAT_00047eec + 0x40);
      _DAT_00047ae0[0xd] = *(undefined4 *)(_DAT_00047eec + 0x34);
      puVar2[0xe] = uVar7;
      puVar2[0xf] = uVar6;
      puVar2[0x10] = uVar8;
      puVar2[0x11] = *(undefined4 *)(iVar3 + 0x44);
    }
    iVar3 = _DAT_00047ef0;
    *(undefined1 *)(_DAT_00047ef0 + 0x14) = *(undefined1 *)(param_1 + 4);
    iVar4 = _DAT_00047ef4;
    bVar1 = *(byte *)(param_1 + 5);
    *(byte *)(iVar3 + 0x15) = bVar1;
    uVar7 = _DAT_00047f08;
    *_DAT_00047ef8 = *(undefined1 *)(iVar4 + (uint)bVar1);
    *(int *)(_DAT_00047f04 + 0x18) = *_DAT_00047efc + _DAT_00047f00;
    FUN_001157b8(param_1 + 8,_DAT_00047f0c,uVar7);
    puVar5 = _DAT_00047f10;
    if (*(char *)(param_1 + 0x14) == 'K') {
      *_DAT_00047f10 = _DAT_00047f28[0x1d];
    }
    else {
      uVar7 = *(undefined4 *)(_DAT_00047eec + 0x74);
      *_DAT_00047f10 = uVar7;
      puVar2[0x1d] = uVar7;
    }
    puVar5[0xc] = _DAT_00047f14;
    *(undefined1 *)(iVar3 + 8) = 0;
    uVar7 = _DAT_00047f18;
    if (*(char *)(param_1 + 0x14) == 'H') {
      *(undefined1 *)(iVar3 + 0x17) = 1;
      puVar5[3] = _DAT_00047f2c;
    }
    else {
      if (*(char *)(param_1 + 0x14) == 'K') {
        *(undefined1 *)(iVar3 + 0x17) = 8;
        uVar7 = _DAT_00047f30;
      }
      else {
        *(undefined1 *)(iVar3 + 0x17) = 0;
      }
      puVar5[3] = uVar7;
    }
    uStack_20 = uRam00047f1c;
    (*(code *)*_DAT_00047f20)(0x30);
    if (*_DAT_00047f24 == '\x01') {
      (*(code *)*_DAT_00047f34)(2,&uStack_20);
    }
    *_DAT_00047f38 = 0;
    *(undefined1 *)(iVar3 + 9) = 7;
    *_DAT_00047f14 = 0;
    if (*(char *)(param_1 + 0x14) == 'K') {
      *_DAT_00047f28 = 0;
    }
    (*(code *)*_DAT_00047ee4)(param_1);
    uVar7 = 1;
  }
  if (iStack_1c != iVar9) {
    func_0x00055410();
  }
  return uVar7;
}
