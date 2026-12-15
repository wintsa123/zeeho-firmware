// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b025c8、FUN_41b01cc4、QPixmap::isNull、QPixmap::QPixmap、FUN_41aee0e2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b00ada
// 地址：0x41b00ada
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPixmap * FUN_41b00ada(int param_1,int *param_2,int param_3,int param_4)

{
  QPixmap *this;
  int iVar1;
  int iVar2;
  int iVar3;
  QPixmap *this_00;
  int iVar4;
  int iVar5;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;

  this_00 = (QPixmap *)0x0;
  for (iVar4 = 0; iVar2 = *(int *)(param_1 + 4), iVar4 < *(int *)(iVar2 + 4); iVar4 = iVar4 + 1) {
    iVar2 = iVar2 + iVar4 * 0x2c + *(int *)(iVar2 + 0xc);
    if ((*(int *)(iVar2 + 0x24) == param_3) && (*(int *)(iVar2 + 0x28) == param_4)) {
      if (this_00 == (QPixmap *)0x0) {
        this_00 = (QPixmap *)FUN_41b025c8(param_1 + 4,iVar4);
      }
      else {
        this = (QPixmap *)FUN_41b025c8(param_1 + 4,iVar4);
        iVar3 = *param_2;
        iVar1 = param_2[1];
        local_40 = 0xffffffff;
        uStack_3c = 0xffffffff;
        iVar2 = FUN_41b01cc4(this + 0x1c,(QPixmap *)&local_40);
        if ((iVar2 != 0) && (iVar2 = QPixmap::isNull(this), iVar2 != 0)) {
          QPixmap::QPixmap((QPixmap *)&local_40,this + 0x18,0);
          FUN_41aee0e2(this,(QPixmap *)&local_40);
          QPixmap::~QPixmap((QPixmap *)&local_40);
          QPixmap::size();
          *(undefined4 *)(this + 0x1c) = local_48;
          *(undefined4 *)(this + 0x20) = uStack_44;
        }
        local_40 = 0xffffffff;
        uStack_3c = 0xffffffff;
        iVar5 = *(int *)(this + 0x1c) * *(int *)(this + 0x20);
        iVar2 = FUN_41b01cc4(this_00 + 0x1c,(QPixmap *)&local_40);
        if ((iVar2 != 0) && (iVar2 = QPixmap::isNull(this_00), iVar2 != 0)) {
          QPixmap::QPixmap((QPixmap *)&local_40,this_00 + 0x18,0);
          FUN_41aee0e2(this_00,(QPixmap *)&local_40);
          QPixmap::~QPixmap((QPixmap *)&local_40);
          QPixmap::size();
          *(undefined4 *)(this_00 + 0x1c) = local_48;
          *(undefined4 *)(this_00 + 0x20) = uStack_44;
        }
        iVar2 = *(int *)(this_00 + 0x1c) * *(int *)(this_00 + 0x20);
        if (iVar5 < iVar2) {
          if (iVar1 * iVar3 <= iVar5) {
            this_00 = this;
          }
        }
        else if (iVar2 < iVar1 * iVar3) {
          this_00 = this;
        }
        else if (iVar5 == iVar2) {
          this_00 = this;
        }
      }
    }
  }
  return this_00;
}
