// 功能：实现 type：处理相关业务逻辑；调用 QMetaType::type、strlen、FUN_4159f658、FUN_4159fa20、FUN_4159f6ae，根据条件分支处理，返回处理结果。
// 名称：type
// 地址：0x415a006a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::type(char const*) */

int __thiscall QMetaType::type(QMetaType *this,char *param_1)

{
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  QMetaType *local_20;
  char *local_1c;

  if (this == (QMetaType *)0x0) {
    iVar2 = 0;
  }
  else {
    local_20 = this;
    local_1c = param_1;
    sVar1 = strlen((char *)this);
    if (sVar1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_4159f658(this,sVar1);
      if (iVar2 == 0) {
        local_20 = (QMetaType *)FUN_4159fa20();
        FUN_4159f6ae(&local_20);
        iVar2 = FUN_4159f770(this,sVar1);
        if (iVar2 == 0) {
          QMetaObject::normalizedType((QMetaObject *)&local_1c,(char *)this);
          uVar4 = *(undefined4 *)(local_1c + 4);
          pcVar3 = local_1c + *(int *)(local_1c + 0xc);
          iVar2 = FUN_4159f658(pcVar3,uVar4);
          if (iVar2 == 0) {
            iVar2 = FUN_4159f770(pcVar3,uVar4);
          }
          FUN_414d7bbc((QMetaObject *)&local_1c);
        }
        FUN_4159f6cc(&local_20);
      }
    }
  }
  return iVar2;
}
