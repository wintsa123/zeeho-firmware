// 功能：实现 th_next_cell：处理相关业务逻辑；操作全局量 LAB_00011d02、LAB_00011ca0，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：th_next_cell
// 地址：0x11c60
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

int th_next_cell(byte *param_1,int param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;

  if (param_2 == 0) {
    uVar6 = 0;
    iVar2 = 0;
    uVar4 = 0;
    uVar8 = 0;
LAB_00011d02:
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = (char)uVar8;
      param_3[1] = (char)uVar4;
      param_3[2] = uVar6;
    }
    return iVar2;
  }
  uVar7 = 0;
  uVar8 = 0;
  uVar3 = 0;
  iVar1 = 0;
  uVar4 = (uint)*param_1;
  do {
    do {
      uVar6 = (undefined1)uVar7;
      switch(*(undefined4 *)(_th_chlevel_tbl + uVar4 * 4)) {
      case 0:
        param_1 = param_1 + 1;
        if (param_4 == 0 || uVar4 != 0xd3) {
          uVar8 = uVar4;
        }
        else {
          uVar3 = 0xd3;
        }
        break;
      case 2:
        param_1 = param_1 + 1;
        uVar7 = uVar4;
        break;
      case 3:
        param_1 = param_1 + 1;
        if (uVar3 != 0) {
          uVar7 = uVar4;
          break;
        }
        iVar2 = iVar1 + 1;
        uVar3 = uVar4;
        if (param_2 != iVar2) goto LAB_00011ca0;
        goto LAB_00011d02;
      case 0xffffffff:
      case 1:
        param_1 = param_1 + 1;
        uVar3 = uVar4;
      }
      uVar6 = (undefined1)uVar7;
      iVar2 = iVar1 + 1;
      uVar4 = uVar3;
      if (param_2 == iVar2) goto LAB_00011d02;
LAB_00011ca0:
      uVar6 = (undefined1)uVar7;
      iVar2 = iVar1 + 1;
      uVar5 = (uint)*param_1;
      iVar1 = iVar2;
      uVar4 = uVar5;
    } while (*(short *)(TACio_op_ +
                       (*(short *)(TACchtype_ + (uint)param_1[-1] * 2) * 0x11 +
                       (int)*(short *)(TACchtype_ + uVar5 * 2)) * 2) == 1);
    uVar4 = uVar3;
    if ((param_4 == 0 || uVar5 != 0xd3) ||
       ((ushort)((ushort)(uVar3 == 0) & *(ushort *)(_th_ctype_tbl + uVar8 * 2) >> 1) == 0))
    goto LAB_00011d02;
    uVar3 = 0;
    uVar4 = uVar5;
  } while( true );
}
