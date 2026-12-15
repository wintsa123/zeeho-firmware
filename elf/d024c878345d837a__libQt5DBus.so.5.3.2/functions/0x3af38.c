// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0003aad4、QMetaObject::normalizedType、QMetaType::registerNormalizedType、FUN_00022f3c、FUN_0002ee90，操作全局量 DAT_000590f8、DAT_00059148，根据条件分支处理。
// 名称：FUN_0003af38
// 地址：0x3af38
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003af38(void)

{
  int iVar1;
  char acStack_1c [8];

  iVar1 = DAT_000590f8;
  if (DAT_00059148 == 0) {
    FUN_0003aad4();
    if (iVar1 == 0) {
      QMetaObject::normalizedType(acStack_1c);
      iVar1 = QMetaType::registerNormalizedType
                        (acStack_1c,FUN_0002a80a + 1,FUN_0002a7ce + 1,&LAB_0002a806_1,
                         FUN_0002a7f2 + 1,4,0x103,0);
      FUN_00022f3c(acStack_1c);
      FUN_0003aad4();
      DAT_000590f8 = iVar1;
    }
    iVar1 = DAT_000590f0;
    FUN_0003aad4();
    if (iVar1 == 0) {
      QMetaObject::normalizedType(acStack_1c);
      iVar1 = QMetaType::registerNormalizedType
                        (acStack_1c,FUN_0002a85c + 1,FUN_0002a820 + 1,&LAB_0002a858_1,
                         FUN_0002a844 + 1,4,0x103,0);
      FUN_00022f3c(acStack_1c);
      FUN_0003aad4();
      DAT_000590f0 = iVar1;
    }
    FUN_0002ee90();
    FUN_0002f93c();
    FUN_0002f9bc();
    iVar1 = DAT_000591fc;
    FUN_0003aad4();
    if (iVar1 == 0) {
      QMetaObject::normalizedType(acStack_1c);
      iVar1 = QMetaType::registerNormalizedType
                        (acStack_1c,FUN_0003c4f6 + 1,FUN_0003bde6 + 1,FUN_0003c52a + 1,
                         FUN_0003be0a + 1,0x10,0x103,0);
      FUN_00022f3c(acStack_1c);
      FUN_0003aad4();
      DAT_000591fc = iVar1;
    }
    FUN_00032360();
    QDBusMetaType::registerMarshallOperators
              (0xe,(_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003be22_1,
               (_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003be1e_1);
    QDBusMetaType::registerMarshallOperators
              (0xf,(_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003be2a_1,
               (_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003be26_1);
    QDBusMetaType::registerMarshallOperators
              (0x10,(_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003be32_1,
               (_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003be2e_1);
    QDBusMetaType::registerMarshallOperators
              (0x13,(_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003be3a_1,
               (_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003be36_1);
    QDBusMetaType::registerMarshallOperators
              (0x14,(_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003be42_1,
               (_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003be3e_1);
    QDBusMetaType::registerMarshallOperators
              (0x15,(_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003be4a_1,
               (_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003be46_1);
    QDBusMetaType::registerMarshallOperators
              (0x16,(_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003be52_1,
               (_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003be4e_1);
    QDBusMetaType::registerMarshallOperators
              (0x19,(_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003be5a_1,
               (_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003be56_1);
    QDBusMetaType::registerMarshallOperators
              (0x1a,(_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003be62_1,
               (_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003be5e_1);
    QDBusMetaType::registerMarshallOperators
              (0x17,(_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003be6a_1,
               (_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003be66_1);
    QDBusMetaType::registerMarshallOperators
              (0x18,(_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003be72_1,
               (_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003be6e_1);
    QDBusMetaType::registerMarshallOperators
              (9,(_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003c792_1,
               (_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003cb10_1);
    QDBusMetaType::registerMarshallOperators
              (8,(_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003c808_1,
               (_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003d0c4_1);
    QDBusMetaType::registerMarshallOperators
              (0x1c,(_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003c886_1,
               (_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003cc6c_1);
    iVar1 = FUN_0003d150();
    QDBusMetaType::registerMarshallOperators(iVar1,FUN_0003be76 + 1,FUN_0003e76c + 1);
    iVar1 = FUN_0003d2d0();
    QDBusMetaType::registerMarshallOperators(iVar1,FUN_0003beae + 1,FUN_0003e854 + 1);
    iVar1 = FUN_0003d450();
    QDBusMetaType::registerMarshallOperators(iVar1,FUN_0003bee6 + 1,FUN_0003e93c + 1);
    iVar1 = FUN_0003d5d0();
    QDBusMetaType::registerMarshallOperators(iVar1,FUN_0003bf1e + 1,FUN_0003ea24 + 1);
    iVar1 = FUN_0003d750();
    QDBusMetaType::registerMarshallOperators(iVar1,FUN_0003bf56 + 1,FUN_0003eb04 + 1);
    iVar1 = FUN_0003d8d0();
    QDBusMetaType::registerMarshallOperators(iVar1,FUN_0003bf8e + 1,FUN_0003ebe4 + 1);
    iVar1 = FUN_0003da50();
    QDBusMetaType::registerMarshallOperators(iVar1,FUN_0003bfca + 1,FUN_0003ecd0 + 1);
    iVar1 = FUN_0003dbd0();
    QDBusMetaType::registerMarshallOperators(iVar1,FUN_0003c006 + 1,FUN_0003edbc + 1);
    iVar1 = FUN_0003cd2c();
    QDBusMetaType::registerMarshallOperators(iVar1,FUN_0003c5c0 + 1,FUN_0003eea8 + 1);
    iVar1 = FUN_0003ceb0();
    QDBusMetaType::registerMarshallOperators(iVar1,FUN_0003c680 + 1,FUN_0003efb0 + 1);
    iVar1 = FUN_0003dd50();
    QDBusMetaType::registerMarshallOperators
              (iVar1,FUN_0003c88a + 1,(_func_void_QDBusArgument_ptr_void_ptr *)&LAB_0003f164_1);
    DAT_00059148 = 1;
  }
  return;
}
