// 功能：内部函数：构造异常对象并抛出异常；调用 __cxa_throw_bad_array_new_length、operator_new__、FUN_414d5462、QByteArray::endsWith、QMetaType::type，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_415aa976，根据条件分支处理。
// 名称：FUN_415aa924
// 地址：0x415aa924
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_415aa924(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *unaff_r4;
  int unaff_r5;
  QByteArray *unaff_r7;
  QByteArray *this;
  undefined4 unaff_r8;
  undefined8 uVar4;
  int local_30;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  this = (QByteArray *)&local_30;
  uVar2 = (*(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8)) + 1;
  if (0x1ffffffe < uVar2) {
    uVar4 = __cxa_throw_bad_array_new_length();
    this = unaff_r7;
    goto LAB_415aa976;
  }
  unaff_r5 = 0;
  unaff_r4 = operator_new__(uVar2 * 4);
  unaff_r8 = 0x1f;
  do {
    iVar3 = *param_1;
    iVar1 = *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8);
    if (iVar1 <= unaff_r5) {
      *(undefined4 *)((int)unaff_r4 + iVar1 * 4) = 0;
      return unaff_r4;
    }
    local_30 = *(int *)(iVar3 + (*(int *)(iVar3 + 8) + unaff_r5) * 4 + 0x10);
    FUN_414d5462();
    uVar4 = QByteArray::endsWith(this,'*');
LAB_415aa976:
    if ((int)uVar4 == 0) {
      iVar1 = QMetaType::type((QMetaType *)(*(int *)(local_30 + 0xc) + local_30),
                              (char *)((ulonglong)uVar4 >> 0x20));
      *(int *)((int)unaff_r4 + unaff_r5 * 4) = iVar1;
      if (iVar1 == 0) {
        local_2c[0] = '\x01';
        local_2c[1] = '\0';
        local_2c[2] = '\0';
        local_2c[3] = '\0';
        local_2c[4] = ']';
        local_2c[5] = '\0';
        local_2c[6] = '\0';
        local_2c[7] = '\0';
        local_24 =
        "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp"
        ;
        local_20 = "int* queuedConnectionTypes(const QList<QByteArray>&)";
        local_1c = "default";
        QMessageLogger::warning
                  (local_2c,
                   "QObject::connect: Cannot queue arguments of type \'%s\'\n(Make sure \'%s\' is registered using qRegisterMetaType().)"
                   ,local_30 + *(int *)(local_30 + 0xc));
        operator_delete__(unaff_r4);
        FUN_414d7bbc(this);
        return (void *)0x0;
      }
    }
    else {
      *(undefined4 *)((int)unaff_r4 + unaff_r5 * 4) = unaff_r8;
    }
    unaff_r5 = unaff_r5 + 1;
    FUN_414d7bbc(this);
  } while( true );
}
