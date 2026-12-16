// 功能：bcm20713 补丁 0x968b0，从 0xf0c4 返回对象的 +0x98 取高 3 位，值为 1 时按类型 3、10、14、15 与字节阈值表逐项比较。
// 名称：FUN_0007e314
// 地址：0x7e314
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm20713 补丁 0x968b0。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0007e314(int param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  char cStack_19;
  int iStack_18;

  iStack_18 = func_0x0000f0c4();
  uVar4 = *(uint *)(iStack_18 + 0x98) >> 0x1d;
  *_DAT_000969c8 = _DAT_000969e0;
  iVar1 = _DAT_000969ec;
  uVar3 = (uint)*(byte *)(param_1 + _DAT_000969e4);
  if (uVar4 == 1) {
    if (uVar3 == 3) {
      if (*_DAT_000969e8 < *(byte *)(_DAT_000969ec + 0xb)) goto LAB_0009697e;
    }
    else {
      if (uVar3 != 10) {
        if (uVar3 == 0xe) {
          if (*(byte *)(_DAT_000969ec + 7) <= *_DAT_000969e8) goto LAB_00096962;
          if (*(byte *)(_DAT_000969ec + 8) < *_DAT_000969e8) goto LAB_0009697e;
        }
        else if ((uVar3 != 0xf) || (*(byte *)(_DAT_000969ec + 6) < *_DAT_000969e8))
        goto LAB_0009697e;
        uVar3 = func_0x0001add8();
        goto LAB_0009697e;
      }
      if (*_DAT_000969e8 < *(byte *)(_DAT_000969ec + 9)) {
        if (*_DAT_000969e8 <= *(byte *)(_DAT_000969ec + 10)) {
          uVar3 = 3;
        }
        goto LAB_0009697e;
      }
    }
    uVar3 = func_0x0001adbc();
  }
  else {
    if (uVar4 != 0) {
      uVar4 = 1;
      goto LAB_0009697e;
    }
    if (uVar3 == 10) {
      if (_DAT_000969e8[1] < *(byte *)(_DAT_000969ec + 5)) goto LAB_0009697e;
    }
    else {
      if (uVar3 == 0xe) {
        if (_DAT_000969e8[1] < *(byte *)(_DAT_000969ec + 2)) {
          if (_DAT_000969e8[1] <= *(byte *)(_DAT_000969ec + 4)) {
            uVar3 = 10;
          }
          goto LAB_0009697e;
        }
        func_0x0000e00a(param_1,&cStack_19);
        if (cStack_19 < *(char *)(iVar1 + 3)) goto LAB_0009697e;
LAB_00096962:
        uVar3 = 0xf;
        goto LAB_0009697e;
      }
      if ((uVar3 != 0xf) || (*(byte *)(_DAT_000969ec + 1) < _DAT_000969e8[2])) goto LAB_0009697e;
    }
    uVar3 = 0xe;
  }
LAB_0009697e:
  *(char *)(*_DAT_000969c8 + _DAT_000969f0 + param_1) = (char)uVar3;
  pbVar2 = (byte *)func_0x00029622(uVar4,uVar3,1);
  if (pbVar2 != (byte *)0x0) {
    uVar4 = (*(uint *)(iStack_18 + 0x1c) & 0x3fff) >> 0xb;
    uVar3 = 1;
    if (1 < uVar4) {
      uVar3 = uVar4;
    }
    while (uVar3 < *pbVar2) {
      pbVar2 = pbVar2 + -0x10;
    }
  }
  return;
}
