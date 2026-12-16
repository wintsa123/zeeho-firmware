// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QDialogButtonBox::clear、FUN_418d4660、FUN_418d4844、QObject::disconnect，使用字符串 "2destroyed()"，根据条件分支处理，包含循环遍历。
// 名称：clear
// 地址：0x418d403c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogButtonBox::clear() */

void QDialogButtonBox::clear(void)

{
  QObject *in_r0;
  QObject *pQVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_24 [2];

  iVar2 = *(int *)(in_r0 + 4);
  piVar3 = (int *)(iVar2 + 0x100);
  local_24[0] = *(undefined4 *)(iVar2 + 0x124);
  *(int *)(iVar2 + 0x124) = (int)&QHashData::shared_null;
  FUN_418d4660(local_24);
  do {
    while( true ) {
      if (*(int *)(*piVar3 + 0xc) == *(int *)(*piVar3 + 8)) break;
      pQVar1 = (QObject *)FUN_418d4844(piVar3,0);
      QObject::disconnect(pQVar1,"2destroyed()",in_r0,"1_q_handleButtonDestroyed()");
      if (pQVar1 != (QObject *)0x0) {
        (**(code **)(*(int *)pQVar1 + 0x10))(pQVar1);
      }
    }
    piVar3 = piVar3 + 1;
  } while ((int *)(iVar2 + 0x124) != piVar3);
  return;
}
