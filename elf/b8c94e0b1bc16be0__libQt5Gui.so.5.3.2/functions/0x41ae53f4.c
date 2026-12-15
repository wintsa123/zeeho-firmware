// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 QWindowPrivate::create、FUN_41ae40d8、FUN_41ad784e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：create
// 地址：0x41ae53f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowPrivate::create(bool) */

void __thiscall QWindowPrivate::create(QWindowPrivate *this,bool param_1)

{
  undefined4 uVar1;
  QWindowPrivate *this_00;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint local_1c;

  if (*(int *)(this + 0x4c) == 0) {
    iVar3 = *(int *)(this + 4);
    local_1c = (uint)param_1;
    uVar1 = (**(code **)(*QGuiApplicationPrivate::platform_integration + 0x10))
                      (QGuiApplicationPrivate::platform_integration,iVar3,0x3680,
                       *(code **)(*QGuiApplicationPrivate::platform_integration + 0x10),this);
    iVar3 = *(int *)(iVar3 + 4);
    *(undefined4 *)(this + 0x4c) = uVar1;
    FUN_41ae40d8(&local_1c,iVar3 + 0xc);
    iVar3 = 0;
    while( true ) {
      if (*(int *)(local_1c + 0xc) - *(int *)(local_1c + 8) <= iVar3) break;
      iVar4 = *(int *)(local_1c + (*(int *)(local_1c + 8) + iVar3) * 4 + 0x10);
      this_00 = *(QWindowPrivate **)(iVar4 + 4);
      if ((int)((uint)(byte)this_00[0x10] << 0x19) < 0) {
        if (param_1 != 0) {
          create(this_00,true);
        }
        piVar2 = *(int **)(*(int *)(iVar4 + 4) + 0x4c);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x2c))(piVar2,*(undefined4 *)(this + 0x4c));
        }
      }
      iVar3 = iVar3 + 1;
    }
    FUN_41ad784e(&local_1c);
  }
  return;
}
