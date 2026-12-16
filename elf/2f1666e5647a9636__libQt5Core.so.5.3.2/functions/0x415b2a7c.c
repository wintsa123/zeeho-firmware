// 功能：实现 toUuid：处理相关业务逻辑；调用 QVariant::toUuid、FUN_415b19e4、QMetaType::convert、FUN_415b1d30，操作全局量 LAB_415b2a94，根据条件分支处理，返回处理结果。
// 名称：toUuid
// 地址：0x415b2a7c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::toUuid() const */

void QVariant::toUuid(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined4 *in_r1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  if ((in_r1[2] & 0x3fffffff) == 0x1e) {
    puVar2 = *(undefined4 **)*in_r1;
    local_28 = *puVar2;
    uStack_24 = puVar2[1];
    local_20 = puVar2[2];
    uStack_1c = puVar2[3];
  }
  else {
    local_28 = 0;
    uStack_24 = 0;
    local_20 = 0;
    uStack_1c = 0;
    if (0x3ff < (in_r1[2] & 0x3fffffff)) {
      uVar3 = FUN_415b19e4();
      iVar1 = QMetaType::convert((void *)uVar3,(int)((ulonglong)uVar3 >> 0x20),&local_28,0x1e);
      if (iVar1 != 0) goto LAB_415b2a94;
    }
    iVar1 = FUN_415b1d30(in_r1[2] & 0x3fffffff);
    (**(code **)(iVar1 + 0x18))();
  }
LAB_415b2a94:
  *in_r0 = local_28;
  in_r0[1] = uStack_24;
  in_r0[2] = local_20;
  in_r0[3] = uStack_1c;
  return;
}
