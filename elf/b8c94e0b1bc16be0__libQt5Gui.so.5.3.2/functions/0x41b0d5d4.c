// 功能：实现 stringToCMap：处理相关业务逻辑；调用 QFontEngineMulti::stringToCMap、FUN_41b0f908、FUN_41b0f8b8、FUN_41b0f92c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：stringToCMap
// 地址：0x41b0d5d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineMulti::stringToCMap(QChar const*, int, QGlyphLayout*, int*,
   QFlags<QFontEngine::ShaperFlag>) const */

int __thiscall
QFontEngineMulti::stringToCMap
          (QFontEngineMulti *this,ushort *param_1,int param_2,int param_3,int *param_4,int param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ushort *local_4c;
  ushort *local_48;
  ushort *local_44;
  undefined1 auStack_40 [28];

  piVar1 = (int *)FUN_41b0f908(this,0);
  iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1,param_1,param_2,param_3,param_4,param_6);
  if (iVar2 != 0) {
    (**(code **)(*(int *)this + 0xd0))(this);
    local_44 = param_1 + param_2;
    iVar6 = 0;
    local_4c = param_1;
    local_48 = param_1;
    while (local_48 < local_44) {
      uVar7 = (uint)*local_48;
      if (uVar7 - 0xd800 < 0x800) {
        if ((((uVar7 & 0xfffffc00) == 0xd800) && (local_44 != local_48 + 1)) &&
           ((local_48[1] & 0xfffffc00) == 0xdc00)) {
          uVar7 = local_48[1] + 0xfca02400 + uVar7 * 0x400;
        }
        else {
          uVar7 = 0xfffd;
        }
      }
      iVar8 = iVar6 * 4;
      if ((*(int *)(*(int *)(param_3 + 4) + iVar6 * 4) == 0) && (uVar7 != 0x2028)) {
        iVar5 = 1;
        iVar4 = *(int *)(*(int *)(this + 0x88) + 4);
        if (0xff < iVar4) {
          iVar4 = 0x100;
        }
        for (; iVar5 < iVar4; iVar5 = iVar5 + 1) {
          if ((*(int *)(*(int *)(this + 0x88) + iVar5 * 4 + *(int *)(*(int *)(this + 0x88) + 0xc))
               != 0) || (iVar3 = (**(code **)(*(int *)this + 0xc4))(this,iVar5,uVar7), iVar3 != 0))
          {
            piVar1 = *(int **)(*(int *)(this + 0x88) + iVar5 * 4 +
                              *(int *)(*(int *)(this + 0x88) + 0xc));
            if (piVar1 == (int *)0x0) {
              (**(code **)(*(int *)this + 0xcc))(this,iVar5);
              piVar1 = *(int **)(iVar5 * 4 + *(int *)(this + 0x88) +
                                *(int *)(*(int *)(this + 0x88) + 0xc));
            }
            if ((piVar1[1] != 0) &&
               (iVar3 = (**(code **)(*piVar1 + 0x28))(piVar1,uVar7), iVar3 != 0)) {
              *(int *)(*(int *)(param_3 + 4) + iVar8) = iVar3;
              if (-1 < param_6 << 0x1d) {
                FUN_41b0f8b8(auStack_40,param_3,iVar6,1);
                (**(code **)(*piVar1 + 0x30))(piVar1,auStack_40,param_6);
              }
              *(uint *)(*(int *)(param_3 + 4) + iVar8) =
                   *(uint *)(*(int *)(param_3 + 4) + iVar8) | iVar5 << 0x18;
              break;
            }
          }
        }
      }
      iVar6 = iVar6 + 1;
      FUN_41b0f92c(&local_4c);
    }
    *param_4 = iVar6;
    *(int *)(param_3 + 0x14) = iVar6;
  }
  return iVar2;
}
