// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::normalizedSignature、QMetaObject::normalizedType，读写参数对象字段。
// 名称：FUN_415a7d0c
// 地址：0x415a7d0c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QMetaObject *
FUN_415a7d0c(QMetaObject *param_1,int param_2,int *param_3,int *param_4,uint param_5,
            undefined4 param_6)

{
  QMetaObject::normalizedSignature(param_1,(char *)(*(int *)(*param_3 + 0xc) + *param_3));
  QMetaObject::normalizedType(param_1 + 4,(char *)(*(int *)(*param_4 + 0xc) + *param_4));
  *(undefined1 **)(param_1 + 8) = QListData::shared_null;
  *(undefined1 **)(param_1 + 0xc) = QArrayData::shared_null;
  *(uint *)(param_1 + 0x10) = param_5 | param_2 << 2;
  *(undefined4 *)(param_1 + 0x14) = param_6;
  return param_1;
}
