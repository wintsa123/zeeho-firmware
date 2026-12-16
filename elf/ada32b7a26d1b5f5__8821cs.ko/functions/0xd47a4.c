// 功能：实现 odm_cmn_info_hook：处理相关业务逻辑；按多分支选择处理路径，读写参数对象字段，使用常量 0x108、0x10c、0x110。
// 名称：odm_cmn_info_hook
// 地址：0xd47a4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_cmn_info_hook(int param_1,undefined4 param_2,undefined4 param_3)

{
  switch(param_2) {
  case 0x16:
    *(undefined4 *)(param_1 + 0xd8) = param_3;
    return;
  case 0x1f:
    *(undefined4 *)(param_1 + 0x108) = param_3;
    return;
  case 0x20:
    *(undefined4 *)(param_1 + 0x10c) = param_3;
    return;
  case 0x21:
    *(undefined4 *)(param_1 + 0x110) = param_3;
    return;
  case 0x22:
    *(undefined4 *)(param_1 + 0x114) = param_3;
    return;
  case 0x23:
    *(undefined4 *)(param_1 + 0x118) = param_3;
    return;
  case 0x37:
    *(undefined4 *)(param_1 + 0xb4) = param_3;
    return;
  case 0x38:
    *(undefined4 *)(param_1 + 0xb8) = param_3;
    return;
  case 0x39:
    *(undefined4 *)(param_1 + 0xbc) = param_3;
    return;
  case 0x3a:
    *(undefined4 *)(param_1 + 0xc0) = param_3;
    return;
  case 0x3b:
    *(undefined4 *)(param_1 + 0xc4) = param_3;
    return;
  case 0x3c:
    *(undefined4 *)(param_1 + 200) = param_3;
    return;
  case 0x3d:
    *(undefined4 *)(param_1 + 0xcc) = param_3;
    return;
  case 0x3e:
    *(undefined4 *)(param_1 + 0xf4) = param_3;
    return;
  case 0x3f:
    *(undefined4 *)(param_1 + 0xf8) = param_3;
    return;
  case 0x40:
    *(undefined4 *)(param_1 + 0xfc) = param_3;
    return;
  case 0x41:
    *(undefined4 *)(param_1 + 0x100) = param_3;
    return;
  case 0x42:
    *(undefined4 *)(param_1 + 0x104) = param_3;
    return;
  case 0x43:
    *(undefined4 *)(param_1 + 0xd0) = param_3;
    return;
  case 0x44:
    *(undefined4 *)(param_1 + 0xd4) = param_3;
    return;
  case 0x45:
    *(undefined4 *)(param_1 + 0xdc) = param_3;
    return;
  case 0x46:
    *(undefined4 *)(param_1 + 0x314) = param_3;
    return;
  case 0x48:
    *(undefined4 *)(param_1 + 0x31c) = param_3;
    return;
  case 0x49:
    *(undefined4 *)(param_1 + 0xe0) = param_3;
    return;
  case 0x4a:
    *(undefined4 *)(param_1 + 0xe4) = param_3;
    return;
  case 0x4b:
    *(undefined4 *)(param_1 + 0x3d68) = param_3;
    return;
  case 0x4c:
    *(undefined4 *)(param_1 + 0xe8) = param_3;
    return;
  case 0x4d:
    *(undefined4 *)(param_1 + 0xec) = param_3;
    return;
  case 0x4e:
    *(undefined4 *)(param_1 + 0xf0) = param_3;
    return;
  case 0x4f:
    *(undefined4 *)(param_1 + 0x354) = param_3;
    return;
  case 0x52:
    *(undefined4 *)(param_1 + 0x11c) = param_3;
    return;
  case 0x53:
    *(undefined4 *)(param_1 + 0x120) = param_3;
    return;
  case 0x54:
    *(undefined4 *)(param_1 + 0x124) = param_3;
    return;
  case 0x55:
    *(undefined4 *)(param_1 + 0x128) = param_3;
    return;
  case 0x57:
    *(undefined4 *)(param_1 + 300) = param_3;
    return;
  case 0x58:
    *(undefined4 *)(param_1 + 0x130) = param_3;
  }
  return;
}
