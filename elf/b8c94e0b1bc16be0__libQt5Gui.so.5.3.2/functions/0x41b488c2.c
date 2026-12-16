// 功能：实现 sizeValue：检查条件或比较数据并返回判断结果；调用 QCss::Declaration::sizeValue、FUN_41b47868、QVariant::QVariant、std::swap<QVariant::Private>、QVariant::~QVariant，操作全局量 DAT_41bcd1be，根据条件分支处理，读写参数对象字段。
// 名称：sizeValue
// 地址：0x41b488c2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Declaration::sizeValue() const */

void QCss::Declaration::sizeValue(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined4 *puVar2;
  int *in_r1;
  int iVar3;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  iVar3 = *in_r1;
  if ((*(uint *)(iVar3 + 0x18) & 0x3fffffff) == 0) {
    iVar3 = *(int *)(iVar3 + 0xc);
    local_38 = 0;
    uStack_34 = 0;
    if ((0 < *(int *)(iVar3 + 4)) && (*(int *)(iVar3 + *(int *)(iVar3 + 0xc)) == 3)) {
      FUN_41b47868(iVar3 + *(int *)(iVar3 + 0xc),&local_38,&DAT_41bcd1be);
    }
    iVar3 = *(int *)(*in_r1 + 0xc);
    if (*(int *)(iVar3 + 4) < 2) {
      uStack_34 = local_38;
    }
    else {
      iVar1 = *(int *)(iVar3 + 0xc) + 0x18;
      if (*(int *)(iVar3 + iVar1) == 3) {
        FUN_41b47868(iVar3 + iVar1,&uStack_34,&DAT_41bcd1be);
      }
    }
    iVar3 = *in_r1;
    local_30 = local_38;
    local_2c = uStack_34;
    ::QVariant::QVariant((QVariant *)&local_28,0x15,&local_30,0);
    std::swap<QVariant::Private>((Private *)(iVar3 + 0x10),(Private *)&local_28);
    ::QVariant::~QVariant((QVariant *)&local_28);
    local_28 = local_30;
    uStack_24 = local_2c;
  }
  else {
    iVar1 = ::QVariant::userType();
    if (iVar1 == 0x15) {
      puVar2 = (undefined4 *)::QVariant::constData();
      local_28 = *puVar2;
      uStack_24 = puVar2[1];
    }
    else {
      local_28 = 0xffffffff;
      uStack_24 = 0xffffffff;
      iVar3 = ::QVariant::convert(iVar3 + 0x10,(void *)0x15);
      if (iVar3 == 0) {
        *in_r0 = 0xffffffff;
        in_r0[1] = 0xffffffff;
        return;
      }
    }
  }
  *in_r0 = local_28;
  in_r0[1] = uStack_24;
  return;
}
