// 功能：实现 uiLanguages：处理相关业务逻辑；调用 QLocale::uiLanguages、FUN_414ff458、FUN_414fd468、QVariant::~QVariant、QVariant::isNull，根据条件分支处理，返回处理结果。
// 名称：uiLanguages
// 地址：0x41500f38
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::uiLanguages() const */

void QLocale::uiLanguages(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_r1;
  int iVar3;
  undefined1 *local_58;
  undefined1 auStack_54 [4];
  undefined4 local_50;
  undefined2 local_4c;
  undefined2 uStack_4a;
  undefined4 local_48;
  undefined4 uStack_44;
  uint local_40;
  undefined2 uStack_3c;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;

  iVar3 = *(int *)*in_r1;
  iVar1 = FUN_414ff458();
  if (iVar3 == iVar1) {
    piVar2 = (int *)FUN_414fd468();
    local_28 = 0x80000000;
    local_30 = 0;
    (**(code **)(*piVar2 + 8))((QVariant *)&local_40,piVar2,0x1e,(QVariant *)&local_30);
    ::QVariant::~QVariant((QVariant *)&local_30);
    iVar1 = ::QVariant::isNull((QVariant *)&local_40);
    if (iVar1 == 0) {
      ::QVariant::toStringList();
      if (*(int *)(local_30 + 0xc) != *(int *)(local_30 + 8)) {
        FUN_414e5ca0();
        FUN_414dac86((QVariant *)&local_30);
        ::QVariant::~QVariant((QVariant *)&local_40);
        return;
      }
      FUN_414dac86((QVariant *)&local_30);
    }
    ::QVariant::~QVariant((QVariant *)&local_40);
  }
  local_50 = **(uint **)*in_r1;
  _local_4c = CONCAT22(uStack_4a,(short)(*(uint **)*in_r1)[1]);
  FUN_414fd1e8(&local_48,&local_50);
  FUN_414fd298((QVariant *)&local_40,&local_48);
  local_58 = QListData::shared_null;
  FUN_414feca0(auStack_54,(QVariant *)&local_40,0x2d);
  FUN_41501c00((QVariant *)&local_30,auStack_54);
  FUN_414dc9cc(&local_58,(QVariant *)&local_30);
  FUN_414d7bdc((QVariant *)&local_30);
  FUN_414d7bbc(auStack_54);
  if (local_50._2_2_ != 0) {
    local_50 = local_50 & 0xffff;
    local_30 = local_40;
    local_2c = CONCAT22(local_2c._2_2_,uStack_3c);
    iVar1 = FUN_41501c6c(&local_50,local_40,local_2c);
    if (iVar1 == 0) {
      FUN_414fd1e8((QVariant *)&local_30,&local_50);
      iVar1 = FUN_41501c6c((QVariant *)&local_30,local_48,uStack_44);
      if (iVar1 != 0) {
        FUN_414feca0(auStack_54,&local_50,0x2d);
        FUN_41501c00((QVariant *)&local_30,auStack_54);
        FUN_414dc9cc(&local_58,(QVariant *)&local_30);
        FUN_414d7bdc((QVariant *)&local_30);
        FUN_414d7bbc(auStack_54);
      }
    }
  }
  local_30 = local_40;
  local_2c = CONCAT22(local_2c._2_2_,uStack_3c);
  iVar1 = FUN_41501c6c(&local_48,local_40,local_2c);
  if (iVar1 == 0) {
    local_30 = local_50;
    local_2c = CONCAT22(local_2c._2_2_,(short)_local_4c);
    iVar1 = FUN_41501c6c(&local_48,local_50,local_2c);
    if (iVar1 == 0) {
      FUN_414feca0(auStack_54,&local_48,0x2d);
      FUN_41501c00((QVariant *)&local_30,auStack_54);
      FUN_414dc9cc(&local_58,(QVariant *)&local_30);
      FUN_414d7bdc((QVariant *)&local_30);
      FUN_414d7bbc(auStack_54);
    }
  }
  FUN_414e5ca0();
  FUN_414dac86(&local_58);
  return;
}
