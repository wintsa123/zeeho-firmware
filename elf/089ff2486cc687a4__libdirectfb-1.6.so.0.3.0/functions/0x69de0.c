// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_font_manager_lock、dfb_font_decode_character、dfb_font_get_glyph_data、dfb_font_manager_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00069de0
// 地址：0x69de0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00069de0(int *param_1,undefined4 param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_20;
  undefined4 local_1c;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar5 = *param_1;
  if (iVar5 == 0) {
    iVar5 = 0x192fa3ac;
  }
  else {
    if (param_3 == (undefined4 *)0x0 && param_4 == (int *)0x0) {
      return 0x192fa3b1;
    }
    iVar6 = *(int *)(iVar5 + 4);
    dfb_font_manager_lock(*(undefined4 *)(iVar6 + 4));
    iVar5 = dfb_font_decode_character(iVar6,*(undefined4 *)(iVar5 + 0x14),param_2,&local_1c);
    if (iVar5 == 0) {
      iVar1 = dfb_font_get_glyph_data(iVar6,local_1c,0,&local_20);
      if (iVar1 == 0) {
        if (param_3 != (undefined4 *)0x0) {
          uVar2 = *(undefined4 *)(local_20 + 0x28);
          iVar1 = *(int *)(local_20 + 0x2c);
          uVar3 = *(undefined4 *)(local_20 + 0x24);
          iVar4 = *(int *)(iVar6 + 0x454);
          param_3[2] = *(undefined4 *)(local_20 + 0x20);
          param_3[3] = uVar3;
          *param_3 = uVar2;
          param_3[1] = iVar1 - iVar4;
        }
        if (param_4 != (int *)0x0) {
          *param_4 = *(int *)(local_20 + 0x30) >> 8;
        }
      }
      else {
        if (param_3 != (undefined4 *)0x0) {
          param_3[2] = 0;
          param_3[3] = 0;
          *param_3 = 0;
          param_3[1] = 0;
        }
        if (param_4 != (int *)0x0) {
          *param_4 = 0;
        }
      }
    }
    dfb_font_manager_unlock(*(undefined4 *)(iVar6 + 4));
  }
  return iVar5;
}
