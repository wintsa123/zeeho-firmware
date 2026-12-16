// 功能：实现 method：处理相关业务逻辑；调用 QMetaObject::method、methodOffset，操作全局量 LAB_4159d430，根据条件分支处理，包含循环遍历。
// 名称：method
// 地址：0x4159d404
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::method(int) const */

int QMetaObject::method(int param_1)

{
  int iVar1;
  QMetaObject *in_r1;
  int in_r2;
  QMetaObject *pQVar2;

  do {
    iVar1 = methodOffset(in_r1);
    iVar1 = in_r2 - iVar1;
    if (-1 < iVar1) {
      if (iVar1 < *(int *)(*(int *)(in_r1 + 8) + 0x10)) {
        pQVar2 = (QMetaObject *)(iVar1 * 5 + *(int *)(*(int *)(in_r1 + 8) + 0x14));
        goto LAB_4159d430;
      }
      pQVar2 = (QMetaObject *)0x0;
      break;
    }
    pQVar2 = *(QMetaObject **)in_r1;
    in_r1 = pQVar2;
  } while (pQVar2 != (QMetaObject *)0x0);
  in_r1 = pQVar2;
LAB_4159d430:
  *(QMetaObject **)param_1 = in_r1;
  *(QMetaObject **)(param_1 + 4) = pQVar2;
  return param_1;
}
