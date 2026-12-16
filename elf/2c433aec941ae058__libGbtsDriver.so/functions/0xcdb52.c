// 功能：QCA1023 补丁 0x1a7b6，按输入 +3 选择 0 至 6 的子命令，组装长度可变的 0xfd70 响应并提交，越界路径设置错误状态。
// 名称：FUN_000cdb52
// 地址：0xcdb52
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA1023 补丁 0x1a7b6 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000cdb52(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int aiStack_4c [2];
  undefined1 auStack_44 [4];
  undefined4 auStack_40 [2];
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_35;
  undefined1 uStack_34;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  int iStack_18;

  iVar6 = *_DAT_0001a978;
  auStack_40[0] = 0;
  uStack_38 = 0;
  uStack_37 = *(undefined1 *)(param_1 + 3);
  bVar1 = *(byte *)(param_1 + 3);
  uVar5 = 2;
  iStack_18 = iVar6;
  if (6 < bVar1) {
    uStack_38 = 1;
    goto code_r0x0001a918;
  }
  switch(bVar1) {
  case 0:
    uVar5 = 0xf;
    func_0x00025950(&uStack_36,pbRam0001a97c);
    uStack_2e = 4;
    uStack_2d = *puRam0001a980;
    uStack_2c = puRam0001a980[1];
    uStack_2b = puRam0001a980[2];
    uStack_2a = puRam0001a980[3];
    break;
  case 1:
    uVar3 = *(ushort *)(param_1 + 4) & 0xfff;
    iVar4 = (*(code *)*puRam0001a984)
                      (uVar3,auStack_40,(code *)*puRam0001a984,(uint)*(byte *)(bVar1 + 0x1a7e2) * 2,
                       (short)uVar3);
    uStack_38 = (undefined1)iVar4;
    if (iVar4 != 0) break;
    if ((uVar3 < 0x17) && (*(int *)(iRam0001a988 + uVar3 * 8) != 0)) {
      cVar2 = *(char *)(uVar3 * 8 + iRam0001a988 + 4);
      if (cVar2 == '\x03') {
        if ((int)((uint)*pbRam0001a97c << 0x1e) < 0) goto code_r0x0001a862;
      }
      else if ((cVar2 == '\x01') && ((*pbRam0001a97c & 1) != 0)) {
code_r0x0001a862:
        uStack_38 = (*(code *)*puRam0001a98c)(uVar3,param_1);
        break;
      }
    }
    uStack_38 = 0x12;
    break;
  case 2:
    uStack_38 = (*(code *)*puRam0001a990)();
    break;
  case 3:
    uStack_38 = (*(code *)*puRam0001a994)(param_1,auStack_44);
    uVar5 = 3;
    uStack_36 = auStack_44[0];
    break;
  case 4:
    uStack_38 = (*(code *)*puRam0001a998)(*(undefined1 *)(param_1 + 4));
    break;
  case 5:
    uStack_38 = (*(code *)*puRam0001a99c)(*(undefined1 *)(param_1 + 4));
    break;
  case 6:
    uVar3 = *(ushort *)(param_1 + 4) & 0xfff;
    uStack_36 = (undefined1)uVar3;
    uStack_35 = (undefined1)(uVar3 >> 8);
    aiStack_4c[0] = 0;
    iVar4 = (*(code *)*puRam0001a9a0)
                      (uVar3,aiStack_4c,(code *)*puRam0001a9a0,uStack_35,(short)uVar3);
    if (iVar4 == 0) {
      uStack_34 = (*(code *)*_DAT_0001a974)(*(undefined4 *)(*(int *)(aiStack_4c[0] + 0x10) + 0x3c));
    }
    else {
      uStack_34 = 0x7f;
    }
    uStack_38 = (undefined1)iVar4;
    uVar5 = 5;
  }
code_r0x0001a918:
  iVar4 = (*(code *)*_DAT_0001a9a8)(_DAT_0001a9a4,uVar5);
  if (iVar4 != 0) {
    func_0x00025938(iVar4 + 5,&uStack_38,uVar5);
    (*(code *)*_DAT_0001a9ac)(iVar4);
  }
  if (iStack_18 != iVar6) {
    func_0x00025944();
  }
  return;
}
