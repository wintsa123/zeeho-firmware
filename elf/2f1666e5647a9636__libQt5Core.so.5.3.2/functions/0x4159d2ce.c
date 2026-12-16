// 功能：实现 indexOfEnumerator：处理相关业务逻辑；调用 QMetaObject::indexOfEnumerator、FUN_4159c804、strcmp、enumeratorOffset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：indexOfEnumerator
// 地址：0x4159d2ce
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::indexOfEnumerator(char const*) const */

int __thiscall QMetaObject::indexOfEnumerator(QMetaObject *this,char *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  do {
    iVar4 = *(int *)(this + 8);
    iVar3 = *(int *)(iVar4 + 0x20);
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      pcVar1 = (char *)FUN_4159c804(this,*(undefined4 *)
                                          (*(int *)(this + 8) +
                                          (*(int *)(iVar4 + 0x24) + iVar3 * 4) * 4));
      if ((*param_1 == *pcVar1) && (iVar2 = strcmp(param_1 + 1,pcVar1 + 1), iVar2 == 0)) {
        iVar4 = enumeratorOffset(this);
        return iVar4 + iVar3;
      }
    }
    this = *(QMetaObject **)this;
    if (this == (QMetaObject *)0x0) {
      return -1;
    }
  } while( true );
}
