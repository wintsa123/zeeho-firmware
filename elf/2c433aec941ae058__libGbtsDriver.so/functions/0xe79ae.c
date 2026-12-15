// 功能：QCA6125 补丁 0x2232e，按通道号选择两组上下文之一，检查两路启用状态，按条件复位记录字段与计数。
// 名称：FUN_000e79ae
// 地址：0xe79ae
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2232e 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000e79ae(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_1c;

  uStack_1c = 0;
  if ((*(char *)((int)_DAT_0002266c + 0x17) != '\x01') &&
     (*(char *)((int)_DAT_00022680 + 0x17) != '\x01')) {
    FUN_000ef976();
  }
  if (param_1 == 0) {
    puVar3 = _DAT_0002266c;
    iVar5 = _DAT_00022688;
  }
  else {
    puVar3 = _DAT_00022680;
    iVar5 = _DAT_00022684;
  }
  if (*(char *)((int)puVar3 + 0x17) == '\0') {
    iVar2 = (*(code *)*_DAT_0002268c)(1);
    iVar4 = puVar3[7];
    if ((iVar4 == 0) &&
       ((iVar4 = (*(code *)*_DAT_00022690)(1), iVar4 == 0 ||
        ((*(char *)(_DAT_00022694 + param_1 + 0xd) != '\x01' &&
         (iVar4 = param_1 * iVar2 + iVar4, iVar4 == 0)))))) {
      uStack_1c = 7;
    }
    else {
      puVar1 = _DAT_00022698;
      (*(code *)*_DAT_00022698)(puVar3 + 7,iVar4,iVar2);
      (*(code *)*puVar1)(iVar5 + 0x18,iVar4,iVar2);
    }
    *(undefined2 *)(iVar5 + 0x34) = 0;
    *(undefined1 *)(iVar5 + 0x14) = 0;
    *(undefined2 *)(iVar5 + 0x36) = 0;
    *(undefined4 *)(iVar5 + 0x44) = 0;
    puVar3[6] = 0;
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
  }
  return uStack_1c;
}
