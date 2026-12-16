// 功能：实现 odm_cmn_info_init：初始化、分配或创建对象并建立所需关联；调用 phydm_init_hw_info_by_rfe、halrf_cmn_info_set，按多分支选择处理路径，读写参数对象字段。
// 名称：odm_cmn_info_init
// 地址：0xd44fc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_cmn_info_init(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;

  uVar1 = (undefined1)param_3;
  uVar2 = (undefined2)param_3;
  switch(param_2) {
  case 0:
    *(undefined1 *)(param_1 + 0x49) = uVar1;
    break;
  case 1:
    *(uint *)(param_1 + 0x18) = param_3;
    *(int *)(param_1 + 0x1c) = param_4;
    break;
  case 2:
    *(undefined1 *)(param_1 + 0x4d) = uVar1;
    break;
  case 3:
    *(bool *)(param_1 + 0x147) = (param_3 & 0xff) != 0;
    break;
  case 4:
    *(uint *)(param_1 + 0x50) = param_3;
    break;
  case 5:
    *(undefined1 *)(param_1 + 0x60) = uVar1;
    break;
  case 6:
    *(undefined1 *)(param_1 + 0x61) = uVar1;
    break;
  case 7:
    *(undefined1 *)(param_1 + 0x62) = uVar1;
    break;
  case 8:
    *(undefined1 *)(param_1 + 99) = uVar1;
    break;
  case 9:
    *(undefined1 *)(param_1 + 100) = uVar1;
    break;
  case 10:
    if ((*(uint *)(param_1 + 0x50) & 0x2000) == 0) {
      *(undefined1 *)(param_1 + 0x65) = uVar1;
    }
    else {
      *(undefined1 *)(param_1 + 0x214) = uVar1;
    }
    phydm_init_hw_info_by_rfe();
    break;
  case 0xb:
    halrf_cmn_info_set(param_1,1,param_3,param_4,param_4);
    break;
  case 0xc:
    if (*(char *)(param_1 + 0x44) == '\0') {
      *(undefined1 *)(param_1 + 0x66) = uVar1;
    }
    break;
  case 0xd:
    if (*(char *)(param_1 + 0x44) == '\0') {
      *(undefined1 *)(param_1 + 0x67) = uVar1;
    }
    break;
  case 0xe:
    if (*(char *)(param_1 + 0x44) == '\0') {
      *(undefined1 *)(param_1 + 0x70) = uVar1;
    }
    break;
  case 0xf:
    if (*(char *)(param_1 + 0x44) == '\0') {
      *(undefined1 *)(param_1 + 0x71) = uVar1;
    }
    break;
  case 0x10:
    if (*(char *)(param_1 + 0x44) == '\0') {
      *(undefined1 *)(param_1 + 0x72) = uVar1;
    }
    break;
  case 0x11:
    if (*(char *)(param_1 + 0x44) == '\0') {
      *(undefined1 *)(param_1 + 0x73) = uVar1;
    }
    break;
  case 0x12:
    if (*(char *)(param_1 + 0x44) == '\0') {
      *(undefined2 *)(param_1 + 0x6a) = uVar2;
    }
    break;
  case 0x13:
    if (*(char *)(param_1 + 0x44) == '\0') {
      *(undefined2 *)(param_1 + 0x6e) = uVar2;
    }
    break;
  case 0x14:
    if (*(char *)(param_1 + 0x44) == '\0') {
      *(undefined2 *)(param_1 + 0x68) = uVar2;
    }
    break;
  case 0x15:
    if (*(char *)(param_1 + 0x44) == '\0') {
      *(undefined2 *)(param_1 + 0x6c) = uVar2;
    }
    break;
  case 0x17:
    if (*(char *)(param_1 + 0x44) == '\0') {
      *(undefined1 *)(param_1 + 0x76) = uVar1;
    }
    break;
  case 0x18:
    *(undefined1 *)(param_1 + 0x77) = uVar1;
    break;
  case 0x19:
    *(undefined1 *)(param_1 + 0x401) = uVar1;
    break;
  case 0x1a:
    *(bool *)(param_1 + 0x78) = param_4 != 0 || param_3 != 0;
    break;
  case 0x1b:
    *(undefined1 *)(param_1 + 0x79) = uVar1;
    break;
  case 0x1c:
    *(bool *)(param_1 + 0x7a) = param_4 != 0 || param_3 != 0;
    break;
  case 0x1e:
    *(bool *)(param_1 + 0x36fd) = param_4 != 0 || param_3 != 0;
    break;
  case 0x24:
    *(undefined1 *)(param_1 + 0x391e) = uVar1;
    break;
  case 0x25:
    *(undefined1 *)(param_1 + 0x391f) = uVar1;
    break;
  case 0x26:
    *(undefined1 *)(param_1 + 0x4a) = uVar1;
    break;
  case 0x27:
    *(undefined1 *)(param_1 + 0x4b) = uVar1;
    break;
  case 0x28:
    *(undefined1 *)(param_1 + 0x75) = uVar1;
    break;
  case 0x29:
    *(undefined1 *)(param_1 + 0x74) = uVar1;
    break;
  case 0x2a:
    *(uint *)(param_1 + 0x94) = param_3;
    break;
  case 0x2b:
    *(undefined1 *)(param_1 + 0x3eaf) = uVar1;
    break;
  case 0x2c:
    *(undefined1 *)(param_1 + 0xa5) = uVar1;
    break;
  case 0x2d:
    *(bool *)(param_1 + 0xa6) = param_4 != 0 || param_3 != 0;
    break;
  case 0x30:
    *(undefined1 *)(param_1 + 0x46) = uVar1;
    break;
  case 0x31:
    *(bool *)(param_1 + 0xad) = param_4 != 0 || param_3 != 0;
    break;
  case 0x34:
    *(undefined1 *)(param_1 + 0xb0) = uVar1;
    break;
  case 0x36:
    *(bool *)(param_1 + 0xb2) = param_4 != 0 || param_3 != 0;
    break;
  case 0x65:
    *(undefined1 *)(param_1 + 0x1ef) = uVar1;
    break;
  case 0x66:
    *(undefined1 *)(param_1 + 0x80) = uVar1;
    break;
  case 0x6f:
    *(undefined1 *)(param_1 + 0x351) = uVar1;
  }
  return;
}
