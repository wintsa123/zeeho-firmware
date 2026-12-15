// 功能：QCA6125 补丁 0x261c0，在启用且非忙状态下组装 16 字节内容，先提交通用报告，再按编号 0x4fa 发出同一记录。
// 名称：FUN_000eb840
// 地址：0xeb840
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x261c0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000eb840(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;

  iVar1 = (*(code *)*_DAT_00026470)();
  if ((((iVar1 != 0) && (*_DAT_00026474 != '\0')) && (*(char *)(_DAT_00026478 + 0x1c) != '\0')) &&
     (*(char *)(_DAT_00026448 + 2) == '\0')) {
    uStack_20 = 0;
    uStack_1c = 0;
    iStack_18 = 0;
    uStack_14 = 0;
    uStack_20 = (*(code *)*_DAT_0002647c)();
    if (*(char *)(_DAT_00026430 + 7) == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = *(ushort *)(_DAT_00026430 + 8) | 0x10000;
    }
    uStack_1c = (uint)CONCAT12((char)(uVar2 >> 0x10),0x2c0c);
    iStack_18 = uVar2 << 0x18;
    uStack_14 = CONCAT31(uStack_14._1_3_,(char)(uVar2 >> 8));
    (*(code *)*_DAT_00026480)(0x80,&uStack_20,0x10);
    (*(code *)*_DAT_00026488)(_DAT_00026484,2,0,&uStack_20,0x10);
  }
  return;
}
