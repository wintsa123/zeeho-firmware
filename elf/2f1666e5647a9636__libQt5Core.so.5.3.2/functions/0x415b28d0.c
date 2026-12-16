// 功能：实现 toPointF：处理相关业务逻辑；调用 QVariant::toPointF、FUN_415b19e4、QMetaType::convert、FUN_415b1d30，操作全局量 LAB_415b28e6，根据条件分支处理，返回处理结果。
// 名称：toPointF
// 地址：0x415b28d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::toPointF() const */

undefined8 QVariant::toPointF(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined8 uVar2;
  undefined4 local_18;
  undefined4 local_14;

  if ((in_r0[2] & 0x3fffffff) == 0x1a) {
    local_18 = *in_r0;
    local_14 = in_r0[1];
  }
  else {
    local_18 = 0;
    local_14 = 0;
    if (0x3ff < (in_r0[2] & 0x3fffffff)) {
      uVar2 = FUN_415b19e4();
      iVar1 = QMetaType::convert((void *)uVar2,(int)((ulonglong)uVar2 >> 0x20),&local_18,0x1a);
      if (iVar1 != 0) goto LAB_415b28e6;
    }
    iVar1 = FUN_415b1d30(in_r0[2] & 0x3fffffff);
    (**(code **)(iVar1 + 0x18))();
  }
LAB_415b28e6:
  return CONCAT44(local_14,local_18);
}
