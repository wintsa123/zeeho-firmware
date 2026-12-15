// 功能：实现 indexOfProperty：处理相关业务逻辑；调用 QMetaObject::indexOfProperty、FUN_4159c804、strcmp、propertyOffset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：indexOfProperty
// 地址：0x4159d326
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::indexOfProperty(char const*) const */

int __thiscall QMetaObject::indexOfProperty(QMetaObject *this,char *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  QMetaObject *this_00;
  int iVar4;

  this_00 = this;
  do {
    iVar4 = *(int *)(this_00 + 8);
    iVar3 = *(int *)(iVar4 + 0x18);
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      pcVar1 = (char *)FUN_4159c804(this_00,*(undefined4 *)
                                             (*(int *)(this_00 + 8) +
                                             (iVar3 * 3 + *(int *)(iVar4 + 0x1c)) * 4));
      if ((*param_1 == *pcVar1) && (iVar2 = strcmp(param_1 + 1,pcVar1 + 1), iVar2 == 0)) {
        iVar4 = propertyOffset(this_00);
        return iVar4 + iVar3;
      }
    }
    this_00 = *(QMetaObject **)this_00;
    if (this_00 == (QMetaObject *)0x0) {
      if (*(int *)(*(int *)(this + 8) + 0x30) << 0x1f < 0) {
                    /* WARNING: Could not recover jumptable at 0x4159d396. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar3 = (**(code **)(*(int *)(this + -4) + 0x14))(this + -4,param_1,0);
        return iVar3;
      }
      return -1;
    }
  } while( true );
}
