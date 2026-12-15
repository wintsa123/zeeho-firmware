// 功能：实现 _dfb_windowstack_background_image_listener：处理相关业务逻辑；调用 dfb_windowstack_repaint_all、direct_messages_error，使用字符串 "Core/WindowStack: Surface for background vani…"，根据条件分支处理，读写参数对象字段。
// 名称：_dfb_windowstack_background_image_listener
// 地址：0x5f3b4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 _dfb_windowstack_background_image_listener(uint *param_1,int param_2)

{
  undefined4 uVar1;

  if ((*param_1 & 8) == 0) {
    uVar1 = 0;
    if ((*param_1 & 0x11) != 0) {
      dfb_windowstack_repaint_all(param_2);
      return 0;
    }
  }
  else {
    if (*(uint *)(param_2 + 0x88) == param_1[1]) {
      if (-1 < *direct_config << 0x1c) {
        direct_messages_error("Core/WindowStack: Surface for background vanished.\n");
      }
      *(undefined4 *)(param_2 + 0x7c) = 1;
      *(undefined4 *)(param_2 + 0x88) = 0;
      dfb_windowstack_repaint_all(param_2);
      return 1;
    }
    uVar1 = 1;
  }
  return uVar1;
}
