// 功能：实现 odm_find_rts_rate：查询、读取或获取所需数据；按多分支选择处理路径，读写参数对象字段，使用常量 0x110c，返回处理结果。
// 名称：odm_find_rts_rate
// 地址：0xd8346
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint odm_find_rts_rate(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;

  uVar1 = 0;
  if (param_3 == 0) {
    switch(param_2) {
    case 0:
    case 1:
    case 2:
    case 3:
      uVar1 = 0;
      break;
    case 4:
    case 5:
    case 0xc:
    case 0x14:
    case 0x1c:
    case 0x24:
    case 0x2c:
    case 0x36:
    case 0x40:
    case 0x4a:
      uVar1 = 4;
      break;
    case 6:
    case 7:
    case 0xd:
    case 0xe:
    case 0x15:
    case 0x16:
    case 0x1d:
    case 0x1e:
    case 0x25:
    case 0x26:
    case 0x2d:
    case 0x2e:
    case 0x37:
    case 0x38:
    case 0x41:
    case 0x42:
    case 0x4b:
    case 0x4c:
      uVar1 = 6;
      break;
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x49:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
      uVar1 = 8;
      break;
    default:
      uVar1 = 4;
    }
  }
  if ((**(char **)(param_1 + 0x110c) == '\x01') && (uVar1 < 4)) {
    uVar1 = 4;
  }
  return uVar1;
}
