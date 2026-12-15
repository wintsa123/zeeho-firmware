// 功能：更新 mgntframe_attrib。
// 名称：update_mgntframe_attrib
// 地址：0x2e9d0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void update_mgntframe_attrib(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;

  *(undefined2 *)(param_2 + 0xc) = 0x18;
  *(undefined1 *)(param_2 + 0x18) = 1;
  *(undefined1 *)(param_2 + 0x3f) = 7;
  *(undefined1 *)(param_2 + 0x41) = 1;
  *(undefined1 *)(param_2 + 0x69) = 0x12;
  if ((*(int *)(param_1 + 0x43dc) == 2) && (*(int *)(param_1 + 0x450c) != 0)) {
    iVar2 = rtw_get_stainfo(param_1 + 0x13b8,param_1 + 0xb8a,7,*(int *)(param_1 + 0x450c),param_4);
    if (iVar2 == 0) {
      if ((*(int *)(param_1 + 0x4510) != 0) && (1 < rtw_drv_log_level)) {
        printk("%s%sRTW: ERROR %s , psta was NULL\n",&_LC1,&_LC1,"update_mgntframe_attrib");
      }
    }
    else {
      *(undefined1 *)(param_2 + 0x41) = *(undefined1 *)(iVar2 + 0x20);
      *(undefined1 *)(param_2 + 0x69) = 7;
    }
  }
  *(undefined4 *)(param_2 + 0x10) = 0;
  if (*(byte *)(param_1 + 0xf62) < 0x17) {
    uVar3 = 2 - (0x400814U >> (uint)*(byte *)(param_1 + 0xf62) & 1) & 0xff;
  }
  else {
    uVar3 = 2;
  }
  uVar1 = rtw_get_mgntframe_raid(param_1,uVar3);
  *(undefined1 *)(param_2 + 0x5e) = uVar1;
  *(undefined1 *)(param_2 + 0x6c) = *(undefined1 *)(param_1 + 0xf62);
  *(undefined1 *)(param_2 + 0x19) = 0;
  *(undefined1 *)(param_2 + 2) = 0;
  *(undefined1 *)(param_2 + 0x5c) = 0;
  *(undefined1 *)(param_2 + 0x5d) = 0;
  *(undefined1 *)(param_2 + 0x5f) = 0;
  *(undefined1 *)(param_2 + 0x60) = 0;
  *(undefined1 *)(param_2 + 0x61) = 0;
  *(undefined2 *)(param_2 + 6) = *(undefined2 *)(param_1 + 0x70c);
  *(undefined1 *)(param_2 + 0x6e) = 1;
  *(undefined1 *)(param_2 + 0x6f) = 0;
  *(undefined1 *)(param_2 + 8) = *(undefined1 *)(param_1 + 0x11ec);
  *(undefined1 *)(param_2 + 0xbd) = 1;
  return;
}
