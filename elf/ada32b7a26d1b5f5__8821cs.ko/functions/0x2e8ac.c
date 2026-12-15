// 功能：更新 monitor_frame_attrib。
// 名称：update_monitor_frame_attrib
// 地址：0x2e8ac
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void update_monitor_frame_attrib(int param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x4558);
  rtw_get_stainfo(param_1 + 0x13b8,param_2 + 0x55);
  *(undefined2 *)(param_2 + 0xc) = 0x18;
  *(undefined1 *)(param_2 + 0x18) = 1;
  *(undefined1 *)(param_2 + 0x3f) = 7;
  *(undefined1 *)(param_2 + 0x41) = 1;
  *(undefined1 *)(param_2 + 0x69) = 0x12;
  *(undefined4 *)(param_2 + 0x10) = 0;
  if (*(byte *)(param_1 + 0xf62) < 0x17) {
    uVar3 = 2 - (0x400814U >> (uint)*(byte *)(param_1 + 0xf62) & 1) & 0xff;
  }
  else {
    uVar3 = 2;
  }
  uVar2 = rtw_get_mgntframe_raid(param_1,uVar3);
  *(undefined1 *)(param_2 + 0x5e) = uVar2;
  cVar1 = *(char *)(iVar4 + 0x33a);
  if (cVar1 == '\0') {
    *(undefined1 *)(param_2 + 0x5e) = 10;
  }
  else if ((cVar1 - 2U & 0xfd) == 0) {
    *(undefined1 *)(param_2 + 0x5e) = 9;
  }
  else {
    if (cVar1 == '\x05') {
      uVar2 = 0xd;
    }
    else {
      uVar2 = 1;
    }
    *(undefined1 *)(param_2 + 0x5e) = uVar2;
  }
  *(undefined1 *)(param_2 + 0x6c) = 0xa9;
  *(undefined1 *)(param_2 + 0x19) = 0;
  *(undefined1 *)(param_2 + 2) = 0;
  *(undefined1 *)(param_2 + 0x5c) = 0;
  *(undefined1 *)(param_2 + 0x5d) = 1;
  *(undefined1 *)(param_2 + 0x5f) = 0;
  *(undefined1 *)(param_2 + 0x60) = 0;
  *(undefined1 *)(param_2 + 0x61) = 0;
  *(undefined2 *)(param_2 + 6) = *(undefined2 *)(param_1 + 0x70c);
  *(undefined1 *)(param_2 + 0x6e) = 1;
  *(undefined1 *)(param_2 + 0x6f) = 0;
  *(undefined1 *)(param_2 + 8) = *(undefined1 *)(param_1 + 0x11ec);
  return;
}
