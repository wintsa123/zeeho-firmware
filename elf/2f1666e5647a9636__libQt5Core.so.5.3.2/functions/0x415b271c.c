// 功能：实现 toSizeF：检查条件或比较数据并返回判断结果；调用 QVariant::toSizeF、FUN_415b19e4、QMetaType::convert、FUN_415b1d30，操作全局量 LAB_415b2732，根据条件分支处理，返回处理结果。
// 名称：toSizeF
// 地址：0x415b271c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::toSizeF() const */

undefined8 QVariant::toSizeF(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined8 uVar2;
  undefined4 local_18;
  undefined4 local_14;

  if ((in_r0[2] & 0x3fffffff) == 0x16) {
    local_18 = *in_r0;
    local_14 = in_r0[1];
  }
  else {
    local_18 = 0xbf800000;
    local_14 = 0xbf800000;
    if (0x3ff < (in_r0[2] & 0x3fffffff)) {
      uVar2 = FUN_415b19e4();
      iVar1 = QMetaType::convert((void *)uVar2,(int)((ulonglong)uVar2 >> 0x20),&local_18,0x16);
      if (iVar1 != 0) goto LAB_415b2732;
    }
    iVar1 = FUN_415b1d30(in_r0[2] & 0x3fffffff);
    (**(code **)(iVar1 + 0x18))();
  }
LAB_415b2732:
  return CONCAT44(local_14,local_18);
}
