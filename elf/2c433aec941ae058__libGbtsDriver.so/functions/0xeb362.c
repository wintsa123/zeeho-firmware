// 功能：QCA6125 补丁 0x25ce2，以第二参数索引 16 字节记录，按 0x10 至 0x12 等类型修改状态位，按条件生成 16 字节报告。
// 名称：FUN_000eb362
// 地址：0xeb362
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x25ce2 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000eb362(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined2 param_5,
                 undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined1 *puStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  iStack_24 = param_1;
  iStack_20 = param_2;
  uStack_1c = param_3;
  uStack_18 = param_4;
  iVar1 = (*(code *)*_DAT_00025f8c)();
  if ((iVar1 != 0) && (*_DAT_00025f90 != '\0')) {
    iVar1 = param_2 * 0x10 + _DAT_00025f88;
    if (param_1 == 0x10) {
      *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) & 0x3f | 0x40;
    }
    else {
      if (param_1 == 0x11) {
        return;
      }
      if (param_1 == 0x12) {
        *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) & 0x3f | 0xc0;
      }
    }
    if ((*(char *)(_DAT_00025f94 + 0x1c) != '\0') && (*(char *)(_DAT_00025f98 + 2) == '\0')) {
      if (param_1 == 0x12) {
        if ((int)((uint)*(byte *)(iVar1 + 4) << 0x1e) < 0) {
          return;
        }
        *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) | 2;
      }
      puStack_28 = (undefined1 *)&uStack_38;
      uStack_38 = (*(code *)*_DAT_00025f9c)();
      uStack_34 = 0xc;
      uStack_33 = 0x17;
      uStack_32 = (undefined1)param_1;
      uStack_31 = (undefined1)param_2;
      uStack_30 = (*(code *)*_DAT_00025fa0)(uStack_1c);
      uStack_2f = (undefined1)uStack_18;
      uStack_2e = param_5;
      uStack_2c = param_6;
      uStack_2a = param_7;
      (*(code *)*_DAT_00025f7c)(0x80,puStack_28,0x10);
    }
  }
  return;
}
