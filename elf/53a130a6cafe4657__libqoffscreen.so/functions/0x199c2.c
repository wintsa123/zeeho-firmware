// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019d72、QImage::copy、QPixmap::fromImageInPlace、QImage::~QImage、QPixmap::QPixmap，操作全局量 LAB_000199e4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000199c2
// 地址：0x199c2
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

QPixmap * FUN_000199c2(QPixmap *param_1,int param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int local_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 local_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int iStack_20;
  int local_1c;

  local_4c = param_3;
  if (*(int *)(*(int *)(param_2 + 0x1c) + 0xc) != 0) {
    piVar1 = (int *)FUN_00019d72(param_2 + 0x1c,&local_4c,0);
    iVar2 = *piVar1;
    if (iVar2 != *(int *)(param_2 + 0x1c)) {
      local_48 = *(int *)(iVar2 + 0xc);
      iStack_44 = *(int *)(iVar2 + 0x10);
      local_40 = *(int *)(iVar2 + 0x14);
      local_3c = *(int *)(iVar2 + 0x18);
      goto LAB_000199e4;
    }
  }
  local_48 = 0;
  iStack_44 = 0;
  local_40 = -1;
  local_3c = -1;
LAB_000199e4:
  if ((local_40 != local_48 + -1) || (local_3c != iStack_44 + -1)) {
    local_38 = *param_4;
    local_34 = param_4[1];
    local_30 = param_4[2];
    local_2c = param_4[3];
    local_28 = local_38 + local_48;
    bVar3 = local_30 - local_38 < 0;
    iVar2 = local_40;
    if (bVar3) {
      iVar2 = local_40 - local_48;
    }
    if (bVar3) {
      local_30 = iVar2 + local_38;
    }
    if (local_2c - local_34 < 0) {
      local_2c = (local_3c - iStack_44) + local_34;
    }
    local_24 = local_34 + iStack_44;
    iStack_20 = local_48 + local_30;
    local_1c = local_2c + iStack_44;
    QRect::operator&((QRect *)&local_60,(QRect *)&local_28);
    local_38 = local_60;
    local_34 = iStack_5c;
    local_30 = iStack_58;
    local_2c = iStack_54;
    if ((local_60 <= iStack_58) && (iStack_5c <= iStack_54)) {
      QImage::copy((QRect *)&local_28);
      QPixmap::fromImageInPlace(param_1,(QRect *)&local_28,0);
      QImage::~QImage((QImage *)&local_28);
      return param_1;
    }
  }
  QPixmap::QPixmap(param_1);
  return param_1;
}
