// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPixmap::QPixmap、QCursor::shape、QCursor::hotSpot、QCursor::pixmap、QPlatformCursorImage::set，使用字符串 "Failed to set DLSCL_ADMINISTRATIVE"，并访问全局量 LAB_0001c9de，根据条件分支处理。
// 名称：FUN_0001c990
// 地址：0x1c990
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001c990(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_58;
  undefined4 uStack_54;
  QPixmap aQStack_50 [12];
  undefined4 local_44;
  QPixmap aQStack_38 [12];
  undefined4 local_2c;
  int local_24;

  QPixmap::QPixmap(aQStack_50);
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = QCursor::shape();
    if (iVar1 == 0x18) {
      QCursor::hotSpot();
      QCursor::pixmap();
      goto LAB_0001c9de;
    }
  }
  QPlatformCursorImage::set(*(undefined4 *)(param_1 + 8),iVar1);
  iVar1 = *(int *)(param_1 + 8);
  local_58 = *(undefined4 *)(iVar1 + 0x10);
  uStack_54 = *(undefined4 *)(iVar1 + 0x14);
  QPixmap::fromImage(aQStack_38,iVar1,0);
LAB_0001c9de:
  uVar2 = local_2c;
  local_2c = local_44;
  local_44 = uVar2;
  if (local_24 == 3) {
    FUN_0001c8f8(aQStack_50,aQStack_38);
  }
  QPixmap::~QPixmap(aQStack_38);
  iVar1 = thunk_FUN_0001cde4(*(undefined4 *)(param_1 + 0xc));
  QPixmap::handle();
  uVar2 = FUN_0001b152();
  iVar3 = (**(code **)(iVar1 + 0x2c))(iVar1,2);
  if (iVar3 == 0) {
    (**(code **)(iVar1 + 0x9c))(iVar1,uVar2,local_58,uStack_54);
    (**(code **)(iVar1 + 0x2c))(iVar1,0);
  }
  else {
    DirectFBError("Failed to set DLSCL_ADMINISTRATIVE",iVar3);
  }
  QPixmap::~QPixmap(aQStack_50);
  return;
}
