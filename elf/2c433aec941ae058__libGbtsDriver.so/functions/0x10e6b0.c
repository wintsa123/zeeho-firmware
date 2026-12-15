// 功能：QCA6125 补丁 0x49030，通过 0x1497c 查询模式并检查状态位，调用分派后将对象 +0x278 置 2，再通知 0x11094。
// 名称：FUN_0010e6b0
// 地址：0x10e6b0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x49030 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010e6b0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;

  iVar1 = (*(code *)*_DAT_000492b4)();
  if ((int)((uint)*(byte *)(iVar1 + 1) << 0x19) < 0) {
    if ((*(uint *)(_DAT_000492b8 + 0x1c) & 1) == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = *(undefined1 *)(_DAT_000492a8 + 7);
    }
    *(undefined1 *)(_DAT_000492a8 + 6) = uVar3;
  }
  *(undefined4 *)(_DAT_000492bc + 0x10) = _DAT_00049240;
  *(undefined4 *)(_DAT_000492c0 + 0x3c) = 4;
  (*(code *)*_DAT_000492c4)(*param_1);
  uVar2 = (*(code *)*_DAT_000492c8)(*(undefined4 *)(_DAT_00049248 + 0x10));
  (*(code *)*_DAT_000492cc)(uVar2,10,*param_1);
  (*(code *)*_DAT_000492d0)(uVar2,4,param_1);
  *(undefined1 *)(*param_1 + 0x278) = 2;
  (*(code *)*_DAT_000492d4)(*param_1);
  return 1;
}
