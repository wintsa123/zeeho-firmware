// 功能：实现 toSize：检查条件或比较数据并返回判断结果；调用 QVariant::toSize、FUN_415b19e4、QMetaType::convert、FUN_415b1d30，操作全局量 LAB_415b26c8，根据条件分支处理，返回处理结果。
// 名称：toSize
// 地址：0x415b26b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::toSize() const */

void QVariant::toSize(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined4 *in_r1;
  undefined8 uVar2;
  undefined4 local_20;
  undefined4 uStack_1c;

  if ((in_r1[2] & 0x3fffffff) == 0x15) {
    local_20 = *in_r1;
    uStack_1c = in_r1[1];
  }
  else {
    local_20 = 0xffffffff;
    uStack_1c = 0xffffffff;
    if (0x3ff < (in_r1[2] & 0x3fffffff)) {
      uVar2 = FUN_415b19e4();
      iVar1 = QMetaType::convert((void *)uVar2,(int)((ulonglong)uVar2 >> 0x20),&local_20,0x15);
      if (iVar1 != 0) goto LAB_415b26c8;
    }
    iVar1 = FUN_415b1d30(in_r1[2] & 0x3fffffff);
    (**(code **)(iVar1 + 0x18))();
  }
LAB_415b26c8:
  *in_r0 = local_20;
  in_r0[1] = uStack_1c;
  return;
}
