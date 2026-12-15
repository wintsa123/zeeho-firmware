// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41afcc68、free、FUN_41ad6ab4、QHashData::free_helper、FUN_41afcfac，操作全局量 PTR_LAB_41afc4ee_1_41bf1850，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41afccc0
// 地址：0x41afccc0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_41afccc0(QObject *param_1)

{
  int iVar1;

  *(undefined ***)param_1 = &PTR_LAB_41afc4ee_1_41bf1850;
  FUN_41afcc68();
  free(*(void **)(param_1 + 0x1c));
  iVar1 = FUN_41ad6ab4(*(int *)(param_1 + 0x30) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x30));
  }
  FUN_41afcfac(param_1 + 8);
  FUN_41afcf7c(param_1 + 0x10);
  QObject::~QObject(param_1);
  return param_1;
}
