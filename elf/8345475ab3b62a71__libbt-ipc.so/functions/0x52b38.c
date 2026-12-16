// 功能：初始化 HID 键盘模块：使能 profile 后清零实例状态并登记为 HID 设备角色。
// 名称：hid_kbd_init
// 地址：0x52b38
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hid_kbd_init(void)

{
  int iVar1;

  iVar1 = app_is_profile_enabled(0x200);
  if (iVar1 == 0) {
    return;
  }
  memset(&DAT_00159704,0,0x118);
  DAT_00179bb8._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  DAT_00179bd0._0_4_ = 0;
  DAT_00179bc0._0_4_ = 0;
  DAT_00179bc0._7_1_ = (undefined1)((uint)DAT_00179bb8._4_4_ >> 0x18);
  DAT_00179bc0._4_3_ = CONCAT12(1,(short)DAT_00179bb8._4_4_);
  DAT_00179bd0._4_4_ = &UNK_0009e85c;
  DAT_00179ba8._0_4_ = 0;
  DAT_00179bb0._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  DAT_00179bb0._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  DAT_00179bd8_2 = (undefined2)((uint)DAT_00179bb8._4_4_ >> 0x10);
  _DAT_00179bd8 = CONCAT22(DAT_00179bd8_2,0x19);
  DAT_00179bc8._0_4_ = 0;
  DAT_00179ba8._4_4_ = CONCAT22(DAT_00179bd8_2,1);
  DAT_00179bb8._0_4_ = 0;
  DAT_00179bc8._4_4_ = 1;
  return;
}
