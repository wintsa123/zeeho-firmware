// 功能：实现 gal_config_accelerated：处理相关业务逻辑；操作全局量 LAB_00017c7c，按多分支选择处理路径，读写参数对象字段，使用常量 0x20000、0x505、0x80000。
// 名称：gal_config_accelerated
// 地址：0x17c58
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

bool gal_config_accelerated(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;

  if (0x10 < param_3) {
    if (param_3 == 0x20000) {
      uVar1 = *(uint *)(param_2 + 0x38);
      iVar2 = 0x505;
    }
    else {
      if ((param_3 != 0x80000) && (param_3 != 0x10000)) {
        return false;
      }
      uVar1 = *(uint *)(param_2 + 0x38);
      iVar2 = 0x404;
    }
    goto joined_r0x00017cdc;
  }
  switch(param_3) {
  case 1:
    iVar2 = 0;
    break;
  case 2:
    uVar1 = *(uint *)(param_2 + 0x34);
    iVar2 = 1;
    goto LAB_00017c7c;
  default:
    return false;
  case 4:
    iVar2 = 2;
    break;
  case 8:
    iVar2 = 3;
    break;
  case 0x10:
    iVar2 = 6;
  }
  uVar1 = *(uint *)(param_2 + 0x34);
LAB_00017c7c:
  iVar2 = iVar2 * 0x101;
joined_r0x00017cdc:
  if (uVar1 == 0) {
    return (bool)*(undefined1 *)(param_1 + iVar2 * 0x10 + 0xc064);
  }
  return (uVar1 & ~*(uint *)(param_1 + iVar2 * 0x10 + 0xc068)) == 0;
}
